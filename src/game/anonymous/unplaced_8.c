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
__int64 fw_text_String_Assign_terminated_text(__int64, __int64);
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

#pragma GCC visibility pop
