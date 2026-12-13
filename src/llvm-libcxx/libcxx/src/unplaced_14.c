#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 std_vector_dtor();
__int64 std_time_get_storage_ctor(void);
__int64 std_ctype_byname_dtor(_QWORD*);
__int64 std_libcpp_locale_guard_dtor(__int64*);
__int64 operator_delete_sized_plt(__int64, unsigned __int64);
__int64 std_basic_ios_dtor_86ee80_plt(__int64);
__int64 std_wstring_dtor_plt(__int64);
__int64 std_string_dtor_plt(__int64);
__int64 std_basic_ios_dtor_87cef0_plt(__int64);
__int64 std_basic_ios_dtor_87cef0_plt_alt1();
__int64 __cxa_begin_catch_plt(__int64);
__int64 call_once_7cd5d0(__int64 result, char);
__int64 locale_82f740(void);
__int64 locale_830290(void);
__int64 std___1___libcpp_unique_locale_Destroy___libcpp_unique_locale(__int64*);
__int64 std___1___shared_count_Destroy___shared_count_plt(__int64);
__int64 std___1___time_get_Destroy___time_get(_QWORD*);
__int64 std___1_ctype_byname_Destroy_ctype_byname(__int64);
__int64 std___1_mutex_unlock_plt(__int64);
__int64 std___1_num_put_do_put_802c40(void);
extern _UNKNOWN SdkData_1060b80;
int fclose_plt();
void _Unwind_Resume_plt(__int64);
void __attribute__((noreturn)) SdkHr_7cd620(__int64);
void __attribute__((noreturn)) SdkHr_7cd620_alt1();
void __cxa_guard_abort_plt(__int64);
void __cxa_rethrow_plt();
void free_plt(__int64);
void std___1_locale_Destroy_locale_plt(__int64);
void __attribute__((noreturn)) llvmlibcxx_libcxx_7cd5b4(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_7d7da4(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_7d7fd0(__int64 a1);
void __attribute__((noreturn))
llvmlibcxx_libcxx_7e1f20(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, char a12);
void __attribute__((noreturn)) llvmlibcxx_libcxx_7f5934(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_7f6fd0(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_7f7254(__int64 a1);
__int64 llvmlibcxx_libcxx_802c2c(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                                 __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                                 __int64 a9);
void __attribute__((noreturn)) llvmlibcxx_libcxx_803e3c(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_8056bc(__int64 a1);
void __attribute__((noreturn))
llvmlibcxx_libcxx_80d850(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, __int64 a12,
                         char a13, __int64 a14, __int64 a15, void (*a16)(void));
void __attribute__((noreturn)) llvmlibcxx_libcxx_80f6d0(
    __int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6,
    __int64 a7, __int64 a8, __int64 a9, __int64 a10, __int64 a11, __int64 a12,
    __int64 a13, __int64 a14, __int64 a15, __int64 a16, __int64 a17,
    __int64 a18, void (*a19)(__int64), __int64 a20, __int64 a21, __int64 a22,
    __int64 a23, __int64 a24, __int64 a25, __int64 a26, __int64 a27,
    __int64 a28, __int64 a29, __int64 a30, __int64 a31, __int64 a32,
    __int64 a33, __int64 a34, __int64 a35, __int64 a36, __int64 a37,
    __int64 a38, __int64 a39, __int64 a40, __int64 a41);
void __attribute__((noreturn))
llvmlibcxx_libcxx_80fb04(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, char a12,
                         __int64 a13, __int64 a14, void (*a15)(void));
void __attribute__((noreturn)) llvmlibcxx_libcxx_812e88(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_817db0(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81dd40(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81de08(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81e458(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81e470(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81e488(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81e80c(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81e824(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81e83c(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81eb10(__int64 a1);
void __attribute__((noreturn)) llvmlibcxx_libcxx_81ec28(__int64 a1);
void __attribute__((noreturn))
llvmlibcxx_libcxx_822ab8(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, __int64 a12,
                         __int64 a13);
void __attribute__((noreturn))
llvmlibcxx_libcxx_822e78(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, __int64 a12,
                         __int64 a13);
void __attribute__((noreturn)) llvmlibcxx_libcxx_823008(__int64 a1);
__int64 llvmlibcxx_libcxx_829d70(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                                 __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                                 __int64 a9);
void __attribute__((noreturn)) llvmlibcxx_libcxx_82a58c(__int64 a1, __int64 a2,
                                                        __int64 a3, __int64 a4,
                                                        __int64 a5, __int64 a6,
                                                        __int64 a7, __int64 a8,
                                                        __int64 a9, char a10);
__int64 llvmlibcxx_libcxx_82abec(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                                 __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                                 __int64 a9, __int64 a10);
__int64 llvmlibcxx_libcxx_82f728(__int64 a1);
__int64 llvmlibcxx_libcxx_83027c(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                                 __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                                 __int64 a9, char a10);

void __attribute__((noreturn)) llvmlibcxx_libcxx_7cd5b4(__int64 a1)
{
  __int64 v1;

  call_once_7cd5d0(v1, 0);
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_7d7da4(__int64 a1)
{
  SdkHr_7cd620(a1);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_7d7fd0(__int64 a1)
{
  __int64 v1;

  std___1_mutex_unlock_plt(v1 + 8);
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn))

llvmlibcxx_libcxx_7e1f20(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, char a12)
{
  __int64 v12;
  __int64 v14;
  __int64 v15;

  v14 = COERCE_AS(__typeof__(v14),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_string_dtor_plt(v12 - 24),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_string_dtor_plt((__int64)&a12),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v15 = v14;
  std_string_dtor_plt((__int64)&a12),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v15),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_7f5934(__int64 a1)
{

  fclose_plt();
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_7f6fd0(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;

  v11 = COERCE_AS(__typeof__(v11),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v13 = COERCE_AS(__typeof__(v13),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v15 = COERCE_AS(__typeof__(v15),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v7 = COERCE_AS(__typeof__(v7),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v9 = COERCE_AS(__typeof__(v9),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_basic_ios_dtor_87cef0_plt(v4 + 8),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v8 = v7;
  std_basic_ios_dtor_87cef0_plt(v1 + 8),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v8),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v10 = v9;
  std_basic_ios_dtor_87cef0_plt(v2 + 8),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v10),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v12 = v11;
  std_basic_ios_dtor_86ee80_plt(v5 + 8),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v12),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v14 = v13;
  std_basic_ios_dtor_86ee80_plt(v4 + 8),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v14),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v16 = v15;
  std_basic_ios_dtor_86ee80_plt(v3 + 8),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v16),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v7 = COERCE_AS(__typeof__(v7),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_7f7254(__int64 a1)
{
  _QWORD* v1;
  __int64 v3;
  __int64 v4;
  __int64 v6;
  __int64 v7;

  v6 = COERCE_AS(__typeof__(v6),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_basic_ios_dtor_87cef0_plt_alt1(),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v7 = v6;
  std___1_locale_Destroy_locale_plt(v4 + 24),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  *v1 = v3;
  std___1_locale_Destroy_locale_plt((__int64)(v1 + 1)),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v7),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __udf(0);
}

__int64 llvmlibcxx_libcxx_802c2c(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                                 __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                                 __int64 a9)
{
  std___1_locale_Destroy_locale_plt((__int64)&a9);
  _Unwind_Resume_plt(a1);
  return std___1_num_put_do_put_802c40();
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_803e3c(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v10 = COERCE_AS(__typeof__(v10),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v11 = COERCE_AS(__typeof__(v11),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v12 = COERCE_AS(__typeof__(v12),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v4 = COERCE_AS(__typeof__(v4),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v6 = COERCE_AS(__typeof__(v6),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v8 = COERCE_AS(__typeof__(v8),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v5 = v4;
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v5),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v7 = v6;
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v7),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v9 = v8;
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v9),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v10),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v11),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v13 = v12;
  if (v1 == 0) {
    while (1) {
      _Unwind_Resume_plt(v13),
          v10 = COERCE_AS(__typeof__(v10),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v11 = COERCE_AS(__typeof__(v11),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v12 = COERCE_AS(__typeof__(v12),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v4 = COERCE_AS(__typeof__(v4),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v6 = COERCE_AS(__typeof__(v6),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v8 = COERCE_AS(__typeof__(v8),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
      free_plt(v2),
          v10 = COERCE_AS(__typeof__(v10),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v11 = COERCE_AS(__typeof__(v11),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v12 = COERCE_AS(__typeof__(v12),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v4 = COERCE_AS(__typeof__(v4),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v6 = COERCE_AS(__typeof__(v6),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v8 = COERCE_AS(__typeof__(v8),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
    }
  }
  free_plt(v1),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v13),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_8056bc(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v10 = COERCE_AS(__typeof__(v10),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v11 = COERCE_AS(__typeof__(v11),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v12 = COERCE_AS(__typeof__(v12),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v4 = COERCE_AS(__typeof__(v4),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v6 = COERCE_AS(__typeof__(v6),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v8 = COERCE_AS(__typeof__(v8),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v5 = v4;
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v5),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v7 = v6;
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v7),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v9 = v8;
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v9),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v10),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v11),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v13 = v12;
  if (v1 == 0) {
    while (1) {
      _Unwind_Resume_plt(v13),
          v10 = COERCE_AS(__typeof__(v10),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v11 = COERCE_AS(__typeof__(v11),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v12 = COERCE_AS(__typeof__(v12),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v4 = COERCE_AS(__typeof__(v4),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v6 = COERCE_AS(__typeof__(v6),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v8 = COERCE_AS(__typeof__(v8),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
      free_plt(v2),
          v10 = COERCE_AS(__typeof__(v10),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v11 = COERCE_AS(__typeof__(v11),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v12 = COERCE_AS(__typeof__(v12),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v4 = COERCE_AS(__typeof__(v4),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v6 = COERCE_AS(__typeof__(v6),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
          v8 = COERCE_AS(__typeof__(v8),
                         PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
    }
  }
  free_plt(v1),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v13),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v11 = COERCE_AS(__typeof__(v11),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __udf(0);
}

void __attribute__((noreturn))

llvmlibcxx_libcxx_80d850(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, __int64 a12,
                         char a13, __int64 a14, __int64 a15, void (*a16)(void))
{
  __int64 v17;

  std___1_locale_Destroy_locale_plt((__int64)&a13);
  v17 = a15;
  a15 = 0;
  if (v17 != 0) {
    a16();
  }
  _Unwind_Resume_plt(a1);
  SdkHr_7cd620_alt1();
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_80f6d0(
    __int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6,
    __int64 a7, __int64 a8, __int64 a9, __int64 a10, __int64 a11, __int64 a12,
    __int64 a13, __int64 a14, __int64 a15, __int64 a16, __int64 a17,
    __int64 a18, void (*a19)(__int64), __int64 a20, __int64 a21, __int64 a22,
    __int64 a23, __int64 a24, __int64 a25, __int64 a26, __int64 a27,
    __int64 a28, __int64 a29, __int64 a30, __int64 a31, __int64 a32,
    __int64 a33, __int64 a34, __int64 a35, __int64 a36, __int64 a37,
    __int64 a38, __int64 a39, __int64 a40, __int64 a41)
{
  __int64 v41;

  if ((a27 & 1) != 0) {
    operator_delete_sized_plt(a29, (4 * a27) & 0xFFFFFFFFFFFFFFF8LL);
    if ((a30 & 1) == 0) {
    LABEL_3:
      if ((a33 & 1) == 0) {
        goto LABEL_4;
      }
      goto LABEL_10;
    }
  }
  else if ((a30 & 1) == 0) {
    goto LABEL_3;
  }
  operator_delete_sized_plt(a32, (4 * a30) & 0xFFFFFFFFFFFFFFF8LL);
  if ((a33 & 1) == 0) {
  LABEL_4:
    if ((a36 & 1) == 0) {
      goto LABEL_5;
    }
    goto LABEL_11;
  }
LABEL_10:
  operator_delete_sized_plt(a35, (4 * a33) & 0xFFFFFFFFFFFFFFF8LL);
  if ((a36 & 1) == 0) {
  LABEL_5:
    if ((a39 & 1) == 0) {
      goto LABEL_6;
    }
    goto LABEL_12;
  }
LABEL_11:
  operator_delete_sized_plt(a38, (4 * a36) & 0xFFFFFFFFFFFFFFF8LL);
  if ((a39 & 1) == 0) {
  LABEL_6:
    if (v41 == 0) {
    LABEL_14:
      _Unwind_Resume_plt(a1);
      SdkHr_7cd620_alt1();
    }
  LABEL_13:
    a19(v41);
    goto LABEL_14;
  }
LABEL_12:
  operator_delete_sized_plt(a41, a39 & 0xFFFFFFFFFFFFFFFELL);
  if (v41 == 0) {
    goto LABEL_14;
  }
  goto LABEL_13;
}

void __attribute__((noreturn))

llvmlibcxx_libcxx_80fb04(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, char a12,
                         __int64 a13, __int64 a14, void (*a15)(void))
{
  __int64 v16;

  std___1_locale_Destroy_locale_plt((__int64)&a12);
  v16 = a14;
  a14 = 0;
  if (v16 != 0) {
    a15();
  }
  _Unwind_Resume_plt(a1);
  SdkHr_7cd620_alt1();
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_812e88(__int64 a1)
{
  __int64 v1;
  __int64 v3;

  __cxa_guard_abort_plt(v3);
  std___1___shared_count_Destroy___shared_count_plt(v3 + 760);
  if ((*(_BYTE*)(v1 + 288) & 1) != 0) {
    operator_delete_sized_plt(*(_QWORD*)(v1 + 304),
                              *(_QWORD*)(v1 + 288) & 0xFFFFFFFFFFFFFFFELL);
  }
  std_vector_dtor();
  std___1___shared_count_Destroy___shared_count_plt(v1);
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_817db0(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v4;
  unsigned int v5;
  unsigned __int64 v6;
  __int64 v7;

  operator_delete_sized_plt(v2, 0x18u);
  __cxa_begin_catch_plt(a1);
  v4 = *(_QWORD*)(v1 + 16);
  if (*(_QWORD*)(v1 + 24) != v4) {
    goto LABEL_3;
  }
  while (1) {
    __cxa_rethrow_plt();
  LABEL_3:
    v5 = 1;
    v6 = 0;
    do {
      v7 = *(_QWORD*)(v4 + 8 * v6);
      if (v7 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                                      0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
      }
      v4 = *(_QWORD*)(v1 + 16);
      v6 = v5++;
    } while (v6 < (signed __int64)(*(_QWORD*)(v1 + 24) - v4) >> 3);
  }
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81dd40(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 + 24));
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81de08(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 + 24));
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81e458(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 - 8));
  _Unwind_Resume_plt(a1);
  SdkHr_7cd620_alt1();
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81e470(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 - 8));
  _Unwind_Resume_plt(a1);
  SdkHr_7cd620_alt1();
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81e488(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 - 8));
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81e80c(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 - 8));
  _Unwind_Resume_plt(a1);
  SdkHr_7cd620_alt1();
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81e824(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 - 8));
  _Unwind_Resume_plt(a1);
  SdkHr_7cd620_alt1();
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81e83c(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 - 8));
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81eb10(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 + 24));
  SdkHr_7cd620(a1);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_81ec28(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 + 24));
  _Unwind_Resume_plt(a1);
  __udf(0);
}

void __attribute__((noreturn))

llvmlibcxx_libcxx_822ab8(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, __int64 a12,
                         __int64 a13)
{
  __int64 v13;
  __int64 v15;
  __int64 v16;

  v15 = COERCE_AS(__typeof__(v15),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_libcpp_locale_guard_dtor(&a13),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std___1___libcpp_unique_locale_Destroy___libcpp_unique_locale(
      (__int64*)(v13 - 8)),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v16 = v15;
  std___1___libcpp_unique_locale_Destroy___libcpp_unique_locale(
      (__int64*)(v13 - 8)),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v16),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __udf(0);
}

void __attribute__((noreturn))

llvmlibcxx_libcxx_822e78(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10, __int64 a11, __int64 a12,
                         __int64 a13)
{
  __int64 v13;
  __int64 v15;
  __int64 v16;

  v15 = COERCE_AS(__typeof__(v15),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_libcpp_locale_guard_dtor(&a13),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std___1___libcpp_unique_locale_Destroy___libcpp_unique_locale(
      (__int64*)(v13 - 8)),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v16 = v15;
  std___1___libcpp_unique_locale_Destroy___libcpp_unique_locale(
      (__int64*)(v13 - 8)),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v16),
      v15 = COERCE_AS(__typeof__(v15),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  __udf(0);
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_823008(__int64 a1)
{
  __int64 v1;

  std_libcpp_locale_guard_dtor((__int64*)(v1 - 8));
  _Unwind_Resume_plt(a1);
  __udf(0);
}

__int64 llvmlibcxx_libcxx_829d70(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                                 __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                                 __int64 a9)
{
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;

  v10 = COERCE_AS(__typeof__(v10),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v12 = COERCE_AS(__typeof__(v12),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v14 = COERCE_AS(__typeof__(v14),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_libcpp_locale_guard_dtor(&a9),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v11 = v10;
  std_libcpp_locale_guard_dtor(&a9),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v11),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v13 = v12;
  std_libcpp_locale_guard_dtor(&a9),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v13),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v15 = v14;
  std_libcpp_locale_guard_dtor(&a9),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(v15),
      v10 = COERCE_AS(__typeof__(v10),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v14 = COERCE_AS(__typeof__(v14),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  return std_time_get_storage_ctor();
}

void __attribute__((noreturn)) llvmlibcxx_libcxx_82a58c(__int64 a1, __int64 a2,
                                                        __int64 a3, __int64 a4,
                                                        __int64 a5, __int64 a6,
                                                        __int64 a7, __int64 a8,
                                                        __int64 a9, char a10)
{
  __int64 v10;

  std___1_ctype_byname_Destroy_ctype_byname((__int64)&a10);
  if ((*(_BYTE*)(v10 + 1040) & 1) != 0) {
    goto LABEL_47;
  }
  if ((*(_BYTE*)(v10 + 1016) & 1) != 0) {
    goto LABEL_48;
  }
LABEL_3:
  if ((*(_BYTE*)(v10 + 992) & 1) != 0) {
    while (1) {
      operator_delete_sized_plt(*(_QWORD*)(v10 + 1008),
                                *(_QWORD*)(v10 + 992) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 968) & 1) == 0) {
        break;
      }
    LABEL_50:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 984),
                                *(_QWORD*)(v10 + 968) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 944) & 1) == 0) {
        goto LABEL_6;
      }
    LABEL_51:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 960),
                                *(_QWORD*)(v10 + 944) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 920) & 1) == 0) {
        goto LABEL_7;
      }
    LABEL_52:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 936),
                                *(_QWORD*)(v10 + 920) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 896) & 1) == 0) {
        goto LABEL_8;
      }
    LABEL_53:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 912),
                                *(_QWORD*)(v10 + 896) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 872) & 1) == 0) {
        goto LABEL_9;
      }
    LABEL_54:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 888),
                                *(_QWORD*)(v10 + 872) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 848) & 1) == 0) {
        goto LABEL_10;
      }
    LABEL_55:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 864),
                                *(_QWORD*)(v10 + 848) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 824) & 1) == 0) {
        goto LABEL_11;
      }
    LABEL_56:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 840),
                                *(_QWORD*)(v10 + 824) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 800) & 1) == 0) {
        goto LABEL_12;
      }
    LABEL_57:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 816),
                                *(_QWORD*)(v10 + 800) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 776) & 1) == 0) {
        goto LABEL_13;
      }
    LABEL_58:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 792),
                                *(_QWORD*)(v10 + 776) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 752) & 1) == 0) {
        goto LABEL_14;
      }
    LABEL_59:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 768),
                                *(_QWORD*)(v10 + 752) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 728) & 1) == 0) {
        goto LABEL_15;
      }
    LABEL_60:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 744),
                                *(_QWORD*)(v10 + 728) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 704) & 1) == 0) {
        goto LABEL_16;
      }
    LABEL_61:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 720),
                                *(_QWORD*)(v10 + 704) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 680) & 1) == 0) {
        goto LABEL_17;
      }
    LABEL_62:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 696),
                                *(_QWORD*)(v10 + 680) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 656) & 1) == 0) {
        goto LABEL_18;
      }
    LABEL_63:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 672),
                                *(_QWORD*)(v10 + 656) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 632) & 1) == 0) {
        goto LABEL_19;
      }
    LABEL_64:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 648),
                                *(_QWORD*)(v10 + 632) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 608) & 1) == 0) {
        goto LABEL_20;
      }
    LABEL_65:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 624),
                                *(_QWORD*)(v10 + 608) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 584) & 1) == 0) {
        goto LABEL_21;
      }
    LABEL_66:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 600),
                                *(_QWORD*)(v10 + 584) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 560) & 1) == 0) {
        goto LABEL_22;
      }
    LABEL_67:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 576),
                                *(_QWORD*)(v10 + 560) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 536) & 1) == 0) {
        goto LABEL_23;
      }
    LABEL_68:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 552),
                                *(_QWORD*)(v10 + 536) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 512) & 1) == 0) {
        goto LABEL_24;
      }
    LABEL_69:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 528),
                                *(_QWORD*)(v10 + 512) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 488) & 1) == 0) {
        goto LABEL_25;
      }
    LABEL_70:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 504),
                                *(_QWORD*)(v10 + 488) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 464) & 1) == 0) {
        goto LABEL_26;
      }
    LABEL_71:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 480),
                                *(_QWORD*)(v10 + 464) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 440) & 1) == 0) {
        goto LABEL_27;
      }
    LABEL_72:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 456),
                                *(_QWORD*)(v10 + 440) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 416) & 1) == 0) {
        goto LABEL_28;
      }
    LABEL_73:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 432),
                                *(_QWORD*)(v10 + 416) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 392) & 1) == 0) {
        goto LABEL_29;
      }
    LABEL_74:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 408),
                                *(_QWORD*)(v10 + 392) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 368) & 1) == 0) {
        goto LABEL_30;
      }
    LABEL_75:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 384),
                                *(_QWORD*)(v10 + 368) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 344) & 1) == 0) {
        goto LABEL_31;
      }
    LABEL_76:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 360),
                                *(_QWORD*)(v10 + 344) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 320) & 1) == 0) {
        goto LABEL_32;
      }
    LABEL_77:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 336),
                                *(_QWORD*)(v10 + 320) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 296) & 1) == 0) {
        goto LABEL_33;
      }
    LABEL_78:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 312),
                                *(_QWORD*)(v10 + 296) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 272) & 1) == 0) {
        goto LABEL_34;
      }
    LABEL_79:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 288),
                                *(_QWORD*)(v10 + 272) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 248) & 1) == 0) {
        goto LABEL_35;
      }
    LABEL_80:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 264),
                                *(_QWORD*)(v10 + 248) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 224) & 1) == 0) {
        goto LABEL_36;
      }
    LABEL_81:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 240),
                                *(_QWORD*)(v10 + 224) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 200) & 1) == 0) {
        goto LABEL_37;
      }
    LABEL_82:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 216),
                                *(_QWORD*)(v10 + 200) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 176) & 1) == 0) {
        goto LABEL_38;
      }
    LABEL_83:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 192),
                                *(_QWORD*)(v10 + 176) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 152) & 1) == 0) {
        goto LABEL_39;
      }
    LABEL_84:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 168),
                                *(_QWORD*)(v10 + 152) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 128) & 1) == 0) {
        goto LABEL_40;
      }
    LABEL_85:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 144),
                                *(_QWORD*)(v10 + 128) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 104) & 1) == 0) {
        goto LABEL_41;
      }
    LABEL_86:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 120),
                                *(_QWORD*)(v10 + 104) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 80) & 1) == 0) {
        goto LABEL_42;
      }
    LABEL_87:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 96),
                                *(_QWORD*)(v10 + 80) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 56) & 1) == 0) {
        goto LABEL_43;
      }
    LABEL_88:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 72),
                                *(_QWORD*)(v10 + 56) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 32) & 1) == 0) {
        goto LABEL_44;
      }
    LABEL_89:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 48),
                                *(_QWORD*)(v10 + 32) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 8) & 1) != 0) {
        goto LABEL_45;
      }
    LABEL_46:
      std___1___time_get_Destroy___time_get((_QWORD*)v10);
      _Unwind_Resume_plt(a1);
    LABEL_47:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 1056),
                                *(_QWORD*)(v10 + 1040) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 1016) & 1) == 0) {
        goto LABEL_3;
      }
    LABEL_48:
      operator_delete_sized_plt(*(_QWORD*)(v10 + 1032),
                                *(_QWORD*)(v10 + 1016) & 0xFFFFFFFFFFFFFFFELL);
      if ((*(_BYTE*)(v10 + 992) & 1) == 0) {
        goto LABEL_4;
      }
    }
  }
  else {
  LABEL_4:
    if ((*(_BYTE*)(v10 + 968) & 1) != 0) {
      goto LABEL_50;
    }
  }
  if ((*(_BYTE*)(v10 + 944) & 1) != 0) {
    goto LABEL_51;
  }
