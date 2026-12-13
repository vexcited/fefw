#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_64dfe0(_QWORD, _QWORD);
__int64 GameHr_74e080(_QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_212f8b0[14];
__int64 MapPanelTargetSelect_f17ac0(__int64 result, _QWORD* a2);
_QWORD* MapPanelTargetSelect_f17c00(_QWORD* a1, _QWORD* a2);
__int64 game_map_MapPanelTargetSelect_UpdateTarget_lambda0_Invoke(__int64 a1,
                                                                  __int64 a2);
__int64 game_map_MapPanelTargetSelect_UpdateTarget_lambda1_Invoke(__int64 a1,
                                                                  _DWORD* a2,
                                                                  _DWORD* a3);
__int64* fw_containers_BalanceAfterInsert(__int64* result, __int64*);
__int64 CharacterController_d42d20(__int64 result, char*, char*,
                                   unsigned __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_map_f54910(__int64);
char** GameHr_f155c0(char** result, char*, char*, unsigned __int64);
void __attribute__((noreturn)) String_60a250(const char*);
__int64 MapPanelTargetSelect_f176c0(__int64** a1, __int64 a2);
__int64 DeployData_f25050(__int64);
__int64 GameHr_fcacb0(__int64, __int64, __int64, __int64, __int64, __int16);
__int64 MapDrawConst_fcbcc0(__int64, int, unsigned __int8, unsigned __int8,
                            __int64, char);
__int64 game_map_DeployData_TargetEnumerate(__int64, __int64*, int);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN GameData_21a6130;
extern __int128 GameData_21a6120;
extern __int64 (*GameData_1ff2410[])();
extern __int64 (*GameData_1ff2490[])();
extern __int64 GameData_212d020[5];
extern __int64 GameData_212d038[2];
extern __int64 game_script_hub_g_frame_counter_ptr[3];
float32x4_t* game_map_f54fe0(float32x4_t* result);
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void game_map_MapPanelTargetSelect_UpdateTarget(__int64 a1);
extern _UNKNOWN* GameData_212c958;
extern __int64 GameData_221fdd8;
void game_map_f172c0(float, __int64, _QWORD*, __int64);
void MapPanelTargetSelect_Unknown4(__int64 a1);
__int64 GameRoutine_fcacb0(__int64, __int64, __int64, __int64, __int64, __int16,
                           __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
double game_map_f54fe0_rt_alt1(float32x4_t* result);

extern __int64 GameData_212d018[6];
extern __int64* GameData_212f878;
void PrimitiveDrawStack_f51430(__int64, __int64);
__int64 PrimitiveDrawStack_f525a0(__int64*, __int64);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt3(__int64, __int64);
void MapPanelTargetSelect_f172c0(float a1, __int64 a2, _QWORD* a3, __int64 a4);

void game_map_MapPanelTargetSelect_UpdateTarget(__int64 a1)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  _QWORD* v2;
  _QWORD* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  int v12;
  _QWORD* v13;
  _QWORD* v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  char* v18;
  char* v19;
  __int64* v20;
  __int64 v21;
  unsigned __int8* v22;
  unsigned __int8* v23;
  unsigned int v24;
  unsigned int v25;
  __int16 v27;
  __int64 v28;
  float32x4_t v29;
  float32x4_t* v30;
  float32x4_t* v31;
  float32x4_t* v32;
  float32x4_t v33;
  float32x4_t v34;
  int8x16_t v35;
  bool v36;
  float32x4_t v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  void (***v41)(__int64);
  void (**v42)(__int64);
  __int64 v43;
  __int64 v44;
  _QWORD* v45;
  float32x4_t* v46;
  float32x4_t* v47;
  __int64 v48;
  float32x4_t* v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  unsigned __int64 v56;
  float v57;
  float32x4_t* v58;
  struct {
    _QWORD v59[4];
    _QWORD* v60;
    char gap40_[8];
    __int64 v61[4];
    __int64* v62;
    char gap88_[56];
    float32x4_t* v63;
    __int64 v64;
    char gap160_[8];
    __int64 v65;
    __int64 v66;
    char gap184_[40];
    float32x4_t v67;
    char gap240_[72];
    __int64* v68;
    __int64 v69;
    __int64 v70;
    __int64 v71;
  } f_;

  if (*(_BYTE*)(a1 + 8) != 1) {
    goto LABEL_78;
  }
  v2 = *(_QWORD**)(a1 + 16);
  v3 = (_QWORD*)(a1 + 24);
  if (v2 != (_QWORD*)(a1 + 24)) {
    do {
      v11 = v2[6];
      *((_BYTE*)v2 + 272) = 0;
      if (((*(__int64 (**)(__int64))(v11 + 48))((__int64)(v2 + 6)) & 1) != 0) {
        v12 = 1036831949;
      }
      else {
        v12 = 0;
        *((_DWORD*)v2 + 69) = 0;
      }
      v13 = (_QWORD*)v2[1];
      *((_DWORD*)v2 + 70) = v12;
      if (v13 != nullptr) {
        do {
          v14 = v13;
          v13 = (_QWORD*)*v13;
        } while (v13 != nullptr);
      }
      else {
        do {
          v14 = (_QWORD*)v2[2];
          v36 = v2 == (_QWORD*)*v14;
          v2 = v14;
        } while (!v36);
      }
      v2 = v14;
    } while (v14 != v3);
  }
  if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 48LL))(a1) & 1) == 0) {
    goto LABEL_77;
  }
  v4 = GameData_212d020[0];
  v5 = *(_QWORD*)(*(_QWORD*)GameData_212d020[0] + 24LL);
  v6 = *(_QWORD*)(*(_QWORD*)GameData_212d020[0] + 104LL);
  if (v6 == 0) {
    goto LABEL_18;
  }
  v7 = *(_QWORD*)(*(_QWORD*)GameData_212d020[0] + 96LL);
  v8 = *(_QWORD*)(*(_QWORD*)GameData_212d020[0] + 104LL);
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v6 + 16), 1u,
                            memory_order_relaxed);
  v9 = std___1___shared_weak_count_lock(v8);
  std___1___shared_weak_count___release_weak(v6);
  if (v9 != 0) {
    if (v7 != 0) {
      v10 = 254936;
    }
    else if (*(_BYTE*)(*(_QWORD*)GameData_212d038[0] + 156LL) != 0) {
      v10 = 8;
    }
    else {
      v10 = 127472;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
      std___1___shared_weak_count___release_weak(v9);
    }
  }
  else {
  LABEL_18:
    v10 =
        *(_BYTE*)(*(_QWORD*)GameData_212d038[0] + 156LL) != 0 ? 8LL : 127472LL;
  }
  v15 = DeployData_f25050(v5 + v10);
  if (v15 > 2) {
    goto LABEL_77;
  }
  f_.v70 = 0;
  f_.v71 = 0;
  f_.v69 = 0;
  f_.v62 = f_.v61;
  *(_DWORD*)(a1 + 40) = 2 * v15 + 30;
  f_.v61[0] = (__int64)GameData_1ff2410;
  f_.v61[1] = (__int64)&f_.v69;
  game_map_DeployData_TargetEnumerate(v5 + v10, f_.v61, v15);
  if (f_.v62 == f_.v61) {
    v16 = 32;
  }
  else {
    if (f_.v62 == nullptr) {
      goto LABEL_32;
    }
    v16 = 40;
  }
  (*(void (**)(__int64))(*f_.v62 + v16))((__int64)f_.v62);
