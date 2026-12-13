#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_1840740(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 LayoutAccessor_155fbe0(_QWORD, _QWORD);
__int64 LayoutAccessor_15730d0(_QWORD, _QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_util_Format(const char*, ...);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
__int64 ui_LayoutAccessor_FindPane(_QWORD, _QWORD);
__int64 ui_LayoutAccessor_SetPaneVisible(_QWORD, _QWORD, _QWORD);
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
__int64 game_telop_TelopWinRule_OnBuild_lambda1_Invoke(__int64 result,
                                                       __int64* a2);
__int64 LayoutAccessor_155e830(_QWORD, _QWORD);
__int64 Situation_763a80(__int64, __int64);
__int64 Situation_763c20(__int64, __int64);
__int64 game_HasSkill(_QWORD, _QWORD);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
__n128 nn_mem_StandardAllocator_Free(_QWORD);
extern _QWORD game_g_shared_system_skills_ptr;
extern __int64 (*GameData_20329e0[])();
extern __int64 (*GameData_2032a60[])();
extern __int64 GameData_21ca2f8;
extern __int64 fw_memory_g_heap_manager_ptr;
unsigned int* ui_text_190a0c0(unsigned int* result, __int64, float*, _QWORD*,
                              __int64);
void game_telop_137ab20(__int64, __int64, __int64);
void game_156c5d0(__int64, __int64, char);
__n128 game_telop_TelopWinRule_OnBuild_alt1(__int64 a1) __asm__(
    "game_telop_TelopWinRule_OnBuild");
__int64 game_telop_TelopWinRule_OnBuild_lambda0_Invoke(__int64 result,
                                                       __int64* a2);
void game_telop_137ab20_rt_alt1(__int64, __int64,
                                int) __asm__("game_telop_137ab20");
void ui_text_190a0c0_rt_alt1(float*, __int64, float*, _QWORD*,
                             __int64) __asm__("ui_text_190a0c0");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void game_telop_TelopWinRule_OnBuild(__int64 a1);

__int64 Alignment_56b600(__int64 result);
__int64 ControlCreator_13633c0(__int64 result);
__int64 GameHr_1562680(__int64 result, const char*, float);
__int64 GameHr_156bee0(__int64 result, __int64, __int64, __int64, char, float,
                       float);
__int64 LayoutAccessor_15636c0(__int64 result, __int64, char, float);
void __attribute__((noreturn)) String_60a1d0();
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
extern __int64 fw_memory_g_heap_manager;
char* game_util_Format_alt1(const char*, ...);
__int64 memmove(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64);
__int64 std___1___shared_weak_count_lock_alt1(__int64);
unsigned __int64 strlen(const char*);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, __int64);
__int64 ui_LayoutAccessor_FindPane_alt1(__int64*, __int64);
__int64 ui_LayoutAccessor_SetPaneVisible_alt1(__int64 result, __int64, char);
void game_telop_TelopWinRule_137ab20(__int64 a1, __int64 a2, int a3);

