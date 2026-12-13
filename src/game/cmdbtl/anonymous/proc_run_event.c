#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_1006d40(_QWORD);
__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 (*GameData_1fedaa8[])();
extern __int64 (*game_ProcInst_vtable[])();
extern __int64 (*game_evt_EventManagerBase_ProcRunEventBase_vtable)();
extern __int64 GameData_212c608[2];
extern __int64 GameData_22190c0;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_2130638[4];
__int64 ProcRunEvent_Destructor_eacfe0(__int64 a1);
__int64 ProcRunEvent_DeletingDestructor_ead0e0(__int64 a1);
__int64 ProcRunEvent_Unknown19_ead1f0(__int64 result);
__int64 ProcRunEvent_Destructor(_QWORD* a1);
__int64 ProcRunEvent_DeletingDestructor(_QWORD* a1);

_QWORD* CmdbtlPartyNatives_e9a800(_QWORD*, __int64);
extern __int64 (*GameData_1fed0b8[])();
extern __int64 (*GameData_1fedbe8[3])();
extern __int64 GameData_212d210[7];
extern __int64* GameData_212ea58;
extern __int64* GameData_212f758;
__int64 GameHr_eab520(__int64, __int64, __int64*);
void __attribute__((noreturn)) std_vector_throw_length_error();
void __attribute__((noreturn)) String_60a1d0();
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
extern __int64 (*decltype_c81af0_ptr_1fedbd0[6])();
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 memmove_plt(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64);
unsigned __int64 strlen_plt(const char*);
__int64 ProcRunEvent_DeletingDestructor_ead240(__int64 a1);

__int64 ProcRunEvent_Destructor_eacfe0(__int64 a1)
{
  _QWORD* v2;
  _QWORD* v3;
  _QWORD* v4;
  __int64 v5;
  _QWORD* v6;
  __int64 v7;

  *(_QWORD*)(a1 + 200) = GameData_1fedaa8;
  *(_QWORD*)a1 = &game_evt_EventManagerBase_ProcRunEventBase_vtable;
  if (*(_QWORD*)(a1 + 168) != 0) {
    v2 = *(_QWORD**)(a1 + 160);
    v3 = (_QWORD*)(a1 + 152);
    v4 = *(_QWORD**)(*(_QWORD*)(a1 + 152) + 8LL);
    *(_QWORD*)(*v2 + 8LL) = v4;
    *v4 = *v2;
    *(_QWORD*)(a1 + 168) = 0;
    if (v2 != (_QWORD*)(a1 + 152)) {
      v5 = fw_memory_g_heap_manager_ptr;
      do {
        v6 = (_QWORD*)v2[1];
        if (*(_QWORD*)(*(_QWORD*)v5 + 200LL) != 0) {
          v7 = 128;
        }
        else {
          v7 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v5 + v7, v2);
        v2 = v6;
      } while (v6 != v3);
    }
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
}

__int64 ProcRunEvent_DeletingDestructor_ead0e0(__int64 a1)
{
  __int64 v2;
  _QWORD* v3;
  _QWORD* v4;
  _QWORD* v5;
  _QWORD* v6;
  __int64 v7;
  __int64 v8;

  *(_QWORD*)(a1 + 200) = GameData_1fedaa8;
  *(_QWORD*)a1 = GameData_2130638[0] + 2;
  v2 = fw_memory_g_heap_manager_ptr;
  if (*(_QWORD*)(a1 + 168) != 0) {
    v3 = *(_QWORD**)(a1 + 160);
    v4 = (_QWORD*)(a1 + 152);
    v5 = *(_QWORD**)(*(_QWORD*)(a1 + 152) + 8LL);
    *(_QWORD*)(*v3 + 8LL) = v5;
    *v5 = *v3;
    *(_QWORD*)(a1 + 168) = 0;
    if (v3 != (_QWORD*)(a1 + 152)) {
      do {
        v6 = (_QWORD*)v3[1];
        if (*(_QWORD*)(*(_QWORD*)v2 + 200LL) != 0) {
          v7 = 128;
        }
        else {
          v7 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v2 + v7, v3);
        v3 = v6;
      } while (v6 != v4);
    }
  }
  *(_QWORD*)a1 = GameData_212c608[0] + 16;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
  v8 = 128;
  if (*(_QWORD*)(*(_QWORD*)v2 + 200LL) == 0) {
    v8 = 56;
  }
  return nn_mem_StandardAllocator_Free(*(_QWORD*)v2 + v8, a1);
}

__int64 ProcRunEvent_Unknown19_ead1f0(__int64 result)
{
  unsigned int v1;
  bool v2;
  int v3;

  v1 = *(_DWORD*)(result + 208);
  v2 = v1 > 0xC;
  v3 = (1 << v1) & 0x1500;
  if (v2 || v3 == 0) {
    return GameHr_1006d40(GameData_22190c0);
  }
  return result;
}

__int64 ProcRunEvent_Destructor(_QWORD* a1)
{
  _QWORD* v2;
  _QWORD* v3;
  _QWORD* v4;
  _QWORD* v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;

  *(a1 - 25) = GameData_2130638[0] + 2;
  v2 = a1 - 25;
  *a1 = GameData_1fedaa8;
  if (*(a1 - 4) != 0) {
    v3 = (_QWORD*)*(a1 - 5);
    v4 = a1 - 6;
    v5 = *(_QWORD**)(*(a1 - 6) + 8LL);
    *(_QWORD*)(*v3 + 8LL) = v5;
    *v5 = *v3;
    *(a1 - 4) = 0;
    if (v3 != a1 - 6) {
      v6 = fw_memory_g_heap_manager_ptr;
      do {
        v7 = (_QWORD*)v3[1];
        if (*(_QWORD*)(*(_QWORD*)v6 + 200LL) != 0) {
          v8 = 128;
        }
        else {
          v8 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v6 + v8, v3);
        v3 = v7;
      } while (v7 != v4);
    }
  }
  *(a1 - 25) = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 - 8) & 0x100) != 0) {
    *((_WORD*)a1 - 32) &= ~0x100u;
  }
  game_ProcInst_Unregister(v2);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 - 14);
}

