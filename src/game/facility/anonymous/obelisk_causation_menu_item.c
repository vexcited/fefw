#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_16477d0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameHr_1647b80(_QWORD, _QWORD);
__int64 BasicMenuCursor_16e0c00(_QWORD, _QWORD);
__int64 GameHr_1a06060(_QWORD, _QWORD, _QWORD);
__int64 fw_text_String_Assign_terminated_text(_QWORD, _QWORD);
__int64
    _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
        _QWORD, _QWORD);
__int64
    _ZNSt3__16__treeINS_12__value_typeIhtEENS_19__map_value_compareIhNS_4pairIKhtEENS_4lessIhEELb1EEENS_9allocatorIS6_EEE7destroyEPNS_11__tree_nodeIS2_PvEE(
        _QWORD, _QWORD);
__int64 _ZN4game4Unit9VariablesaSERKS1_(_QWORD, _QWORD);
__int64 GameHr_9db8a0(_QWORD, _QWORD);
__int64 CausationFile_9dc200(__int64 a1);
__int64 task_a4dbe0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameHr_a51e10(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_HashString32(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern _UNKNOWN GameData_1a89034;
extern _UNKNOWN* GameData_212c730;
extern __int64 (*GameData_21159e0[])();
extern __int64 (*GameData_2115a60[])();
extern __int64 (*GameData_2115ae0[])();
extern __int64 (*msg_TagSelector_vtable[])();
extern __int64 GameData_21f8450;
extern __int64 GameData_21f8458;
extern __int64 GameData_21f8468;
extern __int64 GameData_21f84a0;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64* GameData_212c8b0[11];
extern __int64* GameData_212ceb0;
extern __int64* GameData_212e0a8[10];
extern __int64* GameData_212e348;
extern __int64* game_g_empty_item_ptr;
extern __int64* msg_MessageManager_instance__ptr[2];
extern char** msg_MessageManager_empty_text__ptr;
__int64 ObeliskCausationMenuItem_GetText(__int64 a1);
__int64 ObeliskCausationMenuItem_ACall(__int64 a1);
__int64 ObeliskCausationMenuItem_IsActive(__int64 a1);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, _QWORD, _QWORD,
                                               _QWORD, _QWORD, _QWORD, _QWORD,
                                               float, float);
__int64 game_9dc300(_QWORD);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, float);
extern __int64 GameData_21f84b8;
__int64 ObeliskCausationMenuItem_PlayChangeSe(__int64 a1);
__int64 game_facility_anonymous_ObeliskCausationMenuItem_ACall_closure_Invoke(
    __int64 a1);
__int64* GameRoutine_9db8a0_alt1(unsigned __int8, int) __asm__("GameHr_9db8a0");
__int64 LayoutAccessor_1562cf0(__int64 result, const char*);
__int64 game_19307a0(__int64, char);
__int64 game_GameVariableTable_Find_alt1(_QWORD*, unsigned __int64*) __asm__(
    "game_GameVariableTable_Find");
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
extern __int64 ui_LayoutAccessor_empty_;
__int64 ObeliskCausationMenuItem_OnSelect(__int64 a1);
__int64 ObeliskCausationMenuItem_OnDeselect(__int64 a1);

__int64 Alignment_56b600(__int64 result);
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern _UNKNOWN* GameData_212da30;
__int64 GameHr_16eb610(_QWORD*, unsigned int, const char*, __int64, __int64,
                       unsigned int, int);
__int64* GameHr_9db8a0_alt1(unsigned __int8, int);
char* CausationFile_DeletingDestructor_9dc060(__int64);
char* CausationFile_DeletingDestructor_9dc130(__int64, int);
void GameHr_a51e10_alt1(__int64, unsigned int, int, int);
__int64* GameVariable_82e4d0(int);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 Pane_58f8a0(__int64);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
void game_156c5d0(__int64, __int64, char);
__int64 game_GameVariableTable_Find_alt2(_QWORD*, unsigned __int64*);
__int64 game_facility_anonymous_1930ce0(__int64);
void game_facility_anonymous_1930f40(__int64, __int64*, char, __int64, char*,
                                     char);
char* game_util_Format(const char*, ...);
__int64 strstr(const char*, const char*);
char* task_a4dbe0_alt1(__int64, const char*, char, void*);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, const char*);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
extern __int64 ui_Manager_instance_;
__int64 ObeliskCausationMenuItem_192f7c0(__int64 a1);

__int64* GameHr_9db8a0_alt2(unsigned __int8, int);
__int64
LayoutAccessor_1562cf0_alt1(__int64 result,
                            const char*) __asm__("LayoutAccessor_1562cf0");
__int64 game_GameVariableTable_Find_alt3(_QWORD*, unsigned __int64*);
char* task_a4dbe0_rt_alt1(__int64, _BYTE*, char, void*) __asm__("task_a4dbe0");
__int64 ui_LayoutAccessor_FindTextBox_alt1(__int64*, __int64) __asm__(
    "ui_LayoutAccessor_FindTextBox");
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
void ObeliskCausationMenuItem_1930f40(__int64 a1, __int64* a2, char a3,
                                      __int64 a4, char* a5, char a6);

__int64 ObeliskCausationMenuItem_GetText(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  struct {
    _QWORD v4[4];
    int v5;
    int v6;
    __int64 v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    __int64 v13;
    __int64 v14;
    __int64 v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
  } v4_;

  v1 = *(_QWORD*)(*(_QWORD*)(a1 + 88) + 32LL);
  if (v1 == 0) {
    return 0;
  }
  v4_.v7 = -1;
  v4_.v8 = -1;
  v4_.v9 = -1;
  v4_.v10 = -1;
  v2 = *msg_MessageManager_instance__ptr[0];
  v4_.v11 = -1;
  v4_.v12 = -1;
  v4_.v13 = -1;
  v4_.v14 = -1;
  v4_.v15 = -1;
  v4_.v16 = -1;
  v4_.v17 = -1;
  v4_.v18 = -1;
  v4_.v4[0] = msg_TagSelector_vtable;
  v4_.v4[1] = 0xFFFF0001FFFF0000LL;
  v4_.v4[2] = 0xFFFF0004FFFF0002LL;
  v4_.v4[3] = 0xFFFF0006FFFF0005LL;
  v4_.v19 = 8;
  v4_.v5 = -65529;
  v4_.v6 = -65528;
  return task_a4dbe0(v2, v1, 0, v4_.v4);
}

