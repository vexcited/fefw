#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern _UNKNOWN SdkData_1060ba0;
void __attribute__((noreturn)) SdkHr_7cd620();
__int64 std_vector_dtor(_QWORD);
__int64 std_libcpp_locale_guard_dtor(_QWORD);
__int64 operator_delete_sized_plt(_QWORD, _QWORD);
__int64 std_locale_dtor_plt(_QWORD);
__int64 std_basic_ios_dtor_86ee80_plt(_QWORD);
double Unwind_Resume_plt(_QWORD);
__int64 cxa_end_catch_plt(_QWORD);
__int64 std_shared_count_dtor_plt(_QWORD);
__int64 std_wstring_dtor_plt(_QWORD);
__int64 cxa_guard_abort_plt(_QWORD);
__int64 std_basic_ios_dtor_87cef0_plt(_QWORD);
__int64 std_ctype_dtor_plt(double);
__int64 _Unwind_Resume_plt(_QWORD);
__int64 __cxa_guard_abort_plt(_QWORD);
__int64 std___1_locale_Destroy_locale_plt();
void __attribute__((noreturn)) SdkHr_7e8458(__int64 a1);
void __attribute__((noreturn)) SdkHr_81b650(__int64 a1);

void __attribute__((noreturn)) SdkHr_7e8458(__int64 a1)
{

  std___1_locale_Destroy_locale_plt();
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn)) SdkHr_7f7134(__int64 a1)
{
  _QWORD* v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v6;
  __int64 v7;

  std_basic_ios_dtor_86ee80_plt(v2);
  Unwind_Resume_plt(a1);
  v7 = v6;
  std_locale_dtor_plt(v4 + 24);
  *v1 = v3;
  std_locale_dtor_plt(v1 + 1);
  Unwind_Resume_plt(v7);
  __udf(0);
}

void __attribute__((noreturn)) SdkHr_7f7254(__int64 a1)
{
  _QWORD* v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v6;
  __int64 v7;

  std_basic_ios_dtor_87cef0_plt(v2);
  Unwind_Resume_plt(a1);
  v7 = v6;
  std_locale_dtor_plt(v4 + 24);
  *v1 = v3;
  std_locale_dtor_plt(v1 + 1);
  Unwind_Resume_plt(v7);
  __udf(0);
}

void __attribute__((noreturn)) SdkHr_80d850(__int64 a1, __int64 a2, __int64 a3,
                                            __int64 a4, __int64 a5, __int64 a6,
                                            __int64 a7, __int64 a8, __int64 a9,
                                            __int64 a10, __int64 a11,
                                            __int64 a12, char a13, __int64 a14,
                                            __int64 a15, void (*a16)(void))
{
  __int64 v17;

  std_locale_dtor_plt(&a13);
  v17 = a15;
  a15 = 0;
  if (v17 != 0) {
    a16();
  }
  Unwind_Resume_plt(a1);
  SdkHr_7cd620();
}

void __attribute__((noreturn))

SdkHr_80fb04(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5,
             __int64 a6, __int64 a7, __int64 a8, __int64 a9, __int64 a10,
             __int64 a11, char a12, __int64 a13, __int64 a14, void (*a15)(void))
{
  __int64 v16;

  std_locale_dtor_plt(&a12);
  v16 = a14;
  a14 = 0;
  if (v16 != 0) {
    a15();
  }
  Unwind_Resume_plt(a1);
  SdkHr_7cd620();
}

void __attribute__((noreturn)) SdkHr_815a08(__int64 a1)
{
  __int64 v1;
  __int64 v2;

  cxa_end_catch_plt(a1);
  if ((*(_BYTE*)(v1 + 288) & 1) != 0) {
    operator_delete_sized_plt(*(_QWORD*)(v1 + 304),
                              *(_QWORD*)(v1 + 288) & 0xFFFFFFFFFFFFFFFELL);
  }
  std_vector_dtor(v2);
  std_shared_count_dtor_plt(v1);
  Unwind_Resume_plt(a1);
  SdkHr_7cd620();
}

void __attribute__((noreturn)) SdkHr_818300(__int64 a1)
{
  __int64 v1;
  __int64 v2;

  if ((*(_BYTE*)(v1 + 288) & 1) != 0) {
    operator_delete_sized_plt(*(_QWORD*)(v1 + 304),
                              *(_QWORD*)(v1 + 288) & 0xFFFFFFFFFFFFFFFELL);
  }
  std_vector_dtor(v2);
  std_shared_count_dtor_plt(v1);
  Unwind_Resume_plt(a1);
  SdkHr_7cd620();
}

void __attribute__((noreturn)) SdkHr_81b650(__int64 a1)
{
  __int64 v3;

  __cxa_guard_abort_plt(&SdkData_1060ba0);
  v3 = _Unwind_Resume_plt(a1);
  std___1_locale_Destroy_locale_plt();
  _Unwind_Resume_plt(v3);
  __udf(0);
}

__int64 SdkHr_81c6c8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5,
                     __int64 a6, __int64 a7, __int64 a8, __int64 a9,
                     __int64 a10, __int64 a11, __int64 a12)
{
  __int64 v12;
  double v14;
  __int64 v15;
  __int64 v16;

  std_wstring_dtor_plt(v12);
  if ((a10 & 1) != 0) {
    operator_delete_sized_plt(a12, (4 * a10) & 0xFFFFFFFFFFFFFFF8LL);
  }
  v14 = Unwind_Resume_plt(a1);
  v16 = v15;
  std_ctype_dtor_plt(v14);
  return operator_delete_sized_plt(v16, 16);
}

void __attribute__((noreturn)) SdkHr_81e458(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor(v1 - 8);
  Unwind_Resume_plt(a1);
  SdkHr_7cd620();
}

void __attribute__((noreturn)) SdkHr_81e470(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor(v1 - 8);
  Unwind_Resume_plt(a1);
  SdkHr_7cd620();
}

void __attribute__((noreturn)) SdkHr_81e80c(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor(v1 - 8);
  Unwind_Resume_plt(a1);
  SdkHr_7cd620();
}

void __attribute__((noreturn)) SdkHr_81e824(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor(v1 - 8);
  Unwind_Resume_plt(a1);
  SdkHr_7cd620();
}

#pragma GCC visibility pop