void game_telop_TelopWinRule_OnBuild(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  _QWORD* v8;
  int v9;
  int v10;
  char v11;
  __int64 v12;
  __int64 v13;
  _QWORD* v14;
  int v15;
  int v16;
  char v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  struct {
    char v23;
    char v24[15];
    __int64 v25;
  } v24_;
  struct __attribute__((packed, aligned(8))) {
    char v26;
    int v27;
    char gap5_[11];
    __int64 v28;
  } v26_;
  struct {
    _QWORD v29[2];
    int* v30;
    char gap72_[8];
    _QWORD* v31;
  } v29_;
  int v32;
  struct {
    int v33;
    int v34;
  } v33_;

  if ((*(_BYTE*)(a1 + 832) & 1) != 0) {
    v2 = *(_QWORD*)(a1 + 848);
  }
  else {
    v2 = a1 + 833;
  }
  if (v2 != 0) {
    v3 = ui_LayoutAccessor_FindTextBox((__int64*)(a1 + 168), (__int64)"T_Win");
    if (v3 != 0) {
      game_156c5d0(v3, v2, 0);
    }
  }
  if ((*(_BYTE*)(a1 + 856) & 1) != 0) {
    v4 = *(_QWORD*)(a1 + 872);
  }
  else {
    v4 = a1 + 857;
  }
  if (v4 != 0) {
    v5 = ui_LayoutAccessor_FindTextBox((__int64*)(a1 + 168), (__int64)"T_Lose");
    if (v5 != 0) {
      game_156c5d0(v5, v4, 0);
    }
  }
  v6 = ui_LayoutAccessor_FindTextBox((__int64*)(a1 + 168), (__int64)"T_Win");
  if (v6 != 0) {
    v7 = v6;
    v8 = (_QWORD*)ui_LayoutAccessor_FindTextBox((__int64*)(a1 + 168),
                                                (__int64)"T_Win");
    if (v8 != nullptr) {
      ui_text_190a0c0_rt_alt1((float*)v29_.v29, (__int64)&v33_.v33,
                              (float*)&v32, v8, v8[27]);
      v9 = v33_.v33;
      v10 = v33_.v34;
    }
    else {
      v9 = 0;
      v10 = 0;
    }
    v11 = *(_BYTE*)(v7 + 88);
    *(_DWORD*)(v7 + 80) = v9;
    *(_DWORD*)(v7 + 84) = v10;
    *(_BYTE*)(v7 + 88) = v11 | 0x10;
  }
  v12 = ui_LayoutAccessor_FindTextBox((__int64*)(a1 + 168), (__int64)"T_Lose");
  if (v12 != 0) {
    v13 = v12;
    v14 = (_QWORD*)ui_LayoutAccessor_FindTextBox((__int64*)(a1 + 168),
                                                 (__int64)"T_Lose");
    if (v14 != nullptr) {
      ui_text_190a0c0_rt_alt1((float*)v29_.v29, (__int64)&v33_.v33,
                              (float*)&v32, v14, v14[27]);
      v15 = v33_.v33;
      v16 = v33_.v34;
    }
    else {
      v15 = 0;
      v16 = 0;
    }
    v17 = *(_BYTE*)(v13 + 88);
    *(_DWORD*)(v13 + 80) = v15;
    *(_DWORD*)(v13 + 84) = v16;
    *(_BYTE*)(v13 + 88) = v17 | 0x10;
  }
  v33_.v33 = 0;
  v32 = 0;
  v18 = GameData_21ca2f8;
  if ((*(_BYTE*)(GameData_21ca2f8 + 20) & 4) != 0) {
    v29_.v29[0] = GameData_20329e0;
    v29_.v29[1] = a1;
    v29_.v31 = v29_.v29;
    v29_.v30 = &v33_.v33;
    Situation_763a80(GameData_21ca2f8, (__int64)v29_.v29);
    if (v29_.v31 == v29_.v29) {
      v19 = 32;
    }
    else {
      if (v29_.v31 == nullptr) {
      LABEL_29:
        v18 = GameData_21ca2f8;
        goto LABEL_30;
      }
      v19 = 40;
    }
    (*(void (**)(__int64))(*v29_.v31 + v19))((__int64)v29_.v31);
    goto LABEL_29;
  }
LABEL_30:
  v29_.v29[0] = GameData_2032a60;
  v29_.v29[1] = a1;
  v29_.v31 = v29_.v29;
  v29_.v30 = &v32;
  Situation_763c20(v18, (__int64)v29_.v29);
  if (v29_.v31 == v29_.v29) {
    v20 = 32;
    goto LABEL_34;
  }
  if (v29_.v31 != nullptr) {
    v20 = 40;
  LABEL_34:
    (*(void (**)(__int64))(*v29_.v31 + v20))((__int64)v29_.v31);
  }
  v26_.v26 = 6;
  v26_.v27 = 7235927;
  game_telop_137ab20_rt_alt1(a1, (__int64)&v26_.v26, v33_.v33);
  if ((v26_.v26 & 1) != 0 && v26_.v28 != 0) {
    v21 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v21 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v21, v26_.v28);
  }
  v24_.v23 = 8;
  strcpy(v24_.v24, "Lose");
  game_telop_137ab20_rt_alt1(a1, (__int64)&v24_.v23, v32);
  if ((v24_.v23 & 1) != 0 && v24_.v25 != 0) {
    v22 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v22 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v22, v24_.v25);
  }
}