__int64 ObeliskCausationMenuItem_OnSelect(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  atomic_ullong* v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64* v10;
  unsigned __int64* v11;
  __int64 v12;
  bool v13;
  unsigned int v14;
  unsigned __int64* v15;
  __int64 v16;
  int v17;
  const char* v18;
  __int64* v20;
  __int64 v21;

  v2 = 512;
  if (*(_BYTE*)(a1 + 79) != 0) {
    v2 = 520;
  }
  (*(void (**)(__int64))(*(_QWORD*)a1 + v2))((__int64)a1);
  game_19307a0(a1, 1);
  v3 = *(_QWORD*)(a1 + 56);
  if (v3 == 0) {
    goto LABEL_7;
  }
  v4 = std___1___shared_weak_count_lock(v3);
  if (v4 == 0) {
    goto LABEL_7;
  }
  v5 = v4;
  v6 = (atomic_ullong*)(v4 + 8);
  v7 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add(v6, 0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v7 != nullptr) {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  v20 = v7;
  (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
  std___1___shared_weak_count___release_weak(v5);
  v7 = v20;
  if (v20 == nullptr) {
  LABEL_7:
    v7 = &ui_LayoutAccessor_empty_;
  }
LABEL_8:
  LayoutAccessor_1562cf0((__int64)v7, "KeyOn");
  v8 = *(_QWORD*)(a1 + 56);
  if (v8 == 0) {
    goto LABEL_12;
  }
  v9 = std___1___shared_weak_count_lock(v8);
  if (v9 == 0) {
    goto LABEL_12;
  }
  v10 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    v21 = v9;
    (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
    std___1___shared_weak_count___release_weak(v21);
    if (v10 != nullptr) {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if (v10 == nullptr) {
  LABEL_12:
    v10 = &ui_LayoutAccessor_empty_;
  }
LABEL_13:
  v11 = (unsigned __int64*)(GameData_21f84b8 +
                            40LL * *(unsigned __int8*)(a1 + 96));
  v13 = *v11 == 0 || game_GameModeData_instance_ == 0 ||
        (v12 = game_GameVariableTable_Find_alt1(
             *(_QWORD**)(game_GameModeData_instance_ + 48), v11)) == 0 ||
        *(_BYTE*)(v12 + 32) != 1;
  v14 = *(unsigned __int8*)(a1 + 96);
  v15 = (unsigned __int64*)(GameData_21f84a0 + 40LL * v14);
  if (*v15 != 0 && game_GameModeData_instance_ != 0 &&
      (v16 = game_GameVariableTable_Find_alt1(
           *(_QWORD**)(game_GameModeData_instance_ + 48), v15)) != 0) {
    v17 = *(_DWORD*)(v16 + 32);
  }
  else {
    v17 = 0;
  }
  if ((v13 & (GameRoutine_9db8a0_alt1(v14, v17) != nullptr)) != 0) {
    v18 = "KeyOn";
  }
  else {
    v18 = "KeyOff";
  }
  return LayoutAccessor_1562cf0((__int64)v10, v18);
}

__int64 ObeliskCausationMenuItem_OnDeselect(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  atomic_ullong* v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64* v10;
  unsigned __int64* v11;
  __int64 v12;
  bool v13;
  unsigned int v14;
  unsigned __int64* v15;
  __int64 v16;
  int v17;
  const char* v18;
  __int64* v20;
  __int64 v21;

  v2 = 504;
  if (*(_BYTE*)(a1 + 79) != 0) {
    v2 = 520;
  }
  (*(void (**)(__int64))(*(_QWORD*)a1 + v2))((__int64)a1);
  game_19307a0(a1, 0);
  v3 = *(_QWORD*)(a1 + 56);
  if (v3 == 0) {
    goto LABEL_7;
  }
  v4 = std___1___shared_weak_count_lock(v3);
  if (v4 == 0) {
    goto LABEL_7;
  }
  v5 = v4;
  v6 = (atomic_ullong*)(v4 + 8);
  v7 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add(v6, 0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v7 != nullptr) {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  v20 = v7;
  (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
  std___1___shared_weak_count___release_weak(v5);
  v7 = v20;
  if (v20 == nullptr) {
  LABEL_7:
    v7 = &ui_LayoutAccessor_empty_;
  }
LABEL_8:
  LayoutAccessor_1562cf0((__int64)v7, "KeyOff");
  v8 = *(_QWORD*)(a1 + 56);
  if (v8 == 0) {
    goto LABEL_12;
  }
  v9 = std___1___shared_weak_count_lock(v8);
  if (v9 == 0) {
    goto LABEL_12;
  }
  v10 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    v21 = v9;
    (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
    std___1___shared_weak_count___release_weak(v21);
    if (v10 != nullptr) {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if (v10 == nullptr) {
  LABEL_12:
    v10 = &ui_LayoutAccessor_empty_;
  }
LABEL_13:
  v11 = (unsigned __int64*)(GameData_21f84b8 +
                            40LL * *(unsigned __int8*)(a1 + 96));
  v13 = *v11 == 0 || game_GameModeData_instance_ == 0 ||
        (v12 = game_GameVariableTable_Find_alt1(
             *(_QWORD**)(game_GameModeData_instance_ + 48), v11)) == 0 ||
        *(_BYTE*)(v12 + 32) != 1;
  v14 = *(unsigned __int8*)(a1 + 96);
  v15 = (unsigned __int64*)(GameData_21f84a0 + 40LL * v14);
  if (*v15 != 0 && game_GameModeData_instance_ != 0 &&
      (v16 = game_GameVariableTable_Find_alt1(
           *(_QWORD**)(game_GameModeData_instance_ + 48), v15)) != 0) {
    v17 = *(_DWORD*)(v16 + 32);
  }
  else {
    v17 = 0;
  }
  if ((v13 & (GameRoutine_9db8a0_alt1(v14, v17) != nullptr)) != 0) {
    v18 = "KeyOn";
  }
  else {
    v18 = "KeyOff";
  }
  return LayoutAccessor_1562cf0((__int64)v10, v18);
}

__int64 ObeliskCausationMenuItem_ACall(__int64 a1)
{
  unsigned int v1;
  _QWORD* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64*** v11;
  __int64** v12;
  unsigned __int64 v13;
  __int64* v14;
  unsigned int v15;
  _QWORD* v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64* v20;
  __int64 v21;
  _BYTE* v22;
  __int64* v23;
  __int64* v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 result;
  unsigned __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64*** v37;
  __int64** v38;
  unsigned __int64 v39;
  __int64* v40;
  __int64* v41;
  __int64 v42;
  const char* v43;
  __int64 v44;
  __int64 v45;
  char** v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  _QWORD* v51;
  __int64 v52;
  __int64 v53;
  _QWORD* v54;
  char* v55;
  __int64 v56;
  __int64* v57;
  __int64 v58;
  void* v59;
  _BYTE* v60;
  char v61;
  __int16 v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  char* v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  int v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  _QWORD v77[4];
  _QWORD* v78;
  _QWORD v79[4];
  _QWORD* v80;
  _QWORD v81[4];
  _QWORD* v82;
  _WORD v83[8];
  char* v84;
  struct {
    _BYTE v85[24];
    unsigned __int64 v86;
    _BYTE* v87;
    __int64 v88;
    __int64 v89;
    __int64 v90;
    __int64 v91;
    __int64 v92;
    __int64 v93;
    __int64 v94;
    __int64 v95;
  } v85_;
  __int64 v96;
  __int64 v97;
  __int64 v98;
  __int64 v99;
  __int64 v100;
  _QWORD v101[4];
  _QWORD* v102;

  v1 = *(unsigned __int8*)(a1 + 96);
  v3 = (_QWORD*)(GameData_21f84a0 + 40LL * *(unsigned __int8*)(a1 + 96));
  if (*v3 != 0 && game_GameModeData_instance_ != 0 &&
      (v4 = game_GameVariableTable_Find(
           *(_QWORD*)(game_GameModeData_instance_ + 48), v3)) != 0) {
    v5 = *(unsigned int*)(v4 + 32);
  }
  else {
    v5 = 0;
  }
  v6 = GameHr_9db8a0(v1, v5);
  if (v6 != 0) {
    v7 = *(_QWORD*)(*(_QWORD*)(v6 + 24) + 16LL);
    if (v7 != 0) {
      goto LABEL_8;
    }
    goto LABEL_35;
  }
  if (GameData_21f8458 == 0 || GameData_21f8468 == 0) {
    goto LABEL_35;
  }
  v8 = *(unsigned __int8*)(a1 + 96);
  v9 = GameData_21f8458 - 1;
  if ((GameData_21f8458 & (GameData_21f8458 - 1)) != 0) {
    v10 = *(unsigned __int8*)(a1 + 96);
    if (GameData_21f8458 <= v8) {
      v10 = (unsigned int)v8 % (unsigned int)GameData_21f8458;
    }
  }
  else {
    v10 = ((_DWORD)GameData_21f8458 - 1) & (unsigned int)v8;
  }
  v11 = *(__int64****)(GameData_21f8450 + 8 * v10);
  if (v11 == nullptr) {
    goto LABEL_35;
  }
  v12 = *v11;
  if (v12 == nullptr) {
    goto LABEL_35;
  }
  if ((GameData_21f8458 & v9) == 0) {
    while (1) {
      v14 = v12[1];
      if (v14 == (__int64*)v8) {
        if (*((unsigned __int8*)v12 + 16) == (_DWORD)v8) {
          goto LABEL_34;
        }
      }
      else if (((unsigned __int64)v14 & v9) != v10) {
        goto LABEL_35;
      }
      v12 = (__int64**)*v12;
      if (v12 == nullptr) {
        goto LABEL_35;
      }
    }
  }
  while (1) {
    v13 = (unsigned __int64)v12[1];
    if (v13 == v8) {
      break;
    }
    if (v13 >= GameData_21f8458) {
      v13 %= (unsigned __int64)GameData_21f8458;
    }
    if (v13 != v10) {
      goto LABEL_35;
    }
  LABEL_23:
    v12 = (__int64**)*v12;
    if (v12 == nullptr) {
      goto LABEL_35;
    }
  }
  if (*((unsigned __int8*)v12 + 16) != (_DWORD)v8) {
    goto LABEL_23;
  }

LABEL_34:
  v7 = (__int64)v12[3];
  if (v7 != 0) {
  LABEL_8:
    if ((CausationFile_9dc200(v7) & 1) == 0) {
      return 1;
    }
  }

LABEL_35:
  v15 = *(unsigned __int8*)(a1 + 96);
  v16 = (_QWORD*)(GameData_21f84a0 + 40LL * *(unsigned __int8*)(a1 + 96));
  if (*v16 != 0 && game_GameModeData_instance_ != 0 &&
      (v17 = game_GameVariableTable_Find(
           *(_QWORD*)(game_GameModeData_instance_ + 48), v16)) != 0) {
    v18 = *(unsigned int*)(v17 + 32);
  }
  else {
    v18 = 0;
  }
  v19 = GameHr_9db8a0(v15, v18);
  if (v19 != 0) {
    v20 = *(__int64**)(*(_QWORD*)(v19 + 24) + 16LL);
    if (v20 == nullptr) {
      return 1;
    }
    goto LABEL_42;
  }
  result = 1;
  if (GameData_21f8458 == 0 || GameData_21f8468 == 0) {
    return result;
  }
  v30 = *(unsigned __int8*)(a1 + 96);
  v31 = GameData_21f8458 - 1;
  if ((GameData_21f8458 & (GameData_21f8458 - 1)) != 0) {
    v32 = *(unsigned __int8*)(a1 + 96);
    if (GameData_21f8458 <= v30) {
      v32 = (unsigned int)v30 % (unsigned int)GameData_21f8458;
    }
  }
  else {
    v32 = ((_DWORD)GameData_21f8458 - 1) & (unsigned int)v30;
  }
  v37 = *(__int64****)(GameData_21f8450 + 8 * v32);
  if (v37 == nullptr) {
    return result;
  }
  v38 = *v37;
  if (v38 == nullptr) {
    return result;
  }
  if ((GameData_21f8458 & v31) == 0) {
    while (1) {
      v40 = v38[1];
      if (v40 == (__int64*)v30) {
        if (*((unsigned __int8*)v38 + 16) == (_DWORD)v30) {
          goto LABEL_147;
        }
      }
      else if (((unsigned __int64)v40 & v31) != v32) {
        return 1;
      }
      v38 = (__int64**)*v38;
      if (v38 == nullptr) {
        return result;
      }
    }
  }
  while (2) {
    v39 = (unsigned __int64)v38[1];
    if (v39 != v30) {
      if (v39 >= GameData_21f8458) {
        v39 %= (unsigned __int64)GameData_21f8458;
      }
      if (v39 != v32) {
        return 1;
      }
    }
    else if (*((unsigned __int8*)v38 + 16) == (_DWORD)v30) {
    LABEL_147:
      v20 = v38[3];
      if (v20 == nullptr) {
        return 1;
      }
    LABEL_42:
      v21 = *(_QWORD*)(a1 + 88);
      v83[0] = 0;
      if (v21 == 0) {
        goto LABEL_86;
      }
      v22 = (_BYTE*)v20[5];
      v23 = msg_MessageManager_instance__ptr[0];
      v24 = GameData_212e348;
      if (v22 == nullptr || *v22 == 0) {
        v33 = *(_QWORD*)(v21 + 32);
        v34 = *msg_MessageManager_instance__ptr[0];
        if (v33 != 0) {
          v85_.v88 = -1;
          v85_.v89 = -1;
          v85_.v90 = -1;
          v85_.v91 = -1;
          v85_.v92 = -1;
          v85_.v93 = -1;
          v85_.v94 = -1;
          v85_.v95 = -1;
          v96 = -1;
          v97 = -1;
          v98 = -1;
          v99 = -1;
          *(_QWORD*)v85_.v85 = GameData_212e348 + 2;
          *(_QWORD*)&v85_.v85[8] = 0xFFFF0001FFFF0000LL;
          *(_QWORD*)&v85_.v85[16] = 0xFFFF0004FFFF0002LL;
          v85_.v86 = 0xFFFF0006FFFF0005LL;
          v100 = 8;
          v85_.v87 = (_BYTE*)0xFFFF0008FFFF0007LL;
          v35 = task_a4dbe0(v34, v33, 0, v85_.v85);
          v36 = *v23 + 14704;
          if (v35 != 0) {
          LABEL_75:
            fw_text_String_Assign_terminated_text(v36, v35);
            v41 = v24 + 2;
            v42 = *v23;
            v43 = "MID_CausationMenu_Confirm";
            goto LABEL_85;
          }
        }
        else {
          v36 = v34 + 14704;
        }
        v35 = (__int64)*msg_MessageManager_empty_text__ptr;
        goto LABEL_75;
      }
      v25 = *(_QWORD*)(v21 + 32);
      if (v25 != 0) {
        v26 = *msg_MessageManager_instance__ptr[0];
        v85_.v88 = -1;
        v85_.v89 = -1;
        v85_.v90 = -1;
        v85_.v91 = -1;
        v85_.v92 = -1;
        v85_.v93 = -1;
        v85_.v94 = -1;
        v85_.v95 = -1;
        v96 = -1;
        v97 = -1;
        v98 = -1;
        v99 = -1;
        *(_QWORD*)v85_.v85 = GameData_212e348 + 2;
        *(_QWORD*)&v85_.v85[8] = 0xFFFF0001FFFF0000LL;
        *(_QWORD*)&v85_.v85[16] = 0xFFFF0004FFFF0002LL;
        v85_.v86 = 0xFFFF0006FFFF0005LL;
        v100 = 8;
        v85_.v87 = (_BYTE*)0xFFFF0008FFFF0007LL;
        v27 = task_a4dbe0(v26, v25, 0, v85_.v85);
        if (v20[5] == 0) {
          v28 = 0;
          goto LABEL_78;
        }
      }
      else {
        v27 = 0;
      }
      GameHr_a51e10(*v23 + 14704, 0, *((unsigned __int8*)v20 + 58), 0);
      v44 = v20[5];
      v45 = *v23;
      v85_.v88 = -1;
      v85_.v89 = -1;
      v85_.v90 = -1;
      v85_.v91 = -1;
      v85_.v92 = -1;
      v85_.v93 = -1;
      v85_.v94 = -1;
      v85_.v95 = -1;
      v96 = -1;
      v97 = -1;
      v98 = -1;
      v99 = -1;
      *(_QWORD*)v85_.v85 = v24 + 2;
      *(_QWORD*)&v85_.v85[8] = 0xFFFF0001FFFF0000LL;
      *(_QWORD*)&v85_.v85[16] = 0xFFFF0004FFFF0002LL;
      v85_.v86 = 0xFFFF0006FFFF0005LL;
      v100 = 8;
      v85_.v87 = (_BYTE*)0xFFFF0008FFFF0007LL;
      v28 = task_a4dbe0(v45, v44, 0, v85_.v85);
    LABEL_78:
      v46 = msg_MessageManager_empty_text__ptr;
      if (v27 != 0) {
        v47 = v27;
      }
      else {
        v47 = (__int64)*msg_MessageManager_empty_text__ptr;
      }
      fw_text_String_Assign_terminated_text(*v23 + 14704, v47);
      if (v28 != 0) {
        v48 = v28;
      }
      else {
        v48 = (__int64)*v46;
      }
      fw_text_String_Assign_terminated_text(*v23 + 14728, v48);
      v41 = v24 + 2;
      v42 = *v23;
      v43 = "MID_CausationMenu_Confirm2";
    LABEL_85:
      v85_.v88 = -1;
      v85_.v89 = -1;
      v85_.v90 = -1;
      v85_.v91 = -1;
      v85_.v92 = -1;
      v85_.v93 = -1;
      v85_.v94 = -1;
      v85_.v95 = -1;
      v96 = -1;
      v97 = -1;
      v98 = -1;
      v99 = -1;
      *(_QWORD*)v85_.v85 = v41;
      *(_QWORD*)&v85_.v85[8] = 0xFFFF0001FFFF0000LL;
      *(_QWORD*)&v85_.v85[16] = 0xFFFF0004FFFF0002LL;
      v85_.v86 = 0xFFFF0006FFFF0005LL;
      v100 = 8;
      v85_.v87 = (_BYTE*)0xFFFF0008FFFF0007LL;
      v49 = task_a4dbe0(v42, v43, 0, v85_.v85);
      fw_text_String_Assign_terminated_text(v83, v49);
    LABEL_86:
      v50 = *(_QWORD*)(a1 + 8);
      v51 = v77;
      v81[2] = v20;
      v82 = v81;
      v80 = v79;
      v78 = v77;
      v52 = *(_QWORD*)(v50 + 152);
      v79[0] = GameData_2115ae0;
      v77[0] = GameData_2115ae0;
      if (v52 != 0) {
        v53 = v52;
      }
      else {
        v53 = v50;
      }
      v81[0] = GameData_2115a60;
      v81[1] = a1;
      if (v53 != 0) {
        v54 = (_QWORD*)fw_memory_g_heap_manager_ptr;
        if ((v83[0] & 1) != 0) {
          v55 = v84;
        }
        else {
          v55 = (char*)v83 + 1;
        }
        v56 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 1584, 16, 0);
        *(_QWORD*)v85_.v85 = v55;
        GameHr_1647b80(v56, v85_.v85);
        v57 = GameData_212e0a8[0];
        *(_WORD*)(v56 + 1496) = 0;
        *(_QWORD*)(v56 + 1520) = 0;
        *(_QWORD*)(v56 + 1528) = 0;
        *(_QWORD*)(v56 + 1536) = 0;
        *(_QWORD*)(v56 + 1544) = 0;
        *(_QWORD*)(v56 + 1552) = 0;
        *(_QWORD*)(v56 + 1560) = 0;
        *(_BYTE*)(v56 + 1568) = 0;
        *(_QWORD*)v56 = v57 + 2;
        *(_QWORD*)(v56 + 176) = v57 + 141;
        v58 = *(_QWORD*)(v53 + 40);
        if (v58 != 0) {
          *(_QWORD*)(v58 + 48) = v56;
          *(_QWORD*)(v56 + 56) = *(_QWORD*)(v53 + 40);
        }
        *(_QWORD*)(v53 + 40) = v56;
        *(_QWORD*)(v56 + 24) = &GameData_1a89034;
        *(_QWORD*)(v56 + 32) = v53;
        *(_DWORD*)(v56 + 140) = game_HashString32(&GameData_1a89034);
        *(_QWORD*)(v56 + 64) = 0;
        *(_QWORD*)(v56 + 72) = 24;
        *(_QWORD*)(v56 + 80) = 1;
        v59 = GameData_212c730;
        *(_QWORD*)(v56 + 8) = GameData_212c730;
        *(_QWORD*)(v56 + 16) = v59;
        (*(void (**)(__int64))(*(_QWORD*)v56 + 32LL))(v56);
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v56 + 136LL))(v56) & 1) != 0 &&
            (*(_WORD*)(v56 + 136) & 0x100) == 0) {
          *(_WORD*)(v56 + 136) |= 0x100u;
        }
        v60 = *(_BYTE**)(v56 + 32);
        v61 = v60[138];
        if (v61 == 0) {
          (*(void (**)(_QWORD))(*(_QWORD*)v60 + 64LL))(*(_QWORD*)(v56 + 32));
          v61 = v60[138];
        }
        v60[138] = v61 + 1;
        v102 = v101;
        v62 = *(_WORD*)(v56 + 136);
        v85_.v87 = v85_.v85;
        *(_WORD*)(v56 + 136) = v62 | 2;
        v101[0] = GameData_21159e0;
        *(_QWORD*)v85_.v85 = GameData_21159e0;
        _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
            v85_.v85, v56 + 1200);
        if (v85_.v87 == v85_.v85) {
          v63 = 32;
        LABEL_105:
          (*(void (**)(_BYTE*))(*(_QWORD*)v85_.v87 + v63))(v85_.v87);
        }
        else if (v85_.v87 != nullptr) {
          v63 = 40;
          goto LABEL_105;
        }
        if (v102 == v101) {
          v64 = 32;
        LABEL_110:
          (*(void (**)(_QWORD*))(*v102 + v64))(v102);
        }
        else if (v102 != nullptr) {
          v64 = 40;
          goto LABEL_110;
        }
        v65 = *v54;
        *(_BYTE*)(v56 + 1080) = 1;
        v66 = fw_memory_HeapManager_Allocate(v65, 192, 16, 0);
        GameHr_16477d0(v66, "MID_Sys_Yes", v81, v77);
        BasicMenuCursor_16e0c00(v56, v66);
        v67 = fw_memory_HeapManager_Allocate(*v54, 192, 16, 0);
        GameHr_16477d0(v67, "MID_Sys_No", v79, v77);
        BasicMenuCursor_16e0c00(v56, v67);
        if ((*(_BYTE*)(v56 + 1496) & 1) != 0) {
          *(_QWORD*)(v56 + 1504) = 20;
          v68 = *(char**)(v56 + 1512);
        }
        else {
          v68 = (char*)(v56 + 1497);
          *(_BYTE*)(v56 + 1496) = 40;
        }
        strcpy(v68, "MID_Shop_Consumption");
        v51 = v78;
        if (v78 != v77) {
          if (v78 != nullptr) {
            v69 = 40;
            goto LABEL_118;
          }
          goto LABEL_119;
        }
      }
      else {
        v56 = 0;
      }
      v69 = 32;
    LABEL_118:
      (*(void (**)(_QWORD*))(*v51 + v69))(v51);
    LABEL_119:
      if (v80 == v79) {
        v70 = 32;
      LABEL_123:
        (*(void (**)(_QWORD*))(*v80 + v70))(v80);
      }
      else if (v80 != nullptr) {
        v70 = 40;
        goto LABEL_123;
      }
      if (v82 == v81) {
        v71 = 32;
      LABEL_128:
        (*(void (**)(_QWORD*))(*v82 + v71))(v82);
      }
      else if (v82 != nullptr) {
        v71 = 40;
        goto LABEL_128;
      }
      v72 = *((unsigned __int16*)v20 + 30);
      *(_DWORD*)v85_.v85 = 3;
      *(_QWORD*)&v85_.v85[4] = *game_g_empty_item_ptr;
      if (*(_BYTE*)GameData_212ceb0 != 0) {
        v73 = *GameData_212ceb0;
      }
      else {
        v73 = 0;
      }
      *(_QWORD*)&v85_.v85[12] = v73;
      WORD1(v85_.v86) = 0;
      HIDWORD(v85_.v86) = 0;
      v85_.v90 = 0;
      v85_.v91 = 0;
      v85_.v92 = 0;
      v85_.v93 = 0;
      v85_.v88 = (__int64)&v85_.v89;
      v85_.v89 = 0;
      _ZN4game4Unit9VariablesaSERKS1_(&v85_.v86, GameData_212c8b0[0]);
      LODWORD(v85_.v94) = 0;
      HIDWORD(v85_.v94) = v72;
      LODWORD(v85_.v95) = 0;
      GameHr_1a06060(v56 + 1544, v85_.v85, 0);
      LODWORD(v85_.v87) = 0;
      v85_.v86 = 0;
      if ((v85_.v91 & 1) != 0) {
        *(_BYTE*)v85_.v93 = 0;
        v85_.v92 = 0;
      }
      else {
        LOWORD(v85_.v91) = 0;
      }
      _ZNSt3__16__treeINS_12__value_typeIhtEENS_19__map_value_compareIhNS_4pairIKhtEENS_4lessIhEELb1EEENS_9allocatorIS6_EEE7destroyEPNS_11__tree_nodeIS2_PvEE(
          &v85_.v88, v85_.v89);
      v85_.v89 = 0;
      v85_.v90 = 0;
      v85_.v88 = (__int64)&v85_.v89;
      if ((v85_.v91 & 1) != 0) {
        v74 = v85_.v93;
        if (v85_.v93 != 0) {
          v75 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v75 = 56;
          }
          nn_mem_StandardAllocator_Free(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v75, (_QWORD)(v85_.v93));
          v74 = v85_.v89;
        }
      }
      else {
        v74 = 0;
      }
      _ZNSt3__16__treeINS_12__value_typeIhtEENS_19__map_value_compareIhNS_4pairIKhtEENS_4lessIhEELb1EEENS_9allocatorIS6_EEE7destroyEPNS_11__tree_nodeIS2_PvEE(
          &v85_.v88, v74);
      if ((v83[0] & 1) != 0 && v84 != nullptr) {
        v76 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v76 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                      v76, (_QWORD)(v84));
      }
      return 12;
    }
    v38 = (__int64**)*v38;
    if (v38 == nullptr) {
      return result;
    }
    continue;
  }
}

