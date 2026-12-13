#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_BYTE* GameHr_19bbae0(_QWORD*);
__int64* GameHr_714e40();
__int64 Alignment_56b600(__int64 result);
__int64 GameConverge_8e7ca0(__int64, unsigned __int64*);
__int64 GameHr_1604520(__int64*, __int64, __int64, const char*);
__int64 GameHr_179c320(__int64, unsigned __int8*);
__int64 GameHr_1916be0(__int64, int, const char*, __int64, char);
__int64 GameManager_a20000(__int64);
__int64 GameHr_112ea40(__int64, _BYTE*);
__int64 GameHr_1840e20(__int64, __int64);
__int64 GameHr_190b6a0(__int64, __int64, unsigned __int64);
__int64 spine_190b870(__int64, unsigned int, int);
__int64 GameHr_1916fe0(__int64 result, int, float);
__int64 GameHr_1917040(__int64 result, int, float);
__int64 GameRoutine_60a020(__int64, __int64);
__int64 Pane_58f8a0(__int64);
__int64 Unit_6c8300(_QWORD*, char);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_191b920(__int64 result, _BYTE*, _BYTE*);
__int64 game_191ba20(__int64 result, _BYTE*);
__int64 game_HashString(__int64 result);
__int64 spine_AnimationState_setEmptyAnimation(__int64, __int64, float);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, const char*);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
bool GameHr_8f9870(__int64);
char* GameHr_19bb850(_QWORD*);
char* task_a4dbe0(__int64, const char*, char, void*);
extern _UNKNOWN GameData_1abbaec;
extern _UNKNOWN GameData_1af6361;
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212e348;
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 GameData_212cc20[67];
extern __int64 game_GameModeData_instance_;
extern __int64 game_sound_g_game_sound;
extern char** msg_MessageManager_empty_text__ptr;
unsigned __int64 GameHr_682bc0(_QWORD*, __int64);
unsigned __int64 strlen(const char*);
void GameHr_a51e10(__int64, unsigned int, int, int);
void game_156c5d0(__int64, __int64, char);
void GameHr_191bab0(__int64, char, __int64*);
void ProcAfterEpisodeSeq_19bd810(__int64, int, const char*, __int64);
void TrickEntity_7d1480(__int64);

