#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_1130770(_QWORD, _QWORD, _QWORD);
__int64 ProcInst_657850(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_HashString32(_QWORD);
__int64 game_ProcInst_Register(__int64);
extern _UNKNOWN GameData_216de68;
extern _UNKNOWN GameData_216f568;
extern __int64 (*game_talk_ProcSkipFadeWait_vtable[])();
extern __int64 GameData_212c608[2];
extern __int64 fw_memory_g_heap_manager_ptr;

__int64 game_talk_1138170(__int64 a1, __int64 a2);
void game_talk_1135ee0(__int64);

bool Hub_119a3a0(__int64, __int64, __int64*);
extern __int64 GameData_21f3d10;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_hub_ProcHubSeqView_instance_;

__int64 game_talk_1138170(__int64 a1, __int64 a2)
{
  __int64 v4;

  if (a2 == 0) {
    return 0;
  }
  v4 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      1376, 16, 0);
  GameHr_1130770(v4, a2, 0);
  ProcInst_657850(v4, &GameData_216de68, "talk::Seq", 1, a1);
  return v4;
}

#pragma GCC visibility pop
