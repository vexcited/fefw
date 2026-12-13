#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 ScriptBase_1196740_rt(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 (*game_evt_ScriptBase_vtable)();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 ScriptBase_Destructor(_QWORD* a1);
_QWORD* ScriptBase_1196740(_QWORD* result);
void __attribute__((noreturn)) game_evt_1195690();

void GameHr_1196940(_QWORD*);
__int64 GameHr_6298c0(__int64, __int64, char);
__attribute__((swiftcall)) void Manager_628460(PSEUDO_X8, __int64, const char*,
                                               char, char);
extern _QWORD as_g_context_slots_alt1[16384] __asm__("as_g_context_slots");
extern __int64* as_g_script_manager_ptr;
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64);
void ScriptBase_11956a0(__int64 a1);

__int64 ScriptBase_Destructor(_QWORD* a1)
{
  __int64 result;
  char* v3;
  char* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  *a1 = &game_evt_ScriptBase_vtable;
  result = ScriptBase_1196740_rt(a1 + 4);
  v4 = (char*)a1[5];
  v3 = (char*)a1[6];
  v5 = fw_memory_g_heap_manager_ptr;
  if (v4 != v3) {
    do {
      if (*(_QWORD*)v4 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v5 + 200LL) != 0) {
          v6 = 128;
        }
        else {
          v6 = 56;
        }
        result = nn_mem_StandardAllocator_Free(*(_QWORD*)v5 + v6, *(_QWORD*)v4);
      }
      v4 += 8;
    } while (v4 != v3);
    v4 = (char*)a1[5];
    v3 = (char*)a1[6];
  }
  if (v4 != v3) {
    a1[6] = &v3[(v4 - v3 + 7) & 0xFFFFFFFFFFFFFFF8LL];
  }
  v7 = a1[4];
  if (v7 != 0) {
    v8 = 128;
    if (*(_QWORD*)(*(_QWORD*)v5 + 200LL) == 0) {
      v8 = 56;
    }
    return nn_mem_StandardAllocator_Free(*(_QWORD*)v5 + v8, v7);
  }
  return result;
}

void __attribute__((noreturn)) game_evt_1195690()
{

#pragma clang fp contract(on)

  __udf(0x8002u);
}

_QWORD* ScriptBase_1196740(_QWORD* result)
{
  _QWORD* v1;
  _QWORD* v2;
  _QWORD* v3;
  _QWORD* v4;
  unsigned __int64 v5;
  _QWORD* v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;

  v1 = (_QWORD*)result[1];
  v2 = (_QWORD*)result[2];
  v3 = result;
  if (v2 == v1) {
    v4 = result + 5;
    v2 = (_QWORD*)result[1];
  }
  else {
    v4 = result + 5;
    v5 = result[4];
    v6 = &v1[v5 / 0x33];
    v7 = *v6 + 80 * (v5 % 0x33);
    v8 = v1[(result[5] + v5) / 0x33] + 80 * ((result[5] + v5) % 0x33);
    if (v7 != v8) {
      v9 = fw_memory_g_heap_manager_ptr;
      do {
        if ((*(_BYTE*)(v7 + 24) & 1) != 0) {
          v10 = *(_QWORD*)(v7 + 40);
          if (v10 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
              v11 = 128;
            }
            else {
              v11 = 56;
            }
            result =
                (_QWORD*)nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v11, v10);
          }
        }
        if ((*(_BYTE*)v7 & 1) != 0) {
          v12 = *(_QWORD*)(v7 + 16);
          if (v12 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
              v13 = 128;
            }
            else {
              v13 = 56;
            }
            result =
                (_QWORD*)nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v13, v12);
          }
        }
        v7 += 80LL;
        if (v7 - *v6 == 4080) {
          v14 = v6[1];
          ++v6;
          v7 = v14;
        }
      } while (v7 != v8);
      v1 = (_QWORD*)v3[1];
      v2 = (_QWORD*)v3[2];
    }
  }
  *v4 = 0;
  v15 = ((__int64)v2 - (__int64)v1) >> 3;
  if (v15 >= 3) {
    v16 = fw_memory_g_heap_manager_ptr;
    do {
      if (*v1 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v16 + 200LL) != 0) {
          v17 = 128;
        }
        else {
          v17 = 56;
        }
        result =
            (_QWORD*)nn_mem_StandardAllocator_Free(*(_QWORD*)v16 + v17, *v1);
        v1 = (_QWORD*)v3[1];
        v2 = (_QWORD*)v3[2];
      }
      v3[1] = ++v1;
      v15 = ((__int64)v2 - (__int64)v1) >> 3;
    } while (v15 > 2);
  }
  if (v15 == 1) {
    v18 = 25;
  }
  else {
    if (v15 != 2) {
      return result;
    }
    v18 = 51;
  }
  v3[4] = v18;
  return result;
}

