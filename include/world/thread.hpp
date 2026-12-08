#pragma once

#include "world/lifecycle.hpp"

namespace fw::world {

struct ThreadEntry {
  const void* vtable;
  void (*function)(void*);
  void* argument;
};

struct ThreadStack {
  const void* vtable;
  void* memory;
  size_t size;
};

struct Thread {
  const void* vtable;
  uint64_t id;
  unsigned char thread[448];
};

void ConstructThread(
  Thread* thread, uint32_t kind, const ThreadEntry* entry,
  const ThreadStack* stack
);

// The id a kind of thread runs under. The game may leave it unset.
extern uint64_t (*g_thread_id)(uint32_t kind);

static_assert(offsetof(Thread, thread) == 0x10);

}
