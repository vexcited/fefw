#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 (*game_ProcInst_vtable[])();
extern __int64 (*game_hub_anonymous_ProcHubSeqObeliskCleared_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 ProcHubSeqObeliskCleared_Destructor_alt1(__int64 a1) __asm__(
    "ProcHubSeqObeliskCleared_Destructor");
__int64 ProcHubSeqObeliskCleared_DeletingDestructor_alt1(__int64 a1) __asm__(
    "ProcHubSeqObeliskCleared_DeletingDestructor");
__int64 GameHr_162aea0(_QWORD, _QWORD);
__int64 GameHr_887920(_QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_HashString(_QWORD);
__int64 game_VariableManager_SetFlag(_QWORD, _QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
__int64* game_Tutorial_CreateBind(__int64, __int64*);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern _UNKNOWN GameData_1abccc0;
extern __int64 GameData_212dc60[2];
extern __int64 GameData_21f3ca8;
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error(void);
__int64* game_hub_anonymous_ProcHubSeqObeliskCleared_CallAchievementDialog_alt1(
    __int64 a1) __asm__("game_hub_anonymous_ProcHubSeqObeliskCleared_"
                        "CallAchievementDialog");
__int64 ProcHubSeqObeliskCleared_fba1c0(__int64 a1);
__int64 ProcHubSeqObeliskCleared_fba200_alt1() __asm__(
    "ProcHubSeqObeliskCleared_fba200");
__int64 ProcHubSeqObeliskCleared_fba250();
__int64* ProcHubSeqObeliskCleared_fba300_alt1(__int64* result, int a2) __asm__(
    "ProcHubSeqObeliskCleared_fba300");
__int64
game_hub_anonymous_ProcHubSeqObeliskCleared_CallAchievementDialog_closure0_Invoke(
    __int64 a1, __int64* a2);
extern __int64 GameData_21f3ca0;
extern __int64 game_script_hub_g_frame_counter;
float ProcHubSeqObeliskCleared_Unknown3(__int64 a1);
void GameHr_cdeee0(__int64 result, __int64);
void ProcHubSeqObeliskCleared_fba200();
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 game_ProcInst_Unregister_alt1(__int64 result) __asm__(
    "game_ProcInst_Unregister");
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
void std_deque_dtor_alt1(__int64*) __asm__(
    "_ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_"
    "EEED2B8nn210108Ev");
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void __attribute__((noreturn))
std_vector_throw_length_error_alt1() __asm__("std_vector_throw_length_error");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void game_hub_anonymous_ProcHubSeqObeliskCleared_CallAchievementDialog(
    __int64 a1);
void ProcHubSeqObeliskCleared_fba300(__int64* a1, int a2);
void ProcHubSeqObeliskCleared_Destructor(__int64 a1);
void ProcHubSeqObeliskCleared_DeletingDestructor(__int64 a1);

extern __int64 (*GameData_1ffc8d8[])();
extern __int64 (*GameData_1ffc958[])();
extern __int64 GameData_21c9ca8;
__int64* GameVariable_82e4d0(int);
__int64 ProcList_9bd480(__int64);
extern __int64 game_GameModeData_instance_;
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_ProcList_Call_9bcfa0(__int64, __int64);
__int64 ProcHubSeqObeliskCleared_fb9fc0(__int64 result);

void game_hub_anonymous_ProcHubSeqObeliskCleared_CallAchievementDialog(
    __int64 a1)
{
  __int64 v1;
  __int64 v2;
  _QWORD* v3;
  __int64 v4;
  _QWORD* v5;
  _QWORD* v6;
  __int64 v7;
  char v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  struct {
    _QWORD* v12;
    _QWORD* v13;
    _QWORD* v14;
  } v12_;

  v1 = *(unsigned __int8*)(a1 + 160);
  v12_.v13 = nullptr;
  v12_.v14 = nullptr;
  v12_.v12 = nullptr;
  if (v1 != 0 && *(int*)(*(_QWORD*)(*(_QWORD*)(a1 + 176) + 8LL) +
                         216LL * (unsigned int)v1 + 428) >= 2) {
    v2 = a1;
    v3 = (_QWORD*)fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 24, 16, 0);
    a1 = v2;
    v3[2] = 0;
    v12_.v12 = v3;
    v12_.v13 = v3 + 3;
    v12_.v14 = v3 + 3;
    *v3 = 0xE596B0E5B996E61ELL;
    v3[1] = 0xABBAE58980E594A1LL;
  }
  game_Tutorial_CreateBind(a1, (__int64*)&v12_.v12);
  v4 = (__int64)v12_.v12;
  if (v12_.v12 != nullptr) {
    v5 = v12_.v13;
    if (v12_.v12 == v12_.v13) {
      goto LABEL_15;
    }
    v6 = v12_.v13;
    v7 = fw_memory_g_heap_manager_ptr;
    do {
      v8 = *((_BYTE*)v6 - 24);
      v6 -= 3;
      if ((v8 & 1) != 0) {
        v9 = *(v5 - 1);
        if (v9 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) != 0) {
            v10 = 128;
          }
          else {
            v10 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v7 + v10, v9);
        }
      }
      v5 = v6;
    } while (v6 != (_QWORD*)v4);
    v12_.v13 = (_QWORD*)v4;
    v4 = (__int64)v12_.v12;
    if (v12_.v12 != nullptr) {
    LABEL_15:
      v11 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v11 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v11, v4);
    }
  }
}