LABEL_32:
  v17 = f_.v69;
  f_.v68 = &f_.v69;
  v18 = *(char**)(*(_QWORD*)v4 + 248LL);
  v19 = *(char**)(*(_QWORD*)v4 + 256LL);
  if (v18 == v19 || f_.v69 == f_.v70) {
    goto LABEL_73;
  }
  v20 = GameData_212f8b0[0] + 2;
  do {
    v22 = (unsigned __int8*)*f_.v68;
    v23 = (unsigned __int8*)f_.v68[1];
    if ((unsigned __int8*)*f_.v68 == v23) {
      goto LABEL_38;
    }
    v24 = *v18;
    v25 = v18[1];
    while (*v22 != (unsigned __int8)v24 || v22[1] != (unsigned __int8)v25) {
      v22 += 4;
      if (v22 == v23) {
        goto LABEL_38;
      }
    }
    game_map_f54910((__int64)f_.v61);
    f_.v60 = f_.v59;
    f_.v59[0] = GameData_1ff2490;
    f_.v59[1] = &f_.v68;
    v27 = MapDrawConst_fcbcc0(a1, 1, v24, v25, (__int64)f_.v59, 1);
    if (f_.v60 == f_.v59) {
      v28 = 32;
    }
    else {
      if (f_.v60 == nullptr) {
        goto LABEL_49;
      }
      v28 = 40;
    }
    (*(void (**)(__int64))(*f_.v60 + v28))((__int64)f_.v60);
  LABEL_49:
    GameRoutine_fcacb0(a1, (__int64)f_.v61, 1, v24, v25, v27,
                       (__int64)GameData_212c958);
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                              memory_order_acquire) &
         1) == 0 &&
        __cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
      v43 = *((_QWORD*)GameData_212c540 + 1);
      *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
      *((_QWORD*)&GameData_21a6120 + 1) = v43;
      __cxa_guard_release((__int64)&GameData_21a6130);
    }
    v29 = COERCE_AS(float32x4_t, GameData_21a6120);
    v31 = f_.v63;
    v30 = (float32x4_t*)f_.v64;
    if ((float32x4_t*)f_.v64 != f_.v63) {
      v32 = f_.v63;
      do {
        v33 = v32[1];
        v32 += 4;
        v29 = vaddq_f32(v29, v33);
      } while (v32 != (float32x4_t*)f_.v64);
      v29 = vmulq_n_f32(
          v29, 0x1.0000000000000p+0f /
                   (float)(unsigned __int64)((f_.v64 - (__int64)f_.v63) >> 6));
      LANES128(v29).n128_u32[3] = 0;
    }
    v34 = vsubq_f32(v29, f_.v67);
    v35 = vmulq_f32(v34, v34);
    LANES128(v35).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v35, v35, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v35).n128_u64[0])))
            .n64_u64[0];
    v36 =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v35).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v35).n128_u64[0])))
                .n64_f32[0] <= 0x0.0p+0f |
        f_.v64 == (_QWORD)f_.v63;
    if (!v36) {
      do {
        v31[1] = vsubq_f32(v31[1], v34);
        v31 += 4;
      } while (v31 != v30);
    }
    LANES128(v37).n128_u64[0] = LANES128(v29).n128_u64[0];
    LANES128(v37).n128_u64[1] = LANES128(v29).n128_u32[2];
    f_.v67 = v37;
    MapPanelTargetSelect_f176c0((__int64**)(a1 + 16), (__int64)f_.v61);
    f_.v61[0] = (__int64)v20;
    if (f_.v65 != 0) {
      f_.v66 = f_.v65;
      v38 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v38 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v38, f_.v65);
    }
    v39 = (__int64)f_.v63;
    if (f_.v63 != nullptr) {
      if (f_.v63 == (float32x4_t*)f_.v64) {
        goto LABEL_35;
      }
      v40 = f_.v64 - 64;
      v41 = (void (***)(__int64))(f_.v64 - 64);
      do {
        v42 = *v41;
        v41 -= 8;
        (*v42)(v40);
        v36 = v40 == v39;
        v40 = (__int64)v41;
      } while (!v36);
      f_.v64 = v39;
      v39 = (__int64)f_.v63;
      if (f_.v63 != nullptr) {
      LABEL_35:
        v21 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v21 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v21, v39);
      }
    }
  LABEL_38:
    v18 += 4;
  } while (v18 != v19);
  v17 = f_.v69;
