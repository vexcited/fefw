#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 CharacterTrailModule_d3d7a0(_QWORD, _QWORD, _QWORD);
__int64 CharacterTrailModule_d3d960(_QWORD, _QWORD);
__n128 GameHr_109d5e0(unsigned int*);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
char** GameHr_108c640(int);
extern __int64 (*GameData_2009400[])();
extern __int64 (*game_character_CharacterBaseModule_vtable)();
extern __int64 (*game_character_CharacterLookAt_vtable[])();
extern __int64 (*kaneko_WPHolder_vtable[])();
extern __int64 GameData_21d8778;
extern int GameData_21d92e0;
void CharacterLookAt_10b7fc0(__int64 a1);
__n128 CharacterLookAt_Destructor(__int64 a1);
char** game_character_CharacterLookAt_Startup_lambda2_Invoke(__int64 a1,
                                                             int* a2);
__int64 game_character_CharacterLookAt_Startup_lambda3_Invoke(__int64 result,
                                                              __int64 a2);
extern __int64 GameData_2235728;
float powf(float, float);
float32x2_t* CharacterLookAt_Unknown5(float32x2_t* result);
__attribute__((swiftcall)) void math_Quat_Slerp(PSEUDO_X8, float32x4_t* result,
                                                float32x4_t*, float);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
extern _UNKNOWN* GameData_212c2f8;
extern _UNKNOWN GameData_21a5680;
extern __int128 GameData_1a837f0;
extern __int128 GameData_21a5670;
float32x4_t game_character_CharacterLookAt_Startup_lambda0_Invoke(__int64 a1,
                                                                  __int64 a2,
                                                                  __int64* a3);
int __cxa_guard_acquire_alt1(__int64) __asm__("__cxa_guard_acquire");
void __cxa_guard_release_alt1(__int64) __asm__("__cxa_guard_release");
__int64 CharacterTrailModule_d3d630(_QWORD*, __int64*, __int64, int);
__int64 GameHr_109f640(__int64, const char*);
__int64 Signal_d30a60(int*, const char*, __int64, __int64);
__int64 game_109d2e0(__int64 result, __int64, const char*, __int64, int);
__int64 game_109f3c0(__int64, const char**, __int64);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 wld_Crc32(int, unsigned __int8*, unsigned __int64);
extern _UNKNOWN* GameData_2009380;
extern _UNKNOWN* GameData_212d4d8;
extern _UNKNOWN GameData_21ec9a0;
extern __int64 (*GameData_2009458[])();
extern __int64 (*GameData_20094d8[])();
extern __int64 (*GameData_2009558[])();
extern __int64 (*GameData_20095d8[])();
extern __int64 fw_memory_g_heap_manager_ptr;
extern char* GameData_2009378[3];
extern char* GameData_2009388;
extern int GameData_21ec998;
extern int GameData_2235720;
void nn_mem_StandardAllocator_Free(__int64, __int64);
__attribute__((swiftcall)) void game_109da60(PSEUDO_X8, float32x4_t*,
                                             float32x4_t*, int8x16_t result);
__attribute__((swiftcall)) void game_109e470(PSEUDO_X8, int32x2_t*, int32x2_t*,
                                             float);
double atan2_plt(double, double);
double asin_plt(double);
float sqrtf_plt(float);
float powf_plt(float, float);
extern _UNKNOWN* GameData_212c2f0;
extern _UNKNOWN* GameData_212c560;
extern _UNKNOWN GameData_21a61b0;
extern __int128 GameData_1a829d0;
extern __int128 GameData_1a82dd0;
extern __int128 GameData_21a61a0;
extern __int64 GameData_212d270;
void game_character_CharacterLookAt_Startup_lambda1_Invoke(__int64 a1,
                                                           __int64 a2,
                                                           int8x16_t** a3);
__int64 game_character_CharacterLookAt_Startup(__int64 result);

__int64 game_character_CharacterLookAt_Startup(__int64 result)
{
  __int64 v1;
  __int64 v2;
  __int64 v4;
  __int64 v5;
  int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  int v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  int v18;
  char** v19;
  __int64 v20;
  int* v21;
  __int64 v22;
  __int64 v23;
  struct {
    char* v24[4];
    char** v25;
  } v24_;
  __int64 v26[3];

  v1 = result;
  *(_DWORD*)(result + 96) |= 1u;
  v2 = *(_QWORD*)(result + 40);
  if (*(_QWORD*)(*(_QWORD*)(result + 32) + 8LL) == -1 || v2 == 0) {
    GameData_2235720 = 0;
  }
  else if ((*(_BYTE*)(v2 + 340) & 0x40) != 0) {
    return result;
  }
  (void)*(volatile __int64*)(*(_QWORD*)(v1 + 32) + 8);
  v4 = *(_QWORD*)(v2 + 392);
  v5 = *(_QWORD*)(v2 + 400);
  if (v5 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v5 + 8), 1u,
                              memory_order_relaxed);
    v6 = *(_DWORD*)(v4 + 11784);
    if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      result = std___1___shared_weak_count___release_weak_alt1(v5);
    }
  }
  else {
    v6 = *(_DWORD*)(v4 + 11784);
  }
  if ((unsigned int)(v6 - 9) >= 0x1A) {
    v7 = *(_QWORD*)(v2 + 408);
    v24_.v24[0] = GameData_2009378[0];
    v24_.v24[1] = (char*)GameData_2009380;
    v24_.v24[2] = GameData_2009388;
    result = game_109f3c0(v7, v24_.v24, 3);
    if ((result & 1) != 0) {
      *(_QWORD*)(v1 + 320) = GameHr_109f640(v7, "Jnt_C_Head") + 32;
      *(_QWORD*)(v1 + 448) = GameHr_109f640(v7, "Loc_LookAt");
      v8 = *(_QWORD*)(v2 + 416);
      if (v8 != 0) {
        if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21ec9a0,
                                  memory_order_acquire) &
             1) == 0 &&
            __cxa_guard_acquire_alt1((__int64)GameData_212d4d8) != 0) {
          GameData_21ec998 = wld_Crc32(0, "CharacterMaterial", 0x11u);
          __cxa_guard_release_alt1((__int64)&GameData_21ec9a0);
        }
        v9 = *(_QWORD*)(v8 + 512);
        v10 = v9;
        while (v10 != *(_QWORD*)(v8 + 504)) {
          v11 = *(_DWORD*)(v10 - 16);
          v10 -= 16;
          v9 -= 16;
          if (v11 == GameData_21ec998) {
            if (*(_QWORD*)(v8 + 512) != v9) {
              v12 = *(_QWORD*)(v9 + 8);
              goto LABEL_22;
            }
            break;
          }
        }
        v12 = 0;
      LABEL_22:
        *(_QWORD*)(v1 + 264) = v12;
      }
      v24_.v24[0] = (const char*)GameData_2009458;
      v24_.v24[1] = (const char*)v1;
      v24_.v25 = v24_.v24;
      game_109d2e0(v1 + 232, v7, "Jnt_C_Spine2", (__int64)v24_.v24, 0);
      if (v24_.v25 == v24_.v24) {
        v13 = 32;
      }
      else {
        if (v24_.v25 == nullptr) {
          goto LABEL_28;
        }
        v13 = 40;
      }
      (*(void (**)(void*)) & (*v24_.v25)[v13])((void*)v24_.v25);
    LABEL_28:
      v24_.v24[0] = (const char*)GameData_20094d8;
      v24_.v24[1] = (const char*)v1;
      v24_.v25 = v24_.v24;
      game_109d2e0(v1 + 168, v7, "Loc_C_LookEye", (__int64)v24_.v24, 0);
      if (v24_.v25 == v24_.v24) {
        v14 = 32;
      }
      else {
        if (v24_.v25 == nullptr) {
          goto LABEL_33;
        }
        v14 = 40;
      }
      (*(void (**)(void*)) & (*v24_.v25)[v14])((void*)v24_.v25);
    LABEL_33:
      v15 = *(_QWORD*)(v2 + 72);
      v16 = *(_QWORD*)(v1 + 80);
      v17 = *(_QWORD*)(v1 + 88);
      if (v17 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 16), 1u,
                                  memory_order_relaxed);
        v26[0] = v16;
        v26[1] = v17;
        v24_.v24[0] = (const char*)GameData_2009558;
        v24_.v24[1] = (const char*)v1;
        v24_.v25 = v24_.v24;
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 16), 1u,
                                  memory_order_relaxed);
      }
      else {
        v26[0] = *(_QWORD*)(v1 + 80);
        v26[1] = 0;
        v24_.v24[0] = (const char*)GameData_2009558;
        v24_.v24[1] = (const char*)v1;
        v24_.v25 = v24_.v24;
      }
      v18 = CharacterTrailModule_d3d630((_QWORD*)(v15 + 56), v26,
                                        (__int64)v24_.v24, 1);
      if (v26[1] != 0) {
        std___1___shared_weak_count___release_weak_alt1(v26[1]);
      }
      v19 = v24_.v25;
      *(_DWORD*)(v1 + 440) = v18;
      if (v19 == v24_.v24) {
        v20 = 32;
      }
      else {
        if (v19 == nullptr) {
          goto LABEL_43;
        }
        v20 = 40;
      }
      (*(void (**)(void*)) & (*v19)[v20])((void*)v19);
    LABEL_43:
      if (v17 != 0) {
        std___1___shared_weak_count___release_weak_alt1(v17);
      }
      v21 = *(int**)(v2 + 320);
      v24_.v24[0] = (const char*)GameData_20095d8;
      v24_.v24[1] = (const char*)v1;
      v24_.v25 = v24_.v24;
      strcpy((char*)v26, "$Signal_HeadShaking");
      Signal_d30a60(v21, (const char*)v26 + 1, 18, (__int64)v24_.v24);
      if ((v26[0] & 1) != 0 && v26[2] != 0) {
        v22 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v22 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v22, v26[2]);
      }
      result = (__int64)v24_.v25;
      if (v24_.v25 == v24_.v24) {
        v23 = 32;
      }
      else {
        if (v24_.v25 == nullptr) {
        LABEL_55:
          *(_DWORD*)(v1 + 96) &= ~1u;
          return result;
        }
        v23 = 40;
      }
      result = (*(__int64 (**)(void*)) & (*v24_.v25)[v23])((void*)v24_.v25);
      goto LABEL_55;
    }
  }
  return result;
}

void CharacterLookAt_10b7fc0(__int64 a1)
{
  long double v2;
  int v3;
  __int64 v4;
  char* v5;
  char* v6;
  __int64 v7;

  GameHr_109d5e0((unsigned int*)(a1 + 168));
  GameHr_109d5e0((unsigned int*)(a1 + 200));
  *(__n128*)&v2 = GameHr_109d5e0((unsigned int*)(a1 + 232));
  *(_QWORD*)(a1 + 264) = 0;
  (void)*(volatile __int64*)(*(_QWORD*)(a1 + 32) + 8);
  v3 = *(_DWORD*)(a1 + 440);
  if (v3 != 0) {
    v4 = *(_QWORD*)(*(_QWORD*)(a1 + 40) + 72LL);
    v5 = *(char**)(v4 + 56);
    v6 = *(char**)(v4 + 64);
    if (v5 != v6) {
      do {
        if (v3 == *(_DWORD*)v5) {
          *(_DWORD*)v5 = 0;
        }
        v5 += 80;
      } while (v5 != v6);
      v5 = *(char**)(v4 + 56);
      v6 = *(char**)(v4 + 64);
    }
    if (0xCCCCCCCCCCCCCCCDLL * ((v6 - v5) >> 4) >= 0x40) {
      v7 = CharacterTrailModule_d3d960((_QWORD)v5, (_QWORD)v6);
      CharacterTrailModule_d3d7a0(v4 + 56, v7, *(_QWORD*)(v4 + 64));
    }
  }
  *(_DWORD*)(a1 + 96) |= 1u;
}

