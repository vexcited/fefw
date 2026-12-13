#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* game_UnitPool_Get(_BYTE*);
__int64 game_script_1188e20(__int64 result, __int64);
__int64 as_string_c_str(__int64);
extern __int64 GameData_21ca310;
unsigned __int64 game_script_1189020(unsigned __int64 result, __int64);
unsigned __int64 GameHr_682bc0(_QWORD*, __int64);
__int64 unit_item_Equip_117bca0(int a1, __int64 a2);
__int64 unit_item_Equip_117bd00(__int64 a1, __int64 a2);
unsigned __int64 unit_item_PutOff_117c190(int a1, __int64 a2);
unsigned __int64 unit_item_PutOff_117c200(__int64 a1, __int64 a2);

extern __int64 GameData_21c99b8;
extern __int64 GameData_22400f8;
_QWORD* GameHr_dbd500(_QWORD* result, _QWORD*);
__int64 Unit_6ddce0(__int64);
__int64 game_HashString(__int64 result);
__int64 game_UnitItemList_Find_70f780(unsigned __int16*, __int64);
__int64 game_Unit_CheckEquipment(__int64);
__int64 game_Unit_EquipFirstWeapon(__int64);
__int64 game_Unit_EquipItem_6d8f40(__int64, unsigned int);
extern __int64 game_map_UnitFlags_instance_;
__int64 unit_item_PutOff_1188e20(__int64 result, __int64 a2);

__int64 unit_item_Equip_117bca0(int a1, __int64 a2)
{
  __int64* v3;
  __int64 v4;
  _BYTE v6[4];

  if (a1 < 0) {
    v3 = nullptr;
  }
  else {
    v6[0] = a1;
    v3 = game_UnitPool_Get(v6);
  }
  v4 = as_string_c_str(a2);
  return game_script_1188e20((__int64)v3, v4);
}

__int64 unit_item_Equip_117bd00(__int64 a1, __int64 a2)
{
  _BYTE* v3;
  _QWORD* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v14;

  v3 = (_BYTE*)as_string_c_str(a1);
  if (*v3 != 0 && (GameHr_682bc0(&v14, (__int64)v3), v14 != 0)) {
    v4 = *(_QWORD**)(GameData_21ca310 + 56);
    if (v4 != nullptr) {
      v5 = 250;
      while (1) {
        v6 = v4[55];
        if (v6 != 0 && *(_BYTE*)(v6 + 16) != 9 && v4[49] == v14) {
          goto LABEL_23;
        }
        v7 = v4[333];
        if (v7 != 0 && *(_BYTE*)(v7 + 16) != 9 && v4[327] == v14) {
          v4 += 278;
          goto LABEL_23;
        }
        v8 = v4[611];
        if (v8 != 0 && *(_BYTE*)(v8 + 16) != 9 && v4[605] == v14) {
          break;
        }
        v9 = v4[889];
        if (v9 != 0 && *(_BYTE*)(v9 + 16) != 9 && v4[883] == v14) {
          v11 = 6672;
          goto LABEL_27;
        }
        v10 = v4[1167];
        if (v10 != 0 && *(_BYTE*)(v10 + 16) != 9 && v4[1161] == v14) {
          v11 = 8896;
        LABEL_27:
          v4 = (_QWORD*)((char*)v4 + v11);
          goto LABEL_23;
        }
        v4 += 1390;
        v5 -= 5;
        if (v5 == 0) {
          goto LABEL_22;
        }
      }
      v11 = 4448;
      goto LABEL_27;
    }
  }
  else {
  LABEL_22:
    v4 = nullptr;
  }
LABEL_23:
  v12 = as_string_c_str(a2);
  return game_script_1188e20((__int64)v4, v12);
}

unsigned __int64 unit_item_PutOff_117c190(int a1, __int64 a2)
{
  __int64* v3;
  __int64 v4;
  _BYTE v6[4];

  if (a1 < 0) {
    v3 = nullptr;
  }
  else {
    v6[0] = a1;
    v3 = game_UnitPool_Get(v6);
  }
  v4 = as_string_c_str(a2);
  return game_script_1189020((unsigned __int64)v3, v4);
}

