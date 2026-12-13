#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 game_facility_14992c0();
__int64 game_facility_1499450();
__int64 game_facility_14994e0(_QWORD, _QWORD, _QWORD);
extern _UNKNOWN* GameData_2131238;
extern _UNKNOWN* GameData_2131240;
extern _UNKNOWN* GameData_2131248;
__int64 TheaterActFuncCaller_Unknown4(__int64 a1);
__int64 game_facility_140ab80(_QWORD, _QWORD);
__int64 SceneCharacter_1401b10(_QWORD, _QWORD, _QWORD);
__int64 SceneCharacter_1401f80(_QWORD, float);
float std___1_stof(_QWORD, _QWORD);
__int64 TheaterActFuncCaller_14993d0(__int64* a1, __int64 a2);

void GameHr_1405080(__int64);
__int64 SceneCharacterAnimator_14127e0(__int64, unsigned __int8*);
extern __int64 fw_memory_g_heap_manager_ptr;
__attribute__((swiftcall)) void game_facility_140a6e0(PSEUDO_X8,
                                                      unsigned __int8**);
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
void TheaterActFuncCaller_14992c0(unsigned __int8** a1, _QWORD* a2);
unsigned __int128 GameRoutine_1498aa0_pair(_QWORD*,
                                           __int64) __asm__("GameHr_1498aa0");
__attribute__((swiftcall)) void game_facility_14995e0(PSEUDO_X8, __int64,
                                                      const char**, __int64);
unsigned __int128 TheaterActFuncCaller_14994e0(_QWORD* a1, const char** a2,
                                               __int64 a3);

extern __int64 (*GameData_2043e48[])();
void __attribute__((noreturn)) String_60a1d0(_QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64 std___1___hash_memory(_QWORD, _QWORD);
__int64 strlen(_QWORD);
__attribute__((swiftcall)) void TheaterActFuncCaller_14995e0(PSEUDO_X8 x8_,
                                                             __int64 a1,
                                                             __int64* a2,
                                                             __int64 a3);

__int64 TheaterActFuncCaller_Unknown4(__int64 a1)
{
  game_facility_14994e0(a1 + 8, GameData_2131238, game_facility_14992c0);
  game_facility_14994e0(a1 + 8, GameData_2131240, TheaterActFuncCaller_14993d0);
  return game_facility_14994e0(a1 + 8, GameData_2131248, game_facility_1499450);
}

__int64 TheaterActFuncCaller_14993d0(__int64* a1, __int64 a2)
{
  __int64 v2;
  __int64 v5;
  unsigned int v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  float v9;
  char v10;

  v2 = *a1;
  v6 = *(unsigned __int8*)(*a1 + 72);
  v5 = *a1 + 72;
  v7 = (unsigned __int64)v6 >> 1;
  if ((v6 & 1) != 0) {
    v8 = *(_QWORD*)(v2 + 80);
  }
  else {
    v8 = v7;
  }
  if (v8 != 0) {
    v9 = std___1_stof(v5, 0);
    SceneCharacter_1401f80(a2, v9);
    v2 = *a1;
  }
  v10 = game_facility_140ab80(v2 + 48, 0);
  return SceneCharacter_1401b10(a2, v2 + 24, v10 & 1);
}

void TheaterActFuncCaller_14992c0(unsigned __int8** a1, _QWORD* a2)
{
  __int64 v3;
  __int64 v4;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  struct {
    unsigned __int8 v9[16];
    __int64 v10;
  } v9_;

  v3 = a2[16];
  v4 = a2[17];
  if (v4 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v4 + 8), 1u,
                              memory_order_relaxed);
    GameHr_1405080(v3);
    if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
      std___1___shared_weak_count___release_weak(v4);
    }
  }
  else {
    GameHr_1405080(v3);
  }
  game_facility_140a6e0((void*)((__int64)v9_.v9), a1);
  v6 = a2[14];
  v7 = a2[15];
  if (v7 == 0) {
    SceneCharacterAnimator_14127e0(v6, v9_.v9);
    if ((v9_.v9[0] & 1) == 0) {
      return;
    }
    goto LABEL_11;
  }
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v7 + 8), 1u,
                            memory_order_relaxed);
  SceneCharacterAnimator_14127e0(v6, v9_.v9);
  if (atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
    std___1___shared_weak_count___release_weak(v7);
  }
  if ((v9_.v9[0] & 1) != 0) {
  LABEL_11:
    if (v9_.v10 != 0) {
      v8 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v8 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v8,
                                    v9_.v10);
    }
  }
}