float32x2_t* CharacterLookAt_Unknown5(float32x2_t* result)
{
  unsigned int v1;
  unsigned __int64 v2;
  float v3;
  float v4;
  float v5;
  float v6;
  float v7;
  float v8;
  float32x2_t* v9;
  float v10;
  float v11;
  bool v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float32x2_t* v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float32x2_t* v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float32x2_t* v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float32x2_t* v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float32x2_t* v41;
  float v42;
  float v43;
  unsigned __int64 v44;
  __int64 v45;
  __int64* v46;
  __int64* v47;
  float32x2_t v48;
  __int64 v49;

  v1 = LANES64(result[12]).n64_u32[0] & 0xFFFFFFF7 |
       (8 * (*(_BYTE*)(GameData_2235728 + 33) & 1));
  v2 = LANES64(result[1]).n64_u64[0];
  LANES64(result[12]).n64_u32[0] = v1;
  v3 = (float)(*(float*)(*(_QWORD*)(v2 + 496) + 16LL) * 0x1.0aef000000000p+4f) /
       0x1.f400000000000p+9f;
  if (!(v3 <= 0x0.0p+0f)) {
    v4 = LANES64(result[13]).n64_f32[0];
    v5 = LANES64(result[13]).n64_f32[1];
    if (v1 != 0) {
      v6 = 0x0.0p+0f;
    }
    else {
      v6 = 0x1.0000000000000p+0f;
    }
    v7 = v6 - v4;
    if (v5 <= 0x0.0p+0f) {
      v8 = 0x0.0p+0f;
    }
    else {
      v8 = 0x1.0000000000000p+0f;
      if (!(v5 >= 0x1.0000000000000p+0f)) {
        v9 = result;
        v8 = 0x1.0000000000000p+0f -
             powf(0x1.0000000000000p+0f - v5, v3 * 0x1.df851e0000000p+4f);
        v4 = LANES64(v9[13]).n64_f32[0];
        result = v9;
      }
    }
    v10 = v4 + (float)(v7 * v8);
    if (v10 < 0x1.0624de0000000p-10f) {
      v10 = 0x0.0p+0f;
    }
    v11 = LANES64(result[12]).n64_f32[1];
    if (v10 > 0x1.ff7cee0000000p-1f) {
      v10 = 0x1.0000000000000p+0f;
    }
    LANES64(result[13]).n64_f32[0] = v10;
    if (v11 <= 0x0.0p+0f || !(v10 <= 0x0.0p+0f)) {
      v12 = v10 > 0x0.0p+0f;
      if (!(v11 <= 0x0.0p+0f)) {
        v12 = false;
      }
    }
    else {
      v12 = true;
    }
    LANES64(result[14]).n64_u8[0] = v12;
    v1 = LANES64(result[12]).n64_u32[0];
    LANES64(result[12]).n64_f32[1] = v10;
  }
  if (v1 == 0) {
    v13 = LANES64(result[57]).n64_f32[0];
    v14 = LANES64(result[57]).n64_f32[1];
    v15 = (float)(*(float*)(*(_QWORD*)(LANES64(result[1]).n64_u64[0] + 496) +
                            16LL) *
                  0x1.0aef000000000p+4f) /
          0x1.f400000000000p+9f;
    if (v13 == v14) {
      goto LABEL_31;
    }
    v16 = LANES64(result[58]).n64_f32[0];
    if (!(v16 <= 0x0.0p+0f)) {
      if (v16 >= 0x1.0000000000000p+0f) {
      LABEL_28:
        v13 = v14;
        goto LABEL_29;
      }
      if (v15 <= 0x0.0p+0f) {
        goto LABEL_29;
      }
      v17 = result;
      v18 = 0x1.0000000000000p+0f -
            powf(0x1.0000000000000p+0f - v16, v15 * 0x1.df851e0000000p+4f);
      if (!(v18 <= 0x0.0p+0f)) {
        result = v17;
        if (!(v18 >= 0x1.0000000000000p+0f)) {
          v13 = v13 + (float)((float)(v14 - v13) * v18);
          goto LABEL_29;
        }
        goto LABEL_28;
      }
      result = v17;
    }
  LABEL_29:
    v19 = LANES64(result[57]).n64_f32[1];
    LANES64(result[57]).n64_f32[0] = v13;
    if (vabds_f32(v19, v13) < 0x1.a36e2e0000000p-14f) {
      LANES64(result[57]).n64_f32[0] = v19;
    }
  LABEL_31:
    v20 = LANES64(result[58]).n64_f32[1];
    v21 = LANES64(result[59]).n64_f32[0];
    if (v20 == v21) {
      goto LABEL_41;
    }
    v22 = LANES64(result[59]).n64_f32[1];
    if (!(v22 <= 0x0.0p+0f)) {
      if (v22 >= 0x1.0000000000000p+0f) {
      LABEL_38:
        v20 = v21;
        goto LABEL_39;
      }
      if (v15 <= 0x0.0p+0f) {
        goto LABEL_39;
      }
      v23 = result;
      v24 = 0x1.0000000000000p+0f -
            powf(0x1.0000000000000p+0f - v22, v15 * 0x1.df851e0000000p+4f);
      if (!(v24 <= 0x0.0p+0f)) {
        result = v23;
        if (!(v24 >= 0x1.0000000000000p+0f)) {
          v20 = v20 + (float)((float)(v21 - v20) * v24);
          goto LABEL_39;
        }
        goto LABEL_38;
      }
      result = v23;
    }
  LABEL_39:
    v25 = LANES64(result[59]).n64_f32[0];
    LANES64(result[58]).n64_f32[1] = v20;
    if (vabds_f32(v25, v20) < 0x1.a36e2e0000000p-14f) {
      LANES64(result[58]).n64_f32[1] = v25;
    }
  LABEL_41:
    v26 = LANES64(result[60]).n64_f32[0];
    v27 = LANES64(result[60]).n64_f32[1];
    if (v26 == v27) {
      goto LABEL_51;
    }
    v28 = LANES64(result[61]).n64_f32[0];
    if (!(v28 <= 0x0.0p+0f)) {
      if (v28 >= 0x1.0000000000000p+0f) {
      LABEL_48:
        v26 = v27;
        goto LABEL_49;
      }
      if (v15 <= 0x0.0p+0f) {
        goto LABEL_49;
      }
      v29 = result;
      v30 = 0x1.0000000000000p+0f -
            powf(0x1.0000000000000p+0f - v28, v15 * 0x1.df851e0000000p+4f);
      if (!(v30 <= 0x0.0p+0f)) {
        result = v29;
        if (!(v30 >= 0x1.0000000000000p+0f)) {
          v26 = v26 + (float)((float)(v27 - v26) * v30);
          goto LABEL_49;
        }
        goto LABEL_48;
      }
      result = v29;
    }
  LABEL_49:
    v31 = LANES64(result[60]).n64_f32[1];
    LANES64(result[60]).n64_f32[0] = v26;
    if (vabds_f32(v31, v26) < 0x1.a36e2e0000000p-14f) {
      LANES64(result[60]).n64_f32[0] = v31;
    }
  LABEL_51:
    v32 = LANES64(result[61]).n64_f32[1];
    v33 = LANES64(result[62]).n64_f32[0];
    if (v32 == v33) {
      goto LABEL_61;
    }
    v34 = LANES64(result[62]).n64_f32[1];
    if (!(v34 <= 0x0.0p+0f)) {
      if (v34 >= 0x1.0000000000000p+0f) {
      LABEL_58:
        v32 = v33;
        goto LABEL_59;
      }
      if (v15 <= 0x0.0p+0f) {
        goto LABEL_59;
      }
      v35 = result;
      v36 = 0x1.0000000000000p+0f -
            powf(0x1.0000000000000p+0f - v34, v15 * 0x1.df851e0000000p+4f);
      if (!(v36 <= 0x0.0p+0f)) {
        result = v35;
        if (!(v36 >= 0x1.0000000000000p+0f)) {
          v32 = v32 + (float)((float)(v33 - v32) * v36);
          goto LABEL_59;
        }
        goto LABEL_58;
      }
      result = v35;
    }
  LABEL_59:
    v37 = LANES64(result[62]).n64_f32[0];
    LANES64(result[61]).n64_f32[1] = v32;
    if (vabds_f32(v37, v32) < 0x1.a36e2e0000000p-14f) {
      LANES64(result[61]).n64_f32[1] = v37;
    }
  LABEL_61:
    v38 = LANES64(result[18]).n64_f32[0];
    v39 = LANES64(result[18]).n64_f32[1];
    if (v38 == v39) {
    LABEL_71:
      v44 = LANES64(result[33]).n64_u64[0];
      LANES64(result[19]).n64_f32[1] =
          LANES64(result[19]).n64_f32[1] +
          (float)((float)(LANES64(result[20]).n64_f32[0] -
                          LANES64(result[19]).n64_f32[1]) *
                  LANES64(result[20]).n64_f32[1]);
      if (v44 != 0) {
        v45 = *(_QWORD*)(*(_QWORD*)(v44 + 240) + 24LL);
        v46 = *(__int64**)(v45 + 312);
        v47 = *(__int64**)(v45 + 320);
        if (v46 != v47) {
          LANES64(v48).n64_u64[0] =
              LANES64_OF(vadd_f32(result[38], result[39])).n64_u64[0];
          do {
            v49 = *v46;
            v46 += 2;
            result = (float32x2_t*)(*(__int64 (**)(
                __int64, const char*, __int64, double))(*(_QWORD*)v49 + 24LL))(
                v49, "EyeLookAt", 9, LANES64(v48).n64_f64[0]);
          } while (v46 != v47);
        }
      }
      return result;
    }
    v40 = LANES64(result[19]).n64_f32[0];
    if (!(v40 <= 0x0.0p+0f)) {
      if (v40 >= 0x1.0000000000000p+0f) {
      LABEL_68:
        v38 = v39;
        goto LABEL_69;
      }
      if (v15 <= 0x0.0p+0f) {
        goto LABEL_69;
      }
      v41 = result;
      v42 = 0x1.0000000000000p+0f -
            powf(0x1.0000000000000p+0f - v40, v15 * 0x1.df851e0000000p+4f);
      if (!(v42 <= 0x0.0p+0f)) {
        result = v41;
        if (!(v42 >= 0x1.0000000000000p+0f)) {
          v38 = v38 + (float)((float)(v39 - v38) * v42);
          goto LABEL_69;
        }
        goto LABEL_68;
      }
      result = v41;
    }
  LABEL_69:
    v43 = LANES64(result[18]).n64_f32[1];
    LANES64(result[18]).n64_f32[0] = v38;
    if (vabds_f32(v43, v38) < 0x1.a36e2e0000000p-14f) {
      LANES64(result[18]).n64_f32[0] = v43;
    }
    goto LABEL_71;
  }
  return result;
}