LABEL_73:
  if (v17 != 0) {
    f_.v70 = v17;
    v44 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v44 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v44, v17);
  }
LABEL_77:
  *(_BYTE*)(a1 + 8) = 0;
LABEL_78:
  v47 = *(float32x4_t**)(a1 + 16);
  v45 = (_QWORD*)(a1 + 16);
  v46 = v47;
  if (v47 != (float32x4_t*)(v45 + 1)) {
    v48 = game_script_hub_g_frame_counter_ptr[0];
    do {
      v50 = LANES128(v46[17]).n128_f32[2];
      v51 = (float)(*(float*)(*(_QWORD*)v48 + 160LL) * 0x1.0aef000000000p+4f) /
            0x1.f400000000000p+9f;
      if (v50 <= 0x0.0p+0f) {
        if (LANES128(v46[17]).n128_u8[0] != 0) {
          v54 = 0x1.0000000000000p+0f;
        }
        else {
          v54 = 0x0.0p+0f;
        }
      }
      else {
        v52 = v51 / v50;
        v53 = LANES128(v46[17]).n128_f32[1];
        if (LANES128(v46[17]).n128_u8[0] != 0) {
          v54 = fminf(fmaxf(v52 + v53, 0x1.51eb860000000p-2f),
                      0x1.0000000000000p+0f);
        }
        else {
          v54 = fminf(fmaxf(v53 - v52, 0x0.0p+0f), 0x1.570a3c0000000p-1f);
        }
      }
      LANES128(v46[17]).n128_f32[1] = v54;
      v55 = LANES128(v46[15]).n128_f32[0];
      v56 = LANES128(v46[3]).n128_u64[0];
      v57 = v51 + v55;
      LANES128(v46[15]).n128_f32[0] = v57;
      (*(void (**)(__int64, float, float))(v56 + 40))((__int64)&v46[3], v57,
                                                      v55);
      game_map_f54fe0_rt_alt1(v46 + 3);
      if ((LANES128(v46[17]).n128_u8[0] & 1) != 0 ||
          LANES128(v46[17]).n128_f32[1] > 0x0.0p+0f) {
        v58 = (float32x4_t*)LANES128(*(v46)).n128_u64[1];
        if (v58 != nullptr) {
          do {
            v49 = v58;
            v58 = (float32x4_t*)LANES128(*(v58)).n128_u64[0];
          } while (v58 != nullptr);
        }
        else {
          do {
            v49 = (float32x4_t*)LANES128(v46[1]).n128_u64[0];
            v36 = v46 == (float32x4_t*)LANES128(*(v49)).n128_u64[0];
            v46 = v49;
          } while (!v36);
        }
      }
      else {
        v49 = (float32x4_t*)MapPanelTargetSelect_f17c00(v45, v46);
      }
      v46 = v49;
    } while (v49 != (float32x4_t*)(v45 + 1));
  }
}

