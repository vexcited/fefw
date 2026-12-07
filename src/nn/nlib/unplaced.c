#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern unsigned int GameData_1b37d88[29];

// The chunk of a map iterator, 0 for the entries kept inline, and the entry
// it stands on in x1.
unsigned __int128 nn_nlib_6b7180(unsigned int** a1);

unsigned __int128 nn_nlib_6b7180(unsigned int** a1)
{
  unsigned int* v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;

  v1 = a1[1];
  v2 = **a1;
  if ((unsigned __int64)v1 >= v2) {
    v4 = 28LL - __clz((unsigned int)((_DWORD)v1 - v2 + 16));
    v3 = (unsigned int)((_DWORD)v1 - v2 - GameData_1b37d88[v4]);
    v5 = *(_QWORD*)(*((_QWORD*)*a1 + 2) + 8 * (v4 - 1) + 8) + 32 * v3;
  }
  else {
    v4 = 0;
    v5 = *((_QWORD*)*a1 + 1) + 32 * (unsigned __int64)v1;
  }
  return v4 | (unsigned __int128)v5 << 64;
}

#pragma GCC visibility pop