__int64 ProcRunEvent_DeletingDestructor(_QWORD* a1)
{
  _QWORD* v2;
  __int64 v3;
  _QWORD* v4;
  _QWORD* v5;
  _QWORD* v6;
  _QWORD* v7;
  __int64 v8;
  __int64 v9;

  *(a1 - 25) = GameData_2130638[0] + 2;
  v2 = a1 - 25;
  *a1 = GameData_1fedaa8;
  v3 = fw_memory_g_heap_manager_ptr;
  if (*(a1 - 4) != 0) {
    v4 = (_QWORD*)*(a1 - 5);
    v5 = a1 - 6;
    v6 = *(_QWORD**)(*(a1 - 6) + 8LL);
    *(_QWORD*)(*v4 + 8LL) = v6;
    *v6 = *v4;
    *(a1 - 4) = 0;
    if (v4 != a1 - 6) {
      do {
        v7 = (_QWORD*)v4[1];
        if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
          v8 = 128;
        }
        else {
          v8 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v8, v4);
        v4 = v7;
      } while (v7 != v5);
    }
  }
  *(a1 - 25) = GameData_212c608[0] + 16;
  if ((*(_WORD*)(a1 - 8) & 0x100) != 0) {
    *((_WORD*)a1 - 32) &= ~0x100u;
  }
  game_ProcInst_Unregister(v2);
  _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 - 14);
  v9 = 128;
  if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
    v9 = 56;
  }
  return nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v9, v2);
}

