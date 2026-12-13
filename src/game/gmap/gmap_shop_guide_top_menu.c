#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 game_gmap_GmapShopGuideTopMenu_1902180_hr(_QWORD, _QWORD);
__int64 GameHr_ae0560(void);
__int64 Impl_13261c0(_QWORD);
__int64 Impl_13262e0(_QWORD);
extern __int64 (*GameData_210f310[])();
extern __int64 GameData_21c96e8;
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD, _QWORD);
__int64 game_gmap_GmapShopGuideTopMenu_HasShopGuide(__int64 a1);
__int64
game_gmap_GmapShopGuideTopMenu_HasShopGuide_lambda0_Invoke(__int64 result,
                                                           __int64 a2);
__int64 game_gmap_GmapShopGuideTopMenu_1902180_rt_alt1(
    __int64,
    unsigned __int8) __asm__("game_gmap_GmapShopGuideTopMenu_1902180_hr");
__int64 GameRoutine_ae0560_alt1() __asm__("GameHr_ae0560");
__int64 Impl_13261c0_alt1(__int64) __asm__("Impl_13261c0");
__int64 Impl_13262e0_alt1(__int64) __asm__("Impl_13262e0");
void __attribute__((noreturn)) std_throw_bad_function_call_alt1() __asm__(
    "_ZNSt3__125__throw_bad_function_callB8nn210108Ev");

extern _UNKNOWN* GameData_1fa8308;
extern __int64 GameData_21ca018;
__int64 _ZN4game10HashStringEPKc(_QWORD);
__int64 _ZN4game4util6FormatEPKcz(const char*, ...);
__int64 game_gmap_GmapShopGuideTopMenu_1902180(__int64 a1, unsigned __int8 a2);

__int64 game_gmap_GmapShopGuideTopMenu_HasShopGuide(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  _QWORD* v7;
  _QWORD* v8;
  __int64 v9;
  struct {
    _QWORD v11[4];
    _QWORD* v12;
  } v11_;
  unsigned __int8 v13;
  _QWORD* v14;

  v3 = COERCE_AS(__typeof__(v3),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v13 = 0;
  if ((unsigned __int8)Impl_13261c0_alt1(a1) == 1) {
    v2 = Impl_13262e0_alt1(a1),
    v3 = COERCE_AS(__typeof__(v3),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if (v2 == 0 || *(_WORD*)(v2 + 32) == 0) {
      goto LABEL_11;
    }
  }
  else {
    if ((unsigned __int8)Impl_13261c0_alt1(a1) != 0) {
      goto LABEL_11;
    }
    v4 = *(_QWORD*)(a1 + 120);
    if (v4 != GameRoutine_ae0560_alt1() &&
        (game_gmap_GmapShopGuideTopMenu_1902180_rt_alt1(a1, 2u) & 1) == 0 &&
        (game_gmap_GmapShopGuideTopMenu_1902180_rt_alt1(a1, 4u) & 1) == 0 &&
        (game_gmap_GmapShopGuideTopMenu_1902180_rt_alt1(a1, 1u) & 1) == 0) {
      goto LABEL_11;
    }
  }
  v13 = 1;
LABEL_11:
  v5 = v11_.v11;
  v11_.v11[0] = GameData_210f310;
  v11_.v11[1] = &v13;
  v11_.v12 = v11_.v11;
  v6 = *(_QWORD*)(GameData_21c96e8 + 8);
  v7 = *(_QWORD**)(v6 + 8);
  v8 = *(_QWORD**)(v6 + 16);
  if (v7 != v8) {
    do {
      if (*(_QWORD*)*v7 == a1) {
        v14 = (_QWORD*)*v7;
        if (v11_.v12 == nullptr) {
          std_throw_bad_function_call_alt1(),
              v3 = COERCE_AS(__typeof__(v3),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
        (*(void (**)(_QWORD*, _QWORD**))(*v11_.v12 + 48LL))(v11_.v12, &v14),
            v3 = COERCE_AS(__typeof__(v3),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      ++v7;
    } while (v7 != v8);
    v5 = v11_.v12;
    if (v11_.v12 != v11_.v11) {
      if (v11_.v12 != nullptr) {
        v9 = 40;
      LABEL_21:
        (*(void (**)(_QWORD*, __int64))(*v5 + v9))(v5, v3),
            v3 = COERCE_AS(__typeof__(v3),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      return v13;
    }
  }
  v9 = 32;
  goto LABEL_21;
}

__int64

game_gmap_GmapShopGuideTopMenu_HasShopGuide_lambda0_Invoke(__int64 result,
                                                           __int64 a2)
{
  __int64 v2;

  v2 = *(_QWORD*)(*(_QWORD*)a2 + 96LL);
  if (v2 != 0 && *(_BYTE*)(v2 + 32) == 2) {
    **(_BYTE**)(result + 8) = 1;
  }
  return result;
}

__int64 game_gmap_GmapShopGuideTopMenu_1902180(__int64 a1, unsigned __int8 a2)
{
  const char* v2;
  const char* v3;
  __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v8;
  unsigned __int64 v9;
  _QWORD* v10;
  _QWORD* v11;
  unsigned __int64 v12;
  unsigned int v13;
  __int64 v14;

  v2 = (const char*)*(&GameData_1fa8308 + a2);
  if ((*(_BYTE*)a1 & 1) != 0) {
    v3 = *(const char**)(a1 + 16);
  }
  else {
    v3 = (const char*)(a1 + 1);
  }
  v4 = _ZN4game4util6FormatEPKcz("%s_%s", v3, v2);
  v5 = _ZN4game10HashStringEPKc(v4);
  if (v5 != 0) {
    v6 = *(_QWORD*)(GameData_21ca018 + 96);
    if (v6 != 0 && *(_QWORD*)(GameData_21ca018 + 112) != 0) {
      v8 = v6 - 1;
      if ((v6 & (v6 - 1)) != 0) {
        v9 = v5;
        if (v5 >= v6) {
          v9 = v5 % v6;
        }
      }
      else {
        v9 = v8 & v5;
      }
      v10 = *(_QWORD**)(*(_QWORD*)(GameData_21ca018 + 88) + 8 * v9);
      if (v10 != nullptr) {
        v11 = (_QWORD*)*v10;
        if (v11 != nullptr) {
          if ((v6 & v8) == 0) {
            while (1) {
              v14 = v11[1];
              if (v14 == v5) {
                if (v11[2] == v5) {
                  return v11[3] != 0;
                }
              }
              else if ((v14 & v8) != v9) {
                return 0;
              }
              v11 = (_QWORD*)*v11;
              v13 = 0;
              if (v11 == nullptr) {
                return v13;
              }
            }
          }
          do {
            v12 = v11[1];
            if (v12 == v5) {
              if (v11[2] == v5) {
                return v11[3] != 0;
              }
            }
            else {
              if (v12 >= v6) {
                v12 %= v6;
              }
              if (v12 != v9) {
                return 0;
              }
            }
            v11 = (_QWORD*)*v11;
          } while (v11 != nullptr);
        }
      }
    }
  }
  return 0;
}

#pragma GCC visibility pop
