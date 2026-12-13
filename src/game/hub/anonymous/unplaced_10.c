#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj49EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
__int64 MapSortieMenu_871860(__int64, __int64, __int64, __int64, __int64);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
extern _UNKNOWN GameData_1adebe5;
extern __int64 (*GameData_1fd64e0[])();
extern __int64 (*GameData_1fd6560[])();
extern __int64 (*GameData_20838d0[])();
extern __int64 (*GameData_2083950[])();
extern __int64 (*game_sound_PlayDecideLightSe_ptr[6])();
extern __int64* GameData_212d2b8;
extern __int64 GameData_212c6a0[3];
extern __int64 GameData_212dc30[8];
extern __int64 game_GameModeData_instance_;
extern __int64 game_gmap_GmapClock_instance_;
void BasicMenu_16e1f40(_QWORD*, __int64, __int64);

_QWORD* game_hub_anonymous_ProcFastTravelMenu_Unknown129(__int64 a1);

_QWORD* game_hub_anonymous_ProcFastTravelMenu_Unknown129(__int64 a1)
{
  int v1;
  __int64 v2;
  int v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* result;
  __int64 v8;
  struct {
    _QWORD v9[4];
    _QWORD* v10;
  } v9_;
  struct {
    __int64 (**v11)();
    int v12;
    char gap60_[20];
    __int64 (***v13)();
  } v11_;

  v1 = *(_DWORD*)(a1 + 660);
  v2 = *(_QWORD*)(a1 + 672);
  if (v1 <
      (unsigned __int64)((signed __int64)(*(_QWORD*)(a1 + 680) - v2) >> 2)) {
    v1 = *(_DWORD*)(v2 + 4LL * v1);
  }
  v9_.v10 = nullptr;
  if (v1 == 2) {
    v3 = *(_DWORD*)(a1 + 200);
    v4 = a1;
    v11_.v11 = GameData_20838d0;
    v11_.v13 = &v11_.v11;
    LOBYTE(v11_.v12) = v3;
    _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj49EEEEE4swapB8nn210108ERS7_(
        &v11_.v11, v9_.v9);
    if (v11_.v13 == &v11_.v11) {
      v5 = 4;
    }
    else {
      if (v11_.v13 == nullptr) {
      LABEL_9:
        a1 = v4;
        goto LABEL_10;
      }
      v5 = 5;
    }
    ((void (*)(__int64))(*v11_.v13)[v5])((__int64)v11_.v13);
    goto LABEL_9;
  }
LABEL_10:
  v11_.v12 = v1;
  v11_.v11 = GameData_2083950;
  v11_.v13 = &v11_.v11;
  BasicMenu_16e1f40((_QWORD*)a1, (__int64)&v11_.v11, (__int64)v9_.v9);
  if (v11_.v13 == &v11_.v11) {
    v6 = 4;
  }
  else {
    if (v11_.v13 == nullptr) {
      goto LABEL_15;
    }
    v6 = 5;
  }
  ((void (*)(__int64))(*v11_.v13)[v6])((__int64)v11_.v13);
LABEL_15:
  result = v9_.v10;
  if (v9_.v10 == v9_.v9) {
    v8 = 32;
  }
  else {
    if (v9_.v10 == nullptr) {
      return result;
    }
    v8 = 40;
  }
  return (_QWORD*)(*(__int64 (**)(__int64))(*v9_.v10 + v8))((__int64)v9_.v10);
}

#pragma GCC visibility pop
