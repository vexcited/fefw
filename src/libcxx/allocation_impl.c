#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 operator_new_array_plt(_QWORD, _QWORD);
__int64 operator_new_aligned_plt(void);
__int64 operator_new_array_aligned_plt(void);
__int64 allocation_84e090(__int64 a1, void* a2);
__int64 new();
__int64 allocation_84e200();
__int64 operator_new_plt(unsigned __int64);
__int64 allocation_84e050(unsigned __int64 a1);

__int64 allocation_84e050(unsigned __int64 a1)
{

#pragma clang fp contract(on)

  return operator_new_plt(a1);
}

__int64 allocation_84e090(__int64 a1, void* a2)
{
  return operator_new_array_plt(a1, a2);
}

__int64 new() { return operator_new_aligned_plt(); }

__int64 allocation_84e200() { return operator_new_array_aligned_plt(); }

#pragma GCC visibility pop
