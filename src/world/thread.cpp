#include "world/thread.hpp"

namespace fw::world {

uint32_t CreateThread(
  void* thread, void (*entry)(void*), void* argument, void* stack,
  size_t stack_size, int32_t priority
);
uint32_t CreateThreadOnCore(
  void* thread, void (*entry)(void*), void* argument, void* stack,
  size_t stack_size, int32_t priority, int32_t core
);
void SetThreadCoreMask(void* thread, int32_t core, uint64_t mask);
void SetThreadName(void* thread, const char* name);
void RegisterWorker(void* registry, Worker* worker);

namespace {

void Free(void* pointer) {
  memory::g_heap_manager->GetAllocator(0).Free(pointer);
}

}

void ConstructThread(
  Thread* thread, uint32_t kind, const ThreadEntry* entry,
  const ThreadStack* stack
) {
  uint64_t id = g_thread_id != nullptr ? g_thread_id(kind) : 0;
  ThreadSettings settings = g_thread_settings(id);
  uint32_t result;

  if (settings.use_initial_core == 1) {
    result = CreateThreadOnCore(
      thread->thread, entry->function, entry->argument, stack->memory,
      stack->size, settings.priority, settings.initial_core
    );
  }
  else {
    result = CreateThread(
      thread->thread, entry->function, entry->argument, stack->memory,
      stack->size, settings.priority
    );
  }

  if (result == 0) {
    if (settings.use_core_mask == 1) {
      SetThreadCoreMask(
        thread->thread, settings.ideal_core, settings.core_mask
      );
    }

    bool allocated = (settings.name.words[0] & 1) != 0;
    size_t length = allocated ? settings.name.words[1] :
      static_cast<uint8_t>(settings.name.words[0]) >> 1;

    if (length != 0) {
      const char* name = allocated ?
        reinterpret_cast<const char*>(settings.name.words[2]) :
        reinterpret_cast<const char*>(&settings.name) + 1;
      SetThreadName(thread->thread, name);
    }

    thread->id = id;
    RegisterWorker(g_worker_registry, reinterpret_cast<Worker*>(thread));
  }

  if ((settings.name.words[0] & 1) != 0 && settings.name.words[2] != 0) {
    Free(reinterpret_cast<void*>(settings.name.words[2]));
  }
}

}