__int64 ProcRunEvent_DeletingDestructor_ead240(__int64 a1)
{
  __int64 result;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  char* v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  __int64* v9;
  char* v10;
  __int64 v11;
  __int64 v12;
  _QWORD* v13;
  __int64 v14;
  char v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;
  __int64 (*v25)();
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  struct {
    __int64 v32;
    __int64 v33;
    char* v34;
    char gap40_[8];
    __int64* v35;
  } v32_;

  result = *(_QWORD*)(a1 + 176);
  if (result == 0) {
    return result;
  }
  v3 = __dynamic_cast(result, GameData_212d210[0], GameData_212f758, 0);
  v4 = v3 + 9;
  v5 = v3;
  if ((*(_BYTE*)(v3 + 8) & 1) != 0) {
    v6 = *(const char**)(v3 + 24);
  }
  else {
    v6 = (const char*)(v3 + 9);
  }
  v7 = strlen_plt(v6);
  if (v7 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v8 = v7;
  v9 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v7 >= 0x17) {
    if ((v7 | 7) == 0x17) {
      v11 = 26;
    }
    else {
      v11 = (v7 | 7) + 1;
    }
    v10 = (char*)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v11, 16, 0);
    v32_.v34 = v10;
    v32_.v32 = v11 | 1;
  }
  else {
    LOBYTE(v32_.v32) = 2 * v7;
    v10 = (char*)&v32_.v32 + 1;
    if (v7 == 0) {
      goto LABEL_14;
    }
  }
  memmove_plt((__int64)v10, (__int64)v6, v8);
LABEL_14:
  v10[v8] = 0;
  if ((v32_.v32 & 1) != 0 && v32_.v34 != nullptr) {
    v12 = 128;
    if (*(_QWORD*)(*v9 + 200) == 0) {
      v12 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*v9 + v12, (__int64)v32_.v34);
  }
  v32_.v35 = &v32_.v32;
  v13 = (_QWORD*)*GameData_212ea58;
  v32_.v32 = (__int64)GameData_1fed0b8;
  CmdbtlPartyNatives_e9a800(v13, (__int64)&v32_.v32);
  if (v32_.v35 == &v32_.v32) {
    v14 = 32;
    goto LABEL_23;
  }
  if (v32_.v35 != nullptr) {
    v14 = 40;
  LABEL_23:
    (*(void (**)(__int64))(*v32_.v35 + v14))((__int64)v32_.v35);
  }
  v15 = *(_BYTE*)(v5 + 8);
  v16 = *(_QWORD*)(v5 + 24);
  v17 = *(_QWORD*)(v5 + 64);
  v18 = *(_QWORD*)(v5 + 72);
  v32_.v33 = 0;
  v32_.v34 = nullptr;
  v32_.v32 = 0;
  if ((v15 & 1) != 0) {
    v19 = v16;
  }
  else {
    v19 = v4;
  }
  v20 = v18 - v17;
  if (v18 == v17) {
    GameHr_eab520(a1, v19, &v32_.v32);
  }
  else {
    if (v20 < 0) {
      std_vector_throw_length_error();
    }
    v21 = fw_memory_HeapManager_Allocate(*v9, v18 - v17, 16, 0);
    v22 = 0;
    v32_.v32 = v21;
    v32_.v34 = (char*)(v21 + v20);
    do {
      v23 = v21 + v22;
      *(_BYTE*)v23 = 0;
      *(_DWORD*)(v23 + 24) = -1;
      v24 = *(_DWORD*)(v17 + v22 + 24);
      if (v24 != -1) {
        v25 = GameData_1fedbe8[(unsigned int)v24];
        v31 = v21 + v22;
        ((void (*)(__int64*, __int64))v25)(&v31, v17 + v22);
        *(_DWORD*)(v23 + 24) = v24;
      }
      v22 += 32;
    } while (v17 + v22 != v18);
    v26 = v21 + v22;
    v32_.v33 = v26;
    GameHr_eab520(a1, v19, &v32_.v32);
    v27 = -v22;
    v28 = v26 - 32;
    do {
      v29 = *(unsigned int*)(v28 + 24);
      if ((_DWORD)v29 != -1) {
        ((void (*)(__int64*, __int64))decltype_c81af0_ptr_1fedbd0[v29])(&v31,
                                                                        v28);
      }
      *(_DWORD*)(v28 + 24) = -1;
      v28 -= 32;
      v27 += 32;
    } while (v27 != 0);
    if (v32_.v32 != 0) {
      v30 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v30 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v30, v32_.v32);
    }
  }
  return (*(__int64 (**)(_QWORD))(**(_QWORD**)(a1 + 176) + 88LL))(
      *(_QWORD*)(a1 + 176));
}

#pragma GCC visibility pop