LABEL_6:
  if ((*(_BYTE*)(v10 + 920) & 1) != 0) {
    goto LABEL_52;
  }
LABEL_7:
  if ((*(_BYTE*)(v10 + 896) & 1) != 0) {
    goto LABEL_53;
  }
LABEL_8:
  if ((*(_BYTE*)(v10 + 872) & 1) != 0) {
    goto LABEL_54;
  }
LABEL_9:
  if ((*(_BYTE*)(v10 + 848) & 1) != 0) {
    goto LABEL_55;
  }
LABEL_10:
  if ((*(_BYTE*)(v10 + 824) & 1) != 0) {
    goto LABEL_56;
  }
LABEL_11:
  if ((*(_BYTE*)(v10 + 800) & 1) != 0) {
    goto LABEL_57;
  }
LABEL_12:
  if ((*(_BYTE*)(v10 + 776) & 1) != 0) {
    goto LABEL_58;
  }
LABEL_13:
  if ((*(_BYTE*)(v10 + 752) & 1) != 0) {
    goto LABEL_59;
  }
LABEL_14:
  if ((*(_BYTE*)(v10 + 728) & 1) != 0) {
    goto LABEL_60;
  }
LABEL_15:
  if ((*(_BYTE*)(v10 + 704) & 1) != 0) {
    goto LABEL_61;
  }