__int64 ProcHubSeqObeliskCleared_fba1c0(__int64 a1)
{
  __int64 v2;
  __int64 v3;

  v3 = *(_QWORD*)(a1 + 152);
  v2 = game_HashString(v3);
  return game_VariableManager_SetFlag(&v2, 1);
}

void ProcHubSeqObeliskCleared_fba200()
{
  __int64 v0;
  struct {
    int v1;
    __int16 v2;
    char gap10_[2];
    int v3;
  } v1_;

  v1_.v2 = 0;
  v0 = *(_QWORD*)GameData_212dc60[0];
  v1_.v3 = 1065353216;
  v1_.v1 = 1069547520;
  GameHr_cdeee0(v0, (__int64)&v1_.v1);
}

__int64 ProcHubSeqObeliskCleared_fba250()
{
  __int64 v0;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  float* v4;
  _BOOL4 v5;
  __int64 v6;

  v0 = GameData_21f3ca8;
  v1 = *(_QWORD*)(GameData_21f3ca8 + 16);
  v2 = *(_QWORD*)(v1 + 24);
  if (v2 != 0 && (v3 = std___1___shared_weak_count_lock(v2)) != 0) {
    v4 = *(float**)(v1 + 16);
    v5 = v4 != nullptr && ((*(_BYTE*)(*(_QWORD*)v4 + 12LL) & 1) != 0 ||
                           v4[8] < *(float*)(*(_QWORD*)v4 + 8LL));
    if (atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      v6 = v3;
      (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
      std___1___shared_weak_count___release_weak(v6);
    }
  }
  else {
    v5 = false;
  }
  return *(float*)(v0 + 8) > 0.0f || v5;
}

void ProcHubSeqObeliskCleared_fba300(__int64* a1, int a2)
{
  unsigned __int64 v2;
  _DWORD* v3;
  __int64 v5;
  __int64 v6;
  signed __int64 v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  int v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;

  v3 = (_DWORD*)a1[1];
  v2 = a1[2];
  if ((unsigned __int64)v3 >= v2) {
    v6 = *a1;
    v7 = (signed __int64)v3 - *a1;
    v8 = (v7 >> 2) + 1;
    if (v8 >> 62 != 0) {
      std_vector_throw_length_error_alt1();
    }
    v9 = v2 - v6;
    v10 = fw_memory_g_heap_manager_ptr;
    if (v9 >> 1 > v8) {
      v8 = v9 >> 1;
    }
    if ((unsigned __int64)v9 >= 0x7FFFFFFFFFFFFFFCLL) {
      v11 = 0x3FFFFFFFFFFFFFFFLL;
    }
    else {
      v11 = v8;
    }
    if (v11 != 0) {
      if (v11 >> 62 != 0) {
        std_throw_bad_array_new_length_alt1();
      }
      v12 = a2;
      v13 = fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v11, 16, 0);
      a2 = v12;
    }
    else {
      v13 = 0;
    }
    v14 = v13 + 4 * v11;
    v15 = v13 + v7 - 4 * (v7 >> 2);
    *(_DWORD*)(v13 + v7) = a2;
    v5 = v13 + v7 + 4;
    memcpy_alt1(v15, v6, v7);
    *a1 = v15;
    a1[1] = v5;
    a1[2] = v14;
    if (v6 != 0) {
      v16 = 128;
      if (*(_QWORD*)(*(_QWORD*)v10 + 200LL) == 0) {
        v16 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v10 + v16, v6);
    }
  }
  else {
    *v3 = a2;
    v5 = (__int64)(v3 + 1);
  }
  a1[1] = v5;
}

