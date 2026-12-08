#pragma once

#include <stddef.h>
#include <stdint.h>

#include "nn/os/synchronization.hpp"

namespace fw::fs {

struct FunctionTarget;

// The slots of a std::function target in the libc++ of the game.
struct FunctionTargetVTable {
  void (*destructor)(FunctionTarget* target);
  void (*deleting_destructor)(FunctionTarget* target);
  FunctionTarget* (*clone)(const FunctionTarget* target);
  void (*clone_into)(const FunctionTarget* target, void* buffer);
  void (*destroy)(FunctionTarget* target);
  void (*destroy_deallocate)(FunctionTarget* target);
  void (*invoke)(FunctionTarget* target, void** argument);
};

struct FunctionTarget {
  const FunctionTargetVTable* vtable;
};

// A std::function<void(void*)>.
struct Deleter {
  alignas(16) unsigned char buffer[32];
  FunctionTarget* target;
};

// A std::unique_ptr<void, std::function<void(void*)>>.
struct OwnedBuffer {
  void* data;
  Deleter deleter;
};

struct FileBuffer {
  OwnedBuffer buffer;
  size_t size;
};

struct ResourceFiles {
  FileBuffer* begin;
  FileBuffer* end;
  FileBuffer* capacity;
  OwnedBuffer extra;
};

struct ResourceVTable {
  void* unknown_00[7];
  size_t (*alignment)(struct Resource* resource);
};

struct Resource {
  const ResourceVTable* vtable;
  unsigned char unknown_008[8];
  unsigned char detail[0x100];
  char name[0x110];
  void* names_begin;
  void* names_end;
  unsigned char unknown_230[8];
  void* memory;
  unsigned char unknown_240[0x50];
  uint32_t flags;
  unsigned char unknown_294[4];
  uint64_t unknown_298[4];
  nn::os::ReaderWriterLockType lock;
};

ResourceFiles ReadResourceFiles(Resource* resource, uint32_t mode);

static_assert(sizeof(Deleter) == 0x30);
static_assert(offsetof(OwnedBuffer, deleter) == 0x10);
static_assert(offsetof(FileBuffer, size) == 0x40);
static_assert(sizeof(FileBuffer) == 0x50);
static_assert(offsetof(ResourceFiles, extra) == 0x20);
static_assert(sizeof(ResourceFiles) == 0x60);
static_assert(offsetof(Resource, detail) == 0x10);
static_assert(offsetof(Resource, name) == 0x110);
static_assert(offsetof(Resource, names_begin) == 0x220);
static_assert(offsetof(Resource, memory) == 0x238);
static_assert(offsetof(Resource, flags) == 0x290);
static_assert(offsetof(Resource, unknown_298) == 0x298);
static_assert(offsetof(Resource, lock) == 0x2b8);

}