LABEL_16:
  if ((*(_BYTE*)(v10 + 680) & 1) != 0) {
    goto LABEL_62;
  }
LABEL_17:
  if ((*(_BYTE*)(v10 + 656) & 1) != 0) {
    goto LABEL_63;
  }
LABEL_18:
  if ((*(_BYTE*)(v10 + 632) & 1) != 0) {
    goto LABEL_64;
  }
LABEL_19:
  if ((*(_BYTE*)(v10 + 608) & 1) != 0) {
    goto LABEL_65;
  }
LABEL_20:
  if ((*(_BYTE*)(v10 + 584) & 1) != 0) {
    goto LABEL_66;
  }
LABEL_21:
  if ((*(_BYTE*)(v10 + 560) & 1) != 0) {
    goto LABEL_67;
  }
LABEL_22:
  if ((*(_BYTE*)(v10 + 536) & 1) != 0) {
    goto LABEL_68;
  }
LABEL_23:
  if ((*(_BYTE*)(v10 + 512) & 1) != 0) {
    goto LABEL_69;
  }
LABEL_24:
  if ((*(_BYTE*)(v10 + 488) & 1) != 0) {
    goto LABEL_70;
  }
LABEL_25:
  if ((*(_BYTE*)(v10 + 464) & 1) != 0) {
    goto LABEL_71;
  }
