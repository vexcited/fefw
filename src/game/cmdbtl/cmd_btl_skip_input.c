#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

extern __int64 (*GameData_20008b8[])();
extern __int64 (*game_cmdbtl_CmdBtlSkipInput_vtable[])();
extern __int64 GameData_22190c0;
extern int GameData_22330fc;
__int64 CmdBtlSkipInput_Destructor(_QWORD* a1);
__int64 game_100b330(_QWORD);
__int64 GameHr_100b790(_QWORD);
__int64 GameHr_ec1530(_QWORD);
__int64 game_HashString(_QWORD);
extern _UNKNOWN GameData_1abc9d5;
extern _UNKNOWN GameData_1acfb96;
extern __int64 GameData_212f518[5];
extern __int64 game_GameModeData_instance_;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64* GameData_212dec0[4];
extern __int64* GameData_212f4e0[3];
__int64 CmdBtlSkipInput_1006910(__int64 result);
__int64 CmdbtlPartyNatives_e9ba00(__int64, __int64, unsigned int,
                                  unsigned __int8, __int64*, __n128);
__int64 GameRoutine_100b790_alt1(__int64 result) __asm__("GameHr_100b790");
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64* GameData_212ea58;
extern __int64 GameData_2219098;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_ProcFadeView_instance_;
__int64
CmdBtlSkipInput_1006e20_alt1(__int64 result,
                             __n128 a2) __asm__("CmdBtlSkipInput_1006e20");
__int64
CmdbtlPartyNatives_e9ba00_alt1(__int64, __int64, unsigned int, unsigned __int8,
                               __int64*,
                               float) __asm__("CmdbtlPartyNatives_e9ba00");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void GameRoutine_100b790_alt2(__int64) __asm__("GameHr_100b790");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void CmdBtlSkipInput_1006e20(__int64 a1);
__int64 AutoPlay_f82bc0(__int64, int);
__int64 CmdBtlSkipInput_100b330_rt_alt1(__int64 result) __asm__("game_100b330");
__int64 GameRoutine_ec1530_alt1() __asm__("GameHr_ec1530");
__int64 GameVariable_828800(__int64, unsigned __int64*, int);
__int64 game_HashString_alt1(__int64 result) __asm__("game_HashString");
void CmdBtlSkipInput_1006e20_alt2(__int64) __asm__("CmdBtlSkipInput_1006e20");

extern __int64 GameData_212f510[6];
extern __int64 GameData_21f4cc0;
bool GameHr_1011550(unsigned __int8*, int, char);
__int64 game_809ba0(__int64, float);
__int64* game_8224a0(unsigned __int8);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 CmdBtlSkipInput_100b330(__int64 result);

__int64 CmdBtlSkipInput_Destructor(_QWORD* a1)
{
  __int64 result;

  *a1 = game_cmdbtl_CmdBtlSkipInput_vtable;
  result = CmdBtlSkipInput_1006910((__int64)a1);
  *a1 = GameData_20008b8;
  if ((_QWORD*)GameData_22190c0 == a1) {
    GameData_22190c0 = 0;
    GameData_22330fc = 0;
  }
  return result;
}