__int64 game_anonymous_19bccb0(__int64 result, unsigned int a2, __int64* a3);
__int64 GameHr_a0ba20();
__int64 ProcInst_657850(__int64, __int64, __int64, char, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_JobIntroGroup_IsCondition();
__int64 game_ProcInst_Register(__int64);
__int64 game_a0ba50();
__int64 game_a0c5d0();
__int64 game_facility_195a410(void (***)(_QWORD));
extern _UNKNOWN GameData_21f9860;
extern __int64 (*GameData_212e1c8[5])();
extern __int64 (*GameData_212e1d0[4])();
extern __int64 (*game_anonymous_ProcJobIntro_vtable[])();
extern __int64 (*game_facility_FacilitySeq_Unknown00_ptr_1fbd160)();
extern __int64 GameData_212c608[2];
extern __int64 GameData_2130f48;
extern __int64 GameData_21f61c0;
extern __int64 GameData_21f96a8;
extern __int64 GameData_21f96b0;
extern __int64 GameData_21f96b8;
extern __int64 GameData_21f96c8;
extern __int64 GameData_21f96d8;
extern __int64 GameData_21f96e8;
extern __int64 GameData_21f96f0;
extern __int64 GameData_21f9708;
extern __int64 GameData_21f9718;
extern __int64 GameData_21f9728;
extern __int64 GameData_21f9730;
extern __int64 GameData_21f9748;
extern __int64 GameData_21f9758;
extern __int64 GameData_21f9768;
extern __int64 GameData_21f9770;
extern __int64 GameData_21f9778;
extern __int64 GameData_21f9788;
extern __int64 GameData_21f9798;
extern __int64 GameData_21f97a8;
extern __int64 GameData_21f97b0;
extern __int64 GameData_21f97c8;
extern __int64 GameData_21f97d8;
extern __int64 GameData_21f97e8;
extern __int64 GameData_21f97f0;
extern __int64 GameData_21f9808;
extern __int64 GameData_21f9818;
extern __int64 GameData_21f9828;
extern __int64 GameData_21f9830;
extern __int64 GameData_21f9838;
extern __int64 GameData_21f9848;
extern __int64 GameData_21f9858;
extern __int64 fw_memory_g_heap_manager_ptr;
extern char GameData_21f96a0;
extern char GameData_21f96e0;
extern char GameData_21f9720;
extern char GameData_21f9760;
extern char GameData_21f97a0;
extern char GameData_21f97e0;
extern char GameData_21f9820;
extern int GameData_21f61c8;
extern int GameData_21f96c0;
extern int GameData_21f96d0;
extern int GameData_21f9700;
extern int GameData_21f9710;
extern int GameData_21f9740;
extern int GameData_21f9750;
extern int GameData_21f9780;
extern int GameData_21f9790;
extern int GameData_21f97c0;
extern int GameData_21f97d0;
extern int GameData_21f9800;
extern int GameData_21f9810;
extern int GameData_21f9840;
extern int GameData_21f9850;
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
__int64 game_anonymous_a0b7e0(__int64 a1);

__int64 game_anonymous_a0b7e0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 v5;
  int v6;

  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21f9860,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire((__int64)&GameData_21f9860) != 0) {
    GameData_21f96a0 = 13;
    GameData_21f96a8 = 0;
    GameData_21f96b0 = (__int64)GameHr_a0ba20;
    GameData_21f9760 = 13;
    GameData_21f96b8 = 0;
    GameData_21f96c0 = 0;
    GameData_21f96c8 = 0;
    GameData_21f96d0 = 0;
    GameData_21f96d8 = 0;
    GameData_21f96e0 = 8;
    GameData_21f9700 = 0;
    GameData_21f9708 = 0;
    GameData_21f9710 = 0;
    GameData_21f9718 = 0;
    GameData_21f9720 = 8;
    GameData_21f9740 = 0;
    GameData_21f9748 = 0;
    GameData_21f9750 = 0;
    GameData_21f9758 = 0;
    GameData_21f9778 = 0;
    GameData_21f9780 = 0;
    GameData_21f9788 = 0;
    GameData_21f9790 = 0;
    GameData_21f9798 = 0;
    GameData_21f97a0 = 8;
    GameData_21f9768 = 0;
    GameData_21f9770 = (__int64)game_JobIntroGroup_IsCondition;
    GameData_21f97c0 = 0;
    GameData_21f97c8 = 0;
    GameData_21f97d0 = 0;
    GameData_21f97d8 = 0;
    GameData_21f97e0 = 8;
    GameData_21f97a8 = 0;
    GameData_21f97b0 = (__int64)game_a0c5d0;
    GameData_21f96e8 = 0;
    GameData_21f96f0 = (__int64)GameData_212e1c8[0];
    GameData_21f9728 = 0;
    GameData_21f9730 = (__int64)game_a0ba50;
    GameData_21f9800 = 0;
    GameData_21f9808 = 0;
    GameData_21f9810 = 0;
    GameData_21f9818 = 0;
    GameData_21f9820 = 0;
    GameData_21f9848 = 0;
    GameData_21f9850 = 0;
    GameData_21f9858 = 0;
    GameData_21f9840 = 0;
    GameData_21f9830 = 0;
    GameData_21f9838 = 0;
    GameData_21f9828 = 0;
    GameData_21f97e8 = 0;
    GameData_21f97f0 = (__int64)GameData_212e1d0[0];
    __cxa_guard_release((__int64)&GameData_21f9860);
  }
  v2 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      160, 16, 0);
  v3 = GameData_212c608[0];
  *(_QWORD*)(v2 + 96) = 0;
  *(_QWORD*)(v2 + 104) = 0;
  *(_QWORD*)(v2 + 112) = 0;
  *(_QWORD*)(v2 + 120) = 0;
  *(_QWORD*)(v2 + 128) = 0;
  *(_WORD*)(v2 + 136) = 0;
  *(_QWORD*)(v2 + 16) = 0;
  *(_QWORD*)(v2 + 24) = "NULL";
  *(_QWORD*)(v2 + 138) = 0;
  *(_QWORD*)(v2 + 144) = 0;
  *(_QWORD*)(v2 + 32) = 0;
  *(_QWORD*)(v2 + 40) = 0;
  *(_QWORD*)(v2 + 48) = 0;
  *(_QWORD*)(v2 + 56) = 0;
  *(_QWORD*)(v2 + 64) = 0;
  *(_QWORD*)(v2 + 72) = 0;
  *(_QWORD*)(v2 + 80) = 0;
  *(_QWORD*)(v2 + 88) = 0;
  *(_QWORD*)v2 = v3 + 16;
  *(_QWORD*)(v2 + 8) = 0;
  game_ProcInst_Register(v2);
  *(_QWORD*)v2 = game_anonymous_ProcJobIntro_vtable;
  *(_QWORD*)(v2 + 152) = &game_facility_FacilitySeq_Unknown00_ptr_1fbd160;
  game_facility_195a410((void (***)(_QWORD))(v2 + 152));
  v4 = GameData_21f61c8++;
  if (v4 == 0) {
    (*(void (**)(__int64))GameData_21f61c0)((__int64)&GameData_21f61c0);
  }
  v5 = *(_QWORD*)GameData_2130f48;
  if (*(_QWORD*)GameData_2130f48 != 0) {
    v6 = *(_DWORD*)(v5 + 1736);
    *(_DWORD*)(v5 + 1736) = v6 + 1;
    if (v6 == 0) {
      (**(void (***)(__int64))(v5 + 1728))(v5 + 1728);
    }
  }
  return ProcInst_657850(v2, (__int64)&GameData_21f96a0,
                         (__int64)"ProcJobIntro", 1, a1);
}