__int64 game_telop_TelopWinRule_OnBuild_lambda0_Invoke(__int64 result,
                                                       __int64* a2)
{
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  _BOOL4 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  char v14;
  int v15;

  v3 = *a2;
  if (*a2 == 0) {
    return result;
  }
  v4 = *(_QWORD*)(result + 8);
  v5 = result;
  v6 = game_util_Format("WinFaceFrm%d", **(_DWORD**)(result + 16));
  result = LayoutAccessor_155fbe0(v4 + 168, v6);
  if (*(_QWORD*)(result + 16) == 0) {
    return result;
  }
  v7 = (__int64*)result;
  result = *(_QWORD*)(result + 8);
  if (result == 0) {
    return result;
  }
  result = std___1___shared_weak_count_lock(result);
  if (result == 0) {
    goto LABEL_12;
  }
  v8 = *v7;
  if (*v7 != 0) {
    v2 = *(unsigned __int8*)(v8 + 24);
    v9 = v8 + 152;
    if (v2 == 0) {
      v9 = 0;
    }
    v10 = v9 != v7[2];
  }
  else {
    v10 = true;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v10) {
    LABEL_12:
      v11 = v7[1];
      if (v11 == 0 || *(_QWORD*)(v11 + 8) == -1) {
        return result;
      }
      goto LABEL_17;
    }
  }
  else {
    v12 = result;
    (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
    result = std___1___shared_weak_count___release_weak(v12);
    if (v10) {
      goto LABEL_12;
    }
  }
  if ((v2 & 1) == 0) {
    return result;
  }
LABEL_17:
  v13 = ui_LayoutAccessor_FindPane(v7, "Face");
  if (v13 != 0) {
    v13 = __dynamic_cast(v13, GameData_212d670[0], GameData_212d678[0], 0);
  }
  v14 = GameHr_1840740(v13, 0, v3, 6, 1);
  result = LayoutAccessor_155e830(v7, v14 & 1);
  if ((v14 & 1) != 0) {
    v15 = *(int*)((char*)((int*)0x24LL) + game_g_shared_system_skills_ptr) &
          0xFFF;
    ui_LayoutAccessor_SetPaneVisible(v7, "IconStrong",
                                     game_HasSkill(v3 + 1744, &v15) & 1);
    result = LayoutAccessor_15730d0(v7, v3);
    ++**(_DWORD**)(v5 + 16);
  }
  return result;
}

