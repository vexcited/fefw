#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

struct PseudoSret {
  _QWORD words[3];
};
__int64 game_1917fb0(_QWORD, _QWORD);
__int64 GameHr_604020(_QWORD);
__int64 fw_text_String_Assign_explicit_length(_QWORD, _QWORD, _QWORD,
                                              long double);
__int64 GameHr_ad5000(_QWORD, _QWORD, _QWORD, _QWORD);
__n128 memset(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern _UNKNOWN* GameData_212c960;
extern _UNKNOWN* GameData_212fcd8;
extern __int64 (*SpineModel_1912d60_ptr[])();
extern __int64 (*SpineModel_1912dc0_ptr[])();
extern __int64 (*cspine_SpineModel_vtable[])();
extern __int64* game_g_frame_clock_ptr[3];
struct PseudoSret gfx_shader_Archive_CreateShader(_QWORD, _QWORD, _QWORD,
                                                  _QWORD, _QWORD);
void __attribute__((noreturn)) String_60a250(_QWORD);
__int64 cspine_1911b00_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                            __int64 a5, __int64 a6) __asm__("cspine_1911b00");
__int64 cspine_1919480(__int64 a1, __int64 a2, unsigned __int64 a3);
_QWORD* GameRoutine_604020_alt1(_QWORD* result) __asm__("GameHr_604020");
_QWORD* GameRoutine_ad5000_alt1(_QWORD*, __int64, unsigned __int64,
                                int) __asm__("GameHr_ad5000");
__attribute__((swiftcall)) void gfx_shader_Archive_CreateShader_alt1(
    PSEUDO_X8, __int64*, __int64, unsigned __int64, __int64,
    unsigned __int64) __asm__("gfx_shader_Archive_CreateShader");
__int64 GameHr_ad5280(_QWORD*);
__int64 memset_alt1(__int64, int, unsigned __int64) __asm__("memset");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void GameRoutine_1917fb0_alt1(__int64*,
                              unsigned __int64) __asm__("game_1917fb0");

__int64 cspine_1919480(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  long double v6;
  __int64 v7;
  __int64 v8;
  int v9;
  int v10;
  __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  __int64 result;
  struct {
    __int64 v16;
    __int64 v17;
  } v16_;

  v16_.v16 = 0;
  v16_.v17 = 0;
  *(_QWORD*)a1 = (*(__int64 (**)(_QWORD, __int64, unsigned __int64, __int64*))(
      **(_QWORD**)(*game_g_frame_clock_ptr[0] + 13432) + 40LL))(
      *(_QWORD*)(*game_g_frame_clock_ptr[0] + 13432), a2, a3, &v16_.v16);
  if (v16_.v17 != 0) {
    *(__n128*)&v6 = std___1___shared_weak_count___release_weak(v16_.v17);
  }
  if (a3 != 0) {
    v7 = a2 - 1;
    v8 = a3;
    while (v8 != 0) {
      v9 = *(unsigned __int8*)(v7 + v8--);
      if (v9 == 47) {
        if (v8 != -1) {
          goto LABEL_13;
        }
        break;
      }
    }
    v8 = a3;
    while (v8 != 0) {
      v10 = *(unsigned __int8*)(v7 + v8--);
      if (v10 == 92) {
        goto LABEL_13;
      }
    }
  }
  v8 = -1;
LABEL_13:
  v11 = v8 + 1;
  v12 = a3 - (v8 + 1);
  if (a3 < v8 + 1) {
    String_60a250("string_view::substr");
  }
  v13 = a3 - v8;
  if (v12 >= v13) {
    v14 = v13;
  }
  else {
    v14 = v12;
  }
  result = fw_text_String_Assign_explicit_length(a1 + 96, a2 + v11, v14, v6);
  *(_BYTE*)(a1 + 120) = 1;
  return result;
}

#pragma GCC visibility pop
