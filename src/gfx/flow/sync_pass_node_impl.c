#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_2b0(_QWORD, _QWORD, _QWORD);
__int64 _ZNSt3__18functionIFvRN3gxc13RenderContextEPKcPvEED2Ev();
__int64 _ZNSt3__18functionIFvRN3gxc13RenderContextEPvEED2Ev();
extern _UNKNOWN GameData_2203110;
extern _UNKNOWN GameData_2203140;
extern _UNKNOWN* GameData_1f50948;
extern __int64 GameData_2203130;
extern __int64 GameData_2203160;
__int64 SyncPassNode_b48e10();

__int64 SyncPassNode_b48e10()
{
  GameData_2203130 = 0;
  GameHr_2b0(_ZNSt3__18functionIFvRN3gxc13RenderContextEPKcPvEED2Ev,
             &GameData_2203110, &GameData_1f50948);
  GameData_2203160 = 0;
  return GameHr_2b0(_ZNSt3__18functionIFvRN3gxc13RenderContextEPvEED2Ev,
                    &GameData_2203140, &GameData_1f50948);
}

#pragma GCC visibility pop