void MapPanelTargetSelect_Unknown4(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v1;
  float32x4_t v2;
  __int64 v3;
  float32x4_t v4;
  float32x4_t v5;
  int8x16_t v6;
  int8x16_t v7;
  unsigned __int64 v8;
  __int64 v9;
  struct {
    __int64 v10[4];
    int8x16_t v11;
    int8x16_t v12;
    __int64 v13;
    int v14;
    char gap76_[4];
    __int64 v15;
    __int64 v16;
    __int16 v17;
    char gap98_[2];
    char v18;
    char gap101_[3];
    char v19;
  } v10_;

  HIDWORD(v10_.v10[2]) = 0;
  v10_.v18 = 0;
  v10_.v19 = 0;
  v10_.v15 = 0;
  v10_.v16 = 0;
  v10_.v17 = 0;
  qmemcpy(v10_.v10, "$MapPanelDeployArts", 20);
  v1 = *(unsigned int*)(a1 + 40);
  if ((unsigned int)v1 >= 0x2C) {
    String_60a250("array::at");
  }
  v2 = *(float32x4_t*)GameData_212c958;
  v3 = GameData_221fdd8 + 32 * v1;
  v5 = *(float32x4_t*)(v3 + 16);
  v4 = *(float32x4_t*)(v3 + 32);
  v10_.v13 = 0xD00000000LL;
  v10_.v14 = 1;
  v6 = vmulq_f32(v2, v4);
  v7 = vmulq_f32(v2, v5);
  LODWORD(v8) = LANES128_OF(vextq_s8(v6, v6, 8u)).n128_u32[0];
  LANES128(v5).n128_u32[0] = LANES128_OF(vextq_s8(v7, v7, 8u)).n128_u32[0];
  HIDWORD(v8) = LANES64_OF(vdup_laneq_s32(v6, 3)).n64_u32[0];
  LANES128(v6).n128_u64[1] = v8;
  LANES128(v5).n128_u32[1] = LANES64_OF(vdup_laneq_s32(v7, 3)).n64_u32[0];
  LANES128(v7).n128_u64[1] = LANES128(v5).n128_u64[0];
  v10_.v11 = v7;
  v10_.v12 = v6;
  game_map_f172c0(0x1.0000000000000p+0f, a1, (_QWORD*)(a1 + 16),
                  (__int64)v10_.v10);
  if ((v10_.v10[0] & 1) != 0 && v10_.v10[2] != 0) {
    v9 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v9 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v9, v10_.v10[2]);
  }
}

__int64 MapPanelTargetSelect_f176c0(__int64** a1, __int64 a2)
{
  unsigned __int64 v4;
  __int64 v5;
  __int64** v6;
  unsigned __int64 v7;
  __int64* v8;
  __int64** v9;
  __int64 v10;
  __int64* v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64* v16;
  __int64* v17;
  __int128 v18;
  __int128 v19;
  __int64 v20;
  int v21;
  __int64 v22;
  __int64 v23;
  __int64* v24;
  unsigned __int64 v25;
  __int64 v26;
  __int64* v27;
  __int64* v28;
  unsigned int v29;
  __int64 v30;
  int v31;

  v4 = (*(__int64 (**)(__int64))(*(_QWORD*)a2 + 32LL))(a2);
  v6 = a1 + 1;
  v5 = (__int64)a1[1];
  v7 = v4;
  v8 = (__int64*)fw_memory_g_heap_manager_ptr;
  v9 = a1 + 1;
  v10 = (__int64)(a1 + 1);
  if (v5 != 0) {
    v11 = a1[1];
    while (1) {
      v12 = v11[4];
      if (v4 >= v12) {
        if (v12 >= v4) {
          while (1) {
            while (1) {
              v13 = *(_QWORD*)(v5 + 32);
              if (v4 >= v13) {
                break;
              }
              v5 = *(_QWORD*)v5;
              if (v5 == 0) {
                goto LABEL_11;
              }
            }
            if (v13 >= v4) {
              break;
            }
            v5 = *(_QWORD*)(v5 + 8);
            if (v5 == 0) {
            LABEL_11:
              String_60a250("map::at:  key not found");
            }
          }
          v29 = 0;
          goto LABEL_34;
        }
        ++v11;
      }
      v11 = (__int64*)*v11;
      if (v11 == nullptr) {
        while (1) {
          while (1) {
            v14 = *(_QWORD*)(v5 + 32);
            v10 = v5;
            if (v4 >= v14) {
              break;
            }
            v5 = *(_QWORD*)v5;
            v9 = (__int64**)v10;
            if (*(_QWORD*)v10 == 0) {
              goto LABEL_17;
            }
          }
          if (v14 >= v4) {
            goto LABEL_20;
          }
          v5 = *(_QWORD*)(v5 + 8);
          if (v5 == 0) {
            v9 = (__int64**)(v10 + 8);
            goto LABEL_17;
          }
        }
      }
    }
  }
LABEL_17:
  v15 = v10;
  v10 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                       304, 16, 0);
  *(_QWORD*)(v10 + 32) = v7;
  game_map_f54910(v10 + 48);
  *(_QWORD*)v10 = 0;
  *(_QWORD*)(v10 + 8) = 0;
  *(_QWORD*)(v10 + 16) = v15;
  v16 = (__int64*)v10;
  *v9 = (__int64*)v10;
  v17 = (__int64*)**a1;
  if (v17 != nullptr) {
    *a1 = v17;
    v16 = *v9;
  }
  fw_containers_BalanceAfterInsert(a1[1], v16);
  a1[2] = (__int64*)((char*)a1[2] + 1);