LABEL_26:
  if ((*(_BYTE*)(v10 + 440) & 1) != 0) {
    goto LABEL_72;
  }
LABEL_27:
  if ((*(_BYTE*)(v10 + 416) & 1) != 0) {
    goto LABEL_73;
  }
LABEL_28:
  if ((*(_BYTE*)(v10 + 392) & 1) != 0) {
    goto LABEL_74;
  }
LABEL_29:
  if ((*(_BYTE*)(v10 + 368) & 1) != 0) {
    goto LABEL_75;
  }
LABEL_30:
  if ((*(_BYTE*)(v10 + 344) & 1) != 0) {
    goto LABEL_76;
  }
LABEL_31:
  if ((*(_BYTE*)(v10 + 320) & 1) != 0) {
    goto LABEL_77;
  }
LABEL_32:
  if ((*(_BYTE*)(v10 + 296) & 1) != 0) {
    goto LABEL_78;
  }
LABEL_33:
  if ((*(_BYTE*)(v10 + 272) & 1) != 0) {
    goto LABEL_79;
  }
LABEL_34:
  if ((*(_BYTE*)(v10 + 248) & 1) != 0) {
    goto LABEL_80;
  }
LABEL_35:
  if ((*(_BYTE*)(v10 + 224) & 1) != 0) {
    goto LABEL_81;
  }