__int64

game_hub_anonymous_ProcHubSeqObeliskCleared_CallAchievementDialog_closure0_Invoke(
    __int64 a1, __int64* a2)
{
  __int64 v2;
  struct {
    char v4;
    char gap1_[7];
  } v4_;

  v2 = *a2;
  GameHr_887920(&v4_.v4, &GameData_1abccc0);
  return GameHr_162aea0(v2, &v4_.v4);
}

void ProcHubSeqObeliskCleared_Destructor(__int64 a1)
{
  __int64 v1;
  __int64 v3;

  v1 = *(_QWORD*)(a1 + 192);
  *(_QWORD*)a1 = game_hub_anonymous_ProcHubSeqObeliskCleared_vtable;
  if (v1 != 0) {
    *(_QWORD*)(a1 + 200) = v1;
    v3 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v3 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v3, v1);
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister_alt1(a1);
  std_deque_dtor_alt1((__int64*)(a1 + 88));
}

void ProcHubSeqObeliskCleared_DeletingDestructor(__int64 a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  v1 = *(_QWORD*)(a1 + 192);
  *(_QWORD*)a1 = game_hub_anonymous_ProcHubSeqObeliskCleared_vtable;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    v4 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    *(_QWORD*)(a1 + 200) = v1;
    v5 = 128;
    if (*(_QWORD*)(v4 + 200) == 0) {
      v5 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(v4 + v5, v1);
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister_alt1(a1);
  std_deque_dtor_alt1((__int64*)(a1 + 88));
  v6 = 128;
  if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
    v6 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v6, a1);
}

float ProcHubSeqObeliskCleared_Unknown3(__int64 a1)
{

#pragma clang fp contract(off)
  float result;
  float v2;
  __int64 v3;

  if (*(_BYTE*)(a1 + 188) == 1) {
    result = *(float*)(a1 + 184);
    v2 = fabsf((float)(*(float*)(game_script_hub_g_frame_counter + 160) *
                       0x1.0aef000000000p+4f) /
               0x1.f400000000000p+9f);
    if (result <= 0x1.0000000000000p+0f) {
      if (result >= 0x1.0000000000000p+0f) {
        goto LABEL_8;
      }
      result = result + v2;
      if (result <= 0x1.0000000000000p+0f) {
        goto LABEL_8;
      }
    }
    else {
      result = result - v2;
      if (result >= 0x1.0000000000000p+0f) {
        goto LABEL_8;
      }
    }
    result = 0x1.0000000000000p+0f;
  LABEL_8:
    *(float*)(a1 + 184) = result;
  }
  v3 = *(_QWORD*)(GameData_21f3ca0 + 8LL * *(int*)(a1 + 168) + 8);
  if (v3 != 0) {
    result = *(float*)(a1 + 184);
    *(float*)(v3 + 56) = result;
  }
  return result;
}

