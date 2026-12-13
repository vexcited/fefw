#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_BYTE* ProcInst_657a50(__int64, char);
__int64 GameHr_657460(__int64*, const char*, char);
__int64 GameHr_878850(__int64);
__int64 GameHr_8a9eb0(__int64 result);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 LayoutAccessor_1562680(__int64 result, const char*, float);
__int64 Stream_Unknown2(__int64, unsigned int*);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
__int64 game_ProcInst_Register(__int64);
__int64 save_18d3a00(__int64);
__int64 save_18d4220(__int64, __int64, __int64, __int64);
__int64 save_Task_Close(__int64);
__int64 save_Task_GetSize(__int64, __int64);
__int64 save_Task_Mount(__int64);
bool Stream_65d2d0(__int64, int*, int*, int*);
char* game_util_Format(const char*, ...);
const char* game_HashString32(const char* result);
extern _UNKNOWN GameData_1ae96fa;
extern _UNKNOWN GameData_21c6868;
extern __int64 (**game_anonymous_MountBind_vtable_ptr)();
extern __int64 (*game_anonymous_ProcGameSaveIcon_vtable[])();
extern __int64 GameData_212c608[2];
extern __int64 GameData_212d6e0[2];
extern __int64 GameData_212d6e8;
extern __int64 GameData_21c67b0;
extern __int64 GameData_21c67b8;
extern __int64 GameData_21c67c0;
extern __int64 GameData_21c67d0;
extern __int64 GameData_21c67e0;
extern __int64 GameData_21c67f0;
extern __int64 GameData_21c67f8;
extern __int64 GameData_21c6800;
extern __int64 GameData_21c6810;
extern __int64 GameData_21c6820;
extern __int64 GameData_21c6830;
extern __int64 GameData_21c6838;
extern __int64 GameData_21c6840;
extern __int64 GameData_21c6850;
extern __int64 GameData_21c6860;
extern __int64 GameData_21c9600;
extern __int64 GameData_21eea58;
extern __int64 GameData_21eef18;
extern __int64 GameData_2241720;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern char GameData_21c67a8;
extern char GameData_21c67e8;
extern char GameData_21c6828;
extern int GameData_21668e0;
extern int GameData_21c67c8;
extern int GameData_21c67d8;
extern int GameData_21c6808;
extern int GameData_21c6818;
extern int GameData_21c6848;
extern int GameData_21c6858;
int __cxa_guard_acquire(__int64);
void Stream_660820(__int64, __int64);
void Stream_Unknown3(__int64, int);
void TelopParts_17ccc20(__int64, char, char);
void __cxa_guard_release(__int64);
void nn_os_YieldThread();

__int64 game_anonymous_9ac060(__int64 result);
__int64 GameHr_174aa80(__int64, __int64, __int64, __int64*, _QWORD*);
__int64 game_facility_14683e0(__int64);
extern __int64 game_facility_FacilityView_instance_;
void GameHr_146b6c0();
__int64 game_anonymous_8b7c50(__int64 a1);
__int64 game_anonymous_8b7c60(__int64* a1);
__int64 game_facility_14686c0(__int64);
__int64 game_anonymous_8b7df0(__int64 a1);

__int64 game_anonymous_8b7c50(__int64 a1) { return game_facility_14683e0(a1); }

__int64 game_anonymous_8b7c60(__int64* a1)
{
  __int64* v1;

  if (game_facility_FacilityView_instance_ != 0) {
    v1 = a1;
    GameHr_146b6c0();
    a1 = v1;
  }
  return GameHr_174aa80((__int64)a1, a1[21], a1[22], a1 + 23,
                        (__int64*)((char*)a1 + 206));
}

__int64 game_anonymous_8b7df0(__int64 a1) { return game_facility_14686c0(a1); }

__int64 game_anonymous_9ac060(__int64 result)
{
  __int64 v1;

  if (*(_BYTE*)(result + 330) == 1) {
    if (GameData_2241720 != 0) {
      v1 = result;
      TelopParts_17ccc20(GameData_2241720, 1, 1);
      result = v1;
    }
    if (GameData_21c9600 != 0) {
      *(_DWORD*)(GameData_21c9600 + 152) = 1;
    }
    *(_DWORD*)(result + 152) = 6;
  }
  return result;
}

#pragma GCC visibility pop
