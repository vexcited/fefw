#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_HashString(_QWORD);
extern _UNKNOWN GameData_1adebe5;
extern __int64 GameData_1ad2a61;
extern __int64 GameData_21c9608;
extern __int64 GameData_21f3ce8;
extern __int64 game_GameModeData_instance_;
extern __int64 game_gmap_GmapClock_instance_;
__int64 HubMenuItem_ExitGmap_IsDecidable(__int64 a1);
bool HubMenuItem_ExitGmap_IsActive();
bool HubMenuItemExitGmap_d9fc90();
__int64 GameHr_efbb60(_QWORD, _QWORD, _QWORD);
extern __int64 GameData_212dbf0[2];
extern __int64 GameData_21f3cc8;
extern __int64 GameData_21f3d10;
extern __int64 game_hub_ProcHubSeqView_instance_;
extern __int64 game_script_hub_talk_g_select_menu;
__int64 game_hub_anonymous_HubMenuItem_ExitGmap_ACall_closure_Invoke();
__int64 game_GameVariableTable_Find_alt1(_QWORD*, unsigned __int64*) __asm__(
    "game_GameVariableTable_Find");
__int64 game_HashString_alt1(__int64 result) __asm__("game_HashString");

extern __int64 (*GameData_1fd64e0[])();
extern __int64 (*GameData_1fd6560[])();
extern __int64 GameData_212c6a0[3];
extern __int64* GameData_212d2b8;
extern __int64 GameData_212dc30[8];
__int64 MapSortieMenu_871860(__int64, __int64, __int64, __int64, __int64);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
__int64 game_GameVariableTable_Find_alt2(_QWORD*, unsigned __int64*);
__int64 game_HashString_alt2(__int64 result);
extern __int64 (*game_sound_PlayDecideLightSe_ptr[6])();
__int64 HubMenuItemExitGmap_ce10d0(__int64 a1);

__int64 HubMenuItem_ExitGmap_IsDecidable(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  int v4;
  char v5;
  int v6;
  bool v7;
  __int64 v8;
  __int64 v9;
  int v10;
  int v11;
  bool v12;
  int v13;
  struct {
    __int64 v15;
    __int64* v16;
  } v15_;

  v15_.v16 = &GameData_1ad2a61;
  v15_.v15 = game_HashString_alt1((__int64)&GameData_1ad2a61);
  if (game_GameModeData_instance_ != 0) {
    v2 = game_GameVariableTable_Find_alt1(
        *(_QWORD**)(game_GameModeData_instance_ + 48),
        (unsigned __int64*)&v15_.v15);
    if (v2 != 0 && *(_DWORD*)(v2 + 32) != 0) {
      goto LABEL_38;
    }
  }
  v3 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ == 0) {
    goto LABEL_38;
  }
  v4 = *(_DWORD*)(game_GameModeData_instance_ + 60);
  v5 = 0;
  if (v4 > 1) {
    if (v4 != 2) {
      if (v4 != 3 || *(int*)(game_GameModeData_instance_ + 64) >= 2) {
        goto LABEL_37;
      }
      goto LABEL_38;
    }
  }
  else if (v4 != 0) {
    if (v4 != 1) {
      goto LABEL_37;
    }
    if (GameData_21f3ce8 != 0 && *(_BYTE*)(GameData_21c9608 + 304) == 1) {
      if (game_gmap_GmapClock_instance_ == 0 ||
          *(__int16*)(game_gmap_GmapClock_instance_ + 22) *
                  *(__int16*)(game_gmap_GmapClock_instance_ + 20) *
                  *(__int16*)(game_gmap_GmapClock_instance_ + 24) ==
              0) {
        v15_.v16 = (__int64*)&GameData_1adebe5;
        v8 = game_HashString_alt1((__int64)&GameData_1adebe5);
        v3 = game_GameModeData_instance_;
        v15_.v15 = v8;
        if (game_GameModeData_instance_ == 0 ||
            (v9 = game_GameVariableTable_Find_alt1(
                 *(_QWORD**)(game_GameModeData_instance_ + 48),
                 (unsigned __int64*)&v15_.v15),
             v3 = game_GameModeData_instance_, v9 == 0) ||
            *(_DWORD*)(v9 + 32) == 0) {
          if (v3 == 0) {
            goto LABEL_37;
          }
          goto LABEL_28;
        }
        if (game_GameModeData_instance_ == 0) {
          goto LABEL_37;
        }
      }
      v6 = *(_DWORD*)(v3 + 60);
      v7 = v6 == 1 && *(_BYTE*)(v3 + 15) == 5;
      if (!v7 && v6 != 2) {
        goto LABEL_37;
      }
    }
  LABEL_28:
    v10 = *(unsigned __int8*)(v3 + 15);
    if ((unsigned int)(v10 - 2) < 3) {
      v11 = *(_DWORD*)(v3 + 64);
      v12 = v11 == 4;
      if (v11 < 4) {
        goto LABEL_38;
      }
      goto LABEL_33;
    }
    if (v10 == 1) {
      v13 = *(_DWORD*)(v3 + 64);
      v12 = v13 == 3;
      if (v13 >= 3) {
      LABEL_33:
        if (!v12 || GameData_21f3ce8 != 0 && HubMenuItemExitGmap_d9fc90()) {
          goto LABEL_37;
        }
      }
    LABEL_38:
      v5 = 0;
      return v5 & 1;
    }
  LABEL_37:
    v5 = *(_BYTE*)(a1 + 81);
  }
  return v5 & 1;
}