LABEL_20:
  *(_DWORD*)(v10 + 56) = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(v10 + 60) = *(_DWORD*)(a2 + 12);
  *(_OWORD*)(v10 + 64) = *(_OWORD*)(a2 + 16);
  *(_OWORD*)(v10 + 80) = *(_OWORD*)(a2 + 32);
  *(_OWORD*)(v10 + 96) = *(_OWORD*)(a2 + 48);
  *(_OWORD*)(v10 + 112) = *(_OWORD*)(a2 + 64);
  *(_QWORD*)(v10 + 136) = *(_QWORD*)(a2 + 88);
  *(_QWORD*)(v10 + 128) = *(_QWORD*)(a2 + 80);
  if (v10 + 48 != a2) {
    GameHr_f155c0((char**)(v10 + 144), *(char**)(a2 + 96), *(char**)(a2 + 104),
                  (__int64)(*(_QWORD*)(a2 + 104) - *(_QWORD*)(a2 + 96)) >> 6);
    CharacterController_d42d20(
        v10 + 168, *(char**)(a2 + 120), *(char**)(a2 + 128),
        (__int64)(*(_QWORD*)(a2 + 128) - *(_QWORD*)(a2 + 120)) >> 4);
  }
  v5 = (__int64)(a1 + 1);
  *(_DWORD*)(v10 + 192) = *(_DWORD*)(a2 + 144);
  *(_DWORD*)(v10 + 196) = *(_DWORD*)(a2 + 148);
  v18 = *(_OWORD*)(v10 + 192);
  *((_QWORD*)&v18 + 1) = *(unsigned int*)(a2 + 152);
  *(_OWORD*)(v10 + 192) = v18;
  *(_QWORD*)(v10 + 216) = *(_QWORD*)(a2 + 168);
  *(_QWORD*)(v10 + 208) = *(_QWORD*)(a2 + 160);
  *(_DWORD*)(v10 + 224) = *(_DWORD*)(a2 + 176);
  *(_DWORD*)(v10 + 228) = *(_DWORD*)(a2 + 180);
  v19 = *(_OWORD*)(v10 + 224);
  *((_QWORD*)&v19 + 1) = *(unsigned int*)(a2 + 184);
  *(_OWORD*)(v10 + 224) = v19;
  v20 = *(_QWORD*)(a2 + 232);
  v21 = *(_DWORD*)(a2 + 240);
  *(_QWORD*)(v10 + 264) = *(_QWORD*)(a2 + 216);
  *(_QWORD*)(v10 + 280) = v20;
  *(_QWORD*)(v10 + 248) = *(_QWORD*)(a2 + 200);
  v22 = *(_QWORD*)(a2 + 192);
  *(_QWORD*)(v10 + 256) = *(_QWORD*)(a2 + 208);
  *(_QWORD*)(v10 + 240) = v22;
  v23 = *(_QWORD*)(a2 + 224);
  *(_DWORD*)(v10 + 288) = v21;
  *(_QWORD*)(v10 + 272) = v23;
  v24 = *v6;
  if (*v6 != nullptr) {
    while (1) {
      while (1) {
        v5 = (__int64)v24;
        v25 = v24[4];
        if (v7 >= v25) {
          break;
        }
        v24 = *(__int64**)v5;
        v6 = (__int64**)v5;
        if (*(_QWORD*)v5 == 0) {
          goto LABEL_29;
        }
      }
      if (v25 >= v7) {
        break;
      }
      v24 = *(__int64**)(v5 + 8);
      if (v24 == nullptr) {
        v6 = (__int64**)(v5 + 8);
        goto LABEL_29;
      }
    }
  }
  else {
  LABEL_29:
    v26 = v5;
    v5 = fw_memory_HeapManager_Allocate(*v8, 304, 16, 0);
    *(_QWORD*)(v5 + 32) = v7;
    game_map_f54910(v5 + 48);
    *(_QWORD*)v5 = 0;
    *(_QWORD*)(v5 + 8) = 0;
    *(_QWORD*)(v5 + 16) = v26;
    v27 = (__int64*)v5;
    *v6 = (__int64*)v5;
    v28 = (__int64*)**a1;
    if (v28 != nullptr) {
      *a1 = v28;
      v27 = *v6;
    }
    fw_containers_BalanceAfterInsert(a1[1], v27);
    a1[2] = (__int64*)((char*)a1[2] + 1);
  }
  v29 = 1;
LABEL_34:
  v30 = *(_QWORD*)(v5 + 48);
  *(_BYTE*)(v5 + 272) = 1;
  if (((*(__int64 (**)(__int64))(v30 + 48))((__int64)(v5 + 48)) & 1) != 0) {
    v31 = 1036831949;
  }
  else {
    v31 = 0;
    *(_DWORD*)(v5 + 276) = 1065353216;
  }
  *(_DWORD*)(v5 + 280) = v31;
  return v29;
}

