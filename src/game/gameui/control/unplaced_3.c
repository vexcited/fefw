#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD* game_gameui_control_189c7c0(_QWORD*);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control13MenuItemSkillEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, _QWORD*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64* LayoutAccessor_155fbe0(__int64*, const char*);
__int64 GameHr_18929e0(__int64 result, _QWORD*);
__int64 GameHr_18930c0(__int64 result, _QWORD*);
__int64 GameHr_576600(__int64, const char*);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 LayoutAccessor_1562cf0(__int64 result, const char*);
__int64 LayoutEx_579160(__int64, __int64);
__int64 MenuItemAnimalRage_1894570(_QWORD*);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_18415e0(__int64, __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
__int64 ui_control_1888c80(__int64, __int64, __int64);
char* game_util_Format(const char*, ...);
const char* GameHr_18b26a0(__int64, __int64, __int64, __int64);
extern __int64 (*GameData_2102bf0[])();
extern __int64 (*GameData_2102c78[])();
extern __int64 (*GameData_2102e50[])();
extern __int64 (*GameData_2102e78[])();
extern __int64 (*StatusClass_Destructor_ptr[])();
extern __int64 (*game_gameui_control_MenuItemAnimalRage_vtable[])();
extern __int64 (*game_gameui_control_MenuItemAnimalSkill_vtable[])();
extern __int64 (*game_gameui_control_StatusClass_Destroy_StatusClass_ptr[])();
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64 GameData_2102c10;
extern __int64 GameData_2102c20;
extern __int64 GameData_2102c30;
extern __int64 GameData_2102c40;
extern __int64 GameData_2102c50;
extern __int64 GameData_2102c60;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern char* GameData_2102c08;
extern char* GameData_2102c18;
extern char* GameData_2102c28;
extern char* GameData_2102c38;
extern char* GameData_2102c48;
extern char* GameData_2102c58;
unsigned __int64 strlen(const char*);
void GameHr_157e0f0(__int64*, const char*, const char*);
void LayoutAccessor_1562060(__int64*, __int64, const char*);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void ui_text_190a0c0(float*, __int64, float*, _QWORD*, __int64);

__attribute__((swiftcall)) void
game_gameui_control_189ca20(PSEUDO_X8 x8_, __int64 a1, __int64 a2, __int64 a3);
void game_gameui_control_18a7110(__int64* a1, _DWORD* a2, __int64 a3,
                                 const char* a4, unsigned __int8* a5);

__attribute__((swiftcall)) void

game_gameui_control_189ca20(PSEUDO_X8 x8_, __int64 a1, __int64 a2, __int64 a3)
{
  _QWORD* a4 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  _QWORD* v8;
  _QWORD* v9;
  _QWORD* v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  const char* v19;
  const char* v20;
  const char* v21;
  const char* v22;
  const char* v23;
  const char* v24;
  __int64 v25;
  struct {
    const char* v26;
    unsigned __int64 v27;
  } v26_;

  v8 = (_QWORD*)LayoutEx_579160(1160, 8);
  v9 = v8 + 3;
  v10 = v8;
  v8[1] = 0;
  v8[2] = 0;
  *v8 = GameData_2102c78;
  GameHr_18b26a0((__int64)(v8 + 3), a1, a2, a3);
  v10[144] = 0;
  v10[138] = 0;
  v10[139] = 0;
  v10[3] = game_gameui_control_StatusClass_Destroy_StatusClass_ptr;
  v10[140] = 0;
  v10[141] = 0;
  v10[142] = 0;
  *((_BYTE*)v10 + 1144) = 0;
  v10[12] = StatusClass_Destructor_ptr;
  v10[132] = GameData_2102bf0;
  v11 = fw_memory_g_heap_manager_ptr;
  v12 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                       96, 16, 0);
  v13 = GameData_2102c50;
  *(_QWORD*)(v12 + 64) = GameData_2102c48;
  *(_QWORD*)(v12 + 72) = v13;
  v14 = GameData_2102c60;
  *(_QWORD*)(v12 + 80) = GameData_2102c58;
  *(_QWORD*)(v12 + 88) = v14;
  v15 = GameData_2102c30;
  *(_QWORD*)(v12 + 32) = GameData_2102c28;
  *(_QWORD*)(v12 + 40) = v15;
  v16 = GameData_2102c40;
  *(_QWORD*)(v12 + 48) = GameData_2102c38;
  *(_QWORD*)(v12 + 56) = v16;
  v17 = GameData_2102c10;
  *(_QWORD*)v12 = GameData_2102c08;
  *(_QWORD*)(v12 + 8) = v17;
  v18 = GameData_2102c20;
  *(_QWORD*)(v12 + 16) = GameData_2102c18;
  *(_QWORD*)(v12 + 24) = v18;
  v19 = (const char*)GameHr_576600(a1, "Name");
  if (v19 != nullptr) {
    v26_.v26 = v19;
    v26_.v27 = strlen(v19);
    if (v26_.v27 != 0) {
      ui_control_1888c80((__int64)(v10 + 29), v12, (__int64)&v26_.v26);
    }
  }
  v20 = (const char*)GameHr_576600(a1, *(const char**)(v12 + 16));
  if (v20 != nullptr) {
    v26_.v26 = v20;
    v26_.v27 = strlen(v20);
    if (v26_.v27 != 0) {
      ui_control_1888c80((__int64)(v10 + 29), v12 + 16, (__int64)&v26_.v26);
    }
  }
  v21 = (const char*)GameHr_576600(a1, *(const char**)(v12 + 32));
  if (v21 != nullptr) {
    v26_.v26 = v21;
    v26_.v27 = strlen(v21);
    if (v26_.v27 != 0) {
      ui_control_1888c80((__int64)(v10 + 29), v12 + 32, (__int64)&v26_.v26);
    }
  }
  v22 = (const char*)GameHr_576600(a1, *(const char**)(v12 + 48));
  if (v22 != nullptr) {
    v26_.v26 = v22;
    v26_.v27 = strlen(v22);
    if (v26_.v27 != 0) {
      ui_control_1888c80((__int64)(v10 + 29), v12 + 48, (__int64)&v26_.v26);
    }
  }
  v23 = (const char*)GameHr_576600(a1, *(const char**)(v12 + 64));
  if (v23 != nullptr) {
    v26_.v26 = v23;
    v26_.v27 = strlen(v23);
    if (v26_.v27 != 0) {
      ui_control_1888c80((__int64)(v10 + 29), v12 + 64, (__int64)&v26_.v26);
    }
  }
  v24 = (const char*)GameHr_576600(a1, *(const char**)(v12 + 80));
  if (v24 != nullptr) {
    v26_.v26 = v24;
    v26_.v27 = strlen(v24);
    if (v26_.v27 != 0) {
      ui_control_1888c80((__int64)(v10 + 29), v12 + 80, (__int64)&v26_.v26);
    }
  }
  game_gameui_control_189c7c0(v9);
  v25 = 128;
  if (*(_QWORD*)(*(_QWORD*)v11 + 200LL) == 0) {
    v25 = 56;
  }
  nn_mem_StandardAllocator_Free(*(_QWORD*)v11 + v25, v12);
  *a4 = v9;
  a4[1] = v10;
  v10[3] = game_gameui_control_StatusClass_Destroy_StatusClass_ptr;
  v10[12] = GameData_2102e50;
  v10[132] = GameData_2102e78;
}