__int64 ProcHubSeqObeliskCleared_fb9fc0(__int64 result)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int v7;
  _BOOL4 v8;
  __int64* v9;
  __int64 v10;
  __int64* v11;
  int v12;
  __int64 v13;
  __int64* v14;
  __int64* v15;
  int v16;
  __int64 v17;
  _BOOL4 v18;
  _BOOL4 v19;
  int v20;
  bool v21;
  bool v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  struct {
    _QWORD v26[4];
    _QWORD* v27;
  } v26_;

  if (*(_DWORD*)(result + 164) != 1) {
    return result;
  }
  v3 = result;
  result = ProcList_9bd480(result);
  if (result == 0) {
    return result;
  }
  v4 = *(unsigned __int8*)(v3 + 160);
  v5 = result;
  if (*(_BYTE*)(v3 + 160) != 0) {
    v6 = *(_QWORD*)(*(_QWORD*)(v3 + 176) + 8LL) +
         216LL * *(unsigned __int8*)(v3 + 160);
    if (*(_DWORD*)(v3 + 164) == 2) {
      v7 = *(_DWORD*)(v6 + 436);
    }
    else {
      v7 = *(_DWORD*)(v6 + 432);
    }
  }
  else {
    v7 = 0;
  }
  v8 = true;
  v9 = GameVariable_82e4d0(1);
  if (game_GameModeData_instance_ != 0) {
    v10 = game_GameVariableTable_Find(
        *(_QWORD**)(game_GameModeData_instance_ + 48), (unsigned __int64*)v9);
    if (v10 != 0) {
      v8 = (signed __int32)*(_DWORD*)(v10 + 32) < 2;
    }
  }
  if (v7 >= 2) {
    v8 = false;
  }
  v11 = GameVariable_82e4d0(1);
  v12 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
    v13 = game_GameVariableTable_Find(
        *(_QWORD**)(game_GameModeData_instance_ + 48), (unsigned __int64*)v11);
    if (v13 != 0) {
      v12 = *(_DWORD*)(v13 + 32);
    }
    else {
      v12 = 0;
    }
  }
  v14 = *(__int64**)(GameData_21c9ca8 + 64);
  v15 = *(__int64**)(GameData_21c9ca8 + 72);
  if (v14 == v15) {
    v18 = false;
  }
  else {
    v16 = 0;
    do {
      v17 = *v14++;
      if (v12 == *(unsigned __int8*)(v17 + 59)) {
        ++v16;
      }
    } while (v14 != v15);
    v18 = v16 != 0;
  }
  v19 = v7 < 2;
  if (v7 >= 2) {
    v20 = 4;
  }
  else {
    v20 = 0;
  }
  v22 = v19 && v18;
  v21 = !v19 | !v18;
  LODWORD(v23) = v20 | !v8;
  if (v21) {
    v23 = (unsigned int)v23;
  }
  else {
    v23 = (unsigned int)v23 | 2;
  }
  v26_.v26[0] = GameData_1ffc8d8;
  v26_.v26[1] = v4 | (v23 << 32);
  v26_.v27 = v26_.v26;
  game_ProcList_Call_9bcfa0(v5, (__int64)v26_.v26);
  result = (__int64)v26_.v27;
  if (v26_.v27 == v26_.v26) {
    v24 = 32;
    goto LABEL_34;
  }
  if (v26_.v27 != nullptr) {
    v24 = 40;
  LABEL_34:
    result = (*(__int64 (**)(__int64))(*v26_.v27 + v24))((__int64)v26_.v27);
  }
  if (!v22) {
    return result;
  }
  v26_.v26[0] = GameData_1ffc958;
  v26_.v27 = v26_.v26;
  game_ProcList_Call_9bcfa0(v5, (__int64)v26_.v26);
  result = (__int64)v26_.v27;
  if (v26_.v27 == v26_.v26) {
    v25 = 32;
  }
  else {
    if (v26_.v27 == nullptr) {
      return result;
    }
    v25 = 40;
  }
  return (*(__int64 (**)(__int64))(*v26_.v27 + v25))((__int64)v26_.v27);
}

#pragma GCC visibility pop