__int64 MapPanelTargetSelect_f17ac0(__int64 result, _QWORD* a2)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  void (***v8)(_QWORD);
  void (***v9)(_QWORD);
  void (***v10)(_QWORD);
  void (***v11)(_QWORD);
  void (**v12)(_QWORD);
  bool v13;
  void (***v14)(_QWORD);
  __int64 v15;
  __int64 v16;

  if (a2 != nullptr) {
    v3 = result;
    MapPanelTargetSelect_f17ac0(result, *a2);
    MapPanelTargetSelect_f17ac0(v3, a2[1]);
    v4 = a2[21];
    a2[6] = GameData_212f8b0[0] + 2;
    v5 = fw_memory_g_heap_manager_ptr;
    if (v4 != 0) {
      v6 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
      a2[22] = v4;
      v7 = 128;
      if (*(_QWORD*)(v6 + 200) == 0) {
        v7 = 56;
      }
      nn_mem_StandardAllocator_Free(v6 + v7, v4);
    }
    v8 = (void (***)(_QWORD))a2[18];
    if (v8 != nullptr) {
      v9 = (void (***)(_QWORD))a2[19];
      if (v8 == v9) {
        goto LABEL_12;
      }
      v10 = v9 - 8;
      v11 = v9 - 8;
      do {
        v12 = *v11;
        v11 -= 8;
        (*v12)(v10);
        v13 = v10 == v8;
        v10 = v11;
      } while (!v13);
      v14 = (void (***)(_QWORD))a2[18];
      a2[19] = v8;
      v8 = v14;
      if (v14 != nullptr) {
      LABEL_12:
        v15 = 128;
        if (*(_QWORD*)(*(_QWORD*)v5 + 200LL) == 0) {
          v15 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v5 + v15, v8);
      }
    }
    v16 = 128;
    if (*(_QWORD*)(*(_QWORD*)v5 + 200LL) == 0) {
      v16 = 56;
    }
    return nn_mem_StandardAllocator_Free(*(_QWORD*)v5 + v16, a2);
  }
  return result;
}

_QWORD* MapPanelTargetSelect_f17c00(_QWORD* a1, _QWORD* a2)
{
  _QWORD* v2;
  _QWORD* v4;
  _QWORD* v5;
  bool v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  void (***v12)(_QWORD);
  void (***v13)(_QWORD);
  void (***v14)(_QWORD);
  void (***v15)(_QWORD);
  void (**v16)(_QWORD);
  void (***v17)(_QWORD);
  __int64 v18;
  __int64 v19;

  v2 = (_QWORD*)a2[1];
  if (v2 != nullptr) {
    do {
      v4 = v2;
      v2 = (_QWORD*)*v2;
    } while (v2 != nullptr);
  }
  else {
    v5 = a2;
    do {
      v4 = (_QWORD*)v5[2];
      v6 = v5 == (_QWORD*)*v4;
      v5 = v4;
    } while (!v6);
  }
  if ((_QWORD*)*a1 == a2) {
    *a1 = v4;
  }
  v7 = a1[1];
  --a1[2];
  GameHr_64dfe0(v7, a2);
  v8 = a2[21];
  a2[6] = GameData_212f8b0[0] + 2;
  v9 = fw_memory_g_heap_manager_ptr;
  if (v8 != 0) {
    v10 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    a2[22] = v8;
    v11 = 128;
    if (*(_QWORD*)(v10 + 200) == 0) {
      v11 = 56;
    }
    nn_mem_StandardAllocator_Free(v10 + v11, v8);
  }
  v12 = (void (***)(_QWORD))a2[18];
  if (v12 != nullptr) {
    v13 = (void (***)(_QWORD))a2[19];
    if (v12 == v13) {
      goto LABEL_19;
    }
    v14 = v13 - 8;
    v15 = v13 - 8;
    do {
      v16 = *v15;
      v15 -= 8;
      (*v16)(v14);
      v6 = v14 == v12;
      v14 = v15;
    } while (!v6);
    v17 = (void (***)(_QWORD))a2[18];
    a2[19] = v12;
    v12 = v17;
    if (v17 != nullptr) {
    LABEL_19:
      v18 = 128;
      if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) == 0) {
        v18 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v18, v12);
    }
  }
  v19 = 128;
  if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) == 0) {
    v19 = 56;
  }
  nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v19, a2);
  return v4;
}

__int64 game_map_MapPanelTargetSelect_UpdateTarget_lambda0_Invoke(__int64 a1,
                                                                  __int64 a2)
{
  __int64 v2;
  int v4;

  v2 = *(_QWORD*)(a1 + 8);
  v4 = *(unsigned __int16*)(a2 + 1);
  return GameHr_74e080(v2, &v4);
}

__int64 game_map_MapPanelTargetSelect_UpdateTarget_lambda1_Invoke(__int64 a1,
                                                                  _DWORD* a2,
                                                                  _DWORD* a3)
{
  char** v3;
  char* v4;
  char* v5;

  v3 = **(char****)(a1 + 8);
  v4 = *v3;
  v5 = v3[1];
  if (v4 == v5) {
    return 0;
  }
  while (*a2 != *v4 || *a3 != v4[1]) {
    v4 += 4;
    if (v4 == v5) {
      return 0;
    }
  }
  return 1;
}

