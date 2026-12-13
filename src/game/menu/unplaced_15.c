#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj52EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control14MenuItemAnimalEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, _QWORD*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64* LayoutAccessor_155fbe0(__int64*, const char*);
__int64 GameMenu_16e9f50(__int64, __int64);
__int64 LayoutAccessor_1562cf0(__int64 result, unsigned int*);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
bool game_159e890(__int64, char, __int64);
extern __int64 (*GameData_20c5598[])();
extern __int64 (*GameData_20c5698[])();
extern __int64 (*GameData_20f05e0[])();
extern __int64 (*ui_Event_vtable[])();
extern __int64* GameData_212e0d0[5];
extern __int64* GameData_212f6c0[2];
extern __int64 GameData_20c5788;
extern __int64 GameData_212c610;
extern __int64 GameData_2131c38[51];
extern __int64 GameData_2131c40[50];
extern __int64 GameData_21f4018[];
extern __int64 GameData_21f4228;
void Element_1886580(__int64, char);
void GameHr_157e0f0(__int64*, __int64, const char*);
void LayoutAccessor_1572ac0(__int64*, __int64, char, char);
_QWORD* game_menu_1787ce0(_QWORD* result, __int64 a2);

_QWORD* game_menu_1787ce0(_QWORD* result, __int64 a2)
{
  __int64 v2;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  _QWORD* v10;
  __int64 v11;
  __int64 v12;
  struct {
    _QWORD v13[4];
    _QWORD* v14;
    char gap40_[8];
    _QWORD v15[2];
    __int64 v16;
    char gap72_[8];
    _QWORD* v17;
  } f_;

  v2 = result[4];
  if (v2 == 0) {
    return result;
  }
  result = (_QWORD*)__dynamic_cast(result[4], GameData_212c610,
                                   GameData_212e0d0[0], 0);
  if (result != nullptr) {
    result[147] = a2;
    return result;
  }
  v4 = __dynamic_cast(v2, GameData_212c610, GameData_2131c38[0], 0);
  if (v4 == 0) {
    result =
        (_QWORD*)__dynamic_cast(v2, GameData_212c610, GameData_212f6c0[0], 0);
    if (result == nullptr) {
      return result;
    }
    v5 = result[4];
    v6 = (__int64)result;
    if (v5 == 0) {
      return result;
    }
    v7 = __dynamic_cast(result[4], GameData_212c610, GameData_212e0d0[0], 0);
    if (v7 != 0) {
      v8 = v7;
      f_.v13[2] = a2;
      f_.v16 = a2;
      f_.v13[0] = GameData_20c5598;
      f_.v13[1] = v7;
      f_.v15[0] = GameData_20c5598;
      f_.v15[1] = v7;
      f_.v14 = f_.v13;
      f_.v17 = f_.v15;
      _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj52EEEEE4swapB8nn210108ERS7_(
          f_.v15, (_QWORD*)(v6 + 1088));
      if (f_.v17 == f_.v15) {
        v9 = 32;
      }
      else {
        if (f_.v17 == nullptr) {
          goto LABEL_23;
        }
        v9 = 40;
      }
      (*(void (**)(__int64))(*f_.v17 + v9))((__int64)f_.v17);
    LABEL_23:
      result = f_.v14;
      if (f_.v14 == f_.v13) {
        v12 = 32;
      }
      else {
        if (f_.v14 == nullptr) {
        LABEL_28:
          *(_QWORD*)(v8 + 1176) = a2;
          return result;
        }
        v12 = 40;
      }
      result =
          (_QWORD*)(*(__int64 (**)(__int64))(*f_.v14 + v12))((__int64)f_.v14);
      goto LABEL_28;
    }
    result =
        (_QWORD*)__dynamic_cast(v5, GameData_212c610, GameData_2131c38[0], 0);
    if (result == nullptr) {
      return result;
    }
    result = (_QWORD*)result[39];
    if (result == nullptr) {
      return result;
    }
    result = (_QWORD*)__dynamic_cast(result, &GameData_20c5788,
                                     GameData_2131c40[0], 0);
    if (result == nullptr) {
      return result;
    }
    v10 = result;
    f_.v16 = a2;
    f_.v15[0] = GameData_20c5698;
    f_.v15[1] = result;
    f_.v17 = f_.v15;
    GameMenu_16e9f50(v6, (__int64)f_.v15);
    result = f_.v17;
    if (f_.v17 == f_.v15) {
      v11 = 32;
    }
    else {
      if (f_.v17 == nullptr) {
      LABEL_31:
        v10[134] = a2;
        return result;
      }
      v11 = 40;
    }
    result =
        (_QWORD*)(*(__int64 (**)(__int64))(*f_.v17 + v11))((__int64)f_.v17);
    goto LABEL_31;
  }
  result = *(_QWORD**)(v4 + 312);
  if (result != nullptr) {
    result = (_QWORD*)__dynamic_cast(result, &GameData_20c5788,
                                     GameData_2131c40[0], 0);
    if (result != nullptr) {
      result[134] = a2;
    }
  }
  return result;
}

#pragma GCC visibility pop