void game_gameui_control_18a7110(__int64* a1, _DWORD* a2, __int64 a3,
                                 const char* a4, unsigned __int8* a5)
{

#pragma clang fp contract(off)
  char* v10;
  __int64 v11;
  __int64* v12;
  __int64 v13;
  __int64* v14;
  __int64 v15;
  __int64 v16;
  __int64* v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  const char* v20;
  __int64 v21;
  __int64 v22;
  _QWORD* v23;
  int v24;
  int v25;
  char v26;
  struct {
    __int64* v27;
    __int64 v28;
  } v27_;
  float v29;
  _DWORD v30[2];

  v10 = game_util_Format("L_Efficacy%02d", *a2);
  LayoutAccessor_1560070((void*)(&v27_.v27), a1, v10);
  if (v27_.v28 != 0) {
    v11 = std___1___shared_weak_count_lock(v27_.v28);
    v12 = v27_.v27;
    if (v27_.v28 != 0) {
      std___1___shared_weak_count___release_weak(v27_.v28);
    }
    if (v11 == 0 || v12 == nullptr) {
      if (v11 == 0) {
        return;
      }
      goto LABEL_42;
    }
    LayoutAccessor_155e830((__int64)v12, 1);
    LayoutAccessor_1560070((void*)(&v27_.v27), v12, "L_Title");
    if (v27_.v28 != 0) {
      v13 = std___1___shared_weak_count_lock(v27_.v28);
      v14 = v27_.v27;
      if (v27_.v28 != 0) {
        std___1___shared_weak_count___release_weak(v27_.v28);
      }
      if (v13 != 0 && v14 != nullptr) {
        v15 = ui_LayoutAccessor_FindPane(v14, (__int64)"Icon");
        if (v15 != 0) {
          v15 =
              __dynamic_cast(v15, GameData_212d670[0], GameData_212d678[0], 0);
        }
        game_18415e0(v15, a3);
        LayoutAccessor_1562060(v14, (__int64)"T_Txt", a4);
      }
      else if (v13 == 0) {
        goto LABEL_19;
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
        std___1___shared_weak_count___release_weak(v13);
      }
    }
  LABEL_19:
    LayoutAccessor_1560070((void*)(&v27_.v27), v12, "L_Txt");
    if (v27_.v28 != 0) {
      v16 = std___1___shared_weak_count_lock(v27_.v28);
      v17 = v27_.v27;
      if (v27_.v28 != 0) {
        std___1___shared_weak_count___release_weak(v27_.v28);
      }
      if (v16 != 0 && v17 != nullptr) {
        v18 = *a5;
        if ((v18 & 1) != 0) {
          v19 = *((_QWORD*)a5 + 1);
        }
        else {
          v19 = v18 >> 1;
        }
        if (v19 != 0) {
          LayoutAccessor_155e830((__int64)v17, 1);
          if ((*a5 & 1) != 0) {
            v20 = *((const char**)a5 + 2);
          }
          else {
            v20 = (const char*)(a5 + 1);
          }
          LayoutAccessor_1562060(v17, (__int64)"T_Txt", v20);
          v21 = ui_LayoutAccessor_FindTextBox(v17, (__int64)"T_Txt");
          if (v21 != 0) {
            v22 = v21;
            v23 = (_QWORD*)ui_LayoutAccessor_FindTextBox(v17, (__int64)"T_Txt");
            if (v23 != nullptr) {
              ui_text_190a0c0((float*)&v27_.v27, (__int64)v30, &v29, v23,
                              v23[27]);
              v24 = v30[0];
              v25 = v30[1];
            }
            else {
              v24 = 0;
              v25 = 0;
            }
            v26 = *(_BYTE*)(v22 + 88);
            *(_DWORD*)(v22 + 80) = v24;
            *(_DWORD*)(v22 + 84) = v25;
            *(_BYTE*)(v22 + 88) = v26 | 0x10;
          }
        }
        else {
          LayoutAccessor_155e830((__int64)v17, 0);
        }
        goto LABEL_39;
      }
      if (v16 != 0) {
      LABEL_39:
        if (atomic_fetch_add((atomic_ullong* volatile)(v16 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v16 + 16LL))(v16);
          std___1___shared_weak_count___release_weak(v16);
        }
      }
    }
    ++*a2;
  LABEL_42:
    if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
      std___1___shared_weak_count___release_weak(v11);
    }
  }
}

#pragma GCC visibility pop