unsigned __int128 TheaterActFuncCaller_14994e0(_QWORD* a1, const char** a2,
                                               __int64 a3)
{
  _QWORD* result;
  char v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  struct {
    __int64 v14;
    char gap16_[8];
    char v15;
  } v14_;

  game_facility_14995e0((void*)(&v14_.v14), (__int64)a1, a2, a3);
  result = ({
    unsigned __int128 r_ = GameRoutine_1498aa0_pair(a1, v14_.v14);
    v5 = COERCE_AS(__typeof__(v5), (unsigned long long)(r_ >> 64));
    (_QWORD*)(unsigned long long)r_;
  });
  if ((v5 & 1) != 0) {
    return (unsigned __int64)result | (unsigned __int128)(unsigned __int8)v5
                                          << 64;
  }
  v6 = v14_.v14;
  v14_.v14 = 0;
  if (v6 == 0) {
    return (unsigned __int64)result | (unsigned __int128)(unsigned __int8)v5
                                          << 64;
  }
  v7 = result;
  v8 = fw_memory_g_heap_manager_ptr;
  if (v14_.v15 == 1) {
    v9 = *(_QWORD**)(v6 + 80);
    if (v9 == (_QWORD*)(v6 + 48)) {
      v10 = 32;
    }
    else {
      if (v9 == nullptr) {
      LABEL_9:
        if ((*(_BYTE*)(v6 + 16) & 1) != 0) {
          v11 = *(_QWORD*)(v6 + 32);
          if (v11 != 0) {
            v12 = 128;
            if (*(_QWORD*)(*(_QWORD*)v8 + 200LL) == 0) {
              v12 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v8 + v12, v11);
          }
        }
        goto LABEL_14;
      }
      v10 = 40;
    }
    (*(void (**)(__int64))(*v9 + v10))((__int64)v9);
    goto LABEL_9;
  }
LABEL_14:
  v13 = 128;
  if (*(_QWORD*)(*(_QWORD*)v8 + 200LL) == 0) {
    v13 = 56;
  }
  nn_mem_StandardAllocator_Free(*(_QWORD*)v8 + v13, v6);
  return (unsigned __int64)v7 | (unsigned __int128)(unsigned __int8)v5 << 64;
}

__attribute__((swiftcall)) void
TheaterActFuncCaller_14995e0(PSEUDO_X8 x8_, __int64 a1, __int64* a2, __int64 a3)
{
  _QWORD* a4 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  __int64 v4;
  _QWORD* v8;
  _QWORD* v9;
  __int64 v10;
  _QWORD* v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  bool v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64 result;

  v4 = a1 + 16;
  v8 = (_QWORD*)fw_memory_g_heap_manager_ptr;
  v9 = (_QWORD*)fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 96, 16, 0);
  *a4 = v9;
  a4[1] = v4;
  v10 = *a2;
  v11 = v9;
  a4[2] = 0;
  *v9 = 0;
  v9[1] = 0;
  v12 = strlen(v10);
  if (v12 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0(v12);
  }
  v13 = v12;
  if (v12 >= 0x17) {
    if ((v12 | 7) == 0x17) {
      v15 = 26;
    }
    else {
      v15 = (v12 | 7) + 1;
    }
    v14 = fw_memory_HeapManager_Allocate(*v8, v15, 16, 0);
    v11[3] = v13;
    v11[4] = v14;
    v11[2] = v15 | 1;
    goto LABEL_9;
  }
  v14 = (__int64)v11 + 17;
  *((_BYTE*)v11 + 16) = 2 * v12;
  if (v12 != 0) {
  LABEL_9:
    memmove(v14, v10, v13);
  }
  *(_BYTE*)(v14 + v13) = 0;
  v11[6] = GameData_2043e48;
  v11[7] = a3;
  *((_BYTE*)a4 + 16) = 1;
  v16 = *a4;
  v11[10] = v11 + 6;
  v17 = *(unsigned __int8*)(v16 + 16);
  v18 = (v17 & 1) == 0;
  v19 = v17 >> 1;
  if (v18) {
    v20 = v16 + 17;
  }
  else {
    v20 = *(_QWORD*)(v16 + 32);
  }
  if (v18) {
    v21 = v19;
  }
  else {
    v21 = *(_QWORD*)(v16 + 24);
  }
  result = std___1___hash_memory(v20, v21);
  *(_QWORD*)(v16 + 8) = result;
  {
    result;
    return;
  }
}

#pragma GCC visibility pop
