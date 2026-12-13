#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void Manager_a4fd20(PSEUDO_X8, __int64, __int64,
                                               __int64, char);
__attribute__((swiftcall)) void Section_18d9aa0(PSEUDO_X8, __int64);
__attribute__((swiftcall)) void timeline_6530(PSEUDO_X8, _DWORD*, _BYTE*);
__int64 GameHr_11de730(unsigned __int8*, int);
unsigned int GameHr_7aa0(int**, _QWORD*);
__int64 GameHr_634d80(__int64, __int64);
__int64 as_6544c0(__int64, __int64);
__int64 GameHr_dbf0(unsigned __int8);
__int64 Registration_a50100(__int64*, __int64, __int64);
__int64 Value_7f50(__int64*);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
__int64 memcpy(__int64, __int64, unsigned __int64);
__int64 memmove(__int64, __int64, unsigned __int64);
unsigned int timeline_7910(__int64, __int64);
extern _UNKNOWN GameData_21ed530;
extern __int64 (*fs_Memory_vtable_ptr)();
extern __int64 (*fs_Section_MasterConfig_vtable[])();
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 GameData_212ce30;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 snd_g_fileIndex;
extern int (*GameData_212ce38)[29];
extern int GameData_21ed528;
int __cxa_guard_acquire(__int64);
unsigned int* game_6b7f00(unsigned int*, unsigned __int64, unsigned int*,
                          __int64, __int64*);
unsigned __int128 game_6b7f00_pair(unsigned int*, unsigned __int64,
                                   unsigned int*, __int64,
                                   __int64*) __asm__("game_6b7f00");
void GameHr_6b55a0(__int64, unsigned __int8);
void Section_18dabe0(__int64, __int64);
void Section_18db560(__int64*);
void Section_18db600(__int64*);
void Section_18db740(__int64*);
void Value_77d0(__int64*);
void __attribute__((noreturn)) std_vector_throw_length_error_18db820();
void __attribute__((noreturn)) std_vector_throw_length_error_18dcac0();
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
void __attribute__((noreturn)) std_vector_throw_length_error_6706a0();
void __attribute__((noreturn)) String_60a1d0();
void __cxa_guard_release(__int64);
void collision_6704c0(__int64*, unsigned __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);

__int64 fs_a51640(__int64 a1, __int64 a2, _DWORD* a3);

__int64 fs_a51640(__int64 a1, __int64 a2, _DWORD* a3)
{
  __int64* v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  char v9;
  int v10;
  char v11;
  char v12;
  char v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  int v19;
  struct {
    __int64 v20[2];
    __int64 v21;
  } v20_;
  struct {
    __int64 v22[2];
    __int64 v23;
  } v22_;
  struct {
    __int64 v24[2];
    __int64 v25;
  } v24_;
  struct {
    __int64 v26[2];
    __int64 v27;
    char gap96_[24];
    __int64 v28;
  } v26_;

  v5 = msg_MessageManager_instance__ptr[0];
  Manager_a4fd20((void*)(v26_.v26),
                 *msg_MessageManager_instance__ptr[0] + 15176, a2,
                 (__int64)"First", 0);
  if ((v26_.v26[0] & 1) != 0) {
    v6 = v26_.v26[1];
  }
  else {
    v6 = (unsigned __int64)LOBYTE(v26_.v26[0]) >> 1;
  }
  if (v6 == 0) {
    goto LABEL_12;
  }
  v24_.v24[1] = (__int64)a3;
  v24_.v24[0] = game_HashString((__int64)a3);
  v7 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ == 0) {
    goto LABEL_12;
  }
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21ed530,
                            memory_order_acquire) &
       1) == 0) {
    v26_.v28 = v7;
    v19 = __cxa_guard_acquire((__int64)&GameData_21ed530);
    v7 = v26_.v28;
    if (v19 != 0) {
      GameData_21ed528 = 1598310733;
      __cxa_guard_release((__int64)&GameData_21ed530);
      v7 = v26_.v28;
    }
  }
  if (a3 != nullptr && *a3 == GameData_21ed528 &&
      (v8 = game_GameVariableTable_Find(*(_QWORD**)(v7 + 48),
                                        (unsigned __int64*)v24_.v24)) != 0 &&
      *(_DWORD*)(v8 + 32) != 0) {
    v9 = 0;
  }
  else {
  LABEL_12:
    Manager_a4fd20((void*)(v24_.v24), *v5 + 15176, a2, (__int64)"Condition1",
                   0);
    Manager_a4fd20((void*)(v22_.v22), *v5 + 15176, a2, (__int64)"Condition2",
                   0);
    Manager_a4fd20((void*)(v20_.v20), *v5 + 15176, a2, (__int64)"Condition3",
                   0);
    v10 = Registration_a50100((__int64*)(*v5 + 15176), a2,
                              (__int64)"ConditionConjunction");
    v11 = GameHr_11de730((unsigned __int8*)v24_.v24, v10);
    v12 = GameHr_11de730((unsigned __int8*)v22_.v22, v10);
    v13 = GameHr_11de730((unsigned __int8*)v20_.v20, v10);
    if (v10 == 1) {
      v9 = v11 | v12 | v13;
    }
    else {
      v9 = v11 & v12 & v13;
    }
    if ((v20_.v20[0] & 1) != 0 && v20_.v21 != 0) {
      v14 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v14 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, v20_.v21);
    }
    if ((v22_.v22[0] & 1) != 0 && v22_.v23 != 0) {
      v15 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v15 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v15, v22_.v23);
    }
    if ((v24_.v24[0] & 1) != 0 && v24_.v25 != 0) {
      v16 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v16 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v16, v24_.v25);
    }
  }
  if ((v26_.v26[0] & 1) != 0 && v26_.v27 != 0) {
    v17 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v17 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v17,
                                  v26_.v27);
  }
  return v9 & 1;
}

#pragma GCC visibility pop
