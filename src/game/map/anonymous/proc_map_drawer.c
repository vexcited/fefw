#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
extern __int64 GameData_212c608[2];
__int64 ProcMapDrawer_Destructor(__int64 a1);

__int64 ProcMapDrawer_Destructor(__int64 a1)
{
  *(_QWORD*)a1 = GameData_212c608[0] + 16;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
}

#pragma GCC visibility pop