__n128 CharacterLookAt_Destructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __n128 result;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  *(_QWORD*)a1 = game_character_CharacterLookAt_vtable;
  *(_QWORD*)(a1 + 56) = GameData_2009400;
  CharacterLookAt_10b7fc0(a1);
  GameHr_109d5e0((unsigned int*)(a1 + 232));
  v2 = *(_QWORD*)(a1 + 256);
  if (v2 != 0) {
    std___1___shared_weak_count___release_weak(v2);
  }
  GameHr_109d5e0((unsigned int*)(a1 + 200));
  v3 = *(_QWORD*)(a1 + 224);
  if (v3 != 0) {
    std___1___shared_weak_count___release_weak(v3);
  }
  result = GameHr_109d5e0((unsigned int*)(a1 + 168));
  v5 = *(_QWORD*)(a1 + 192);
  if (v5 != 0) {
    result = std___1___shared_weak_count___release_weak(v5);
  }
  v6 = *(_QWORD*)(a1 + 88);
  *(_QWORD*)(a1 + 56) = kaneko_WPHolder_vtable;
  if (v6 != 0) {
    result = std___1___shared_weak_count___release_weak(v6);
  }
  v7 = *(_QWORD*)(a1 + 72);
  if (v7 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64, long double))(*(_QWORD*)v7 + 16LL))(
        v7, *(long double*)&result);
    result = std___1___shared_weak_count___release_weak(v7);
  }
  v8 = *(_QWORD*)(a1 + 32);
  *(_QWORD*)a1 = &game_character_CharacterBaseModule_vtable;
  if (v8 != 0) {
    return std___1___shared_weak_count___release_weak(v8);
  }
  return result;
}