__int64 CmdBtlSkipInput_1006910(__int64 result)
{
  __int64 v1;
  __int64* v2;
  __int64 v3;
  char v4;
  __int64* v5;
  __int64 v6;
  int v7;
  struct {
    __int64 v8;
    void* v9;
  } v8_;

  if ((*(_BYTE*)(result + 9) & 1) == 0) {
    v1 = result;
    CmdBtlSkipInput_1006e20_alt2(result);
    v2 = (__int64*)GameData_212f518[0];
    if (*(_BYTE*)(v1 + 12) != 0) {
      v3 = *(_QWORD*)GameData_212f518[0];
      *(_BYTE*)(v1 + 12) = 0;
      GameRoutine_100b790_alt2(v3);
      if ((*(_BYTE*)(v1 + 11) & 1) == 0 && (*(_BYTE*)(*v2 + 10) & 1) == 0 &&
          (GameRoutine_ec1530_alt1() & 1) == 0 &&
          game_ProcGameSkipView_instance_ != 0 &&
          *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 0) {
        *(_DWORD*)(game_ProcGameSkipView_instance_ + 156) |= 2u;
      }
    }
    if (*(_BYTE*)(v1 + 11) == 1) {
      v4 = *(_BYTE*)(v1 + 20);
      *(_BYTE*)(v1 + 11) = 0;
      if ((v4 & 1) != 0) {
        AutoPlay_f82bc0(*GameData_212f4e0[0], *(_DWORD*)(v1 + 16));
      }
      else {
        v5 = GameData_212f4e0[0];
        v8_.v9 = &GameData_1acfb96;
        v6 = *GameData_212f4e0[0];
        v8_.v8 = game_HashString_alt1((__int64)&GameData_1acfb96);
        if (game_GameModeData_instance_ != 0) {
          GameVariable_828800(game_GameModeData_instance_ + 40,
                              (unsigned __int64*)&v8_.v8, -1);
        }
        v8_.v9 = &GameData_1abc9d5;
        v8_.v8 = game_HashString_alt1((__int64)&GameData_1abc9d5);
        if (game_GameModeData_instance_ != 0) {
          GameVariable_828800(game_GameModeData_instance_ + 40,
                              (unsigned __int64*)&v8_.v8, 0);
        }
        v7 = *(unsigned __int8*)(v6 + 28);
        *(_BYTE*)(v6 + 13) = 0;
        if (v7 == 1) {
          *(_BYTE*)(v6 + 28) = 0;
        }
        if (*(_BYTE*)(*v5 + 20) == 1) {
          *(_BYTE*)(*v5 + 20) = 0;
        }
      }
    }
    result = CmdBtlSkipInput_100b330_rt_alt1(*v2);
    *(_BYTE*)(v1 + 9) = 1;
  }
  return result;
}

void CmdBtlSkipInput_1006e20(__int64 a1)
{

#pragma clang fp contract(off)
  // v0 is scratch here, never read on entry.
  long double a2 = 0;
  int v3;
  int v4;
  unsigned __int64 v5;
  __int128 v6;
  __int64* v7;
  char* v8;
  __int64 v9;
  __int64 v10;
  struct {
    __int64 v11;
    __int64 v12;
  } v11_;

  if (*(_BYTE*)(a1 + 10) != 0) {
    if (game_ProcGameSkipView_instance_ != 0 &&
        *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3) {
      v3 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
      v4 = (v3 & 8) != 0 ? 2 : 3;
      if ((v4 & v3) == 0) {
        goto LABEL_14;
      }
    }
    if (game_ProcFadeView_instance_ != 0) {
      v5 = game_ProcFadeView_instance_ +
           ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ +
                                                  480)
            << 6);
      if (*(float*)(v5 + 172) == *(float*)(v5 + 168)) {
        v6 = COERCE_AS(__typeof__(v6),
                       (*(__n128(**)(unsigned __int64))(*(_QWORD*)(v5 + 160) +
                                                        16LL))(v5 + 160));
      }
      else {
        v6 = *(_OWORD*)(v5 + 208);
      }
      if (*((float*)&v6 + 3) == 0x1.0000000000000p+0f) {
        *((_QWORD*)&a2 + 1) =
            LANES128_OF(((__n128 (*)(unsigned __int64, float)) *
                         (_QWORD*)(*(_QWORD*)(v5 + 160) + 16LL))(
                            v5 + 160, *((float*)&v6 + 3)))
                .n128_u64[1];
        if (*((float*)&a2 + 3) == 0x1.0000000000000p+0f) {
        LABEL_14:
          *(_QWORD*)&a2 = 0;
          v11_.v11 = 0;
          v11_.v12 = 0;
          CmdbtlPartyNatives_e9ba00_alt1(*GameData_212ea58, 0, 0, 1u, &v11_.v11,
                                         COERCE_AS(float, a2));
          if (v11_.v12 != 0) {
            std___1___shared_weak_count___release_weak_alt1(v11_.v12);
          }
        }
      }
    }
    GameRoutine_100b790_alt2(GameData_2219098);
    v7 = (__int64*)fw_memory_g_heap_manager_ptr;
    v8 = (char*)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0);
    v9 = *v7;
    strcpy(v8, "Skip = PopEventSkipEnable");
    v10 = 128;
    if (*(_QWORD*)(v9 + 200) == 0) {
      v10 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(v9 + v10, (__int64)v8);
    *(_BYTE*)(a1 + 10) = 0;
  }
}