LABEL_36:
  if ((*(_BYTE*)(v10 + 200) & 1) != 0) {
    goto LABEL_82;
  }
LABEL_37:
  if ((*(_BYTE*)(v10 + 176) & 1) != 0) {
    goto LABEL_83;
  }
LABEL_38:
  if ((*(_BYTE*)(v10 + 152) & 1) != 0) {
    goto LABEL_84;
  }
LABEL_39:
  if ((*(_BYTE*)(v10 + 128) & 1) != 0) {
    goto LABEL_85;
  }
LABEL_40:
  if ((*(_BYTE*)(v10 + 104) & 1) != 0) {
    goto LABEL_86;
  }
LABEL_41:
  if ((*(_BYTE*)(v10 + 80) & 1) != 0) {
    goto LABEL_87;
  }
LABEL_42:
  if ((*(_BYTE*)(v10 + 56) & 1) != 0) {
    goto LABEL_88;
  }
LABEL_43:
  if ((*(_BYTE*)(v10 + 32) & 1) != 0) {
    goto LABEL_89;
  }
LABEL_44:
  if ((*(_BYTE*)(v10 + 8) & 1) == 0) {
    goto LABEL_46;
  }
LABEL_45:
  operator_delete_sized_plt(*(_QWORD*)(v10 + 24),
                            *(_QWORD*)(v10 + 8) & 0xFFFFFFFFFFFFFFFELL);
  goto LABEL_46;
}