void MapPanelTargetSelect_f172c0(float a1, __int64 a2, _QWORD* a3, __int64 a4)
{

#pragma clang fp contract(off)
  __int64* v7;
  float32x4_t* v8;
  unsigned int v9;
  float v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  float32x4_t v17;
  float32x4_t v18;
  float32x4_t v19;
  float32x4_t v20;
  __int64* v21;
  _QWORD* v22;
  float32x4_t* v23;
  __int64 v24;
  __int64 v25;
  unsigned __int32 v26;
  unsigned __int64 v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  __int64 v30;
  _QWORD* v31;
  _QWORD* v32;
  __int64 v33;
  __int64 v34;
  unsigned __int64 v35;
  __int64 v36;
  _QWORD* v37;
  _QWORD* v38;
  bool v39;
  __int64 v40;
  int v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  _QWORD* v47;
  _QWORD* v48;
  _QWORD* v49;
  struct {
    unsigned int v50;
    char gap4_[12];
    __int64 v51;
    unsigned __int64 v52;
    __int64 v53;
    char gap40_[8];
    float32x4_t v54;
    float32x4_t v55;
    unsigned __int64 v56;
    unsigned __int32 v57;
    char gap92_[4];
    float32x4_t v58;
    unsigned __int64 v59;
    unsigned __int8 v60;
  } f_;

  v7 = GameData_212f878;
  v8 = (float32x4_t*)*GameData_212f878;
  v9 = *(_DWORD*)(*GameData_212f878 + 1436);
  v10 = -*(float*)(*GameData_212f878 + 1432);
  if ((*(_BYTE*)a4 & 1) != 0) {
    f_.v50 = *(_DWORD*)(*GameData_212f878 + 1436);
    fw_text_String_CopyTerminated(&f_.v51, *(_QWORD*)(a4 + 16),
                                  *(_QWORD*)(a4 + 8));
    v9 = f_.v50;
    v8 = (float32x4_t*)*v7;
  }
  else {
    v11 = *(_QWORD*)(a4 + 8);
    f_.v51 = *(_QWORD*)a4;
    f_.v52 = v11;
    f_.v53 = *(_QWORD*)(a4 + 16);
  }
  v12 = *(_QWORD*)(a4 + 32);
  v13 = *(_QWORD*)(a4 + 56);
  LANES128(f_.v55).n128_u64[0] = *(_QWORD*)(a4 + 48);
  LANES128(f_.v55).n128_u64[1] = v13;
  f_.v56 = *(_QWORD*)(a4 + 64);
  f_.v57 = *(_DWORD*)(a4 + 72);
  v14 = *(_QWORD*)(a4 + 40);
  LANES128(f_.v54).n128_u64[0] = v12;
  LANES128(f_.v54).n128_u64[1] = v14;
  v15 = *(_QWORD*)(a4 + 88);
  LANES128(f_.v58).n128_u64[0] = *(_QWORD*)(a4 + 80);
  LANES128(f_.v58).n128_u64[1] = v15;
  v16 = *(_QWORD*)(a4 + 96);
  f_.v60 = *(_BYTE*)(a4 + 104);
  f_.v59 = v16;
  v18 = v8[3];
  v17 = v8[4];
  LANES128(f_.v58).n128_u64[0] = __PAIR64__(LODWORD(v10), v9);
  f_.v57 = 0;
  LOBYTE(f_.v59) = 1;
  v19 = vmulq_f32(*(float32x4_t*)GameData_212c958, v17);
  v20 = vmulq_f32(*(float32x4_t*)GameData_212c958, v18);
  LANES128(v20).n128_f32[3] = vmuls_lane_f32(a1, v20, 3);
  LANES128(v19).n128_f32[3] = vmuls_lane_f32(a1, v19, 3);
  f_.v54 = v20;
  f_.v55 = v19;
  LANES128(v19).n128_f32[0] = LANES128(v19).n128_f32[3] * *(float*)(a4 + 60);
  LANES128(f_.v54).n128_f32[3] = LANES128(v20).n128_f32[3] * *(float*)(a4 + 44);
  LANES128(v20).n128_u64[0] = __PAIR64__(LODWORD(v10), v9);
  LANES128(f_.v55).n128_u32[3] = LANES128(v19).n128_u32[0];
  LANES128(v20).n128_u64[1] = v9;
  f_.v58 = v20;
  v21 = (__int64*)GameData_212d018[0];
  v22 = *(_QWORD**)GameData_212d018[0];
  v23 = *(float32x4_t**)(*(_QWORD*)GameData_212d018[0] + 24LL);
  if ((unsigned __int64)v23 >=
      *(_QWORD*)(*(_QWORD*)GameData_212d018[0] + 32LL)) {
    v25 = PrimitiveDrawStack_f525a0(v22 + 2, (__int64)&f_.v51);
  }
  else {
    if ((f_.v51 & 1) != 0) {
      fw_text_String_CopyTerminated(
          *(__int64**)(*(_QWORD*)GameData_212d018[0] + 24LL), f_.v53, f_.v52);
    }
    else {
      LANES128(*(v23)).n128_u64[1] = f_.v52;
      v24 = f_.v51;
      LANES128(v23[1]).n128_u64[0] = f_.v53;
      LANES128(*(v23)).n128_u64[0] = v24;
    }
    v26 = f_.v57;
    v25 = (__int64)&v23[7];
    LANES128(v23[3]).n128_u64[1] = LANES128(f_.v55).n128_u64[1];
    v23[2] = f_.v54;
    v27 = LANES128(f_.v55).n128_u64[0];
    v28 = f_.v56;
    LANES128(v23[4]).n128_u32[2] = v26;
    LANES128(v23[4]).n128_u64[0] = v28;
    LANES128(v23[3]).n128_u64[0] = v27;
    v23[5] = f_.v58;
    v29 = f_.v59;
    LANES128(v23[6]).n128_u8[8] = f_.v60;
    LANES128(v23[6]).n128_u64[0] = v29;
  }
  v30 = v22[2];
  v22[3] = v25;
  v22[1] = 0x6DB6DB6DB6DB6DB7LL * ((v25 - v30) >> 4) - 1;
  v32 = a3 + 1;
  v31 = (_QWORD*)*a3;
  if ((_QWORD*)*a3 != a3 + 1) {
    do {
      PrimitiveDrawStack_f51430(*v21, (__int64)(v31 + 6));
      v37 = (_QWORD*)v31[1];
      if (v37 != nullptr) {
        do {
          v38 = v37;
          v37 = (_QWORD*)*v37;
        } while (v37 != nullptr);
      }
      else {
        do {
          v38 = (_QWORD*)v31[2];
          v39 = v31 == (_QWORD*)*v38;
          v31 = v38;
        } while (!v39);
      }
      v31 = v38;
    } while (v38 != v32);
  }
  v33 = *v21;
  *(_QWORD*)(*v21 + 8) = 1024;
  if ((f_.v51 & 1) != 0 && f_.v53 != 0) {
    v34 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v34 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v34, f_.v53);
    v33 = *v21;
  }
  v35 = *(_QWORD*)(v33 + 24);
  if (v35 >= *(_QWORD*)(v33 + 32)) {
    v40 = PrimitiveDrawStack_f525a0((__int64*)(v33 + 16), a4);
  }
  else {
    if ((*(_BYTE*)a4 & 1) != 0) {
      fw_text_String_CopyTerminated(*(__int64**)(v33 + 24), *(_QWORD*)(a4 + 16),
                                    *(_QWORD*)(a4 + 8));
    }
    else {
      *(_QWORD*)(v35 + 8) = *(_QWORD*)(a4 + 8);
      v36 = *(_QWORD*)a4;
      *(_QWORD*)(v35 + 16) = *(_QWORD*)(a4 + 16);
      *(_QWORD*)v35 = v36;
    }
    v41 = *(_DWORD*)(a4 + 72);
    v40 = v35 + 112;
    *(_QWORD*)(v35 + 56) = *(_QWORD*)(a4 + 56);
    *(_QWORD*)(v35 + 40) = *(_QWORD*)(a4 + 40);
    *(_QWORD*)(v35 + 32) = *(_QWORD*)(a4 + 32);
    v42 = *(_QWORD*)(a4 + 48);
    v43 = *(_QWORD*)(a4 + 64);
    *(_DWORD*)(v35 + 72) = v41;
    *(_QWORD*)(v35 + 64) = v43;
    *(_QWORD*)(v35 + 48) = v42;
    v44 = *(_QWORD*)(a4 + 88);
    *(_QWORD*)(v35 + 80) = *(_QWORD*)(a4 + 80);
    *(_QWORD*)(v35 + 88) = v44;
    v45 = *(_QWORD*)(a4 + 96);
    *(_BYTE*)(v35 + 104) = *(_BYTE*)(a4 + 104);
    *(_QWORD*)(v35 + 96) = v45;
  }
  v46 = *(_QWORD*)(v33 + 16);
  *(_QWORD*)(v33 + 24) = v40;
  *(_QWORD*)(v33 + 8) = 0x6DB6DB6DB6DB6DB7LL * ((v40 - v46) >> 4) - 1;
  v47 = (_QWORD*)*a3;
  if (v47 != v32) {
    do {
      PrimitiveDrawStack_f51430(*v21, (__int64)(v47 + 6));
      v48 = (_QWORD*)v47[1];
      if (v48 != nullptr) {
        do {
          v49 = v48;
          v48 = (_QWORD*)*v48;
        } while (v48 != nullptr);
      }
      else {
        do {
          v49 = (_QWORD*)v47[2];
          v39 = v47 == (_QWORD*)*v49;
          v47 = v49;
        } while (!v39);
      }
      v47 = v49;
    } while (v49 != v32);
  }
  *(_QWORD*)(*v21 + 8) = 1024;
}

#pragma GCC visibility pop