__int64 ObeliskCausationMenuItem_PlayChangeSe(__int64 a1)
{
  _QWORD* v1;
  __int64 v2;
  const char* v3;
  // One record in the original frame.
  struct __attribute__((packed, aligned(8))) {
    __int64 v5;
    char gap8_[8];
  } v5_;
  _BYTE v6[200];

  v1 = (_QWORD*)(GameData_21f84b8 + 40LL * *(unsigned __int8*)(a1 + 96));
  if (*v1 != 0 && game_GameModeData_instance_ != 0 &&
      (v2 = game_GameVariableTable_Find(
           *(_QWORD*)(game_GameModeData_instance_ + 48), v1)) != 0 &&
      *(_BYTE*)(v2 + 32) == 1) {
    snd_Fade_Fade_10c830(v6, 0.0f);
    v3 = "SE_SYS_Switch_Off";
  }
  else {
    snd_Fade_Fade_10c830(v6, 0.0f);
    v3 = "SE_SYS_Switch_On";
  }
  snd_play_ff2d0((void*)(&v5_.v5), v3, v3, v6, 0, 65537, 0, 0.0f, 1.0f);
  return snd_Fade_Destroy_Fade(v6);
}

__int64 ObeliskCausationMenuItem_IsActive(__int64 a1)
{
  unsigned int v1;
  _QWORD* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64*** v12;
  __int64** v13;
  unsigned __int64 v14;
  __int64* v15;
  unsigned int v16;
  _QWORD* v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  _QWORD* v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64* v25;
  unsigned __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64*** v29;
  __int64** v30;
  unsigned __int64 v31;
  __int64* v32;

  v1 = *(unsigned __int8*)(a1 + 96);
  v3 = (_QWORD*)(GameData_21f84a0 + 40LL * *(unsigned __int8*)(a1 + 96));
  if (*v3 != 0 && game_GameModeData_instance_ != 0 &&
      (v4 = game_GameVariableTable_Find(
           *(_QWORD*)(game_GameModeData_instance_ + 48), v3)) != 0) {
    v5 = *(unsigned int*)(v4 + 32);
  }
  else {
    v5 = 0;
  }
  v6 = GameHr_9db8a0(v1, v5);
  if (v6 != 0) {
    v7 = *(_QWORD*)(*(_QWORD*)(v6 + 24) + 16LL);
    if (v7 == 0) {
      goto LABEL_35;
    }
    goto LABEL_8;
  }
  if (GameData_21f8458 == 0 || GameData_21f8468 == 0) {
    goto LABEL_35;
  }
  v9 = *(unsigned __int8*)(a1 + 96);
  v10 = GameData_21f8458 - 1;
  if ((GameData_21f8458 & (GameData_21f8458 - 1)) != 0) {
    v11 = *(unsigned __int8*)(a1 + 96);
    if (GameData_21f8458 <= v9) {
      v11 = (unsigned int)v9 % (unsigned int)GameData_21f8458;
    }
  }
  else {
    v11 = ((_DWORD)GameData_21f8458 - 1) & (unsigned int)v9;
  }
  v12 = *(__int64****)(GameData_21f8450 + 8 * v11);
  if (v12 == nullptr) {
    goto LABEL_35;
  }
  v13 = *v12;
  if (v13 == nullptr) {
    goto LABEL_35;
  }
  if ((GameData_21f8458 & v10) == 0) {
    while (1) {
      v15 = v13[1];
      if (v15 == (__int64*)v9) {
        if (*((unsigned __int8*)v13 + 16) == (_DWORD)v9) {
          goto LABEL_34;
        }
      }
      else if (((unsigned __int64)v15 & v10) != v11) {
        goto LABEL_35;
      }
      v13 = (__int64**)*v13;
      if (v13 == nullptr) {
        goto LABEL_35;
      }
    }
  }
  while (1) {
    v14 = (unsigned __int64)v13[1];
    if (v14 == v9) {
      break;
    }
    if (v14 >= GameData_21f8458) {
      v14 %= (unsigned __int64)GameData_21f8458;
    }
    if (v14 != v11) {
      goto LABEL_35;
    }
  LABEL_23:
    v13 = (__int64**)*v13;
    if (v13 == nullptr) {
      goto LABEL_35;
    }
  }
  if (*((unsigned __int8*)v13 + 16) != (_DWORD)v9) {
    goto LABEL_23;
  }

LABEL_34:
  v7 = (__int64)v13[3];
  if (v7 == 0) {
  LABEL_35:
    v16 = *(unsigned __int8*)(a1 + 96);
    v17 = (_QWORD*)(GameData_21f84a0 + 40LL * *(unsigned __int8*)(a1 + 96));
    if (*v17 != 0 && game_GameModeData_instance_ != 0 &&
        (v18 = game_GameVariableTable_Find(
             *(_QWORD*)(game_GameModeData_instance_ + 48), v17)) != 0) {
      v19 = *(unsigned int*)(v18 + 32);
    }
    else {
      v19 = 0;
    }
    if (GameHr_9db8a0(v16, v19) == 0) {
      return 1;
    }
    v20 = *(unsigned __int8*)(a1 + 96);
    v21 = (_QWORD*)(GameData_21f84a0 + 40LL * *(unsigned __int8*)(a1 + 96));
    if (*v21 != 0 && game_GameModeData_instance_ != 0 &&
        (v22 = game_GameVariableTable_Find(
             *(_QWORD*)(game_GameModeData_instance_ + 48), v21)) != 0) {
      v23 = *(unsigned int*)(v22 + 32);
    }
    else {
      v23 = 0;
    }
    v24 = GameHr_9db8a0(v20, v23);
    if (v24 != 0) {
      v25 = *(__int64**)(*(_QWORD*)(v24 + 24) + 16LL);
      return v25 != nullptr;
    }
    v25 = nullptr;
    if (GameData_21f8458 != 0 && GameData_21f8468 != 0) {
      v26 = *(unsigned __int8*)(a1 + 96);
      v27 = GameData_21f8458 - 1;
      if ((GameData_21f8458 & (GameData_21f8458 - 1)) != 0) {
        v28 = *(unsigned __int8*)(a1 + 96);
        if (GameData_21f8458 <= v26) {
          v28 = (unsigned int)v26 % (unsigned int)GameData_21f8458;
        }
      }
      else {
        v28 = ((_DWORD)GameData_21f8458 - 1) & (unsigned int)v26;
      }
      v29 = *(__int64****)(GameData_21f8450 + 8 * v28);
      if (v29 == nullptr || (v30 = *v29) == nullptr) {
      LABEL_72:
        v25 = nullptr;
        return v25 != nullptr;
      }
      if ((GameData_21f8458 & v27) == 0) {
        while (1) {
          v32 = v30[1];
          if (v32 == (__int64*)v26) {
            if (*((unsigned __int8*)v30 + 16) == (_DWORD)v26) {
              goto LABEL_73;
            }
          }
          else if (((unsigned __int64)v32 & v27) != v28) {
            goto LABEL_72;
          }
          v30 = (__int64**)*v30;
          v25 = nullptr;
          if (v30 == nullptr) {
            return v25 != nullptr;
          }
        }
      }
      do {
        v31 = (unsigned __int64)v30[1];
        if (v31 == v26) {
          if (*((unsigned __int8*)v30 + 16) == (_DWORD)v26) {
          LABEL_73:
            v25 = v30[3];
            return v25 != nullptr;
          }
        }
        else {
          if (v31 >= GameData_21f8458) {
            v31 %= (unsigned __int64)GameData_21f8458;
          }
          if (v31 != v28) {
            goto LABEL_72;
          }
        }
        v30 = (__int64**)*v30;
        v25 = nullptr;
      } while (v30 != nullptr);
    }
    return v25 != nullptr;
  }

LABEL_8:
  if ((CausationFile_9dc200(v7) & 1) != 0) {
    goto LABEL_35;
  }
  return 0;
}

