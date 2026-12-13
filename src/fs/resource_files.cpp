#include "fs/resource_files.hpp"

#include "memory/heap_manager.hpp"

extern "C" {

size_t strlen(const char* text);
int32_t fs_detail_17d93c0(void* detail, uint32_t mode);
int32_t fs_detail_TempBuffer_CreateBuffer(
  fw::fs::ResourceFiles* files, void* unknown, const char* name,
  size_t length, void* memory, size_t alignment, void* first, void* second
);
void GameHr_637b00(fw::fs::ResourceFiles* files, void* split);
fw::fs::FileBuffer* GameHr_637cc0(
  fw::fs::ResourceFiles* files, fw::fs::OwnedBuffer* buffer, size_t* size
);

}

namespace nn::os {

void AcquireReadLock(ReaderWriterLockType* lock);
void ReleaseReadLock(ReaderWriterLockType* lock);
void AcquireWriteLock(ReaderWriterLockType* lock);
void ReleaseWriteLock(ReaderWriterLockType* lock);

}

namespace fw::fs {

[[noreturn]] void MissingFunction();

namespace {

// The flags a resource keeps under its lock.
enum : uint32_t {
  kGone = 0x8,
  kAligned = 0x80,
};

// What the detail of a resource says about the read.
enum : uint32_t {
  kMarkAligned = 0x1,
  kSkip = 0x100,
  kMerge = 0x10000,
};

struct SplitBuffer {
  FileBuffer* first;
  FileBuffer* begin;
  FileBuffer* end;
  FileBuffer* capacity;
  FileBuffer** owner_capacity;
};

void Free(void* pointer) {
  memory::g_heap_manager->GetAllocator(0).Free(pointer);
}

uint32_t ReadFlags(Resource* resource) {
  nn::os::AcquireReadLock(&resource->lock);
  uint32_t flags = resource->flags;
  nn::os::ReleaseReadLock(&resource->lock);
  return flags;
}

void Release(OwnedBuffer* owned) {
  void* data = owned->data;
  owned->data = nullptr;

  if (data != nullptr) {
    if (owned->deleter.target == nullptr) {
      MissingFunction();
    }

    owned->deleter.target->vtable->invoke(owned->deleter.target, &data);
  }

  FunctionTarget* target = owned->deleter.target;

  if (target == reinterpret_cast<FunctionTarget*>(owned->deleter.buffer)) {
    target->vtable->destroy(target);
  }
  else if (target != nullptr) {
    target->vtable->destroy_deallocate(target);
  }
}

// Destroys the buffers from the end down to the new end.
void DestroyBack(FileBuffer* until, FileBuffer* end) {
  while (end != until) {
    --end;
    Release(&end->buffer);
  }
}

void MoveBuffer(FileBuffer* to, FileBuffer* from) {
  to->buffer.data = from->buffer.data;
  from->buffer.data = nullptr;
  FunctionTarget* target = from->buffer.deleter.target;

  if (target == nullptr) {
    to->buffer.deleter.target = nullptr;
  }
  else if (target ==
      reinterpret_cast<FunctionTarget*>(from->buffer.deleter.buffer)) {
    to->buffer.deleter.target =
      reinterpret_cast<FunctionTarget*>(to->buffer.deleter.buffer);
    target->vtable->clone_into(target, to->buffer.deleter.buffer);
  }
  else {
    to->buffer.deleter.target = target;
    from->buffer.deleter.target = nullptr;
  }

  to->size = from->size;
}

void Clear(ResourceFiles* files) {
  files->begin = nullptr;
  files->end = nullptr;
  files->capacity = nullptr;
  files->extra.data = nullptr;
  files->extra.deleter.target = nullptr;
}

// The detail of the resource asks for one buffer that holds every bit any
// of the files sets.
void Merge(ResourceFiles* files) {
  size_t count = files->end - files->begin;

  if (count < 2) {
    return;
  }

  uint8_t* to = static_cast<uint8_t*>(files->begin->buffer.data);

  for (FileBuffer* file = files->begin + 1; file != files->end; ++file) {
    const uint8_t* from = static_cast<const uint8_t*>(file->buffer.data);

    for (size_t i = 0; i < file->size; ++i) {
      to[i] |= from[i];
    }
  }

  DestroyBack(files->begin + 1, files->end);
  files->end = files->begin + 1;

  if (files->capacity == files->end) {
    return;
  }

  // The vector gives back the room past its one buffer.
  FileBuffer* storage = static_cast<FileBuffer*>(
    memory::g_heap_manager->Allocate(sizeof(FileBuffer), 16, 0)
  );
  SplitBuffer split = {
    storage, storage + 1, storage + 1, storage + 1, &files->capacity
  };
  GameHr_637b00(files, &split);

  while (split.end != split.begin) {
    --split.end;
    Release(&split.end->buffer);
  }

  if (split.first != nullptr) {
    Free(split.first);
  }
}

}

ResourceFiles ReadResourceFiles(Resource* resource, uint32_t mode) {
  ResourceFiles result;

  if ((ReadFlags(resource) & kGone) != 0) {
    Clear(&result);
    return result;
  }

  uint32_t read = fs_detail_17d93c0(resource->detail, mode);

  if ((read & kMarkAligned) != 0) {
    nn::os::AcquireWriteLock(&resource->lock);
    resource->flags |= kAligned;
    nn::os::ReleaseWriteLock(&resource->lock);
  }

  if ((read & kSkip) != 0) {
    Clear(&result);
    return result;
  }

  ResourceFiles files;
  Clear(&files);
  size_t alignment = (ReadFlags(resource) & kAligned) != 0 ? 16 :
    resource->vtable->alignment(resource);
  // The names are std::string, a long one keeps its text behind a pointer.
  const uint64_t* name = static_cast<const uint64_t*>(resource->names_begin);
  const uint64_t* last = static_cast<const uint64_t*>(resource->names_end);
  bool failed = false;

  if (name == last) {
    failed = fs_detail_TempBuffer_CreateBuffer(
      &files, nullptr, resource->name, strlen(resource->name),
      resource->memory, alignment, nullptr, nullptr
    ) != 0;
  }
  else {
    for (; name != last; name += 3) {
      const char* text = (name[0] & 1) != 0 ?
        reinterpret_cast<const char*>(name[2]) :
        reinterpret_cast<const char*>(name) + 1;

      if (fs_detail_TempBuffer_CreateBuffer(
          &files, nullptr, text, strlen(text), resource->memory, alignment,
          nullptr, nullptr
        ) != 0) {
        failed = true;
        break;
      }
    }

    if (!failed && (read & kMerge) != 0) {
      Merge(&files);
    }
  }

  if (failed) {
    Clear(&result);
  }
  else {
    for (uint64_t& value : resource->unknown_298) {
      value = 0;
    }

    Clear(&result);

    for (FileBuffer* file = files.begin; file != files.end; ++file) {
      if (result.end >= result.capacity) {
        result.end = GameHr_637cc0(&result, &file->buffer, &file->size);
        continue;
      }

      MoveBuffer(result.end, file);
      ++result.end;
    }

    DestroyBack(files.begin, files.end);
    files.end = files.begin;
  }

  Release(&files.extra);

  if (files.begin != nullptr) {
    DestroyBack(files.begin, files.end);
    files.end = files.begin;
    Free(files.begin);
  }

  return result;
}

}