bool HubMenuItem_ExitGmap_IsActive()
{
  __int64 v0;
  int v1;
  _QWORD v5[2];

  if (GameData_21f3ce8 == 0) {
    return false;
  }
  if (*(_BYTE*)(GameData_21c9608 + 304) != 1) {
    return false;
  }
  if (game_gmap_GmapClock_instance_ == 0 ||
      *(__int16*)(game_gmap_GmapClock_instance_ + 22) *
              *(__int16*)(game_gmap_GmapClock_instance_ + 20) *
              *(__int16*)(game_gmap_GmapClock_instance_ + 24) ==
          0) {
    v5[1] = &GameData_1adebe5;
    v5[0] = game_HashString(&GameData_1adebe5);
    if (game_GameModeData_instance_ == 0) {
      return false;
    }
    v0 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), v5);
    if (v0 == 0 || *(_DWORD*)(v0 + 32) == 0) {
      return false;
    }
  }
  if (game_GameModeData_instance_ == 0) {
    return true;
  }
  v1 = *(_DWORD*)(game_GameModeData_instance_ + 60);
  return (*(_BYTE*)(game_GameModeData_instance_ + 15) != 5 || v1 != 1) &&
         v1 != 2;
}

__int64 game_hub_anonymous_HubMenuItem_ExitGmap_ACall_closure_Invoke()
{
  __int64 v0;
  _QWORD v2[2];

  v0 = GameData_21f3cc8;
  *(_DWORD*)(GameData_21f3cc8 + 8) = 1;
  *(_BYTE*)(v0 + 25) = 0;
  if ((*(_BYTE*)(GameData_21f3d10 + 11) & 1) == 0) {
    *(_BYTE*)(GameData_21f3d10 + 11) = 1;
    v2[0] = 0;
    v2[1] = 0;
    GameHr_efbb60(*(_QWORD*)GameData_212dbf0[0], v2, 0);
    if (game_script_hub_talk_g_select_menu != 0) {
      *(_DWORD*)(game_script_hub_talk_g_select_menu + 152) = 12;
    }
  }
  if (game_hub_ProcHubSeqView_instance_ != 0) {
    *(_DWORD*)(game_hub_ProcHubSeqView_instance_ + 152) = 13;
  }
  return 4;
}

bool HubMenuItemExitGmap_d9fc90()
{
  __int64 v0;
  int v1;
  _QWORD v5[2];

  if (*(_BYTE*)(GameData_21c9608 + 304) != 1) {
    return false;
  }
  if (game_gmap_GmapClock_instance_ == 0 ||
      *(__int16*)(game_gmap_GmapClock_instance_ + 22) *
              *(__int16*)(game_gmap_GmapClock_instance_ + 20) *
              *(__int16*)(game_gmap_GmapClock_instance_ + 24) ==
          0) {
    v5[1] = &GameData_1adebe5;
    v5[0] = game_HashString(&GameData_1adebe5);
    if (game_GameModeData_instance_ == 0) {
      return false;
    }
    v0 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), v5);
    if (v0 == 0 || *(_DWORD*)(v0 + 32) == 0) {
      return false;
    }
  }
  if (game_GameModeData_instance_ == 0) {
    return true;
  }
  v1 = *(_DWORD*)(game_GameModeData_instance_ + 60);
  return (*(_BYTE*)(game_GameModeData_instance_ + 15) != 5 || v1 != 1) &&
         v1 != 2;
}