__int64 llvmlibcxx_libcxx_82abec(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                                 __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                                 __int64 a9, __int64 a10)
{
  _QWORD* v10;
  _QWORD* v12;

  v12 = COERCE_AS(__typeof__(v12),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_ctype_byname_dtor(&a10),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 130)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 127)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 124)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 121)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 118)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 115)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 112)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 109)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 106)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 103)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 100)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 97)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 94)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 91)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 88)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 85)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 82)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 79)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 76)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 73)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 70)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 67)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 64)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 61)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 58)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 55)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 52)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 49)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 46)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 43)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 40)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 37)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 34)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 31)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 28)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 25)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 22)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 19)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 16)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 13)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 10)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 7)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 4)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std_wstring_dtor_plt((__int64)(v10 + 1)),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  std___1___time_get_Destroy___time_get(v10),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  _Unwind_Resume_plt(a1),
      v12 = COERCE_AS(__typeof__(v12),
                      PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  return std_ctype_byname_dtor(v12);
}

__int64 llvmlibcxx_libcxx_82f728(__int64 a1)
{
  __cxa_guard_abort_plt((__int64)&SdkData_1060b80);
  _Unwind_Resume_plt(a1);
  return locale_82f740();
}

__int64 llvmlibcxx_libcxx_83027c(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                                 __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                                 __int64 a9, char a10)
{
  std___1_locale_Destroy_locale_plt((__int64)&a10);
  _Unwind_Resume_plt(a1);
  return locale_830290();
}

#pragma GCC visibility pop