void ScriptBase_11956a0(__int64 a1)
{
  __int64* v2;
  const char* v3;
  __int64 v4;
  __int64 v5;
  _QWORD* v6;
  _QWORD* v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  const char* v12;
  __int64 v13;
  __int64 v14;
  _QWORD* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  struct {
    _QWORD v19[2];
    const char* v20;
  } v19_;
  struct {
    __int64 v21;
    unsigned __int64 v22;
    __int64 v23;
  } v21_;
  struct {
    _QWORD v24[2];
    const char* v25;
  } v24_;

  (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
      *(_QWORD*)a1 + 24LL))((void*)(v24_.v24), (__int64)a1);
  while (*(_QWORD*)(a1 + 72) != 0) {
    GameHr_1196940((_QWORD*)(a1 + 32));
  }
  v2 = as_g_script_manager_ptr;
  if ((v24_.v24[0] & 1) != 0) {
    v3 = v24_.v25;
  }
  else {
    v3 = (char*)v24_.v24 + 1;
  }
  Manager_628460((void*)((__int64)&v21_.v21), *as_g_script_manager_ptr, v3, 0,
                 1);
  v4 = v21_.v21;
  v5 = (unsigned int)v21_.v22;
  *(_QWORD*)(a1 + 8) = v21_.v21;
  *(_DWORD*)(a1 + 16) = v5;
  if ((_DWORD)v5 == 0x2000) {
    *(_QWORD*)(a1 + 24) = 0;
    v6 = (_QWORD*)(a1 + 24);
  }
  else {
    v7 = &as_g_context_slots_alt1[2 * v5];
    v8 = v7[1];
    if (v8 != 0 && *v7 != v4) {
      v8 = 0;
    }
    *(_QWORD*)(a1 + 24) = v8;
    v6 = (_QWORD*)(a1 + 24);
    if (v7[1] != 0 && *v7 == v4) {
      goto LABEL_36;
    }
  }
  (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
      *(_QWORD*)a1 + 32LL))((void*)(&v21_.v21), a1);
  if ((v21_.v21 & 1) != 0) {
    v9 = v21_.v22;
  }
  else {
    v9 = (unsigned __int64)(unsigned __int8)v21_.v21 >> 1;
  }
  if ((v21_.v21 & 1) != 0 && v21_.v23 != 0) {
    v10 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v10 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v10, v21_.v23);
  }
  if (v9 != 0) {
    v11 = *v2;
    (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
        *(_QWORD*)a1 + 32LL))((void*)(v19_.v19), a1);
    if ((v19_.v19[0] & 1) != 0) {
      v12 = v19_.v20;
    }
    else {
      v12 = (char*)v19_.v19 + 1;
    }
    Manager_628460((void*)((__int64)&v21_.v21), v11, v12, 0, 1);
    v13 = v21_.v21;
    v14 = (unsigned int)v21_.v22;
    *(_QWORD*)(a1 + 8) = v21_.v21;
    *(_DWORD*)(a1 + 16) = v14;
    if ((_DWORD)v14 == 0x2000 ||
        (v15 = &as_g_context_slots_alt1[2 * v14])[1] == 0) {
      v16 = 0;
    }
    else if (*v15 == v13) {
      v16 = v15[1];
    }
    else {
      v16 = 0;
    }
    *v6 = v16;
    if ((v19_.v19[0] & 1) != 0 && v19_.v20 != nullptr) {
      v17 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v17 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v17, (__int64)v19_.v20);
    }
  LABEL_36:
    GameHr_6298c0(*v2, a1 + 8, 1);
  }
  if ((v24_.v24[0] & 1) != 0 && v24_.v25 != nullptr) {
    v18 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v18, (__int64)v24_.v25);
  }
}

#pragma GCC visibility pop
