#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern __int64 GameData_21f3d10;
extern __int64 game_script_hub_g_frame_counter_ptr[3];
void ProcDiningScene_92a210();
__attribute__((swiftcall)) void
ForceContinueBGMBinder_1487fc0(PSEUDO_X8, __int64, unsigned __int8);
__int64 GameHr_14877f0(__int64, __int64);
__int64 game_HashString(__int64 result);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern _UNKNOWN GameData_1acee59;
extern __int64 GameData_21f4010;
extern __int64 fw_memory_g_heap_manager_ptr;
unsigned __int64
ProcDiningScene_StartFade_alt1() __asm__("ProcDiningScene_StartFade");
void GameRoutine_14877f0_alt1(__int64, __int64) __asm__("GameHr_14877f0");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void ProcDiningScene_StartFade();

__int16* FacilitySceneBase_1958ed0(__int16* result, __int64);
extern _UNKNOWN* GameData_212c960;
_BYTE* ProcInst_657a50(__int64, char);
__int64 game_809dc0(__int64, _QWORD*, float);
extern __int64 game_ProcFadeView_instance_;
_BYTE* ProcDiningScene_92a250(__int64 a1);

void ProcDiningScene_92a210()
{
  if (GameData_21f3d10 != 0 && *(int*)(GameData_21f3d10 + 152) >= 1) {
    *(_DWORD*)(*(_QWORD*)game_script_hub_g_frame_counter_ptr[0] + 156LL) =
        1065353216;
  }
}

void ProcDiningScene_StartFade()
{
  unsigned __int64 v0;
  unsigned __int64 v1;
  unsigned __int64 v3;
  unsigned __int64 v4;
  _QWORD* v5;
  _QWORD* v6;
  unsigned __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  char v11[16];
  // One record in the original frame.
  struct __attribute__((packed, aligned(8))) {
    char v12;
    unsigned __int64 v13;
    _BYTE v14[15];
  } v12_;

  v0 = game_HashString((__int64)&GameData_1acee59);
  if (v0 != 0) {
    v1 = *(_QWORD*)(GameData_21f4010 + 96);
    if (v1 != 0 && *(_QWORD*)(GameData_21f4010 + 112) != 0) {
      v3 = v1 - 1;
      if ((v1 & (v1 - 1)) != 0) {
        v4 = v0;
        if (v0 >= v1) {
          v4 = v0 % v1;
        }
      }
      else {
        v4 = v3 & v0;
      }
      v5 = *(_QWORD**)(*(_QWORD*)(GameData_21f4010 + 88) + 8 * v4);
      if (v5 != nullptr) {
        v6 = (_QWORD*)*v5;
        if (v6 != nullptr) {
          if ((v1 & v3) == 0) {
            while (1) {
              v9 = v6[1];
              if (v9 == v0) {
                if (v6[2] == v0) {
                  goto LABEL_32;
                }
              }
              else if ((v9 & v3) != v4) {
                goto LABEL_25;
              }
              v6 = (_QWORD*)*v6;
              v8 = 0;
              if (v6 == nullptr) {
                goto LABEL_26;
              }
            }
          }
          do {
            v7 = v6[1];
            if (v7 == v0) {
              if (v6[2] == v0) {
              LABEL_32:
                v8 = v6[3];
                goto LABEL_26;
              }
            }
            else {
              if (v7 >= v1) {
                v7 %= v1;
              }
              if (v7 != v4) {
                break;
              }
            }
            v6 = (_QWORD*)*v6;
          } while (v6 != nullptr);
        }
      }
    }
  }
LABEL_25:
  v8 = 0;
LABEL_26:
  GameRoutine_14877f0_alt1(v8, 0x13F000000LL);
  v12_.v14[8] = 0;
  v12_.v12 = 32;
  *(_QWORD*)v12_.v14 = 0xA483E3AC82E35F8BLL;
  v12_.v13 = 0xBAE49FA3E95F4553LL;
  ForceContinueBGMBinder_1487fc0((void*)((__int64)v11), (__int64)&v12_.v12, 0);
  if ((v12_.v12 & 1) != 0 && *(_QWORD*)&v12_.v14[7] != 0) {
    v10 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v10 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v10, *(__int64*)&v12_.v14[7]);
  }
}

_BYTE* ProcDiningScene_92a250(__int64 a1)
{

#pragma clang fp contract(off)
  _BYTE* result;
  long double v3;
  __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  long double* v7;
  long double v8;

  v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
  result = FacilitySceneBase_1958ed0((__int16*)(a1 + 152), a1),
  v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
  if (*(_BYTE*)(a1 + 164) == 1 && (*(_DWORD*)(a1 + 160) & 0x80000000) != 0) {
    v4 = game_ProcFadeView_instance_;
    if (game_ProcFadeView_instance_ != 0) {
      v5 = game_ProcFadeView_instance_ +
           ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ +
                                                  480)
            << 6);
      if (*(float*)(v5 + 172) == *(float*)(v5 + 168) &&
          (v6 = v5 + 160,
           *((_QWORD*)&v3 + 1) =
               LANES128_OF(((__n128 (*)(unsigned __int64)) *
                            (_QWORD*)(*(_QWORD*)(v5 + 160) + 16LL))(v5 + 160))
                   .n128_u64[1],
           *((float*)&v3 + 3) == 0x1.0000000000000p+0f)) {
        if (*(float*)(v6 + 12) == *(float*)(v6 + 8)) {
          (*(void (**)(unsigned __int64))(*(_QWORD*)v6 + 16LL))(v6),
              v3 = COERCE_AS(__typeof__(v3),
                             PSEUDO_REGISTER(__n128, "v0", "=w"));
        }
        else {
          v3 = *(long double*)(v6 + 48);
        }
        v8 = v3;
        *(_QWORD*)&v3 = 0;
        v7 = &v8;
      }
      else {
        *(_QWORD*)&v3 = 0;
        v7 = (long double*)GameData_212c960;
      }
      result = (_BYTE*)game_809dc0(v4, v7, *(float*)&v3),
      v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
    }
  }
  if ((*(_WORD*)(a1 + 136) & 1) == 0) {
    return ProcInst_657a50(a1, 1);
  }
  return result;
}

#pragma GCC visibility pop