__int64 HubMenuItemExitGmap_ce10d0(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  int v3;
  int v4;
  bool v5;
  bool v6;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  struct {
    _QWORD v16[4];
    _QWORD* v17;
    char gap40_[8];
    __int64 (*v18[4])();
    __int64 (**v19)();
    char gap88_[16];
    char* v20;
    __int64* v21;
    __int64 (*v22)();
    char gap128_[16];
    unsigned __int64* v23;
  } f_;

  if (*(_QWORD*)GameData_212dc30[0] == 0) {
    return 1;
  }
  if (*(_BYTE*)(*(_QWORD*)GameData_212c6a0[0] + 304LL) == 1) {
    if (game_gmap_GmapClock_instance_ != 0 &&
            *(__int16*)(game_gmap_GmapClock_instance_ + 22) *
                    *(__int16*)(game_gmap_GmapClock_instance_ + 20) *
                    *(__int16*)(game_gmap_GmapClock_instance_ + 24) !=
                0 ||
        (v1 = a1, f_.v22 = (__int64 (*)())&GameData_1adebe5,
         f_.v21 = (__int64*)game_HashString_alt2((__int64)&GameData_1adebe5),
         game_GameModeData_instance_ != 0) &&
            (v2 = game_GameVariableTable_Find_alt2(
                 *(_QWORD**)(game_GameModeData_instance_ + 48),
                 (unsigned __int64*)&f_.v21)) != 0 &&
            (v3 = *(_DWORD*)(v2 + 32), a1 = v1, v3 != 0)) {
      if (game_GameModeData_instance_ == 0 ||
          ((v4 = *(_DWORD*)(game_GameModeData_instance_ + 60)) == 1
               ? (v5 = *(_BYTE*)(game_GameModeData_instance_ + 15) == 5)
               : (v5 = false),
           !v5 ? (v6 = v4 == 2) : (v6 = true), !v6)) {
        v8 = *(_QWORD*)(a1 + 8);
        f_.v20 = "MID_SysMenu_Map_Confirm";
        f_.v21 = (__int64*)GameData_1fd64e0;
        f_.v17 = f_.v16;
        if (*(_QWORD*)(v8 + 152) != 0) {
          v9 = *(_QWORD*)(v8 + 152);
        }
        else {
          v9 = v8;
        }
        f_.v23 = (unsigned __int64*)&f_.v21;
        f_.v19 = f_.v18;
        f_.v18[0] = (__int64 (*)())GameData_1fd6560;
        f_.v16[0] = GameData_1fd6560;
        v10 = MapSortieMenu_871860(v9, (__int64)&f_.v20, (__int64)&f_.v21,
                                   (__int64)f_.v18, (__int64)f_.v16);
        if (f_.v17 == f_.v16) {
          v11 = 32;
        }
        else {
          if (f_.v17 == nullptr) {
            goto LABEL_28;
          }
          v11 = 40;
        }
        (*(void (**)(__int64))(*f_.v17 + v11))((__int64)f_.v17);
      LABEL_28:
        if (f_.v19 == f_.v18) {
          v12 = 32;
        }
        else {
          if (f_.v19 == nullptr) {
            goto LABEL_33;
          }
          v12 = 40;
        }
        (*(void (**)(__int64))((char*)*f_.v19 + v12))((__int64)f_.v19);
      LABEL_33:
        if (f_.v23 == (unsigned __int64*)&f_.v21) {
          v13 = 32;
        }
        else {
          if (f_.v23 == nullptr) {
            goto LABEL_38;
          }
          v13 = 40;
        }
        (*(void (**)(__int64))(*f_.v23 + v13))((__int64)f_.v23);
      LABEL_38:
        f_.v19 = f_.v18;
        f_.v23 = (unsigned __int64*)&f_.v21;
        f_.v18[0] = (__int64 (*)())(GameData_212d2b8 + 2);
        f_.v18[1] = game_sound_PlayDecideLightSe_ptr[0];
        f_.v21 = GameData_212d2b8 + 2;
        f_.v22 = game_sound_PlayDecideLightSe_ptr[0];
        _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
            &f_.v21, (_QWORD*)(v10 + 1152));
        if (f_.v23 == (unsigned __int64*)&f_.v21) {
          v14 = 32;
        }
        else {
          if (f_.v23 == nullptr) {
            goto LABEL_43;
          }
          v14 = 40;
        }
        (*(void (**)(__int64))(*f_.v23 + v14))((__int64)f_.v23);
      LABEL_43:
        if (f_.v19 == f_.v18) {
          v15 = 32;
        }
        else {
          if (f_.v19 == nullptr) {
            return 12;
          }
          v15 = 40;
        }
        (*(void (**)(__int64))((char*)*f_.v19 + v15))((__int64)f_.v19);
        return 12;
      }
    }
  }
  return 1;
}

#pragma GCC visibility pop