unsigned __int64 unit_item_PutOff_117c200(__int64 a1, __int64 a2)
{
  _BYTE* v3;
  _QWORD* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v14;

  v3 = (_BYTE*)as_string_c_str(a1);
  if (*v3 != 0 && (GameHr_682bc0(&v14, (__int64)v3), v14 != 0)) {
    v4 = *(_QWORD**)(GameData_21ca310 + 56);
    if (v4 != nullptr) {
      v5 = 250;
      while (1) {
        v6 = v4[55];
        if (v6 != 0 && *(_BYTE*)(v6 + 16) != 9 && v4[49] == v14) {
          goto LABEL_23;
        }
        v7 = v4[333];
        if (v7 != 0 && *(_BYTE*)(v7 + 16) != 9 && v4[327] == v14) {
          v4 += 278;
          goto LABEL_23;
        }
        v8 = v4[611];
        if (v8 != 0 && *(_BYTE*)(v8 + 16) != 9 && v4[605] == v14) {
          break;
        }
        v9 = v4[889];
        if (v9 != 0 && *(_BYTE*)(v9 + 16) != 9 && v4[883] == v14) {
          v11 = 6672;
          goto LABEL_27;
        }
        v10 = v4[1167];
        if (v10 != 0 && *(_BYTE*)(v10 + 16) != 9 && v4[1161] == v14) {
          v11 = 8896;
        LABEL_27:
          v4 = (_QWORD*)((char*)v4 + v11);
          goto LABEL_23;
        }
        v4 += 1390;
        v5 -= 5;
        if (v5 == 0) {
          goto LABEL_22;
        }
      }
      v11 = 4448;
      goto LABEL_27;
    }
  }
  else {
  LABEL_22:
    v4 = nullptr;
  }
LABEL_23:
  v12 = as_string_c_str(a2);
  return game_script_1189020((unsigned __int64)v4, v12);
}

__int64 unit_item_PutOff_1188e20(__int64 result, __int64 a2)
{
  __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v6;
  unsigned __int64 v7;
  _QWORD* v8;
  _QWORD* v9;
  unsigned __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned int v13;
  char v14;
  char v15;
  __int64 v16;
  __int64 v17;
  _QWORD v18[30];

  if (result == 0) {
    return result;
  }
  v2 = result;
  if (*(_QWORD*)(result + 392) == 0) {
    return result;
  }
  v3 = game_HashString(a2);
  if (v3 == 0) {
    goto LABEL_31;
  }
  v4 = *(_QWORD*)(GameData_21c99b8 + 96);
  if (v4 == 0 | *(_QWORD*)(GameData_21c99b8 + 112) == 0) {
    goto LABEL_31;
  }
  v6 = v4 - 1;
  if ((v4 & (v4 - 1)) != 0) {
    v7 = v3;
    if (v3 >= v4) {
      v7 = v3 % v4;
    }
  }
  else {
    v7 = v6 & v3;
  }
  v8 = *(_QWORD**)(*(_QWORD*)(GameData_21c99b8 + 88) + 8 * v7);
  if (v8 == nullptr || (v9 = (_QWORD*)*v8) == nullptr) {
  LABEL_31:
    v14 = game_Unit_CheckEquipment(v2);
    v15 = game_Unit_EquipFirstWeapon(v2);
    result = Unit_6ddce0(v2);
    if ((v14 & 1) != 0 || (v15 & 1) != 0 || (result & 1) != 0) {
      goto LABEL_34;
    }
    return result;
  }
  if ((v4 & v6) == 0) {
    while (1) {
      v11 = v9[1];
      if (v11 == v3) {
        if (v9[2] == v3) {
          goto LABEL_28;
        }
      }
      else if ((v11 & v6) != v7) {
        goto LABEL_31;
      }
      v9 = (_QWORD*)*v9;
      if (v9 == nullptr) {
        goto LABEL_31;
      }
    }
  }
  while (1) {
    v10 = v9[1];
    if (v10 == v3) {
      break;
    }
    if (v10 >= v4) {
      v10 %= v4;
    }
    if (v10 != v7) {
      goto LABEL_31;
    }
  LABEL_17:
    v9 = (_QWORD*)*v9;
    if (v9 == nullptr) {
      goto LABEL_31;
    }
  }
  if (v9[2] != v3) {
    goto LABEL_17;
  }
LABEL_28:
  v12 = v9[3];
  if (v12 == 0) {
    goto LABEL_31;
  }
  GameHr_dbd500(v18, (_QWORD*)(v2 + 828));
  v13 = game_UnitItemList_Find_70f780((unsigned __int16*)v18, v12);
  if ((v13 & 0x80000000) != 0) {
    goto LABEL_31;
  }
  result = game_Unit_EquipItem_6d8f40(v2, v13);
  if ((result & 1) == 0) {
    goto LABEL_31;
  }
LABEL_34:
  *(_WORD*)(v2 + 20) |= 1u;
  if (GameData_22400f8 != 0 && *(_BYTE*)(GameData_22400f8 + 8) == 1 &&
      (*(_BYTE*)(GameData_22400f8 + 9) & 1) == 0) {
    v16 = *(_QWORD*)(v2 + 440);
    if (v16 != 0 && *(unsigned __int8*)(v16 + 16) <= 8u &&
        game_map_UnitFlags_instance_ != 0) {
      v17 = *(unsigned __int8*)(v2 + 2088);
      if ((*(_BYTE*)(game_map_UnitFlags_instance_ + 8 + v17) & 1) != 0) {
        *(_BYTE*)(game_map_UnitFlags_instance_ + 8 + v17) |= 2u;
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
