#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64
    _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj5EEEEE4swapB8nn210108ERS7_(
        _QWORD, _QWORD);
__int64 GameHr_73c460(void);
__int64 game_menu_Dialog__CreateBind_game_menu_Dialog(_QWORD, _QWORD);
extern char GameData_22478a0;
__int64 game_facility_ClassExaminerUtil_AddRelayCallback_lambda0_Invoke();
void game_facility_ClassExaminerUtil_AddRelayCallback_lambda1_Invoke(
    __int64 a1, __int64* a2);

__int64 game_facility_ClassExaminerUtil_AddRelayCallback_lambda0_Invoke()
{
  __int64 result;

  result = GameHr_73c460();
  GameData_22478a0 = result & 1;
  return result;
}

void game_facility_ClassExaminerUtil_AddRelayCallback_lambda1_Invoke(
    __int64 a1, __int64* a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  struct {
    _BYTE v7[32];
    _BYTE* v8;
    char gap40_[8];
    __int64 v9;
    __int64 v10;
  } v7_;
  const char* v11;

  if (GameData_22478a0 == 1) {
    v7_.v9 = v2;
    v7_.v10 = v3;
    v4 = *a2;
    v11 = "MID_BtlMenu_BigUnitCantSpace_Message";
    v5 = game_menu_Dialog__CreateBind_game_menu_Dialog(v4, &v11);
    if (v5 != 0) {
      v7_.v8 = nullptr;
      _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj5EEEEE4swapB8nn210108ERS7_(
          v7_.v7, v5 + 1248);
      if (v7_.v8 == v7_.v7) {
        v6 = 32;
      }
      else {
        if (v7_.v8 == nullptr) {
          return;
        }
        v6 = 40;
      }
      (*(void (**)(void*))(*(_QWORD*)v7_.v8 + v6))((void*)v7_.v8);
    }
  }
}

#pragma GCC visibility pop