__int64 CmdBtlSkipInput_100b330(__int64 result)
{

#pragma clang fp contract(off)
  __int64 v1;
  char v2;
  int v3;
  int v4;
  __int64 v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  float v10;
  __int64 v11;
  int v12;
  float v13;
  int v14;
  float v15;

  if ((*(_BYTE*)(result + 10) & 1) != 0) {
    return result;
  }
  v1 = result;
  if (game_ProcFadeView_instance_ != 0) {
    v2 = *(_BYTE*)(game_ProcFadeView_instance_ + 480);
    *(_BYTE*)(game_ProcFadeView_instance_ + 480) = 2;
    result = game_ProcFadeView_instance_;
    if (game_ProcFadeView_instance_ != 0) {
      result = game_809ba0(game_ProcFadeView_instance_, 0x1.1111120000000p-3f);
      if (game_ProcFadeView_instance_ != 0) {
        *(_BYTE*)(game_ProcFadeView_instance_ + 480) = v2;
      }
    }
  }
  v3 = *(unsigned __int8*)(v1 + 9);
  *(_BYTE*)(v1 + 8) = 0;
  if (v3 != 0 && (*(_BYTE*)(v1 + 10) & 1) == 0) {
    result = GameHr_ec1530(GameData_21f4cc0);
    if ((result & 1) == 0 && *(int*)(v1 + 24) <= 0) {
      result = ((__int64 (*)(unsigned __int8*, int, char))GameHr_1011550)(
          *(unsigned __int8**)GameData_212f510[0], 0, 1);
      if ((result & 1) != 0) {
        v4 = *(unsigned __int8*)(v1 + 8);
        v5 = game_ProcGameSkipView_instance_;
        *(_BYTE*)(v1 + 9) = v4;
        if (v4 == 1) {
          if (v5 != 0) {
            v6 = *(_DWORD*)(v5 + 156);
            if ((v6 & 0x10) != 0) {
              goto LABEL_29;
            }
            *(_DWORD*)(v5 + 156) = v6 & 0xFFFFFFEE;
            result = (__int64)game_8224a0(0x19u);
            if (game_GameModeData_instance_ != 0 &&
                (result = game_GameVariableTable_Find(
                     *(_QWORD**)(game_GameModeData_instance_ + 48),
                     (unsigned __int64*)result)) != 0) {
              v7 = *(_DWORD*)(v5 + 156);
              if (*(_DWORD*)(result + 32) == 1) {
                if ((v7 & 4) != 0) {
                  goto LABEL_29;
                }
                v8 = v7 | 4;
                goto LABEL_27;
              }
            }
            else {
              v7 = *(_DWORD*)(v5 + 156);
            }
            if ((v7 & 4) == 0) {
              goto LABEL_29;
            }
            v8 = v7 & 0xFFFFFFFB;
            goto LABEL_27;
          }
        LABEL_41:
          *(_BYTE*)(v1 + 10) = 1;
          return result;
        }
        if (v5 == 0) {
          goto LABEL_41;
        }
        v9 = *(_DWORD*)(v5 + 156);
        if (*(_BYTE*)(v5 + 152) != 0) {
          v9 |= 2u;
          *(_DWORD*)(v5 + 156) = v9;
        }
        if ((v9 & 0x10) == 0) {
          v8 = v9 & 0xFFFFFFE2 | 1;
        LABEL_27:
          v10 = *(float*)(v5 + 224);
          *(_DWORD*)(v5 + 156) = v8;
          if (v10 > 0x0.0p+0f) {
            *(_DWORD*)(v5 + 224) = 0;
          }
        }
      }
    }
  }
LABEL_29:
  v11 = game_ProcGameSkipView_instance_;
  if (game_ProcGameSkipView_instance_ == 0) {
    goto LABEL_41;
  }
  v12 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
  if (*(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 0) {
    v12 |= 2u;
    *(_DWORD*)(game_ProcGameSkipView_instance_ + 156) = v12;
  }
  if ((v12 & 0x10) == 0) {
    v13 = *(float*)(v11 + 224);
    *(_DWORD*)(v11 + 156) = v12 & 0xFFFFFFE2 | 1;
    if (v13 > 0x0.0p+0f) {
      *(_DWORD*)(v11 + 224) = 0;
    }
  }
  *(_BYTE*)(v1 + 10) = 1;
  v14 = *(_DWORD*)(v11 + 156);
  if ((v14 & 1) == 0) {
    if (*(_BYTE*)(v11 + 152) != 0) {
      v14 |= 2u;
      *(_DWORD*)(v11 + 156) = v14;
    }
    if ((v14 & 0x10) == 0) {
      v15 = *(float*)(v11 + 224);
      *(_DWORD*)(v11 + 156) = v14 & 0xFFFFFFE2 | 1;
      if (v15 > 0x0.0p+0f) {
        *(_DWORD*)(v11 + 224) = 0;
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
