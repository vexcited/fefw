#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 CharacterModel_cf4780(__int64);
__int64 game_zview_cf26c0(__int64, __int64);
__int64 WaitRelease_cfa2a0_rt(_QWORD);
extern __int64* GameData_212eba8[8];
__int64 WaitRelease_Unknown4(__int64 a1);
__int64 HubCharacterNatives_cf7940(__int64);
__int64 WaitRelease_cfa2a0(__int64 result);
void __attribute__((noreturn)) GameHr_8123d0(_QWORD);
__int64 WaitRelease_cfa2a0(__int64 result);
__int64 WaitRelease_cfb010(__int64 a1, __int64* a2);
__int64 WaitRelease_cfa2a0_alt1(__int64 result) __asm__("WaitRelease_cfa2a0");
char* CharacterModel_cf5da0(__int64);

extern __int64 game_ProcFadeView_instance_;
extern __int64 game_ProcGameSkipView_instance_;
__int64 WaitRelease_cf26c0(__int64 a1, __int64 a2);

__int64 WaitRelease_Unknown4(__int64 a1)
{
  __int64 result;
  __int64 v3;

  result = game_zview_cf26c0(*GameData_212eba8[0],
                             *(_QWORD*)(*(_QWORD*)(a1 + 8) + 16LL));
  if ((result & 1) != 0) {
    result = CharacterModel_cf4780(*(_QWORD*)(a1 + 8));
    v3 = *(_QWORD*)(a1 + 8);
    if (*(_BYTE*)(v3 + 44) != 1 || *(_DWORD*)(v3 + 40) != 0) {
      *(_DWORD*)(v3 + 48) = 0;
      *(_BYTE*)(v3 + 52) = 1;
    }
    if ((*(_BYTE*)(v3 + 128) & 1) == 0 && (*(_BYTE*)(v3 + 129) & 1) != 0) {
      return WaitRelease_cfa2a0_rt(v3 + 32);
    }
  }
  return result;
}

__int64 WaitRelease_cfa2a0(__int64 result)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;

  if (*(_BYTE*)(result + 20) == 1) {
    v2 = result;
    if (*(_BYTE*)(result + 12) == 1) {
      v3 = *(_QWORD*)(*(_QWORD*)(result + 24) + 8LL * *(int*)(result + 8));
      (*(void (**)(__int64))(*(_QWORD*)v3 + 40LL))(v3);
    }
    v4 = *(_QWORD*)(v2 + 80);
    if (v4 != 0) {
      v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v4 + 48LL))(v4);
    }
    if ((*(_BYTE*)(v2 + 20) & 1) == 0 ||
        (v5 = *(int*)(v2 + 16), *(_BYTE*)(v2 + 12) = 1,
         v6 = *(_QWORD*)(v2 + 24), *(_DWORD*)(v2 + 8) = v5,
         v4 = (*(__int64 (**)(_QWORD))(**(_QWORD**)(v6 + 8 * v5) + 16LL))(
             *(_QWORD*)(v6 + 8 * v5)),
         (*(_BYTE*)(v2 + 12) & 1) == 0)) {
      GameHr_8123d0(v4);
    }
    v7 = *(_QWORD*)(*(_QWORD*)(v2 + 24) + 8LL * *(int*)(v2 + 8));
    result = (*(__int64 (**)(__int64))(*(_QWORD*)v7 + 24LL))(v7);
    if (*(_BYTE*)(v2 + 20) == 1 && *(_BYTE*)(v2 + 12) == 1 &&
        *(_DWORD*)(v2 + 16) == *(_DWORD*)(v2 + 8)) {
      *(_BYTE*)(v2 + 20) = 0;
    }
  }
  return result;
}

__int64 WaitRelease_cfb010(__int64 a1, __int64* a2)
{
  __int64 v2;
  __int64 v3;
  __int64 result;
  int v5;

  v2 = *(_QWORD*)(a1 + 8);
  v3 = *a2;
  result = HubCharacterNatives_cf7940(v2);
  if (v3 == result) {
    CharacterModel_cf5da0(v2);
    result = CharacterModel_cf4780(v2);
    v5 = *(_DWORD*)(v2 + 8);
    if (*(_BYTE*)(v2 + 44) != 1 || *(_DWORD*)(v2 + 40) != v5) {
      *(_DWORD*)(v2 + 48) = v5;
      *(_BYTE*)(v2 + 52) = 1;
    }
    if ((*(_BYTE*)(v2 + 128) & 1) == 0 && (*(_BYTE*)(v2 + 129) & 1) != 0) {
      return WaitRelease_cfa2a0_alt1(v2 + 32);
    }
  }
  return result;
}

__int64 WaitRelease_cf26c0(__int64 a1, __int64 a2)
{

#pragma clang fp contract(off)
  unsigned __int64 v4;
  __int128 v5;
  int v6;
  int v7;
  int v9;

  if (game_ProcFadeView_instance_ != 0) {
    v4 = game_ProcFadeView_instance_ +
         ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ +
                                                480)
          << 6);
    if (*(float*)(v4 + 172) == *(float*)(v4 + 168)) {
      v5 = COERCE_AS(__typeof__(v5),
                     (*(__n128(**)(unsigned __int64))(*(_QWORD*)(v4 + 160) +
                                                      16LL))(v4 + 160));
    }
    else {
      v5 = *(_OWORD*)(v4 + 208);
    }
    if (*((float*)&v5 + 3) == 0x1.0000000000000p+0f &&
        LANES128_OF(((__n128 (*)(unsigned __int64, float)) *
                     (_QWORD*)(*(_QWORD*)(v4 + 160) + 16LL))(
                        v4 + 160, *((float*)&v5 + 3)))
                .n128_f32[3] == 0x1.0000000000000p+0f) {
      return 1;
    }
  }
  if (game_ProcGameSkipView_instance_ != 0 &&
      *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3) {
    v6 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
    v7 = (v6 & 8) != 0 ? 2 : 3;
    if ((v7 & v6) == 0) {
      return 1;
    }
  }
  if ((*(_BYTE*)(a2 + 388) & 0x20) != 0) {
    return 1;
  }
  if (*(_QWORD*)(a1 + 144) == *(_QWORD*)(a1 + 136) &&
      (signed __int32)*(_DWORD*)(a1 + 188) <= 0) {
    v9 = *(_DWORD*)(a1 + 184);
    if (v9 < (signed __int32)*(_DWORD*)(a1 + 196)) {
      *(_DWORD*)(a1 + 184) = v9 + 1;
      return 1;
    }
  }
  return 0;
}

#pragma GCC visibility pop