__int64 game_anonymous_19bccb0(__int64 result, unsigned int a2, __int64* a3)
{
  __int64* v4;
  __int64 v6;
  __int64 v7;
  unsigned __int64* v8;
  char* v9;
  __int64 v10;
  char* v11;
  __int64 v12;
  __int64 v13;
  char* v14;
  __int64 v15;
  char* v16;
  __int64 v17;
  __int64* v18;
  __int64 v19;
  __int64* v20;
  char* v21;
  __int64 v22;
  char* v23;
  __int64 v24;
  const char* v25;
  const char* v26;
  __int64 v27;
  _BYTE* v28;
  const char* v29;
  __int64 v30;
  __int64 v31;
  char* v32;
  const char* v33;
  const char* v34;
  const char* v35;
  __int64 v36;
  char* v37;
  __int64 v38;
  char* v39;
  __int64 v40;
  char* v41;
  __int64 v42;
  char* v43;
  const char* v44;
  __int64 v45;
  unsigned __int64 v46;
  char v47;
  __int64 v48;
  unsigned __int64 v49;
  unsigned __int64 v50;
  unsigned __int64 v51;
  _QWORD* v52;
  _QWORD* v53;
  unsigned __int64 v54;
  __int64 v55;
  const char* v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  _QWORD* v64;
  __int64* v65;
  const char* v66;
  __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  _BOOL4 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  char v79;
  unsigned __int8* v80;
  __int64 v90;
  __int64 v91;
  __int64 v92;
  _BYTE* v93;
  __int64 v94;
  _BYTE* v95;
  __int64 v96;
  __int64 v97;
  unsigned __int8* v98;
  unsigned __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  struct {
    unsigned __int64* v106;
    unsigned __int64 v107;
    unsigned __int64 v108;
    unsigned __int64 v109;
    int v110;
    int v111;
    __int64 v112;
    __int64 v113;
    __int64 v114;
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
    char gap144_[112];
    char v125[4];
    char v126[16];
    char v127[212];
  } v106_;

  if (*a3 == 0) {
    return result;
  }
  v4 = (__int64*)result;
  v6 = game_GameModeData_instance_;
  GameHr_682bc0(&v106_.v106, *(_QWORD*)(*a3 + 32));
  result = GameConverge_8e7ca0(*(_QWORD*)(v6 + 176), v106_.v106);
  if ((result & 1) != 0 && a3[2] == 0) {
    return result;
  }
  if (*(_OWORD*)(a3 + 1) == 0) {
    return result;
  }
  v106_.v112 = -1;
  v106_.v113 = -1;
  v106_.v114 = -1;
  v106_.v115 = -1;
  v7 = *msg_MessageManager_instance__ptr[0];
  v106_.v116 = -1;
  v106_.v117 = -1;
  v106_.v118 = -1;
  v106_.v119 = -1;
  v106_.v120 = -1;
  v106_.v121 = -1;
  v106_.v122 = -1;
  v106_.v123 = -1;
  v106_.v108 = 0xFFFF0004FFFF0002LL;
  v106_.v109 = 0xFFFF0006FFFF0005LL;
  v106_.v110 = -65529;
  v106_.v111 = -65528;
  v8 = (unsigned __int64*)(GameData_212e348 + 2);
  v106_.v106 = (unsigned __int64*)(GameData_212e348 + 2);
  v106_.v107 = 0xFFFF0001FFFF0000LL;
  v106_.v124 = 8;
  v9 = task_a4dbe0(v7, "MID_AfterEp_Scout", 0, &v106_.v106);
  if (v9 != nullptr) {
    v10 = (__int64)v9;
    v11 = a2 != 0 ? "T_Scout01" : "T_Scout00";
    v12 = ui_LayoutAccessor_FindTextBox(v4 + 32, (__int64)v11);
    if (v12 != 0) {
      game_156c5d0(v12, v10, 0);
    }
  }
  v106_.v112 = -1;
  v106_.v113 = -1;
  v106_.v114 = -1;
  v106_.v115 = -1;
  v106_.v116 = -1;
  v106_.v117 = -1;
  v106_.v118 = -1;
  v106_.v119 = -1;
  v13 = *msg_MessageManager_instance__ptr[0];
  v106_.v120 = -1;
  v106_.v121 = -1;
  v106_.v122 = -1;
  v106_.v123 = -1;
  v106_.v108 = 0xFFFF0004FFFF0002LL;
  v106_.v109 = 0xFFFF0006FFFF0005LL;
  v106_.v110 = -65529;
  v106_.v111 = -65528;
  v106_.v106 = v8;
  v106_.v107 = 0xFFFF0001FFFF0000LL;
  v106_.v124 = 8;
  v14 = task_a4dbe0(v13, "MID_AfterEp_Battle", 0, &v106_.v106);
  if (v14 != nullptr) {
    v15 = (__int64)v14;
    v16 = a2 != 0 ? "T_Btl_00" : "T_Btl";
    v17 = ui_LayoutAccessor_FindTextBox(v4 + 32, (__int64)v16);
    if (v17 != 0) {
      game_156c5d0(v17, v15, 0);
    }
  }
  v18 = msg_MessageManager_instance__ptr[0];
  v19 = *msg_MessageManager_instance__ptr[0];
  v20 = GameData_212e348;
  v106_.v112 = -1;
  v106_.v113 = -1;
  v106_.v114 = -1;
  v106_.v115 = -1;
  v106_.v116 = -1;
  v106_.v117 = -1;
  v106_.v118 = -1;
  v106_.v119 = -1;
  v106_.v120 = -1;
  v106_.v121 = -1;
  v106_.v122 = -1;
  v106_.v123 = -1;
  v106_.v106 = (unsigned __int64*)(GameData_212e348 + 2);
  v106_.v107 = 0xFFFF0001FFFF0000LL;
  v106_.v108 = 0xFFFF0004FFFF0002LL;
  v106_.v109 = 0xFFFF0006FFFF0005LL;
  v106_.v124 = 8;
  v106_.v110 = -65529;
  v106_.v111 = -65528;
  v21 = task_a4dbe0(v19, "MID_AfterEp_CmdBtl", 0, &v106_.v106);
  if (v21 != nullptr) {
    v22 = (__int64)v21;
    v23 = a2 != 0 ? "T_CmdBtl_00" : "T_CmdBtl";
    v24 = ui_LayoutAccessor_FindTextBox(v4 + 32, (__int64)v23);
    if (v24 != 0) {
      game_156c5d0(v24, v22, 0);
    }
  }
  v25 = GameHr_19bbae0(a3);
  v26 = v25;
  if (v25 != nullptr) {
    v27 = *v18;
    if ((*(_BYTE*)(*v18 + 14704) & 1) != 0) {
      *(_QWORD*)(v27 + 14712) = 0;
      v28 = *(_BYTE**)(v27 + 14720);
    }
    else {
      v28 = (_BYTE*)(*v18 + 14705);
      *(_BYTE*)(*v18 + 14704) = 0;
    }
    *v28 = 0;
    v29 = v25;
    v106_.v112 = -1;
    v106_.v113 = -1;
    v106_.v114 = -1;
    v106_.v115 = -1;
    v106_.v116 = -1;
    v106_.v117 = -1;
    v30 = *v18;
    v106_.v118 = -1;
    v106_.v119 = -1;
    v106_.v120 = -1;
    v106_.v121 = -1;
    v106_.v122 = -1;
    v106_.v123 = -1;
    v106_.v106 = (unsigned __int64*)(v20 + 2);
    v106_.v107 = 0xFFFF0001FFFF0000LL;
    v106_.v108 = 0xFFFF0004FFFF0002LL;
    v106_.v109 = 0xFFFF0006FFFF0005LL;
    v106_.v124 = 8;
    v106_.v110 = -65529;
    v106_.v111 = -65528;
    v25 = task_a4dbe0(v30, v29, 0, &v106_.v106);
  }
  if (v26 != nullptr) {
    v31 = (__int64)v25;
  }
  else {
    v31 = (__int64)*msg_MessageManager_empty_text__ptr;
  }
  ProcAfterEpisodeSeq_19bd810((__int64)v4, a2, "T_Handle", v31);
  v32 = GameHr_19bb850(a3);
  ProcAfterEpisodeSeq_19bd810((__int64)v4, a2, "T_Name", (__int64)v32);
  v33 = GameHr_19bbae0(a3);
  if (v33 != nullptr) {
    if (a2 != 0) {
      v34 = "T_Name01";
    }
    else {
      v34 = "T_Name00";
    }
    if (a2 != 0) {
      v35 = "T_Handle01";
    }
    else {
      v35 = "T_Handle00";
    }
    GameHr_1604520(v4 + 32, (__int64)v34, (__int64)v35, v33);
  }
  GameHr_a51e10(*v18 + 14704, 0, *((_DWORD*)a3 + 18), 0);
  v36 = *v18;
  v106_.v112 = -1;
  v106_.v113 = -1;
  v106_.v114 = -1;
  v106_.v115 = -1;
  v106_.v116 = -1;
  v106_.v117 = -1;
  v106_.v118 = -1;
  v106_.v119 = -1;
  v106_.v120 = -1;
  v106_.v121 = -1;
  v106_.v122 = -1;
  v106_.v123 = -1;
  v106_.v124 = 8;
  v106_.v110 = -65529;
  v106_.v111 = -65528;
  v106_.v106 = (unsigned __int64*)(v20 + 2);
  v106_.v107 = 0xFFFF0001FFFF0000LL;
  v106_.v108 = 0xFFFF0004FFFF0002LL;
  v106_.v109 = 0xFFFF0006FFFF0005LL;
  v37 = task_a4dbe0(v36, "MID_AfterEp_Count", 0, &v106_.v106);
  ProcAfterEpisodeSeq_19bd810((__int64)v4, a2, "T_NumScout", (__int64)v37);
  GameHr_a51e10(*v18 + 14704, 0, *((_DWORD*)a3 + 19), 0);
  v38 = *v18;
  v106_.v112 = -1;
  v106_.v113 = -1;
  v106_.v114 = -1;
  v106_.v115 = -1;
  v106_.v116 = -1;
  v106_.v117 = -1;
  v106_.v118 = -1;
  v106_.v119 = -1;
  v106_.v120 = -1;
  v106_.v121 = -1;
  v106_.v122 = -1;
  v106_.v123 = -1;
  v106_.v124 = 8;
  v106_.v110 = -65529;
  v106_.v111 = -65528;
  v106_.v106 = (unsigned __int64*)(v20 + 2);
  v106_.v107 = 0xFFFF0001FFFF0000LL;
  v106_.v108 = 0xFFFF0004FFFF0002LL;
  v106_.v109 = 0xFFFF0006FFFF0005LL;
  v39 = task_a4dbe0(v38, "MID_AfterEp_BattleCount", 0, &v106_.v106);
  ProcAfterEpisodeSeq_19bd810((__int64)v4, a2, "T_NumBtl", (__int64)v39);
  GameHr_a51e10(*v18 + 14704, 0, *((_DWORD*)a3 + 20), 0);
  v40 = *v18;
  v106_.v112 = -1;
  v106_.v113 = -1;
  v106_.v114 = -1;
  v106_.v115 = -1;
  v106_.v116 = -1;
  v106_.v117 = -1;
  v106_.v118 = -1;
  v106_.v119 = -1;
  v106_.v120 = -1;
  v106_.v121 = -1;
  v106_.v122 = -1;
  v106_.v123 = -1;
  v106_.v124 = 8;
  v106_.v110 = -65529;
  v106_.v111 = -65528;
  v106_.v106 = (unsigned __int64*)(v20 + 2);
  v106_.v107 = 0xFFFF0001FFFF0000LL;
  v106_.v108 = 0xFFFF0004FFFF0002LL;
  v106_.v109 = 0xFFFF0006FFFF0005LL;
  v41 = task_a4dbe0(v40, "MID_AfterEp_KillCount", 0, &v106_.v106);
  ProcAfterEpisodeSeq_19bd810((__int64)v4, a2, "T_NumWin", (__int64)v41);
  GameHr_a51e10(*v18 + 14704, 0, *((_DWORD*)a3 + 21), 0);
  v42 = *v18;
  v106_.v112 = -1;
  v106_.v113 = -1;
  v106_.v114 = -1;
  v106_.v115 = -1;
  v106_.v116 = -1;
  v106_.v117 = -1;
  v106_.v118 = -1;
  v106_.v119 = -1;
  v106_.v120 = -1;
  v106_.v121 = -1;
  v106_.v122 = -1;
  v106_.v123 = -1;
  v106_.v124 = 8;
  v106_.v110 = -65529;
  v106_.v111 = -65528;
  v106_.v106 = (unsigned __int64*)(v20 + 2);
  v106_.v107 = 0xFFFF0001FFFF0000LL;
  v106_.v108 = 0xFFFF0004FFFF0002LL;
  v106_.v109 = 0xFFFF0006FFFF0005LL;
  v43 = task_a4dbe0(v42, "MID_AfterEp_Count", 0, &v106_.v106);
  ProcAfterEpisodeSeq_19bd810((__int64)v4, a2, "T_NumCmdBtl", (__int64)v43);
  if (a2 != 0) {
    v44 = "N_Scout01";
  }
  else {
    v44 = "N_Scout00";
  }
  if (*a3 != 0) {
    v45 = *(_QWORD*)(*a3 + 32);
  }
  else {
    v45 = 0;
  }
  v46 = game_HashString(v45);
  v47 = 0;
  if (v46 != 0) {
    v48 = *(_QWORD*)GameData_212cc20[0];
    v49 = *(_QWORD*)(*(_QWORD*)GameData_212cc20[0] + 96LL);
    if (v49 != 0 && *(_QWORD*)(v48 + 112) != 0) {
      v50 = v49 - 1;
      if ((v49 & (v49 - 1)) != 0) {
        v51 = v46;
        if (v46 >= v49) {
          v51 = v46 % v49;
        }
      }
      else {
        v51 = v50 & v46;
      }
      v52 = *(_QWORD**)(*(_QWORD*)(v48 + 88) + 8 * v51);
      if (v52 == nullptr || (v53 = (_QWORD*)*v52) == nullptr) {
      LABEL_68:
        v47 = 0;
        goto LABEL_69;
      }
      if ((v49 & v50) == 0) {
        while (1) {
          v55 = v53[1];
          if (v55 == v46) {
            if (v53[2] == v46) {
              goto LABEL_145;
            }
          }
          else if ((v55 & v50) != v51) {
            goto LABEL_68;
          }
          v53 = (_QWORD*)*v53;
          v47 = 0;
          if (v53 == nullptr) {
            goto LABEL_69;
          }
        }
      }
      while (1) {
        v54 = v53[1];
        if (v54 == v46) {
          if (v53[2] == v46) {
          LABEL_145:
            v47 = v53[3] != 0;
            break;
          }
        }
        else {
          if (v54 >= v49) {
            v54 %= v49;
          }
          if (v54 != v51) {
            goto LABEL_68;
          }
        }
        v53 = (_QWORD*)*v53;
        if (v53 == nullptr) {
          goto LABEL_68;
        }
      }
    }
  }
LABEL_69:
  ui_LayoutAccessor_SetPaneVisible((__int64)(v4 + 32), (__int64)v44, v47);
  if (a2 != 0) {
    v56 = "A_NumBtl01";
  }
  else {
    v56 = "A_NumBtl00";
  }
  v57 = ui_LayoutAccessor_FindAlignment(v4 + 32, v56);
  if (v57 != 0) {
    Alignment_56b600(v57);
  }
  v58 = ui_LayoutAccessor_FindPane(v4 + 32, (__int64)"IconClan");
  if (v58 != 0) {
    v59 = __dynamic_cast(v58, GameData_212d670[0], GameData_212d678[0], 0);
    v60 = *a3;
    if (*a3 == 0) {
      goto LABEL_85;
    }
  }
  else {
    v59 = 0;
    v60 = *a3;
    if (*a3 == 0) {
      goto LABEL_85;
    }
  }
  v61 = a3[2];
  if (v61 == 0) {
    v18 = (__int64*)game_GameModeData_instance_;
    GameHr_682bc0(&v106_.v106, *(_QWORD*)(v60 + 32));
    if ((GameConverge_8e7ca0(v18[22], v106_.v106) & 1) != 0) {
      goto LABEL_85;
    }
    v62 = a3[1];
    if (v62 == 0) {
      goto LABEL_85;
    }
  LABEL_84:
    v63 = *(_QWORD*)(v62 + 40);
  LABEL_87:
    GameHr_1840e20(v59, v63);
    goto LABEL_88;
  }
  if ((*(_BYTE*)(v61 + 416) & 8) == 0) {
  LABEL_85:
    v64 = (_QWORD*)a3[2];
    if (v64 == nullptr) {
      goto LABEL_88;
    }
    v63 = Unit_6c8300(v64, 0);
    goto LABEL_87;
  }
  v62 = a3[1];
  if (v62 != 0) {
    goto LABEL_84;
  }
LABEL_88:
  v65 = &v4[6 * a2 + 45];
  if (a2 != 0) {
    v66 = "Face01";
  }
  else {
    v66 = "Face00";
  }
  if (v4[34] != 0) {
    v67 = v4[33];
    if (v67 != 0) {
      v68 = std___1___shared_weak_count_lock(v67);
      if (v68 == 0) {
        goto LABEL_102;
      }
      v69 = v4[32];
      if (v69 != 0) {
        LODWORD(v18) = *(unsigned __int8*)(v69 + 24);
        v70 = v69 + 152;
        if ((_DWORD)v18 == 0) {
          v70 = 0;
        }
        v71 = v70 != v4[34];
      }
      else {
        v71 = true;
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v68 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        v72 = v68;
        (*(void (**)(__int64))(*(_QWORD*)v68 + 16LL))(v68);
        std___1___shared_weak_count___release_weak(v72);
      }
      if (!v71) {
        if (((unsigned __int8)v18 & 1) == 0) {
          goto LABEL_115;
        }
      }
      else {
      LABEL_102:
        v73 = v4[33];
        if (v73 == 0 || *(_QWORD*)(v73 + 8) == -1) {
          goto LABEL_115;
        }
      }
      if (*v65 != 0 && *(_BYTE*)(*v65 + 1041) == 1) {
        v74 = ui_LayoutAccessor_FindPane(v4 + 32, (__int64)v66);
        if (v74 != 0) {
          v75 =
              __dynamic_cast(v74, GameData_212d670[0], GameData_212d678[0], 0);
          if (v75 != 0) {
            v76 = v75;
            *(_QWORD*)(*(_QWORD*)(Pane_58f8a0(v75) + 24) + 8LL) = v65 + 3;
            *(_BYTE*)(v76 + 88) |= 1u;
          }
        }
        v77 = v65[2];
        if (v77 != 0) {
          v78 = *v65;
          v79 = *(_BYTE*)(v77 + 48);
          v106_.v106 = nullptr;
          v106_.v107 = 0;
          GameHr_191bab0(v78, v79, (__int64*)&v106_.v106);
          if (GameHr_8f9870(v65[2])) {
            v80 = (unsigned __int8*)GameHr_714e40();
            if (v80[32] != 0) {
              GameHr_179c320((__int64)&v106_.v106, v80);
              game_191b920(*v65, v106_.v125, v106_.v127);
              game_191ba20(*v65, v106_.v126);
              TrickEntity_7d1480((__int64)&v106_.v106);
            }
          }
        }
      }
    }
  }
LABEL_115:
  v90 = *a3;
  if (*a3 == 0) {
    goto LABEL_129;
  }
  v91 = a3[2];
  if (v91 == 0) {
    v94 = game_GameModeData_instance_;
    GameHr_682bc0(&v106_.v106, *(_QWORD*)(v90 + 32));
    if ((GameConverge_8e7ca0(*(_QWORD*)(v94 + 176), v106_.v106) & 1) != 0) {
      v90 = *a3;
    }
    else {
      v90 = *a3;
      if (a3[1] != 0) {
        v93 = &GameData_1af6361;
        if (v90 == 0) {
          v92 = 0;
          goto LABEL_130;
        }
      LABEL_128:
        v92 = *(_QWORD*)(v90 + 32);
        goto LABEL_130;
      }
    }
    if (v90 != 0) {
    LABEL_125:
      v95 = *(_BYTE**)(v90 + 40);
      v93 = &GameData_1abbaec;
      if (v95 != nullptr && *v95 != 0) {
        v93 = *(_BYTE**)(v90 + 40);
      }
      goto LABEL_128;
    }
  LABEL_129:
    v92 = 0;
    v93 = &GameData_1abbaec;
    goto LABEL_130;
  }
  if ((*(_BYTE*)(v91 + 416) & 8) == 0) {
    goto LABEL_125;
  }
  v92 = *(_QWORD*)(v90 + 32);
  v93 = &GameData_1af6361;
LABEL_130:
  result = GameHr_112ea40(v92, v93);
  if (result != 0) {
    v96 = *v65;
    if (*v65 != 0 && *(_BYTE*)(v96 + 1041) == 1) {
      v97 = *(_QWORD*)(result + 40);
      v98 = (unsigned __int8*)result;
      if (v97 != 0) {
        v99 = strlen(*(const char**)(result + 40));
        GameHr_190b6a0(v96, v97, v99);
        GameHr_1916fe0(*v65, 1, 0x0.0p+0f);
        GameHr_1917040(*v65, 1, 0x1.0000000000000p+0f);
        v96 = *v65;
      }
      spine_190b870(v96, v98[56], v98[57]);
      v100 = *v65;
      v101 = *(_QWORD*)(*v65 + 1456);
      if ((v98[60] & 1) != 0) {
        *(_QWORD*)(v100 + 1456) = v101 | 1;
        GameHr_1916be0(v100, 2, "EX_Sweat", 8, 1);
      }
      else {
        *(_QWORD*)(v100 + 1456) = v101 & 0xFFFFFFFFFFFFFFFELL;
        spine_AnimationState_setEmptyAnimation(*(_QWORD*)(v100 + 104), 2,
                                               0x0.0p+0f);
      }
      v102 = *v65;
      v103 = *(_QWORD*)(*v65 + 1456);
      if ((v98[60] & 2) != 0) {
        *(_QWORD*)(v102 + 1456) = v103 | 2;
        GameHr_1916be0(v102, 4, "EX_Cheek", 8, 1);
      }
      else {
        *(_QWORD*)(v102 + 1456) = v103 & 0xFFFFFFFFFFFFFFFDLL;
        spine_AnimationState_setEmptyAnimation(*(_QWORD*)(v102 + 104), 4,
                                               0x0.0p+0f);
      }
      v104 = *v65;
      v105 = *(_QWORD*)(*v65 + 1456);
      if ((v98[60] & 4) != 0) {
        *(_QWORD*)(v104 + 1456) = v105 | 4;
        return GameHr_1916be0(v104, 3, "EX_Anger", 8, 1);
      }
      else {
        *(_QWORD*)(v104 + 1456) = v105 & 0xFFFFFFFFFFFFFFFBLL;
        return spine_AnimationState_setEmptyAnimation(*(_QWORD*)(v104 + 104), 3,
                                                      0x0.0p+0f);
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