__int64 game_facility_anonymous_ObeliskCausationMenuItem_ACall_closure_Invoke(
    __int64 a1)
{
  __int64 v1;
  // One record in the original frame.
  struct __attribute__((packed, aligned(8))) {
    __int64 v4;
    char gap8_[8];
  } v4_;
  _BYTE v5[200];

  v1 = *(_QWORD*)(a1 + 8);
  snd_Fade_Fade_10c830(v5, 0.0f);
  snd_play_ff2d0((void*)(&v4_.v4), "SE_SYS_Decide_M", "SE_SYS_Decide_M", v5, 0,
                 65537, 0, 0.0f, 1.0f);
  snd_Fade_Destroy_Fade(v5);
  if ((game_9dc300(*(_QWORD*)(a1 + 16)) & 1) != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v1 + 96LL))(v1);
  }
  return 2;
}

__int64 ObeliskCausationMenuItem_192f7c0(__int64 a1)
{
  __int64 result;
  __int64* v3;
  __int64 v4;
  unsigned __int8 v5;
  unsigned __int64* v6;
  __int64 v7;
  int v8;
  __int64* v9;
  unsigned __int8 v10;
  __int64 v11;
  unsigned __int64* v12;
  __int64 v13;
  int v14;
  __int64* v15;
  __int64 v16;
  unsigned int v17;
  _BYTE* v18;
  bool v19;
  char v20;
  unsigned __int64 v21;
  __int64 v22;
  __int64 v23;
  signed int v24;
  const char* v25;
  char* v26;
  __int64 v27;
  const char* v28;
  char* v29;
  const char* v30;
  __int64* v31;
  const char* v32;
  __int64 v33;
  char* v34;
  const char* v35;
  __int64 v36;
  char v37;
  __int64*** v38;
  __int64** v39;
  unsigned __int64 v40;
  __int64* v41;
  const char* v42;
  char v43;
  __int64 v44;
  int v45;
  const char* v46;
  char v47;
  char* v48;
  __int64 v49;
  const char* v50;
  char v51;
  __int64 v52;
  __int64* v53;
  const char* v54;
  __int64 v55;
  char* v56;
  __int64 v57;
  const char* v58;
  char* v59;
  __int64* v60;
  const char* v61;
  __int64 v62;
  char* v63;
  const char* v64;
  char v65;
  __int64 v66;
  __int64* v67;
  const char* v68;
  signed int v69;
  __int64 v70;
  char* v71;
  __int64 v72;
  __int64 v73;
  int v74;
  __int64 v75;
  __int64 v76;
  unsigned __int8 v77;
  unsigned __int64* v78;
  __int64 v79;
  int v80;
  __int64* v81;
  __int64* v82;
  int v83;
  __int64* v84;
  int v85;
  __int64 v86;
  unsigned __int64 v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  __int64 v91;
  char v92;
  __int64 v93;
  int v94;
  __int64 v95;
  __int64 v96;
  char* v97;
  __int64 v98;
  __int64 v99;
  __int64*** v100;
  __int64** v101;
  unsigned __int64 v102;
  __int64* v103;
  __int64 v104;
  __int64 v105;
  char* v106;
  __int64 v107;
  __int64 v108;
  struct {
    __int64* v109;
    __int64 v110;
    unsigned __int64 v111;
    unsigned __int64 v112;
    int v113;
    int v114;
    __int64 v115;
    __int64 v116;
    __int64 v117;
    __int64 v118;
    __int64 v119;
    __int64 v120;
    __int64 v121;
    __int64 v122;
    __int64 v123;
    __int64 v124;
    __int64 v125;
    __int64 v126;
    __int64 v127;
  } v109_;

  result = *(_QWORD*)(a1 + 56);
  if (result == 0) {
    return result;
  }
  result = std___1___shared_weak_count_lock(result);
  if (result == 0) {
    return result;
  }
  v3 = *(__int64**)(a1 + 48);
  v4 = result;
  if (v3 == nullptr) {
    goto LABEL_166;
  }
  v5 = *(_BYTE*)(a1 + 96);
  v6 = (unsigned __int64*)(GameData_21f84a0 + 40LL * v5);
  if (*v6 != 0 && game_GameModeData_instance_ != 0 &&
      (v7 = game_GameVariableTable_Find_alt2(
           *(_QWORD**)(game_GameModeData_instance_ + 48), v6)) != 0) {
    v8 = *(_DWORD*)(v7 + 32);
  }
  else {
    v8 = 0;
  }
  v9 = GameHr_9db8a0_alt1(v5, v8);
  v10 = *(_BYTE*)(a1 + 96);
  v11 = (__int64)v9;
  v12 = (unsigned __int64*)(GameData_21f84a0 + 40LL * v10);
  if (*v12 != 0 && game_GameModeData_instance_ != 0 &&
      (v13 = game_GameVariableTable_Find_alt2(
           *(_QWORD**)(game_GameModeData_instance_ + 48), v12)) != 0) {
    v14 = *(_DWORD*)(v13 + 32);
  }
  else {
    v14 = 0;
  }
  v15 = GameHr_9db8a0_alt1(v10, v14);
  if (v15 != nullptr) {
    v16 = *(_QWORD*)(v15[3] + 16);
    if (v11 == 0) {
      goto LABEL_59;
    }
  LABEL_16:
    if (v16 == 0) {
      goto LABEL_59;
    }
    v17 = *(unsigned __int8*)(v11 + 58);
    v18 = *(_BYTE**)(v16 + 40);
    v19 = *(unsigned __int8*)(v16 + 58) < v17;
    v20 = v18 != nullptr && *v18 != 0;
    v24 = *(unsigned __int16*)(v16 + 60);
    v25 = *(const char**)(v11 + 40);
    if (v25 != nullptr) {
      if (strstr(v25, "Ratio") != 0) {
        v26 = game_util_Format("%d", v17);
      }
      else {
        v31 = msg_MessageManager_instance__ptr[0];
        GameHr_a51e10_alt1(*msg_MessageManager_instance__ptr[0] + 14704, 0, v17,
                           0);
        v32 = *(const char**)(v11 + 40);
        v33 = *v31;
        v109_.v115 = -1;
        v109_.v116 = -1;
        v109_.v117 = -1;
        v109_.v118 = -1;
        v109_.v119 = -1;
        v109_.v120 = -1;
        v109_.v121 = -1;
        v109_.v122 = -1;
        v109_.v123 = -1;
        v109_.v124 = -1;
        v109_.v125 = -1;
        v109_.v126 = -1;
        v109_.v109 = GameData_212e348 + 2;
        v109_.v110 = 0xFFFF0001FFFF0000LL;
        v109_.v111 = 0xFFFF0004FFFF0002LL;
        v109_.v112 = 0xFFFF0006FFFF0005LL;
        v109_.v127 = 8;
        v109_.v113 = -65529;
        v109_.v114 = -65528;
        v26 = task_a4dbe0_alt1(v33, v32, 0, &v109_.v109);
      }
      v27 = (__int64)v26;
      v28 = *(const char**)(v16 + 40);
      if (v28 != nullptr) {
      LABEL_33:
        if (strstr(v28, "Ratio") != 0) {
          v34 = game_util_Format("%d", *(unsigned __int8*)(v16 + 58));
        }
        else {
          GameHr_a51e10_alt1(*msg_MessageManager_instance__ptr[0] + 14704, 0,
                             *(unsigned __int8*)(v16 + 58), 0);
          v35 = *(const char**)(v16 + 40);
          v109_.v115 = -1;
          v109_.v116 = -1;
          v109_.v117 = -1;
          v109_.v118 = -1;
          v36 = *msg_MessageManager_instance__ptr[0];
          v109_.v119 = -1;
          v109_.v120 = -1;
          v109_.v121 = -1;
          v109_.v122 = -1;
          v109_.v123 = -1;
          v109_.v124 = -1;
          v109_.v125 = -1;
          v109_.v126 = -1;
          v109_.v109 = GameData_212e348 + 2;
          v109_.v110 = 0xFFFF0001FFFF0000LL;
          v109_.v111 = 0xFFFF0004FFFF0002LL;
          v109_.v112 = 0xFFFF0006FFFF0005LL;
          v109_.v127 = 8;
          v109_.v113 = -65529;
          v109_.v114 = -65528;
          v34 = task_a4dbe0_alt1(v36, v35, 0, &v109_.v109);
        }
        v29 = v34;
        v30 = *(const char**)(v11 + 40);
        if (v30 != nullptr) {
        LABEL_37:
          if (strstr(v30, "Ratio") != 0) {
            v37 = 1;
          LABEL_40:
            game_facility_anonymous_1930f40(a1, v3, v20, v27, v29, v37);
            goto LABEL_92;
          }
        }
      LABEL_39:
        v37 = 0;
        goto LABEL_40;
      }
    }
    else {
      v27 = 0;
      v28 = *(const char**)(v16 + 40);
      if (v28 != nullptr) {
        goto LABEL_33;
      }
    }
    v29 = nullptr;
    v30 = *(const char**)(v11 + 40);
    if (v30 == nullptr) {
      goto LABEL_39;
    }
    goto LABEL_37;
  }
  if (GameData_21f8458 == 0 || GameData_21f8468 == 0) {
    goto LABEL_64;
  }
  v21 = *(unsigned __int8*)(a1 + 96);
  v22 = GameData_21f8458 - 1;
  if ((GameData_21f8458 & (GameData_21f8458 - 1)) != 0) {
    v23 = *(unsigned __int8*)(a1 + 96);
    if (GameData_21f8458 <= v21) {
      v23 = (unsigned int)v21 % (unsigned int)GameData_21f8458;
    }
  }
  else {
    v23 = ((_DWORD)GameData_21f8458 - 1) & (unsigned int)v21;
  }
  v38 = *(__int64****)(GameData_21f8450 + 8 * v23);
  if (v38 == nullptr) {
    goto LABEL_64;
  }
  v39 = *v38;
  if (v39 == nullptr) {
    goto LABEL_64;
  }
  if ((GameData_21f8458 & v22) == 0) {
    while (1) {
      v41 = v39[1];
      if (v41 == (__int64*)v21) {
        if (*((unsigned __int8*)v39 + 16) == (_DWORD)v21) {
          goto LABEL_58;
        }
      }
      else if (((unsigned __int64)v41 & v22) != v23) {
        goto LABEL_64;
      }
      v39 = (__int64**)*v39;
      if (v39 == nullptr) {
        goto LABEL_64;
      }
    }
  }
  while (1) {
    v40 = (unsigned __int64)v39[1];
    if (v40 == v21) {
      break;
    }
    if (v40 >= GameData_21f8458) {
      v40 %= (unsigned __int64)GameData_21f8458;
    }
    if (v40 != v23) {
      goto LABEL_64;
    }
  LABEL_47:
    v39 = (__int64**)*v39;
    if (v39 == nullptr) {
      goto LABEL_64;
    }
  }
  if (*((unsigned __int8*)v39 + 16) != (_DWORD)v21) {
    goto LABEL_47;
  }
LABEL_58:
  v16 = (__int64)v39[3];
  if (v11 != 0) {
    goto LABEL_16;
  }
LABEL_59:
  if (v16 == 0) {
  LABEL_64:
    if (v11 != 0) {
      v46 = *(const char**)(v11 + 40);
      if (v46 != nullptr) {
        v47 = *v46 != 0;
        if (strstr(v46, "Ratio") != 0) {
          v48 = game_util_Format("%d", *(unsigned __int8*)(v11 + 58));
        }
        else {
          v48 = CausationFile_DeletingDestructor_9dc060(v11);
        }
      }
      else {
        v47 = 0;
        v48 = CausationFile_DeletingDestructor_9dc060(v11);
      }
      v49 = (__int64)v48;
      v50 = *(const char**)(v11 + 40);
      v51 = v50 != nullptr && strstr(v50, "Ratio") != 0;
      game_facility_anonymous_1930f40(a1, v3, v47, v49, nullptr, v51);
      v19 = true;
      v24 = 0;
    }
    else {
      v19 = false;
      v24 = 0;
    }
    goto LABEL_92;
  }
  v24 = *(unsigned __int16*)(v16 + 60);
  v42 = *(const char**)(v16 + 40);
  if (v42 != nullptr) {
    v43 = *v42 != 0;
    if (strstr(v42, "Ratio") != 0) {
      v44 = *(_QWORD*)(*(_QWORD*)(v16 + 24) + 8LL);
      if (v44 != 0) {
        v45 = *(unsigned __int8*)(v44 + 58);
      }
      else {
        v45 = 0;
      }
      v56 = game_util_Format("%d", v45);
    LABEL_82:
      v57 = (__int64)v56;
      v58 = *(const char**)(v16 + 40);
      if (v58 != nullptr) {
        goto LABEL_83;
      }
    LABEL_89:
      v63 = nullptr;
      goto LABEL_90;
    }
  }
  else {
    v43 = 0;
  }
  v52 = *(_QWORD*)(*(_QWORD*)(v16 + 24) + 8LL);
  if (v52 == 0) {
    v56 = CausationFile_DeletingDestructor_9dc130(v16, 0);
    goto LABEL_82;
  }
  if (*(_QWORD*)(v52 + 40) != 0) {
    v53 = msg_MessageManager_instance__ptr[0];
    GameHr_a51e10_alt1(*msg_MessageManager_instance__ptr[0] + 14704, 0,
                       *(unsigned __int8*)(v52 + 58), 0);
    v54 = *(const char**)(v52 + 40);
    v55 = *v53;
    v109_.v115 = -1;
    v109_.v116 = -1;
    v109_.v117 = -1;
    v109_.v118 = -1;
    v109_.v119 = -1;
    v109_.v120 = -1;
    v109_.v121 = -1;
    v109_.v122 = -1;
    v109_.v123 = -1;
    v109_.v124 = -1;
    v109_.v125 = -1;
    v109_.v126 = -1;
    v109_.v109 = GameData_212e348 + 2;
    v109_.v110 = 0xFFFF0001FFFF0000LL;
    v109_.v111 = 0xFFFF0004FFFF0002LL;
    v109_.v112 = 0xFFFF0006FFFF0005LL;
    v109_.v127 = 8;
    v109_.v113 = -65529;
    v109_.v114 = -65528;
    v56 = task_a4dbe0_alt1(v55, v54, 0, &v109_.v109);
    goto LABEL_82;
  }
  v57 = 0;
  v58 = *(const char**)(v16 + 40);
  if (v58 == nullptr) {
    goto LABEL_89;
  }
LABEL_83:
  if (strstr(v58, "Ratio") != 0) {
    v59 = game_util_Format("%d", *(unsigned __int8*)(v16 + 58));
  }
  else {
    v60 = msg_MessageManager_instance__ptr[0];
    GameHr_a51e10_alt1(*msg_MessageManager_instance__ptr[0] + 14704, 0,
                       *(unsigned __int8*)(v16 + 58), 0);
    v61 = *(const char**)(v16 + 40);
    v62 = *v60;
    v109_.v115 = -1;
    v109_.v116 = -1;
    v109_.v117 = -1;
    v109_.v118 = -1;
    v109_.v119 = -1;
    v109_.v120 = -1;
    v109_.v121 = -1;
    v109_.v122 = -1;
    v109_.v123 = -1;
    v109_.v124 = -1;
    v109_.v125 = -1;
    v109_.v126 = -1;
    v109_.v109 = GameData_212e348 + 2;
    v109_.v110 = 0xFFFF0001FFFF0000LL;
    v109_.v111 = 0xFFFF0004FFFF0002LL;
    v109_.v112 = 0xFFFF0006FFFF0005LL;
    v109_.v127 = 8;
    v109_.v113 = -65529;
    v109_.v114 = -65528;
    v59 = task_a4dbe0_alt1(v62, v61, 0, &v109_.v109);
  }
  v63 = v59;
  v64 = *(const char**)(v16 + 40);
  if (v64 != nullptr) {
    v65 = strstr(v64, "Ratio") != 0;
  }
  else {
  LABEL_90:
    v65 = 0;
  }
  game_facility_anonymous_1930f40(a1, v3, v43, v57, v63, v65);
  v19 = false;
LABEL_92:
  LayoutAccessor_1560070((void*)(&v109_.v109), v3, "L_Cost");
  if (v109_.v110 == 0) {
    goto LABEL_106;
  }
  v66 = std___1___shared_weak_count_lock(v109_.v110);
  v67 = v109_.v109;
  if (v109_.v110 != 0) {
    std___1___shared_weak_count___release_weak(v109_.v110);
  }
  if (v66 == 0 || v67 == nullptr) {
    if (v66 != 0) {
      goto LABEL_105;
    }
    goto LABEL_106;
  }
  if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 464LL))(a1) & 1) != 0) {
    v68 = "Default";
  }
  else {
    v68 = "DisableDefault";
  }
  LayoutAccessor_1562cf0((__int64)v67, v68);
  if (v24 != 0) {
    v69 = game_GameModeData_instance_;
    if (game_GameModeData_instance_ != 0) {
      v69 = *(_DWORD*)(game_GameModeData_instance_ + 80);
    }
    GameHr_16eb610((_QWORD*)a1, 3u, "L_Cost", (__int64)"Icon", (__int64)"T_Num",
                   v24, v69 < v24);
  }
  else {
    v90 = ui_LayoutAccessor_FindPane(v67, (__int64)"Icon");
    if (v90 != 0) {
      v91 = __dynamic_cast(v90, GameData_212d670[0], GameData_212d678[0], 0);
    }
    else {
      v91 = 0;
    }
    v92 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 464LL))(a1);
    v93 = 72;
    if ((v92 & 1) != 0) {
      v93 = 36;
    }
    if (v91 != 0) {
      v94 = *(_DWORD*)((char*)GameData_212da30 + v93);
      v95 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v91 + 88LL))(v91, 0);
      if (v95 != 0) {
        *(_DWORD*)(v95 + 12) = v94;
      }
      Manager_136a920(ui_Manager_instance_ + 1264, v91, 0, 7u,
                      "IconStock_Causation");
    }
    v109_.v115 = -1;
    v109_.v116 = -1;
    v109_.v117 = -1;
    v109_.v118 = -1;
    v96 = *msg_MessageManager_instance__ptr[0];
    v109_.v119 = -1;
    v109_.v120 = -1;
    v109_.v121 = -1;
    v109_.v122 = -1;
    v109_.v123 = -1;
    v109_.v124 = -1;
    v109_.v125 = -1;
    v109_.v126 = -1;
    v109_.v109 = GameData_212e348 + 2;
    v109_.v110 = 0xFFFF0001FFFF0000LL;
    v109_.v111 = 0xFFFF0004FFFF0002LL;
    v109_.v112 = 0xFFFF0006FFFF0005LL;
    v109_.v127 = 8;
    v109_.v113 = -65529;
    v109_.v114 = -65528;
    v97 = task_a4dbe0_alt1(v96, "MID_Sys_ValueEmptyLong", 0, &v109_.v109);
    if (v97 != nullptr) {
      v98 = (__int64)v97;
      v99 = ui_LayoutAccessor_FindTextBox(v67, (__int64)"T_Num");
      if (v99 != 0) {
        game_156c5d0(v99, v98, 0);
      }
    }
  }
