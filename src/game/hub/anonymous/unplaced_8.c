#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* GameVariable_82e4d0(int);
__int64 ProcList_9bd480(__int64);
__int64 ProcRegistry_65a640(_QWORD*);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_ProcList_Call_9bcfa0(__int64, __int64);
__int64 game_d8cf60(__int64 result);
extern __int64 (*GameData_1ffc8d8[])();
extern __int64 (*GameData_1ffc958[])();
extern __int64 GameData_212dbc8[7];
extern __int64 GameData_21c9ca8;
extern __int64 game_GameModeData_instance_;
__int64 game_hub_anonymous_da6f30(__int64 result);

__int64 game_hub_anonymous_104eb80(__int64 result);

__int64 game_hub_anonymous_da6f30(__int64 result)
{
  __int64 v1;

  if (*(_BYTE*)(result + 192) == 1) {
    v1 = result;
    result = ProcRegistry_65a640((_QWORD*)result);
    *(_BYTE*)(v1 + 192) = 0;
  }
  return result;
}

__int64 game_hub_anonymous_104eb80(__int64 result)
{
  __int64 v1;

  if (*(_BYTE*)(result + 152) == 1) {
    v1 = result;
    result = game_d8cf60(*(_QWORD*)GameData_212dbc8[0]);
    *(_BYTE*)(v1 + 152) = 0;
  }
  return result;
}

#pragma GCC visibility pop
