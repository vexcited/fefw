#include "decomp/pseudo_helpers.h"
#pragma GCC visibility push(hidden)

void __attribute__((noreturn)) NgxRoutine_baf40(_QWORD);
__int64 plt_Unwind_Resume(_QWORD);
__int64 plt_cxa_end_catch(_QWORD);

void __attribute__((noreturn)) NgxHr_bd1bc(__int64 a1)
{
  __int64 v2;

  plt_cxa_end_catch(a1);
  v2 = plt_Unwind_Resume(a1);
  NgxRoutine_baf40(v2);
}

void __attribute__((noreturn)) NgxHr_bd2c8(__int64 a1)
{
  __int64 v2;

  plt_cxa_end_catch(a1);
  v2 = plt_Unwind_Resume(a1);
  NgxRoutine_baf40(v2);
}

void __attribute__((noreturn)) NgxHr_bd730(__int64 a1)
{
  __int64 v2;

  plt_cxa_end_catch(a1);
  v2 = plt_Unwind_Resume(a1);
  NgxRoutine_baf40(v2);
}

#pragma GCC visibility pop