float32x4_t game_character_CharacterLookAt_Startup_lambda0_Invoke(__int64 a1,
                                                                  __int64 a2,
                                                                  __int64* a3)
{
  float32x4_t* v5;
  float32x4_t result;
  __int64 v7;
  unsigned __int64 v8;
  float32x4_t v9;
  float32x4_t v10;
  unsigned __int64 v11;
  float32x4_t v12;
  float32x4_t v13;
  float32x4_t v14;
  float32x4_t v15;
  float32x4_t v16;
  float32x4_t v17;
  int v18;
  __int64 v19;
  float32x4_t v20;
  float32x4_t* v23;
  int8x16x2_t v24;
  int8x16x2_t v25;
  int8x16x2_t v26;

  v5 = *(float32x4_t**)(a1 + 8);
  PSEUDO_LOW_LANE128(result, n128_u32, LANES128(v5[6]).n128_u32[2]);
  if (!(LANES128(result).n128_f32[0] <= 0x0.0p+0f) &&
      (LANES128(v5[1]).n128_u8[0] & 1) != 0) {
    *(_DWORD*)a3[2] &= 0x33FFFFFFu;
    v7 = *a3;
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a5680,
                              memory_order_acquire) &
         1) == 0) {
      v23 = v5;
      v18 = __cxa_guard_acquire_alt1((__int64)&GameData_21a5680);
      v5 = v23;
      if (v18 != 0) {
        v19 = *((_QWORD*)GameData_212c2f8 + 1);
        *(_QWORD*)&GameData_21a5670 = *(_QWORD*)GameData_212c2f8;
        *((_QWORD*)&GameData_21a5670 + 1) = v19;
        __cxa_guard_release_alt1((__int64)&GameData_21a5680);
        v5 = v23;
      }
    }
    math_Quat_Slerp((void*)(&v20), (float32x4_t*)&GameData_21a5670, v5 + 17,
                    LANES128(v5[30]).n128_f32[0]);
    v25.val[1] = v20;
    LANES128(v25.val[1]).n128_u32[3] = 0;
    v8 = LANES64_OF(
             vqtbl1_s8(v25.val[1], COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL)))
             .n64_u64[0];
    LANES128(v9).n128_u64[0] =
        LANES64_OF(vrev64_s32(COERCE_AS(int32x2_t, LANES128(v20).n128_u64[0])))
            .n64_u64[0];
    LANES128(v10).n128_u64[0] =
        LANES64_OF(
            vqtbl1_s8(v25.val[1], COERCE_AS(int8x8_t, 0xB0A09080B0A0908LL)))
            .n64_u64[0];
    v11 = LANES64_OF(
              vqtbl1_s8(v25.val[1], COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL)))
              .n64_u64[0];
    LANES128(v9).n128_u64[1] = v8;
    LANES128(v10).n128_u64[1] = v11;
    v12 = vmulq_f32(v9, v9);
    v24.val[1] = vmulq_f32(v10, v10);
    v24.val[0] = vsubq_f32(
        COERCE_AS(float32x4_t, GameData_1a837f0),
        vaddq_f32(vaddq_f32(v24.val[1], v24.val[1]), vaddq_f32(v12, v12)));
    LANES128(v13).n128_u64[0] =
        LANES64_OF(
            vqtbl1_s8(v25.val[1], COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    LANES128(v13).n128_u64[1] = v8;
    v14 = vmulq_f32(v13, v25.val[1]);
    v15 = vaddq_f32(v14, v14);
    LANES128(v25.val[1]).n128_u64[0] =
        LANES64_OF(
            vqtbl1_s8(v25.val[1], COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    LANES128(v25.val[1]).n128_u64[1] = v11;
    v16 = vmulq_laneq_f32(v25.val[1], v20, 3);
    v17 = vaddq_f32(v16, v16);
    v26.val[0] = vaddq_f32(v15, v17);
    v26.val[1] = vsubq_f32(v15, v17);
    LANES128(v25.val[1]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v26, COERCE_AS(int8x8_t, 0x1B1A191803020100LL)))
            .n64_u64[0];
    LANES128(v24.val[1]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v26, COERCE_AS(int8x8_t, 0x171615140B0A0908LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v25.val[1]).n128_i8[8] =
        vqtbl2_s8(v26, COERCE_AS(int8x8_t, 0x706050413121110LL));
    *(int8x8_t*)&LANES128(v24.val[1]).n128_i8[8] =
        vqtbl2_s8(v26, COERCE_AS(int8x8_t, 0x1F1E1D1C1F1E1D1CLL));
    v25.val[0] = v24.val[0];
    LANES128(v15).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v25, COERCE_AS(int8x8_t, 0x1312111003020100LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v15).n128_i8[8] =
        vqtbl2_s8(v25, COERCE_AS(int8x8_t, 0xF0E0D0C17161514LL));
    LANES128(v26.val[0]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v25, COERCE_AS(int8x8_t, 0x70605041B1A1918LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v26.val[0]).n128_i8[8] =
        vqtbl2_s8(v25, COERCE_AS(int8x8_t, 0xF0E0D0C1F1E1D1CLL));
    LANES128(v25.val[0]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v24, COERCE_AS(int8x8_t, 0x1716151413121110LL)))
            .n64_u64[0];
    v25.val[1] = *(int8x16_t*)(v7 + 32);
    *(int8x8_t*)&LANES128(v25.val[0]).n128_i8[8] =
        vqtbl2_s8(v24, COERCE_AS(int8x8_t, 0xF0E0D0C0B0A0908LL));
    result = vfmaq_laneq_f32(
        vfmaq_lane_f32(vmulq_n_f32(v15, COERCE_FLOAT(*(_OWORD*)(v7 + 16))),
                       v26.val[0], *(float32x2_t*)(v7 + 16), 1),
        v25.val[0], *(float32x4_t*)(v7 + 16), 2);
    *(float32x4_t*)v7 = vfmaq_laneq_f32(
        vfmaq_lane_f32(vmulq_n_f32(v15, COERCE_FLOAT(*(_OWORD*)v7)), v26.val[0],
                       *(float32x2_t*)v7, 1),
        v25.val[0], *(float32x4_t*)v7, 2);
    *(float32x4_t*)(v7 + 16) = result;
    *(float32x4_t*)(v7 + 32) = vfmaq_laneq_f32(
        vfmaq_lane_f32(
            vmulq_n_f32(v15, LANES128(v25.val[1]).n128_f32[0]), v26.val[0],
            COERCE_AS(float32x2_t, LANES128(v25.val[1]).n128_u64[0]), 1),
        v25.val[0], v25.val[1], 2);
  }
  return result;
}

void game_character_CharacterLookAt_Startup_lambda1_Invoke(__int64 a1,
                                                           __int64 a2,
                                                           int8x16_t** a3)
{
#pragma clang fp contract(on)
  __int64 v3;
  int32x4_t* v5;
  int8x16_t v6;
  int8x16_t v7;
  float32x4_t v8;
  float32x4_t v9;
  float32x4_t v10;
  float32x4_t v11;
  unsigned __int64 v12;
  float32x4_t v13;
  float32x4_t v14;
  float32x4_t v15;
  float32x4_t v16;
  float32x4_t v17;
  float32x2_t* v18;
  int8x16_t v19;
  float v20;
  int v21;
  float v22;
  float v23;
  float v24;
  unsigned __int32 v25;
  int v26;
  bool v27;
  float32x4_t v28;
  int8x16_t v29;
  int8x16_t v30;
  float v31;
  float v32;
  int8x16_t v33;
  float32x4_t v34;
  float32x4_t v35;
  float32x4_t v36;
  float32x4_t v37;
  float32x4_t v38;
  int8x16_t v39;
  float v40;
  int8x16_t v41;
  float v42;
  float v43;
  unsigned __int32 v44;
  float v45;
  float32x4_t v46;
  int8x16_t v47;
  float32x4_t v48;
  float32x4_t v49;
  float32x4_t v50;
  int8x16_t v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  int8x16_t v65;
  int8x16_t v66;
  __int128 v67;
  unsigned __int32 v68;
  int8x16_t v69;
  int8x16_t v70;
  float32x4_t v71;
  float32x4_t v72;
  float32x4_t v73;
  float32x4_t v74;
  float32x4_t v75;
  int8x16_t v76;
  float32x4_t v77;
  float32x4_t v78;
  int8x16_t v79;
  int8x16_t v80;
  float32x4_t v81;
  float32x4_t v82;
  float32x4_t v83;
  float32x4_t v84;
  float32x4_t v85;
  float32x4_t v86;
  float32x4_t v87;
  float32x4_t v88;
  float32x4_t v89;
  float v90;
  int32x4_t v91;
  int8x16_t v92;
  int8x16_t v93;
  float32x4_t v94;
  float32x4_t v95;
  float32x4_t v96;
  float32x4_t v97;
  float32x4_t v98;
  float32x4_t v99;
  float32x4_t v100;
  float32x4_t v101;
  float32x4_t v102;
  int32x4_t v103;
  int32x4_t v104;
  int32x4_t v105;
  int8x16_t v106;
  int8x16_t v107;
  int8x16_t v108;
  float32x4_t v109;
  float32x4_t v110;
  unsigned __int64 v111;
  int8x16_t v112;
  float32x4_t v113;
  int8x16_t v114;
  float32x4_t v115;
  float32x4_t v116;
  float32x4_t v117;
  int8x16_t v118;
  int8x16_t v119;
  float v120;
  float32x4_t v121;
  float32x4_t v122;
  int8x16_t v123;
  float32x4_t v124;
  float32x4_t v125;
  int8x16_t v126;
  float32x4_t v127;
  float v128;
  float v129;
  double v130;
  float v131;
  float v132;
  double v133;
  float v134;
  float v135;
  unsigned int v136;
  float32x4_t* v137;
  float v138;
  float32x4_t v139;
  int8x16_t v140;
  float32x4_t v141;
  float32x4_t v142;
  int8x16_t v143;
  float32x4_t v144;
  float32x4_t v145;
  float32x4_t v146;
  float32x4_t v147;
  int8x16_t v148;
  float32x4_t v149;
  float32x4_t v150;
  float32x4_t v151;
  int8x16_t v152;
  float32x4_t v153;
  float v154;
  float v155;
  double v156;
  float v157;
  float v158;
  double v159;
  float v160;
  float v161;
  unsigned int v162;
  float32x4_t v163;
  int32x2_t v164;
  float v165;
  float v166;
  float v167;
  __int128 v168;
  float v169;
  float v170;
  float v171;
  __int64 v172;
  __int64 v173;
  int v174;
  __int64 v175;
  float v176;
  float v177;
  float v178;
  float v179;
  float32x4_t v180;
  float32x4_t v181;
  float32x4_t v182;
  int8x16_t v183;
  int8x16_t v184;
  int8x16_t v185;
  int8x16x2_t v186;
  int8x16x2_t v187;
  int8x16x2_t v188;
  int8x16x2_t v189;
  int8x16x2_t val;
  int8x16x2_t v191;

  v3 = *(_QWORD*)(a1 + 8);
  LANES128(*(a3[2])).n128_u32[0] &= 0x33FFFFFFu;
  v5 = *a3;
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a5680,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire_alt1((__int64)&GameData_21a5680) != 0) {
    v172 = *((_QWORD*)GameData_212c2f8 + 1);
    *(_QWORD*)&GameData_21a5670 = *(_QWORD*)GameData_212c2f8;
    *((_QWORD*)&GameData_21a5670 + 1) = v172;
    __cxa_guard_release_alt1((__int64)&GameData_21a5680);
  }
  math_Quat_Slerp((void*)(&v185), (float32x4_t*)&GameData_21a5670,
                  (float32x4_t*)(v3 + 272), *(float*)(v3 + 480));
  v6 = vmulq_f32(v185, COERCE_AS(float32x4_t, GameData_1a829d0));
  v7 = vmulq_f32(v185, v185);
  LANES128(v7).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v7, v7, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v7).n128_u64[0])))
          .n64_u64[0];
  LANES128(v7).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v7).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v7).n128_u64[0])))
          .n64_u64[0];
  LANES128(v7).n128_u64[1] = LANES128(v7).n128_u64[0];
  v8 = vrecpeq_f32(v7);
  v9 = vmulq_f32(v8, vrecpsq_f32(v8, v7));
  v10 = vbslq_s8(vceqzq_f32(v7), v6,
                 vmulq_f32(v6, vmulq_f32(v9, vrecpsq_f32(v9, v7))));
  v188.val[1] = v10;
  LANES128(v188.val[1]).n128_u32[3] = 0;
  LANES128(v11).n128_u64[0] =
      LANES64_OF(
          vqtbl1_s8(v188.val[1], COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  LANES128(v7).n128_u64[0] =
      LANES64_OF(vrev64_s32(COERCE_AS(int32x2_t, LANES128(v10).n128_u64[0])))
          .n64_u64[0];
  LANES128(v6).n128_u64[0] =
      LANES64_OF(
          vqtbl1_s8(v188.val[1], COERCE_AS(int8x8_t, 0xB0A09080B0A0908LL)))
          .n64_u64[0];
  v12 = LANES64_OF(
            vqtbl1_s8(v188.val[1], COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL)))
            .n64_u64[0];
  *(int8x8_t*)&LANES128(v11).n128_i8[8] =
      vqtbl1_s8(v188.val[1], COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  LANES128(v7).n128_u64[1] = LANES128(v11).n128_u64[1];
  LANES128(v6).n128_u64[1] = v12;
  v13 = vmulq_f32(v11, v188.val[1]);
  LANES128(v188.val[1]).n128_u64[0] =
      LANES64_OF(
          vqtbl1_s8(v188.val[1], COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  v14 = vmulq_f32(v7, v7);
  v186.val[1] = vmulq_f32(v6, v6);
  v15 = vaddq_f32(v13, v13);
  LANES128(v188.val[1]).n128_u64[1] = v12;
  v16 = vmulq_laneq_f32(v188.val[1], v10, 3);
  v186.val[0] = vsubq_f32(
      COERCE_AS(float32x4_t, GameData_1a837f0),
      vaddq_f32(vaddq_f32(v186.val[1], v186.val[1]), vaddq_f32(v14, v14)));
  v17 = vaddq_f32(v16, v16);
  val.val[0] = vaddq_f32(v15, v17);
  val.val[1] = vsubq_f32(v15, v17);
  LANES128(v186.val[1]).n128_u64[0] =
      LANES64_OF(vqtbl2_s8(val, COERCE_AS(int8x8_t, 0x171615140B0A0908LL)))
          .n64_u64[0];
  LANES128(v188.val[1]).n128_u64[0] =
      LANES64_OF(vqtbl2_s8(val, COERCE_AS(int8x8_t, 0x1B1A191803020100LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v188.val[1]).n128_i8[8] =
      vqtbl2_s8(val, COERCE_AS(int8x8_t, 0x706050413121110LL));
  *(int8x8_t*)&LANES128(v186.val[1]).n128_i8[8] =
      vqtbl2_s8(val, COERCE_AS(int8x8_t, 0x1F1E1D1C1F1E1D1CLL));
  v188.val[0] = v186.val[0];
  LANES128(v15).n128_u64[0] =
      LANES64_OF(vqtbl2_s8(v188, COERCE_AS(int8x8_t, 0x1312111003020100LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v15).n128_i8[8] =
      vqtbl2_s8(v188, COERCE_AS(int8x8_t, 0xF0E0D0C17161514LL));
  LANES128(val.val[0]).n128_u64[0] =
      LANES64_OF(vqtbl2_s8(v188, COERCE_AS(int8x8_t, 0x70605041B1A1918LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(val.val[0]).n128_i8[8] =
      vqtbl2_s8(v188, COERCE_AS(int8x8_t, 0xF0E0D0C1F1E1D1CLL));
  LANES128(v188.val[0]).n128_u64[0] =
      LANES64_OF(vqtbl2_s8(v186, COERCE_AS(int8x8_t, 0x1716151413121110LL)))
          .n64_u64[0];
  v188.val[1] = v5[2];
  *(int8x8_t*)&LANES128(v188.val[0]).n128_i8[8] =
      vqtbl2_s8(v186, COERCE_AS(int8x8_t, 0xF0E0D0C0B0A0908LL));
  v186.val[0] = vmlaq_laneq_f32(
      vmlaq_lane_f32(vmulq_n_f32(v15, COERCE_FLOAT(*(_OWORD*)&v5[1])),
                     val.val[0],
                     COERCE_AS(float32x2_t, LANES128(v5[1]).n128_u64[0]), 1),
      v188.val[0], v5[1], 2);
  *v5 = vmlaq_laneq_f32(
      vmlaq_lane_f32(vmulq_n_f32(v15, COERCE_FLOAT(*v5)), val.val[0],
                     COERCE_AS(float32x2_t, LANES128(*(v5)).n128_u64[0]), 1),
      v188.val[0], *v5, 2);
  v186.val[1] = vmlaq_laneq_f32(
      vmlaq_lane_f32(
          vmulq_n_f32(v15, LANES128(v188.val[1]).n128_f32[0]), val.val[0],
          COERCE_AS(float32x2_t, LANES128(v188.val[1]).n128_u64[0]), 1),
      v188.val[0], v188.val[1], 2);
  *(int8x16x2_t*)LANES128(v5[1]).n128_u64 = v186;
  *(_QWORD*)(v3 + 368) = LANES128(v186.val[1]).n128_u64[0];
  v186.val[0] = *(int8x16_t*)(v3 + 368);
  v18 = *(float32x2_t**)(v3 + 320);
  LANES128(v186.val[0]).n128_u64[1] = LANES128(v186.val[1]).n128_u32[2];
  v186.val[1] = vmulq_f32(v186.val[0], v186.val[0]);
  LANES128(v186.val[1]).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v186.val[1], v186.val[1], 8u))
                                 .n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v186.val[1]).n128_u64[0])))
          .n64_u64[0];
  LANES128(v186.val[1]).n128_u64[0] =
      LANES64_OF(
          vpadd_f32(COERCE_AS(float32x2_t, LANES128(v186.val[1]).n128_u64[0]),
                    COERCE_AS(float32x2_t, LANES128(v186.val[1]).n128_u64[0])))
          .n64_u64[0];
  LANES128(v186.val[1]).n128_u64[1] = LANES128(v186.val[1]).n128_u64[0];
  v188.val[0] = vrsqrteq_f32(v186.val[1]);
  v188.val[0] =
      vmulq_f32(v188.val[0],
                vrsqrtsq_f32(v188.val[0], vmulq_f32(v186.val[1], v188.val[0])));
  *(int8x16_t*)(v3 + 368) = vbicq_s8(
      vmulq_f32(v186.val[0],
                vmulq_f32(v188.val[0],
                          vrsqrtsq_f32(v188.val[0],
                                       vmulq_f32(v186.val[1], v188.val[0])))),
      vceqzq_f32(v186.val[1]));
  v186.val[0] = v5[3];
  *(_QWORD*)(v3 + 336) = LANES128(v186.val[0]).n128_u64[0];
  v186.val[1] = *(int8x16_t*)(v3 + 336);
  LANES128(v186.val[1]).n128_u64[1] = LANES128(v186.val[0]).n128_u32[2];
  *(int8x16_t*)(v3 + 336) = v186.val[1];
  v186.val[0] = vmlaq_laneq_f32(
      vmlaq_lane_f32(
          vmulq_n_f32(*v5, COERCE_FLOAT(*(_OWORD*)LANES64(v18[4]).n64_u64)),
          v5[1], v18[4], 1),
      v5[2], *(float32x4_t*)LANES64(v18[4]).n64_u64, 2);
  *(_QWORD*)(v3 + 352) = LANES128(v186.val[0]).n128_u64[0];
  v186.val[1] = *(int8x16_t*)(v3 + 352);
  LANES128(v186.val[1]).n128_u64[1] = LANES128(v186.val[0]).n128_u32[2];
  v186.val[0] = vmulq_f32(v186.val[1], v186.val[1]);
  LANES128(v186.val[0]).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v186.val[0], v186.val[0], 8u))
                                 .n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v186.val[0]).n128_u64[0])))
          .n64_u64[0];
  LANES128(v186.val[0]).n128_u64[0] =
      LANES64_OF(
          vpadd_f32(COERCE_AS(float32x2_t, LANES128(v186.val[0]).n128_u64[0]),
                    COERCE_AS(float32x2_t, LANES128(v186.val[0]).n128_u64[0])))
          .n64_u64[0];
  LANES128(v186.val[0]).n128_u64[1] = LANES128(v186.val[0]).n128_u64[0];
  v188.val[0] = vrsqrteq_f32(v186.val[0]);
  v188.val[0] =
      vmulq_f32(v188.val[0],
                vrsqrtsq_f32(v188.val[0], vmulq_f32(v186.val[0], v188.val[0])));
  v19 = vbicq_s8(
      vmulq_f32(v186.val[1],
                vmulq_f32(v188.val[0],
                          vrsqrtsq_f32(v188.val[0],
                                       vmulq_f32(v186.val[0], v188.val[0])))),
      vceqzq_f32(v186.val[0]));
  LANES128(v186.val[1]).n128_u32[0] = *(_DWORD*)(v3 + 144);
  *(int8x16_t*)(v3 + 352) = v19;
  v20 = (float)(*(float*)(v3 + 156) * LANES128(v186.val[1]).n128_f32[0]) *
        *(float*)(v3 + 104);
  if (!(v20 <= 0x0.0p+0f) && (*(_BYTE*)(v3 + 16) & 1) != 0) {
    v21 = *(_DWORD*)(v3 + 432);
    if ((unsigned int)(v21 - 2) >= 2) {
      if (v21 != 0) {
        v28 = *(float32x4_t*)(v3 + 384);
      }
      else {
        PSEUDO_LOW_LANE128(v19, n128_u64, 0);
        v31 = *(float*)(*(_QWORD*)GameData_212d270 + 504LL);
        if (!(v31 <= 0x0.0p+0f)) {
          PSEUDO_LOW_LANE128(
              v19, n128_u32,
              COERCE_UNSIGNED_INT((float)(0x1.0000000000000p+0f)));
          if (v31 < 0x1.0000000000000p+0f) {
            v32 = (float)(*(float*)(*(_QWORD*)(*(_QWORD*)(v3 + 8) + 496LL) +
                                    16LL) *
                          16.68335f) /
                  0x1.f400000000000p+9f;
            PSEUDO_LOW_LANE128(v19, n128_u64, 0);
            if (!(v32 <= 0x0.0p+0f)) {
              PSEUDO_LOW_LANE128(v19, n128_f32,
                                 0x1.0000000000000p+0f -
                                     powf_plt(0x1.0000000000000p+0f - v31,
                                          v32 * 0x1.df851e0000000p+4f));
            }
          }
        }
        game_109da60((void*)(&v185), (float32x4_t*)(v3 + 384),
                     (float32x4_t*)(v3 + 352), v19);
        v33 = v185;
        *(_DWORD*)(v3 + 436) = 0;
        *(_QWORD*)(v3 + 384) = LANES128(v33).n128_u64[0];
        v35 = *(float32x4_t*)(v3 + 368);
        v34 = *(float32x4_t*)(v3 + 384);
        LANES128(v34).n128_u64[1] = LANES128(v33).n128_u32[2];
        v36 = *(float32x4_t*)(v3 + 352);
        *(float32x4_t*)(v3 + 384) = v34;
        v37 = vsubq_f32(v34, v36);
        v38 = vsubq_f32(v35, v36);
        v39 = vmulq_f32(v37, v37);
        v41 = vmulq_f32(v38, v38);
        LANES128(v39).n128_u64[0] =
            LANES64_OF(
                vadd_f32(
                    COERCE_AS(float32x2_t,
                              LANES128_OF(vextq_s8(v39, v39, 8u)).n128_u64[0]),
                    COERCE_AS(float32x2_t, LANES128(v39).n128_u64[0])))
                .n64_u64[0];
        LANES128(v41).n128_u64[0] =
            LANES64_OF(
                vadd_f32(
                    COERCE_AS(float32x2_t,
                              LANES128_OF(vextq_s8(v41, v41, 8u)).n128_u64[0]),
                    COERCE_AS(float32x2_t, LANES128(v41).n128_u64[0])))
                .n64_u64[0];
        v40 =
            LANES64_OF(vsqrt_f32(vpadd_f32(
                           COERCE_AS(float32x2_t, LANES128(v39).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v39).n128_u64[0]))))
                .n64_f32[0];
        LANES128(v41).n128_u64[0] =
            LANES64_OF(vsqrt_f32(vpadd_f32(
                           COERCE_AS(float32x2_t, LANES128(v41).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v41).n128_u64[0]))))
                .n64_u64[0];
        if (__builtin_isnan(v40)) {
          v40 = 0x0.0p+0f;
        }
        if (__builtin_isnan(LANES128(v41).n128_f32[0])) {
          PSEUDO_LOW_LANE128(v41, n128_f32, 0x0.0p+0f);
        }
        v42 = v40 / LANES128(v41).n128_f32[0];
        // The clamp keeps a NaN ratio, fcsel on gt and mi.
        v43 = v42;
        if (v42 > 0x1.0000000000000p+0f) {
          v43 = 0x1.0000000000000p+0f;
        }
        if (v42 < 0x0.0p+0f) {
          PSEUDO_LOW_LANE128(v41, n128_f32, 0x0.0p+0f);
        }
        else {
          PSEUDO_LOW_LANE128(v41, n128_f32, v43);
        }
        game_109da60((void*)(&v185), (float32x4_t*)(v3 + 352),
                     (float32x4_t*)(v3 + 368), v41);
        v44 = LANES128(v185).n128_u32[2];
        *(_QWORD*)(v3 + 384) = LANES128(v185).n128_u64[0];
        v28 = *(float32x4_t*)(v3 + 384);
        LANES128(v28).n128_u64[1] = v44;
        *(float32x4_t*)(v3 + 384) = v28;
      }
    }
    else {
      v22 = 0x1.0000000000000p+1f;
      if (v21 == 3) {
        v22 = 0x1.4000000000000p+2f;
      }
      v23 = v22 * *(float*)(*(_QWORD*)GameData_212d270 + 504LL);
      PSEUDO_LOW_LANE128(v19, n128_u64, 0);
      if (!(v23 <= 0x0.0p+0f)) {
        PSEUDO_LOW_LANE128(v19, n128_u32,
                           COERCE_UNSIGNED_INT((float)(0x1.0000000000000p+0f)));
        if (!(v23 >= 0x1.0000000000000p+0f)) {
          v24 =
              (float)(*(float*)(*(_QWORD*)(*(_QWORD*)(v3 + 8) + 496LL) + 16LL) *
                      16.68335f) /
              0x1.f400000000000p+9f;
          PSEUDO_LOW_LANE128(v19, n128_u64, 0);
          if (v24 > 0x0.0p+0f) {
            PSEUDO_LOW_LANE128(v19, n128_f32,
                               0x1.0000000000000p+0f -
                                   powf_plt(0x1.0000000000000p+0f - v23,
                                        v24 * 0x1.df851e0000000p+4f));
          }
        }
      }
      game_109da60((void*)(&v185), (float32x4_t*)(v3 + 384),
                   (float32x4_t*)(v3 + 352), v19);
      v25 = LANES128(v185).n128_u32[2];
      v26 = *(_DWORD*)(v3 + 436);
      v27 = __OFSUB__(v26--, 1);
      *(_QWORD*)(v3 + 384) = LANES128(v185).n128_u64[0];
      *(_DWORD*)(v3 + 436) = v26;
      v28 = *(float32x4_t*)(v3 + 384);
      LANES128(v28).n128_u64[1] = v25;
      *(float32x4_t*)(v3 + 384) = v28;
      if ((v26 < 0) ^ v27 | (v26 == 0)) {
        v29 = vmulq_f32(v28, *(float32x4_t*)(v3 + 352));
        LANES128(v29).n128_u64[0] =
            LANES64_OF(
                vadd_f32(
                    COERCE_AS(float32x2_t,
                              LANES128_OF(vextq_s8(v29, v29, 8u)).n128_u64[0]),
                    COERCE_AS(float32x2_t, LANES128(v29).n128_u64[0])))
                .n64_u64[0];
        if (LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v29).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v29).n128_u64[0])))
                .n64_f32[0] > 0.9999786f) {
          *(_DWORD*)(v3 + 432) = 0;
        }
      }
    }
    v45 = *(float*)(v3 + 492);
    v46 = vsubq_f32(*(float32x4_t*)(v3 + 128), *(float32x4_t*)(v3 + 336));
    v47 = vmulq_f32(v46, v46);
    LANES128(v47).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v47, v47, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v47).n128_u64[0])))
            .n64_u64[0];
    LANES128(v47).n128_u64[0] =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v47).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v47).n128_u64[0])))
            .n64_u64[0];
    LANES128(v47).n128_u64[1] = LANES128(v47).n128_u64[0];
    v48 = vrsqrteq_f32(v47);
    v49 = vmulq_f32(v48, vrsqrtsq_f32(v48, vmulq_f32(v47, v48)));
    v50 = vbicq_s8(
        vmulq_f32(v46, vmulq_f32(v49, vrsqrtsq_f32(v49, vmulq_f32(v47, v49)))),
        vceqzq_f32(v47));
    v51 = vmulq_f32(v28, v50);
    v185 = v50;
    LANES128(v51).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v51, v51, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v51).n128_u64[0])))
            .n64_u64[0];
    LANES128(v51).n128_u64[0] =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v51).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v51).n128_u64[0])))
            .n64_u64[0];
    v52 = LANES128(v51).n128_f32[0];
    if (LANES128(v51).n128_f32[0] > 0x1.0000000000000p+0f) {
      v52 = 0x1.0000000000000p+0f;
    }
    v53 = v52;
    if (LANES128(v51).n128_f32[0] < -0x1.0000000000000p+0f) {
      v53 = -0x1.0000000000000p+0f;
    }
    v54 = 0x1.0000000000000p+0f - (float)(v53 * v53);
    PSEUDO_LOW_LANE128(v51, n128_f32, sqrtf(v54));
    if (__builtin_isnan(LANES128(v51).n128_f32[0])) {
      LANES128(v51).n128_f32[0] = sqrtf_plt(v54);
    }
    v55 = v45 * 0.017453292f;
    if (v53 >= 0x0.0p+0f) {
      v58 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
      v59 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
      v60 =
          *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8);
      v61 = v53 / LANES128(v51).n128_f32[0];
      v62 = LANES128(v51).n128_f32[0] / v53;
      v63 = 1.5707964f -
            (float)(PSEUDO_UNFUSED(
                v61 *
                (float)((float)((float)((float)((float)(v60 +
                                                        (float)((float)((float)((float)(v59 + (float)((
                                                                                                          float)((float)((float)(v58 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v61 * v61)) - *((float*)GameData_212c2f0 +
                                                                                                                                                                                                                   1)) *
                                                                                                                                               (float)(v61 *
                                                                                                                                                       v61))) *
                                                                                                                         (float)(v61 *
                                                                                                                                 v61)) -
                                                                                                                 *(float*)((char*)((
                                                                                                                               _UNKNOWN**)0x8LL) +
                                                                                                                           (_QWORD)
                                                                                                                               GameData_212c2f0 +
                                                                                                                           4)) *
                                                                                                      (float)(v61 *
                                                                                                              v61))) *
                                                                                (float)(v61 *
                                                                                        v61)) -
                                                                        *(float*)((char*)((
                                                                                      __int128*)0x10LL) +
                                                                                  (_QWORD)
                                                                                      GameData_212c2f0 +
                                                                                  4)) *
                                                                (float)(v61 *
                                                                        v61))) *
                                                (float)(v61 * v61)) -
                                        *(float*)((char*)((__int128*)0x10LL) +
                                                  (_QWORD)GameData_212c2f0 +
                                                  12)) *
                                (float)(v61 * v61)) +
                        0x1.0000000000000p+0f)));
      v57 =
          v62 *
          (float)((
                      float)((float)((float)((float)(v60 +
                                                     (float)((float)((float)((
                                                                                 float)(v59 + (float)((
                                                                                                          float)((float)((float)(v58 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v62 * v62)) - *((float*)GameData_212c2f0 + 1)) * (float)(v62 * v62))) * (float)(v62 * v62)) - *(float*)((
                                                                                                                                                                                                                                                                                                               char*)((_UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                           (_QWORD)
                                                                                                                                                                                                                                                                                                               GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                           4)) *
                                                                                                      (float)(v62 *
                                                                                                              v62))) *
                                                                             (float)(v62 *
                                                                                     v62)) -
                                                                     *(float*)((char*)((
                                                                                   __int128*)0x10LL) +
                                                                               (_QWORD)
                                                                                   GameData_212c2f0 +
                                                                               4)) *
                                                             (float)(v62 *
                                                                     v62))) *
                                             (float)(v62 * v62)) -
                                     *(float*)((char*)((__int128*)0x10LL) +
                                               (_QWORD)GameData_212c2f0 + 12)) *
                             (float)(v62 * v62)) +
                  0x1.0000000000000p+0f);
      if (!(v53 > 0.70710677f)) {
        v57 = v63;
      }
    }
    // b.pl also takes a NaN cosine.
    else if (!(v53 < -0.70710677f)) {
      v64 = (float)-v53 / LANES128(v51).n128_f32[0];
      v57 =
          (float)(PSEUDO_UNFUSED(
              v64 * (float)((float)((float)-(
                                        float)(*(float*)((char*)((
                                                             __int128*)0x10LL) +
                                                         (_QWORD)
                                                             GameData_212c2f0 +
                                                         12) -
                                               (float)((
                                                           float)(*(float*)((char*)((
                                                                                __int128*)0x10LL) +
                                                                            (_QWORD)
                                                                                GameData_212c2f0 +
                                                                            8) +
                                                                  (float)((float)-(float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4) - (float)((float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0) + (float)((float)-(float)(*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4) -
                                                                                                                                                                                                                                                                            (float)((
                                                                                                                                                                                                                                                                                        float)(*(
                                                                                                                                                                                                                                                                                                   float*)((
                                                                                                                                                                                                                                                                                                               char*)((
                                                                                                                                                                                                                                                                                                               _UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                           (_QWORD)GameData_212c2f0) +
                                                                                                                                                                                                                                                                                               (float)((float)-(
                                                                                                                                                                                                                                                                                                           float)(*((float*)GameData_212c2f0 + 1) - (float)(*(float*)GameData_212c2f0 * (float)(v64 *
                                                                                                                                                                                                                                                                                                                                                                                                v64))) *
                                                                                                                                                                                                                                                                                                       (float)(v64 *
                                                                                                                                                                                                                                                                                                               v64))) *
                                                                                                                                                                                                                                                                                    (float)(v64 *
                                                                                                                                                                                                                                                                                            v64))) *
                                                                                                                                                                                                                                                            (float)(v64 *
                                                                                                                                                                                                                                                                    v64))) *
                                                                                                                                                                         (float)(v64 *
                                                                                                                                                                                 v64))) *
                                                                          (float)(v64 *
                                                                                  v64))) *
                                                       (float)(v64 * v64))) *
                                    (float)(v64 * v64)) +
                            0x1.0000000000000p+0f))) +
          1.5707964f;
    }
    else {
      v56 = (float)-LANES128(v51).n128_f32[0] / v53;
      v57 =
          3.1415927f -
          (float)(PSEUDO_UNFUSED(
              v56 * (float)((float)((float)-(
                                        float)(*(float*)((char*)((
                                                             __int128*)0x10LL) +
                                                         (_QWORD)
                                                             GameData_212c2f0 +
                                                         12) -
                                               (float)((
                                                           float)(*(float*)((char*)((
                                                                                __int128*)0x10LL) +
                                                                            (_QWORD)
                                                                                GameData_212c2f0 +
                                                                            8) +
                                                                  (float)((float)-(float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4) - (float)((float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0) + (float)((float)-(float)(*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4) -
                                                                                                                                                                                                                                                                            (float)((
                                                                                                                                                                                                                                                                                        float)(*(
                                                                                                                                                                                                                                                                                                   float*)((
                                                                                                                                                                                                                                                                                                               char*)((
                                                                                                                                                                                                                                                                                                               _UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                           (_QWORD)GameData_212c2f0) +
                                                                                                                                                                                                                                                                                               (float)((float)-(
                                                                                                                                                                                                                                                                                                           float)(*((float*)GameData_212c2f0 + 1) - (float)(*(float*)GameData_212c2f0 * (float)(v56 *
                                                                                                                                                                                                                                                                                                                                                                                                v56))) *
                                                                                                                                                                                                                                                                                                       (float)(v56 *
                                                                                                                                                                                                                                                                                                               v56))) *
                                                                                                                                                                                                                                                                                    (float)(v56 *
                                                                                                                                                                                                                                                                                            v56))) *
                                                                                                                                                                                                                                                            (float)(v56 *
                                                                                                                                                                                                                                                                    v56))) *
                                                                                                                                                                         (float)(v56 *
                                                                                                                                                                                 v56))) *
                                                                          (float)(v56 *
                                                                                  v56))) *
                                                       (float)(v56 * v56))) *
                                    (float)(v56 * v56)) +
                            0x1.0000000000000p+0f)));
    }
    if (v55 < v57) {
      game_109e470((void*)(&v184), (int32x2_t*)(v3 + 384), (int32x2_t*)&v185,
                   v55 / v57);
      v51 = v184;
      LANES128(v65).n128_u64[0] = LANES128(v184).n128_u64[0];
      LANES128(v65).n128_u64[1] = LANES128(v184).n128_u32[2];
      v185 = v65;
    }
    PSEUDO_LOW_LANE128(v51, n128_f32, v20 * *(float*)(v3 + 456));
    game_109da60((void*)(&v184), (float32x4_t*)(v3 + 384), &v185, v51);
    v66 = v184;
    *(_QWORD*)(v3 + 416) = LANES128(v184).n128_u64[0];
    v67 = *(_OWORD*)(v3 + 416);
    *((_QWORD*)&v67 + 1) = LANES128(v66).n128_u32[2];
    LANES128(v66).n128_f32[0] = v20 * *(float*)(v3 + 468);
    *(_OWORD*)(v3 + 416) = v67;
    game_109da60((void*)(&v184), (float32x4_t*)(v3 + 384), &v185, v66);
    v68 = LANES128(v184).n128_u32[2];
    *(_QWORD*)(v3 + 400) = LANES128(v184).n128_u64[0];
    v70 = *(int8x16_t*)(v3 + 384);
    v69 = *(int8x16_t*)(v3 + 400);
    LANES128(v71).n128_u64[0] = *(_QWORD*)(v3 + 400);
    LANES128(v71).n128_u64[1] = v68;
    LANES128(v72).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v70, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v72).n128_i8[8] =
        vqtbl1_s8(v70, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
    LANES128(v73).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v70, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    LANES128(v69).n128_u64[1] = LANES128(v71).n128_u64[1];
    *(float32x4_t*)(v3 + 400) = v71;
    LANES128(v74).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v69, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v74).n128_i8[8] =
        vqtbl1_s8(v69, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
    v75 = vmulq_f32(v72, v74);
    *(int8x8_t*)&LANES128(v73).n128_i8[8] =
        vqtbl1_s8(v70, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
    LANES128(v74).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v69, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v74).n128_i8[8] =
        vqtbl1_s8(v69, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
    v76 = vmulq_f32(v71, v70);
    LANES128(v71).n128_u64[0] = 0x3F0000003F000000LL;
    LANES128(v71).n128_u64[1] = 0x3F0000003F000000LL;
    LANES128(v76).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v76, v76, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v76).n128_u64[0])))
            .n64_u64[0];
    LANES128(v70).n128_u64[0] = 0x3F8000003F800000LL;
    LANES128(v70).n128_u64[1] = 0x3F8000003F800000LL;
    LANES128(v76).n128_u64[0] =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v76).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v76).n128_u64[0])))
            .n64_u64[0];
    LANES128(v76).n128_u64[1] = LANES128(v76).n128_u64[0];
    v77 = vaddq_f32(v76, v70);
    v78 = vsqrtq_f32(vaddq_f32(v77, v77));
    v79 = vdivq_f32(vmlsq_f32(v75, v74, v73), v78);
    LANES128(v79).n128_u32[3] = LANES128_OF(vmulq_f32(v78, v71)).n128_u32[3];
    LANES128(v78).n128_u64[0] = 0x3400000034000000LL;
    LANES128(v78).n128_u64[1] = 0x3400000034000000LL;
    v80 = vbslq_s8(vcgeq_f32(v78, v77), COERCE_AS(int8x16_t, GameData_1a82dd0),
                   v79);
    *(_QWORD*)(v3 + 272) = LANES128(v80).n128_u64[0];
    *(_QWORD*)(v3 + 280) = LANES128_OF(vextq_s8(v80, v80, 8u)).n128_u64[0];
    v187.val[1] = *(int8x16_t*)(v3 + 272);
    LANES128(v187.val[1]).n128_u32[3] = 0;
    LANES128(v81).n128_u64[0] =
        LANES64_OF(
            vqtbl1_s8(v187.val[1], COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    LANES128(v71).n128_u64[0] =
        LANES64_OF(
            vrev64_s32(COERCE_AS(int32x2_t, LANES128(v187.val[1]).n128_u64[0])))
            .n64_u64[0];
    LANES128(v73).n128_u64[0] =
        LANES64_OF(
            vqtbl1_s8(v187.val[1], COERCE_AS(int8x8_t, 0xB0A09080B0A0908LL)))
            .n64_u64[0];
    LANES128(v74).n128_u64[0] =
        LANES64_OF(
            vqtbl1_s8(v187.val[1], COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v81).n128_i8[8] =
        vqtbl1_s8(v187.val[1], COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
    LANES128(v71).n128_u64[1] = LANES128(v81).n128_u64[1];
    LANES128(v73).n128_u64[1] = LANES128(v74).n128_u64[0];
    v82 = vmulq_f32(v81, v187.val[1]);
    LANES128(v187.val[1]).n128_u64[0] =
        LANES64_OF(
            vqtbl1_s8(v187.val[1], COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    v83 = vmulq_f32(v71, v71);
    v189.val[1] = vmulq_f32(v73, v73);
    v84 = vaddq_f32(v82, v82);
    LANES128(v187.val[1]).n128_u64[1] = LANES128(v74).n128_u64[0];
    v85 = vmulq_laneq_f32(v187.val[1], *(float32x4_t*)(v3 + 272), 3);
    v86 = vaddq_f32(v85, v85);
    v189.val[0] = vsubq_f32(
        COERCE_AS(float32x4_t, GameData_1a837f0),
        vaddq_f32(vaddq_f32(v189.val[1], v189.val[1]), vaddq_f32(v83, v83)));
    v191.val[0] = vaddq_f32(v84, v86);
    v191.val[1] = vsubq_f32(v84, v86);
    LANES128(v189.val[1]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v191, COERCE_AS(int8x8_t, 0x171615140B0A0908LL)))
            .n64_u64[0];
    LANES128(v187.val[1]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v191, COERCE_AS(int8x8_t, 0x1B1A191803020100LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v187.val[1]).n128_i8[8] =
        vqtbl2_s8(v191, COERCE_AS(int8x8_t, 0x706050413121110LL));
    *(int8x8_t*)&LANES128(v189.val[1]).n128_i8[8] =
        vqtbl2_s8(v191, COERCE_AS(int8x8_t, 0x1F1E1D1C1F1E1D1CLL));
    v187.val[0] = v189.val[0];
    LANES128(v84).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v187, COERCE_AS(int8x8_t, 0x1312111003020100LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v84).n128_i8[8] =
        vqtbl2_s8(v187, COERCE_AS(int8x8_t, 0xF0E0D0C17161514LL));
    LANES128(v191.val[0]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v187, COERCE_AS(int8x8_t, 0x70605041B1A1918LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v191.val[0]).n128_i8[8] =
        vqtbl2_s8(v187, COERCE_AS(int8x8_t, 0xF0E0D0C1F1E1D1CLL));
    LANES128(v187.val[0]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v189, COERCE_AS(int8x8_t, 0x1716151413121110LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v187.val[0]).n128_i8[8] =
        vqtbl2_s8(v189, COERCE_AS(int8x8_t, 0xF0E0D0C0B0A0908LL));
    v189.val[0] = v5[1];
    v191.val[1] = vmlaq_laneq_f32(
        vmlaq_lane_f32(vmulq_n_f32(v84, COERCE_FLOAT(*v5)), v191.val[0],
                       COERCE_AS(float32x2_t, LANES128(*(v5)).n128_u64[0]), 1),
        v187.val[0], *v5, 2);
    v187.val[1] = vmulq_n_f32(v84, LANES128(v189.val[0]).n128_f32[0]);
    v87 = vmlaq_laneq_f32(
        vmlaq_lane_f32(vmulq_n_f32(v84, COERCE_FLOAT(*(_OWORD*)&v5[2])),
                       v191.val[0],
                       COERCE_AS(float32x2_t, LANES128(v5[2]).n128_u64[0]), 1),
        v187.val[0], v5[2], 2);
    *v5 = v191.val[1];
    v5[1] = vmlaq_laneq_f32(
        vmlaq_lane_f32(
            v187.val[1], v191.val[0],
            COERCE_AS(float32x2_t, LANES128(v189.val[0]).n128_u64[0]), 1),
        v187.val[0], v189.val[0], 2);
    v5[2] = v87;
  }
  else {
    *(_DWORD*)(v3 + 432) = 0;
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a5680,
                              memory_order_acquire) &
         1) == 0 &&
        __cxa_guard_acquire_alt1((__int64)&GameData_21a5680) != 0) {
      v173 = *((_QWORD*)GameData_212c2f8 + 1);
      *(_QWORD*)&GameData_21a5670 = *(_QWORD*)GameData_212c2f8;
      *((_QWORD*)&GameData_21a5670 + 1) = v173;
      __cxa_guard_release_alt1((__int64)&GameData_21a5680);
    }
    v30 = COERCE_AS(int8x16_t, GameData_21a5670);
    *(_QWORD*)(v3 + 272) = GameData_21a5670;
    *(_QWORD*)(v3 + 280) = LANES128_OF(vextq_s8(v30, v30, 8u)).n128_u64[0];
  }
  if (*(_BYTE*)(v3 + 16) == 1 && *(_QWORD*)(v3 + 264) != 0) {
    v88 = (__typeof__(v88)){0};
    v89 = (__typeof__(v89)){0};
    v90 = (float)(*(float*)(v3 + 156) * *(float*)(v3 + 144)) *
          *(float*)(v3 + 104);
    if (v90 > 0x0.0p+0f) {
      v91 = **a3;
      v92 = (*a3)[1];
      v93 = (*a3)[2];
      LANES128(v94).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v92, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v94).n128_i8[8] =
          vqtbl1_s8(v92, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
      LANES128(v95).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v93, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v95).n128_i8[8] =
          vqtbl1_s8(v93, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
      v96 = vmulq_f32(vmulq_f32(v91, v94), v95);
      LANES128(v95).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v92, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v95).n128_i8[8] =
          vqtbl1_s8(v92, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
      LANES128(v97).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v93, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v97).n128_i8[8] =
          vqtbl1_s8(v93, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
      v98 = vsubq_f32(v96, vmulq_f32(vmulq_f32(v91, v95), v97));
      LANES128(v98).n128_u64[0] = LANES128_OF(vpaddq_f32(v98, v98)).n128_u64[0];
      v99 = vaddq_f32(
          vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v98).n128_u64[0]), 0),
          vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v98).n128_u64[0]), 1));
      v100 = vrecpeq_f32(v99);
      v101 = vmulq_f32(v100, vrecpsq_f32(v100, v99));
      v102 = vmulq_f32(v101, vrecpsq_f32(v101, v99));
      v103 = vzip1q_s32(v91, v93);
      v104 = vzip2q_s32(v91, v93);
      v105 = vzip1q_s32(v92, COERCE_AS(int32x4_t, 0));
      v106 = vzip2q_s32(v103, v105);
      v107 = vzip1q_s32(v104, vzip2q_s32(v92, COERCE_AS(int32x4_t, 0)));
      v108 = vzip1q_s32(v103, v105);
      LANES128(v109).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v106, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
              .n64_u64[0];
      LANES128(v92).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v107, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
              .n64_u64[0];
      LANES128(v110).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v107, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
              .n64_u64[0];
      LANES128(v103).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v108, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v109).n128_i8[8] =
          vqtbl1_s8(v106, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
      v111 =
          LANES64_OF(vqtbl1_s8(v107, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v110).n128_i8[8] =
          vqtbl1_s8(v107, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
      LANES128(v107).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v106, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
              .n64_u64[0];
      LANES128(v92).n128_u64[1] = v111;
      *(int8x8_t*)&LANES128(v107).n128_i8[8] =
          vqtbl1_s8(v106, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
      v112 = vmulq_f32(v102, vmlsq_f32(vmulq_f32(v109, v92), v107, v110));
      *(int8x8_t*)&LANES128(v103).n128_i8[8] =
          vqtbl1_s8(v108, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
      v113 = vmulq_f32(v110, v103);
      LANES128(v110).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v108, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v110).n128_i8[8] =
          vqtbl1_s8(v108, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
      v114 = vceqzq_f32(v99);
      v115 = vbicq_s8(v112, v114);
      v116 = vbicq_s8(vmulq_f32(v102, vmlsq_f32(v113, v92, v110)), v114);
      v117 = vbicq_s8(
          vmulq_f32(v102, vmlsq_f32(vmulq_f32(v107, v110), v103, v109)), v114);
      v118 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v115, COERCE_FLOAT(*(_OWORD*)(v3 + 400))),
                         v116, *(float32x2_t*)(v3 + 400), 1),
          v117, *(float32x4_t*)(v3 + 400), 2);
      v119 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v115, COERCE_FLOAT(*(_OWORD*)(v3 + 416))),
                         v116, *(float32x2_t*)(v3 + 416), 1),
          v117, *(float32x4_t*)(v3 + 416), 2);
      LANES128(v117).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v118, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
              .n64_u64[0];
      LANES128(v115).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v119, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v117).n128_i8[8] =
          vqtbl1_s8(v118, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
      LANES128(v116).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v118, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v115).n128_i8[8] =
          vqtbl1_s8(v119, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
      v120 = (float)(*(float*)(v3 + 156) * *(float*)(v3 + 144)) *
             *(float*)(v3 + 104);
      v121 = vmulq_f32(v117, v115);
      *(int8x8_t*)&LANES128(v116).n128_i8[8] =
          vqtbl1_s8(v118, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
      LANES128(v115).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v119, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v115).n128_i8[8] =
          vqtbl1_s8(v119, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
      v122 = vmlsq_f32(v121, v115, v116);
      v123 = vmulq_f32(v118, v119);
      LANES128(v115).n128_u64[0] = 0x3F0000003F000000LL;
      LANES128(v115).n128_u64[1] = 0x3F0000003F000000LL;
      LANES128(v123).n128_u64[0] =
          LANES64_OF(
              vadd_f32(
                  COERCE_AS(float32x2_t,
                            LANES128_OF(vextq_s8(v123, v123, 8u)).n128_u64[0]),
                  COERCE_AS(float32x2_t, LANES128(v123).n128_u64[0])))
              .n64_u64[0];
      LANES128(v119).n128_u64[0] = 0x3F8000003F800000LL;
      LANES128(v119).n128_u64[1] = 0x3F8000003F800000LL;
      LANES128(v123).n128_u64[0] =
          LANES64_OF(
              vpadd_f32(COERCE_AS(float32x2_t, LANES128(v123).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v123).n128_u64[0])))
              .n64_u64[0];
      LANES128(v123).n128_u64[1] = LANES128(v123).n128_u64[0];
      v124 = vaddq_f32(v123, v119);
      v125 = vsqrtq_f32(vaddq_f32(v124, v124));
      v126 = vdivq_f32(v122, v125);
      LANES128(v126).n128_u32[3] =
          LANES128_OF(vmulq_f32(v125, v115)).n128_u32[3];
      LANES128(v125).n128_u64[0] = 0x3400000034000000LL;
      LANES128(v125).n128_u64[1] = 0x3400000034000000LL;
      v127 = vbslq_s8(vcgeq_f32(v125, v124),
                      COERCE_AS(int8x16_t, GameData_1a82dd0), v126);
      v128 = LANES128(v127).n128_f32[1];
      v181 = v127;
      v129 = LANES128(v127).n128_f32[2];
      v130 =
          vmuls_lane_f32(LANES128(v127).n128_f32[1],
                         COERCE_AS(float32x2_t, LANES128(v127).n128_u64[0]), 1);
      LANES128(v126).n128_f32[0] =
          vmuls_lane_f32(LANES128(v127).n128_f32[1], v127, 2) +
          (float)(LANES128(v127).n128_f32[0] * LANES128(v127).n128_f32[3]);
      v131 = atan2_plt((double)LANES128(v126).n128_f32[0] +
                           LANES128(v126).n128_f32[0],
                       (LANES128_OF(vmulq_f32(v127, v127)).n128_f32[0] + v130) *
                               -0x1.0000000000000p+1 +
                           0x1.0000000000000p+0);
      v179 = v131;
      v132 = vmuls_lane_f32(-LANES128(v181).n128_f32[0], v181, 2) +
             (float)(v128 * LANES128(v181).n128_f32[3]);
      v90 = v120;
      v133 = (double)v132 + v132;
      if (v133 > 0x1.0000000000000p+0) {
        v133 = 0x1.0000000000000p+0;
      }
      if (v133 < -0x1.0000000000000p+0) {
        v133 = -0x1.0000000000000p+0;
      }
      v134 = asin_plt(v133);
      v177 = v134;
      v135 =
          vmuls_lane_f32(LANES128(v181).n128_f32[0],
                         COERCE_AS(float32x2_t, LANES128(v181).n128_u64[0]), 1);
      *(float*)&v136 = atan2_plt(
          (float)(v135 + (float)(v129 * LANES128(v181).n128_f32[3])) +
              (float)(v135 + (float)(v129 * LANES128(v181).n128_f32[3])),
          (v130 + vmuls_lane_f32(v129, v181, 2)) * -0x1.0000000000000p+1 +
              0x1.0000000000000p+0);
      v88 = (__typeof__(v88)){0};
      LANES128(v89).n128_u64[0] = __PAIR64__(LODWORD(v177), LODWORD(v179));
      LANES128(v89).n128_u64[1] = v136;
    }
    v137 = *(float32x4_t**)(v3 + 448);
    v138 = 0x1.0000000000000p+0f;
    if (v137 != nullptr) {
      v139 = v137[5];
      v88 = v139;
      LANES128(v88).n128_u32[3] = 0;
      if (LANES128(v139).n128_f32[0] != 0x0.0p+0f ||
          LANES128(v139).n128_f32[1] != 0x0.0p+0f) {
        v140 = vmulq_f32(v88, v88);
        v180 = v89;
        LANES128(v140).n128_u64[0] =
            LANES64_OF(
                vadd_f32(COERCE_AS(
                             float32x2_t,
                             LANES128_OF(vextq_s8(v140, v140, 8u)).n128_u64[0]),
                         COERCE_AS(float32x2_t, LANES128(v140).n128_u64[0])))
                .n64_u64[0];
        LANES128(v140).n128_u64[0] =
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v140).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v140).n128_u64[0])))
                .n64_u64[0];
        LANES128(v140).n128_u64[1] = LANES128(v140).n128_u64[0];
        v141 = vrsqrteq_f32(v140);
        v142 = vmulq_f32(v141, vrsqrtsq_f32(v141, vmulq_f32(v140, v141)));
        v143 = vbicq_s8(
            vmulq_f32(v88, vmulq_f32(v142, vrsqrtsq_f32(
                                               v142, vmulq_f32(v140, v142)))),
            vceqzq_f32(v140));
        if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a61b0,
                                  memory_order_acquire) &
             1) == 0) {
          v183 = v143;
          v174 = __cxa_guard_acquire_alt1((__int64)&GameData_21a61b0);
          v143 = v183;
          if (v174 != 0) {
            v175 = *((_QWORD*)GameData_212c560 + 1);
            *(_QWORD*)&GameData_21a61a0 = *(_QWORD*)GameData_212c560;
            *((_QWORD*)&GameData_21a61a0 + 1) = v175;
            __cxa_guard_release_alt1((__int64)&GameData_21a61b0);
            v143 = v183;
          }
        }
        LANES128(v144).n128_u64[0] =
            LANES64_OF(
                vqtbl1_s8(v143, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
                .n64_u64[0];
        *(int8x8_t*)&LANES128(v144).n128_i8[8] =
            vqtbl1_s8(v143, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
        LANES128(v145).n128_u64[0] =
            LANES64_OF(vqtbl1_s8(COERCE_AS(int8x16_t, GameData_21a61a0),
                                 COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
                .n64_u64[0];
        *(int8x8_t*)&LANES128(v145).n128_i8[8] =
            vqtbl1_s8(COERCE_AS(int8x16_t, GameData_21a61a0),
                      COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
        LANES128(v146).n128_u64[0] =
            LANES64_OF(vqtbl1_s8(COERCE_AS(int8x16_t, GameData_21a61a0),
                                 COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
                .n64_u64[0];
        v147 = vmulq_f32(v145, v144);
        v148 = vmulq_f32(v143, COERCE_AS(float32x4_t, GameData_21a61a0));
        *(int8x8_t*)&LANES128(v146).n128_i8[8] =
            vqtbl1_s8(COERCE_AS(int8x16_t, GameData_21a61a0),
                      COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
        LANES128(v144).n128_u64[0] =
            LANES64_OF(
                vqtbl1_s8(v143, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
                .n64_u64[0];
        *(int8x8_t*)&LANES128(v144).n128_i8[8] =
            vqtbl1_s8(v143, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
        v149 = vmlsq_f32(v147, v144, v146);
        LANES128(v144).n128_u64[0] = 0x3F0000003F000000LL;
        LANES128(v144).n128_u64[1] = 0x3F0000003F000000LL;
        LANES128(v148).n128_u64[0] =
            LANES64_OF(
                vadd_f32(COERCE_AS(
                             float32x2_t,
                             LANES128_OF(vextq_s8(v148, v148, 8u)).n128_u64[0]),
                         COERCE_AS(float32x2_t, LANES128(v148).n128_u64[0])))
                .n64_u64[0];
        LANES128(v146).n128_u64[0] = 0x3F8000003F800000LL;
        LANES128(v146).n128_u64[1] = 0x3F8000003F800000LL;
        LANES128(v148).n128_u64[0] =
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v148).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v148).n128_u64[0])))
                .n64_u64[0];
        LANES128(v148).n128_u64[1] = LANES128(v148).n128_u64[0];
        v150 = vaddq_f32(v148, v146);
        v151 = vsqrtq_f32(vaddq_f32(v150, v150));
        v152 = vdivq_f32(v149, v151);
        LANES128(v152).n128_u32[3] =
            LANES128_OF(vmulq_f32(v151, v144)).n128_u32[3];
        LANES128(v151).n128_u64[0] = 0x3400000034000000LL;
        LANES128(v151).n128_u64[1] = 0x3400000034000000LL;
        v153 = vbslq_s8(vcgeq_f32(v151, v150),
                        COERCE_AS(int8x16_t, GameData_1a82dd0), v152);
        v154 = LANES128(v153).n128_f32[1];
        v182 = v153;
        v155 = LANES128(v153).n128_f32[2];
        v156 = vmuls_lane_f32(
            LANES128(v153).n128_f32[1],
            COERCE_AS(float32x2_t, LANES128(v153).n128_u64[0]), 1);
        PSEUDO_LOW_LANE128(v150, n128_f32,
                           vmuls_lane_f32(LANES128(v153).n128_f32[1], v153, 2) +
                               (float)(LANES128(v153).n128_f32[0] *
                                       LANES128(v153).n128_f32[3]));
        v157 = atan2_plt(
            (double)LANES128(v150).n128_f32[0] + LANES128(v150).n128_f32[0],
            (LANES128_OF(vmulq_f32(v153, v153)).n128_f32[0] + v156) *
                    -0x1.0000000000000p+1 +
                0x1.0000000000000p+0);
        v178 = v157;
        v158 = vmuls_lane_f32(-LANES128(v182).n128_f32[0], v182, 2);
        v159 = (float)(v158 + (float)(v154 * LANES128(v182).n128_f32[3])) +
               (float)(v158 + (float)(v154 * LANES128(v182).n128_f32[3]));
        if (v159 > 0x1.0000000000000p+0) {
          v159 = 0x1.0000000000000p+0;
        }
        if (v159 < -0x1.0000000000000p+0) {
          v159 = -0x1.0000000000000p+0;
        }
        v160 = asin_plt(v159);
        v176 = v160;
        v161 = vmuls_lane_f32(
            LANES128(v182).n128_f32[0],
            COERCE_AS(float32x2_t, LANES128(v182).n128_u64[0]), 1);
        *(float*)&v162 = atan2_plt(
            (float)(v161 + (float)(v155 * LANES128(v182).n128_f32[3])) +
                (float)(v161 + (float)(v155 * LANES128(v182).n128_f32[3])),
            (v156 + vmuls_lane_f32(v155, v182, 2)) * -0x1.0000000000000p+1 +
                0x1.0000000000000p+0);
        LANES128(v163).n128_u64[0] = __PAIR64__(LODWORD(v176), LODWORD(v178));
        v89 = v180;
        LANES128(v163).n128_u64[1] = v162;
        v88 = vmulq_n_f32(v163, 0x1.0000000000000p+0f - v90);
        v138 = *(float*)(*(_QWORD*)(v3 + 448) + 16LL);
      }
    }
    if (*(_QWORD*)(v3 + 264) != 0) {
      LANES64(v164).n64_u64[0] = LANES128_OF(vaddq_f32(v89, v88)).n128_u64[0];
      *(int32x2_t*)(v3 + 288) = vrev64_s32(v164);
      v166 = vmuls_lane_f32(0x1.99999a0000000p-3f, v164, 1);
      v165 = v166;
      if (v166 > 0x1.3333340000000p-3f) {
        v165 = 0x1.3333340000000p-3f;
      }
      v167 = v165;
      if (v166 < -0x1.3333340000000p-3f) {
        v167 = -0x1.3333340000000p-3f;
      }
      v168 = *(_OWORD*)(v3 + 288);
      *(float*)(v3 + 304) = v167;
      *((_QWORD*)&v168 + 1) = LODWORD(v138);
      v169 = -0x1.0a3d700000000p-3f * LANES64(v164).n64_f32[0];
      v170 = v169;
      if (v169 > 0x1.47ae140000000p-5f) {
        v170 = 0x1.47ae140000000p-5f;
      }
      *(_OWORD*)(v3 + 288) = v168;
      v171 = v170;
      if (v169 < -0x1.47ae140000000p-4f) {
        v171 = -0x1.47ae140000000p-4f;
      }
      *(float*)(v3 + 308) = v171;
    }
  }
}

char** game_character_CharacterLookAt_Startup_lambda2_Invoke(__int64 a1,
                                                             int* a2)
{
  int v2;
  float* v3;
  char** result;
  int v5;
  int v6;
  int v7;
  __int64 v8;
  float v9;
  int v15;
  int v16;

  v2 = *a2;
  v3 = *(float**)(a1 + 8);
  result = GameHr_108c640(*a2);
  v5 = *((_DWORD*)result + 6);
  v6 = *((_DWORD*)result + 7);
  v7 = *((_DWORD*)result + 8);
  v8 = 508;
  v3[115] = *((float*)result + 5);
  v9 = 0.0;
  *((_DWORD*)v3 + 118) = v5;
  *((_DWORD*)v3 + 121) = v6;
  *((_DWORD*)v3 + 124) = v7;
  if (v2 > -270062628) {
    if (v2 <= -77626399) {
      if (v2 != -270062627 && v2 != -93581017) {
        goto LABEL_9;
      }
    }
    else if (v2 != -77626398 && v2 != 1400556095 && v2 != 1715476756) {
      goto LABEL_9;
    }
  }
  else if (((unsigned int)(v2 + 1193575789) > 0x10 ||
            ((1 << ((v2 + 109) & 31)) & 0x10403) == 0) &&
           v2 != -972548316) {
  LABEL_9:
    v9 = 1.0;
    v8 = 512;
  }
  v3[37] = v9;
  v15 = *(_DWORD*)(GameData_21d8778 + v8);
  v16 = *((_DWORD*)v3 + 108);
  *((_DWORD*)v3 + 38) = v15;
  if (v16 == 1) {
    *((_DWORD*)v3 + 108) = 2;
  }
  return result;
}

__int64 game_character_CharacterLookAt_Startup_lambda3_Invoke(__int64 result,
                                                              __int64 a2)
{
  __int64 v2;
  __int64 v3;
  int v5;

  v2 = *(_QWORD*)(result + 8);
  v3 = *(_QWORD*)(v2 + 32);
  if (v3 != 0 && *(_QWORD*)(v3 + 8) != -1 && *(_QWORD*)(v2 + 40) != 0) {
    if (*(_BYTE*)(*(_QWORD*)a2 + 32LL) != 1) {
      if (*(_DWORD*)(v2 + 432) == 3) {
        return result;
      }
      v5 = 2;
      goto LABEL_12;
    }
    if (GameData_21d92e0 != 4 && (*(_DWORD*)(v2 + 432) & 0xFFFFFFFE) != 2) {
      v5 = 1;
    LABEL_12:
      *(_DWORD*)(v2 + 432) = v5;
    }
  }
  return result;
}

#pragma GCC visibility pop