__int64 game_telop_TelopWinRule_OnBuild_lambda1_Invoke(__int64 result,
                                                       __int64* a2)
{
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  _BOOL4 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v3 = *a2;
  if (*a2 == 0) {
    return result;
  }
  v4 = *(_QWORD*)(result + 8);
  v5 = result;
  v6 = game_util_Format("LoseFaceFrm%d", **(_DWORD**)(result + 16));
  result = LayoutAccessor_155fbe0(v4 + 168, v6);
  if (*(_QWORD*)(result + 16) == 0) {
    return result;
  }
  v7 = (__int64*)result;
  result = *(_QWORD*)(result + 8);
  if (result == 0) {
    return result;
  }
  result = std___1___shared_weak_count_lock(result);
  if (result == 0) {
    goto LABEL_12;
  }
  v8 = *v7;
  if (*v7 != 0) {
    v2 = *(unsigned __int8*)(v8 + 24);
    v9 = v8 + 152;
    if (v2 == 0) {
      v9 = 0;
    }
    v10 = v9 != v7[2];
  }
  else {
    v10 = true;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v10) {
    LABEL_12:
      v11 = v7[1];
      if (v11 == 0 || *(_QWORD*)(v11 + 8) == -1) {
        return result;
      }
      goto LABEL_17;
    }
  }
  else {
    v12 = result;
    (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
    result = std___1___shared_weak_count___release_weak(v12);
    if (v10) {
      goto LABEL_12;
    }
  }
  if ((v2 & 1) == 0) {
    return result;
  }
LABEL_17:
  v13 = ui_LayoutAccessor_FindPane(v7, "Face");
  if (v13 != 0) {
    v13 = __dynamic_cast(v13, GameData_212d670[0], GameData_212d678[0], 0);
  }
  GameHr_1840740(v13, 0, v3, 6, 1);
  ui_LayoutAccessor_SetPaneVisible(v7, "IconStrong", 0);
  result = LayoutAccessor_15730d0(v7, v3);
  ++**(_DWORD**)(v5 + 16);
  return result;
}