LABEL_105:
  if (atomic_fetch_add((atomic_ullong* volatile)(v66 + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
  LABEL_106:
    if (v19) {
      goto LABEL_107;
    }
  }
  else {
    (*(void (**)(__int64))(*(_QWORD*)v66 + 16LL))(v66);
    std___1___shared_weak_count___release_weak(v66);
    if (v19) {
    LABEL_107:
      LayoutAccessor_1562cf0((__int64)v3, "Cost_Off");
      v109_.v115 = -1;
      v109_.v116 = -1;
      v109_.v117 = -1;
      v109_.v118 = -1;
      v70 = *msg_MessageManager_instance__ptr[0];
      v109_.v119 = -1;
      v109_.v120 = -1;
      v109_.v121 = -1;
      v109_.v122 = -1;
      v109_.v123 = -1;
      v109_.v124 = -1;
      v109_.v125 = -1;
      v109_.v126 = -1;
      v109_.v109 = GameData_212e348 + 2;
      v109_.v110 = 0xFFFF0001FFFF0000LL;
      v109_.v111 = 0xFFFF0004FFFF0002LL;
      v109_.v112 = 0xFFFF0006FFFF0005LL;
      v109_.v127 = 8;
      v109_.v113 = -65529;
      v109_.v114 = -65528;
      v71 = task_a4dbe0_alt1(v70, "MID_CausationMenu_Opened", 0, &v109_.v109);
      if (v71 != nullptr) {
        v72 = (__int64)v71;
        v73 = ui_LayoutAccessor_FindTextBox(v3, (__int64)"T_Annotation");
        if (v73 != 0) {
          game_156c5d0(v73, v72, 0);
        }
      }
      v74 = *(int*)((char*)((int*)0x24LL) + (_QWORD)GameData_212da30);
      goto LABEL_111;
    }
  }
  v77 = *(_BYTE*)(a1 + 96);
  v78 = (unsigned __int64*)(GameData_21f84a0 + 40LL * v77);
  if (*v78 != 0 && game_GameModeData_instance_ != 0 &&
      (v79 = game_GameVariableTable_Find_alt2(
           *(_QWORD**)(game_GameModeData_instance_ + 48), v78)) != 0) {
    v80 = *(_DWORD*)(v79 + 32);
  }
  else {
    v80 = 0;
  }
  v81 = GameHr_9db8a0_alt1(v77, v80);
  if (v81 != nullptr) {
    v82 = *(__int64**)(v81[3] + 16);
    if (v82 == nullptr) {
      goto LABEL_162;
    }
    goto LABEL_122;
  }
  if (GameData_21f8458 == 0 || GameData_21f8468 == 0) {
    goto LABEL_162;
  }
  v87 = *(unsigned __int8*)(a1 + 96);
  v88 = GameData_21f8458 - 1;
  if ((GameData_21f8458 & (GameData_21f8458 - 1)) != 0) {
    v89 = *(unsigned __int8*)(a1 + 96);
    if (GameData_21f8458 <= v87) {
      v89 = (unsigned int)v87 % (unsigned int)GameData_21f8458;
    }
  }
  else {
    v89 = ((_DWORD)GameData_21f8458 - 1) & (unsigned int)v87;
  }
  v100 = *(__int64****)(GameData_21f8450 + 8 * v89);
  if (v100 == nullptr || (v101 = *v100) == nullptr) {
  LABEL_162:
    LayoutAccessor_1562cf0((__int64)v3, "Cost_On");
    goto LABEL_163;
  }
  if ((GameData_21f8458 & v88) == 0) {
    while (1) {
      v103 = v101[1];
      if (v103 == (__int64*)v87) {
        if (*((unsigned __int8*)v101 + 16) == (_DWORD)v87) {
          goto LABEL_173;
        }
      }
      else if (((unsigned __int64)v103 & v88) != v89) {
        goto LABEL_162;
      }
      v101 = (__int64**)*v101;
      if (v101 == nullptr) {
        goto LABEL_162;
      }
    }
  }
  while (2) {
    v102 = (unsigned __int64)v101[1];
    if (v102 != v87) {
      if (v102 >= GameData_21f8458) {
        v102 %= (unsigned __int64)GameData_21f8458;
      }
      if (v102 != v89) {
        goto LABEL_162;
      }
    }
    else if (*((unsigned __int8*)v101 + 16) == (_DWORD)v87) {
    LABEL_173:
      v82 = v101[3];
      if (v82 == nullptr) {
        goto LABEL_162;
      }
    LABEL_122:
      v83 = *((unsigned __int8*)v82 + 59);
      if (*((_BYTE*)v82 + 59) == 0) {
        goto LABEL_162;
      }
      v84 = GameVariable_82e4d0(1);
      v85 = game_GameModeData_instance_;
      if (game_GameModeData_instance_ != 0) {
        v86 = game_GameVariableTable_Find_alt2(
            *(_QWORD**)(game_GameModeData_instance_ + 48),
            (unsigned __int64*)v84);
        if (v86 != 0) {
          v85 = *(_DWORD*)(v86 + 32);
        }
        else {
          v85 = 0;
        }
      }
      if (v85 >= v83) {
        goto LABEL_162;
      }
      LayoutAccessor_1562cf0((__int64)v3, "Cost_Off");
      v109_.v115 = -1;
      v109_.v116 = -1;
      v109_.v117 = -1;
      v109_.v118 = -1;
      v105 = *msg_MessageManager_instance__ptr[0];
      v109_.v119 = -1;
      v109_.v120 = -1;
      v109_.v121 = -1;
      v109_.v122 = -1;
      v109_.v123 = -1;
      v109_.v124 = -1;
      v109_.v125 = -1;
      v109_.v126 = -1;
      v109_.v109 = GameData_212e348 + 2;
      v109_.v110 = 0xFFFF0001FFFF0000LL;
      v109_.v111 = 0xFFFF0004FFFF0002LL;
      v109_.v112 = 0xFFFF0006FFFF0005LL;
      v109_.v127 = 8;
      v109_.v113 = -65529;
      v109_.v114 = -65528;
      v106 = task_a4dbe0_alt1(v105, "MID_CausationMenu_NotCondition", 0,
                              &v109_.v109);
      if (v106 != nullptr) {
        v107 = (__int64)v106;
        v108 = ui_LayoutAccessor_FindTextBox(v3, (__int64)"T_Annotation");
        if (v108 != 0) {
          game_156c5d0(v108, v107, 0);
        }
      }
      v74 = *(_DWORD*)((char*)((char*)0x40LL) + (_QWORD)GameData_212da30);
    LABEL_111:
      v75 = ui_LayoutAccessor_FindTextBox(v3, (__int64)"T_Annotation");
      if (v75 != 0) {
        v76 = Pane_58f8a0(v75);
        if (v76 != 0) {
          *(_DWORD*)(v76 + 12) = v74;
        }
      }
    LABEL_163:
      v104 = ui_LayoutAccessor_FindAlignment(v3, "A_Txt");
      if (v104 != 0) {
        Alignment_56b600(v104);
      }
      game_facility_anonymous_1930ce0(a1);
      result = game_19307a0(a1, *(_QWORD*)(*(_QWORD*)(a1 + 8) + 336LL) == a1);
    LABEL_166:
      if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
        return std___1___shared_weak_count___release_weak(v4);
      }
      return result;
    }
    v101 = (__int64**)*v101;
    if (v101 == nullptr) {
      goto LABEL_162;
    }
    continue;
  }
}

