#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 _Z15GameStub_576c10v(_QWORD);
__int64 _Z15GameStub_597ad0v(_QWORD);
__int64 _Z15GameStub_59e0f0v(_QWORD);
extern __int64* GameData_2136128;
_QWORD* ArchiveHandle_Destructor(_QWORD* a1);

_QWORD* ArchiveHandle_Destructor(_QWORD* a1)
{
  *a1 = GameData_2136128 + 2;
  _Z15GameStub_597ad0v(a1 + 20);
  _Z15GameStub_59e0f0v(a1 + 18);
  _Z15GameStub_576c10v(a1 + 16);
  return a1 + 1;
}

#pragma GCC visibility pop
