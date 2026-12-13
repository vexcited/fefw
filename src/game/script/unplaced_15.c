#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD* GameHr_dbd500(_QWORD* result, _QWORD*);
__int64 GameHr_122f360(__int64 result);
__int64 Unit_6ddce0(__int64);
__int64 game_HashString(__int64 result);
__int64 game_UnitItemList_Find_70f780(unsigned __int16*, __int64);
__int64 game_Unit_CheckEquipment(__int64);
__int64 game_Unit_EquipFirstWeapon(__int64);
__int64 game_Unit_EquipItem_6d8f40(__int64, unsigned int);
__int64 game_Unit_RemoveItem(__int64, unsigned int);
extern __int64 GameData_21c99b8;
extern __int64 GameData_22400f8;
extern __int64 game_map_UnitFlags_instance_;

unsigned __int64 game_script_1189020(unsigned __int64 result, __int64 a2);

unsigned __int64 game_script_1189020(unsigned __int64 result, __int64 a2)
{
  __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v5;
  unsigned __int64 v6;
  _QWORD* v7;
  _QWORD* v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  _QWORD v12[30];

  if (result != 0) {
    v2 = result;
    if (*(_QWORD*)(result + 392) != 0) {
      result = game_HashString(a2);
      if (result != 0) {
        v3 = *(_QWORD*)(GameData_21c99b8 + 96);
        if (v3 != 0 & *(_QWORD*)(GameData_21c99b8 + 112) != 0) {
          v5 = v3 - 1;
          if ((v3 & (v3 - 1)) != 0) {
            v6 = result;
            if (result >= v3) {
              v6 = result % v3;
            }
          }
          else {
            v6 = v5 & result;
          }
          v7 = *(_QWORD**)(*(_QWORD*)(GameData_21c99b8 + 88) + 8 * v6);
          if (v7 != nullptr) {
            v8 = (_QWORD*)*v7;
            if (v8 != nullptr) {
              if ((v3 & v5) == 0) {
                while (1) {
                  v10 = v8[1];
                  if (v10 == result) {
                    if (v8[2] == result) {
                      goto LABEL_28;
                    }
                  }
                  else if ((v10 & v5) != v6) {
                    return result;
                  }
                  v8 = (_QWORD*)*v8;
                  if (v8 == nullptr) {
                    return result;
                  }
                }
              }
              do {
                v9 = v8[1];
                if (v9 == result) {
                  if (v8[2] == result) {
                  LABEL_28:
                    v11 = v8[3];
                    if (v11 != 0) {
                      GameHr_dbd500(v12, (_QWORD*)(v2 + 828));
                      result = game_UnitItemList_Find_70f780(
                          (unsigned __int16*)v12, v11);
                      if ((result & 0x80000000) == 0) {
                        result = game_Unit_RemoveItem(v2, result);
                        if ((result & 1) != 0) {
                          *(_WORD*)(v2 + 20) |= 1u;
                          return GameHr_122f360(v2);
                        }
                      }
                    }
                    return result;
                  }
                }
                else {
                  if (v9 >= v3) {
                    v9 %= v3;
                  }
                  if (v9 != v6) {
                    return result;
                  }
                }
                v8 = (_QWORD*)*v8;
              } while (v8 != nullptr);
            }
          }
        }
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