void game_telop_TelopWinRule_137ab20(__int64 a1, __int64 a2, int a3)
{
  __int64 v5;
  unsigned int v6;
  char v7;
  __int64 v8;
  char* v9;
  __int64 v10;
  char* v11;
  __int64 v12;
  char* v13;
  __int64 v14;
  char* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  char* v22;
  __int64 v23;
  float v24;
  unsigned __int64 v25;
  __int64 v26;
  char* v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  float v30;
  char* v31;
  __int64 v32;
  float v33;
  char* v34;
  char* v35;
  __int64 v36;
  _QWORD v37[3];
  __int64 v39;
  char v40[4];

  v5 = a2 + 1;
  v6 = a3;
  v7 = a3 > 0;
  if ((*(_BYTE*)a2 & 1) != 0) {
    v8 = *(_QWORD*)(a2 + 16);
  }
  else {
    v8 = a2 + 1;
  }
  v9 = game_util_Format_alt1("N_%sFace", v8);
  ui_LayoutAccessor_SetPaneVisible_alt1(a1 + 168, (__int64)v9, v7);
  if ((*(_BYTE*)a2 & 1) != 0) {
    v10 = *(_QWORD*)(a2 + 16);
  }
  else {
    v10 = a2 + 1;
  }
  v11 = game_util_Format_alt1("N_%sSpace", v10);
  ui_LayoutAccessor_SetPaneVisible_alt1(a1 + 168, (__int64)v11, v7);
  for (; (signed int)v6 < (signed __int32)*(_DWORD*)(a1 + 824); ++v6) {
    if ((*(_BYTE*)a2 & 1) != 0) {
      v12 = *(_QWORD*)(a2 + 16);
    }
    else {
      v12 = v5;
    }
    v13 = game_util_Format_alt1("%sFaceFrm%d", v12, v6);
    ui_LayoutAccessor_SetPaneVisible_alt1(a1 + 168, (__int64)v13, 0);
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v14 = *(_QWORD*)(a2 + 16);
  }
  else {
    v14 = v5;
  }
  v15 = game_util_Format_alt1("A_%sFace", v14);
  v16 = ui_LayoutAccessor_FindAlignment((__int64*)(a1 + 168), (__int64)v15);
  if (v16 != 0) {
    Alignment_56b600(v16);
    v17 = *(_QWORD*)(a1 + 176);
    if (v17 != 0) {
      v18 = std___1___shared_weak_count_lock_alt1(v17);
      if (v18 != 0) {
        v19 = v18;
        v20 = *(_QWORD*)(a1 + 168);
        if (v20 != 0) {
          ControlCreator_13633c0(v20);
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
          std___1___shared_weak_count___release_weak_alt1(v19);
        }
      }
    }
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v21 = *(_QWORD*)(a2 + 16);
  }
  else {
    v21 = v5;
  }
  v22 = game_util_Format_alt1("A_%sFace", v21);
  v23 = ui_LayoutAccessor_FindPane_alt1((__int64*)(a1 + 168), (__int64)v22);
  v24 = 0x0.0p+0f;
  v40[0] = 0;
  v37[0] = 0xFF7FFFFF7F7FFFFFLL;
  v39 = 0x7F7FFFFFFF7FFFFFLL;
  if (v23 != 0) {
    v25 = LANES128_OF(
              vmulq_f32(*(float32x4_t*)(v23 + 128), *(float32x4_t*)(v23 + 128)))
              .n128_u64[0];
    GameHr_156bee0(
        v23, (__int64)v37, (__int64)&v39, (__int64)v40, 0,
        sqrtf((float)(*(float*)&v25 +
                      (float)(COERCE_FLOAT(*(_OWORD*)(v23 + 112)) *
                              COERCE_FLOAT(*(_OWORD*)(v23 + 112)))) +
              (float)(COERCE_FLOAT(*(_OWORD*)(v23 + 144)) *
                      COERCE_FLOAT(*(_OWORD*)(v23 + 144)))) /
            *(float*)(v23 + 72),
        sqrtf((float)(*((float*)&v25 + 1) +
                      (float)(COERCE_FLOAT(HIDWORD(*(_QWORD*)(v23 + 112))) *
                              COERCE_FLOAT(HIDWORD(*(_QWORD*)(v23 + 112))))) +
              (float)(COERCE_FLOAT(HIDWORD(*(_QWORD*)(v23 + 144))) *
                      COERCE_FLOAT(HIDWORD(*(_QWORD*)(v23 + 144))))) /
            *(float*)(v23 + 76));
    if (v40[0] == 1) {
      v24 = vabds_f32(*(float*)&v39, *(float*)v37);
    }
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v26 = *(_QWORD*)(a2 + 16);
  }
  else {
    v26 = v5;
  }
  v27 = game_util_Format_alt1("Size%s", v26);
  v28 = strlen(v27);
  if (v28 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v29 = v28;
  v30 = fminf(fmaxf(v24, 0x1.c200000000000p+9f), 0x1.4500000000000p+10f);
  if (v28 >= 0x17) {
    if ((v28 | 7) == 0x17) {
      v32 = 26;
    }
    else {
      v32 = (v28 | 7) + 1;
    }
    v31 = (const char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager,
                                                      v32, 16, 0);
    v37[1] = v29;
    v37[2] = (_QWORD)(v31);
    v37[0] = v32 | 1;
    goto LABEL_39;
  }
  LOBYTE(v37[0]) = 2 * v28;
  v31 = (char*)v37 + 1;
  if (v28 != 0) {
  LABEL_39:
    memmove((__int64)v31, (__int64)v27, v29);
  }
  v31[v29] = 0;
  v33 = (float)(v30 + -0x1.c200000000000p+9f) / 0x1.9000000000000p+8f;
  if ((v37[0] & 1) != 0) {
    v34 = ((char*)v37[2]);
  }
  else {
    v34 = (char*)v37 + 1;
  }
  GameHr_1562680(a1 + 168, v34, 0x0.0p+0f);
  if ((v37[0] & 1) != 0) {
    v35 = ((char*)v37[2]);
  }
  else {
    v35 = (char*)v37 + 1;
  }
  LayoutAccessor_15636c0(a1 + 168, (__int64)v35, 0,
                         v33 * 0x1.9000000000000p+6f);
  if ((v37[0] & 1) != 0 && ((char*)v37[2]) != nullptr) {
    v36 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v36 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v36, (__int64)((char*)v37[2]));
  }
}

#pragma GCC visibility pop