void ObeliskCausationMenuItem_1930f40(__int64 a1, __int64* a2, char a3,
                                      __int64 a4, char* a5, char a6)
{
  const char* v7;
  const char* v11;
  __int64 v14;
  unsigned __int64* v15;
  __int64 v16;
  bool v17;
  unsigned int v18;
  unsigned __int64* v19;
  __int64 v20;
  int v21;
  char* v22;
  __int64 v23;
  msg_TagSelector tag_;

  msg_TagSelector_Construct(&tag_, GameData_212e348 + 2);
  v7 = "Num_Off";
  if (a4 != 0) {
    v11 = "Num";
    if ((a6 & 1) != 0) {
      v11 = "Num_Percent";
    }
    if ((a3 & 1) != 0) {
      v7 = v11;
    }
    LayoutAccessor_1562cf0_alt1((__int64)a2, v7);
    v14 = ui_LayoutAccessor_FindTextBox_alt1(a2, (__int64)"T_Num00");
    if (v14 != 0) {
      game_156c5d0(v14, a4, 0);
    }
    v15 = (unsigned __int64*)(GameData_21f84b8 +
                              40LL * *(unsigned __int8*)(a1 + 96));
    v17 = *v15 == 0 || game_GameModeData_instance_ == 0 ||
          (v16 = game_GameVariableTable_Find_alt3(
               *(_QWORD**)(game_GameModeData_instance_ + 48), v15)) == 0 ||
          *(_BYTE*)(v16 + 32) != 1;
    v18 = *(unsigned __int8*)(a1 + 96);
    v19 = (unsigned __int64*)(GameData_21f84a0 + 40LL * v18);
    if (*v19 != 0 && game_GameModeData_instance_ != 0 &&
        (v20 = game_GameVariableTable_Find_alt3(
             *(_QWORD**)(game_GameModeData_instance_ + 48), v19)) != 0) {
      v21 = *(_DWORD*)(v20 + 32);
    }
    else {
      v21 = 0;
    }
    if ((v17 & (GameHr_9db8a0_alt2(v18, v21) != nullptr)) != 0) {
      v7 = "KeyOn";
    }
    else {
      v7 = "KeyOff";
    }
  }
  LayoutAccessor_1562cf0_alt1((__int64)a2, v7);
  if (a5 != nullptr) {
    ui_LayoutAccessor_SetPaneVisible((__int64)a2, (__int64)"T_Num01", a3 & 1);
    if ((a6 & 1) != 0) {
      v22 = task_a4dbe0_rt_alt1(*msg_MessageManager_instance__ptr[0],
                                "MID_Sys_Percent", 0, &tag_);
      a5 = game_util_Format("%s%s", a5, v22);
    }
    v23 = ui_LayoutAccessor_FindTextBox_alt1(a2, (__int64)"T_Num01");
    if (v23 != 0) {
      game_156c5d0(v23, (__int64)a5, 0);
    }
  }
  else {
    ui_LayoutAccessor_SetPaneVisible((__int64)a2, (__int64)"T_Num01", 0);
  }
}

#pragma GCC visibility pop
