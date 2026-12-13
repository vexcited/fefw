#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_173bc80(_QWORD, _QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
extern __int64 GameData_20b7100;
extern __int64 game_GameModeData_instance_;
extern __int64 game_GameRestartData_unknown_;
extern __int64* GameData_212e030[4];
__int64 RestartMenuItem_BCall(_QWORD* a1);
__int64 RestartMenuItem_Unknown73_173b7a0(__int64 a1);
bool RestartMenuItem_Unknown74(__int64 a1);
__int64 game_80cdc0(_QWORD);
extern __int64 GameData_21c9600;
__int64 game_menu_anonymous_RestartMenuItem_ACall_closure1_Invoke(__int64 a1);
__int64 game_menu_anonymous_RestartMenuItem_ACall_closure_Invoke(__int64 a1);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_util_Format(const char*, ...);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64 strlen(_QWORD);
extern __int64 fw_memory_g_heap_manager;
void __attribute__((noreturn)) String_60a1d0(_QWORD);
__attribute__((swiftcall)) void RestartMenuItem_Unknown70(PSEUDO_X8 x8_,
                                                          __int64 a1);
const char* RestartMenuItem_Unknown3(__int64 a1);

__int64 Dialog_16499c0(__int64 result);
__int64 Dialog_1649e50(__int64 result, const char*, char, char);
extern __int64 (*GameData_20b7928[])();
extern __int64 (*GameData_20b79a8[])();
extern __int64 (*GameData_20b7a28[])();
extern __int64* GameData_212d2b8;
__int64 MapSortieMenu_871860(__int64, __int64, __int64, __int64, __int64);
_QWORD* ProcGmapPhaseSeq_14cb560(__int64, __int64, const char**, const char**,
                                 const char**, __int64, __int64, __int64,
                                 __int64);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
__int64 game_menu_anonymous_173c130(__int64 (*a1)());
extern __int64 (*game_sound_PlayDecideLightSe_ptr[6])();
char* game_util_Format_alt1(const char*, ...);
__int64 RestartMenuItem_Unknown73_173b260(__int64 (*a1)());

const char* RestartMenuItem_Unknown3(__int64 a1)
{
  const char* result;

  if (((*(_DWORD*)(a1 + 144) - 6) & 0xFFFFFFFD) == 0) {
    return "MID_Restart_Battle";
  }
  result = "MID_Restart_Chapter";
  if (game_GameModeData_instance_ != 0 &&
      *(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
    return "MID_Restart_Chapter_Part3";
  }
  return result;
}

__int64 RestartMenuItem_BCall(_QWORD* a1)
{
  __int64 v2;

  if ((*(unsigned int (**)(_QWORD*))(*a1 + 592LL))(a1) != 1) {
    return 0;
  }
  (*(void (**)(_QWORD*))(*a1 + 352LL))(a1);
  v2 = __dynamic_cast(a1[1], GameData_212e030[0], &GameData_20b7100, 0);
  GameHr_173bc80(v2, 0);
  return 13;
}

__attribute__((swiftcall)) void RestartMenuItem_Unknown70(PSEUDO_X8 x8_,
                                                          __int64 a1)
{
  __int64* a2 = (__int64*)PSEUDO_X8_VALUE(x8_);
  const char* v3;
  __int64 v4;
  unsigned __int64 result;
  unsigned __int64 v6;
  char* v7;
  __int64 v8;
  __int64 v9;

  v3 = (const char*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
  v4 = game_util_Format("%s_Help", v3);
  result = strlen(v4);
  if (result >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0(result);
  }
  v6 = result;
  if (result >= 0x17) {
    if ((result | 7) == 0x17) {
      v8 = 26;
    }
    else {
      v8 = (result | 7) + 1;
    }
    v9 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v8, 16, 0);
    a2[1] = v6;
    a2[2] = v9;
    *a2 = v8 | 1;
    v7 = (char*)v9;
  }
  else {
    *(_BYTE*)a2 = 2 * result;
    v7 = (char*)a2 + 1;
    if (result == 0) {
      goto LABEL_10;
    }
  }
  result = memmove(v7, v4, v6);
LABEL_10:
  v7[v6] = 0;
  {
    result;
    return;
  }
}

__int64 RestartMenuItem_Unknown73_173b7a0(__int64 a1)
{
  if (((*(_DWORD*)(a1 + 144) - 6) & 0xFFFFFFFD) != 0) {
    return 6;
  }
  else {
    return 1;
  }
}

bool RestartMenuItem_Unknown74(__int64 a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v6;
  __int64 v7;
  __int64 v8;

  if (((*(_DWORD*)(a1 + 144) - 6) & 0xFFFFFFFD) != 0) {
    v1 = *(_DWORD*)(a1 + 152);
    v2 = *(_DWORD*)(game_GameRestartData_unknown_ + 1388);
    v3 = v2 != 0;
    if (*(_DWORD*)(game_GameRestartData_unknown_ + 2124) != 0) {
      if (v1 == 1) {
        goto LABEL_7;
      }
      if (v1 == 0) {
        if (game_GameModeData_instance_ == 0) {
          goto LABEL_14;
        }
        if ((*(_BYTE*)(game_GameModeData_instance_ + 92) & 2) != 0) {
        LABEL_7:
          if (v2 != 0) {
            v3 = 2;
          }
          else {
            v3 = 1;
          }
        }
      }
    }
    if (game_GameModeData_instance_ != 0) {
      if (*(_DWORD*)(game_GameModeData_instance_ + 60) != 0) {
        ++v3;
      }
      if (v1 == 0) {
        v6 = *(_DWORD*)(game_GameModeData_instance_ + 60);
        if ((unsigned int)(v6 - 2) < 2) {
          v4 = *(_DWORD*)(game_GameRestartData_unknown_ + 1756) != 0;
          return (unsigned int)(v3 + v4) > 1;
        }
        if (v6 == 1) {
          v7 = *(_QWORD*)(game_GameModeData_instance_ + 24);
          if (v7 != 0) {
            v8 = *(_QWORD*)(game_GameModeData_instance_ + 24);
            do {
              v8 = *(_QWORD*)(*(_QWORD*)(v8 + 24) + 8LL);
              if (v8 == 0 || *(unsigned __int8*)(v8 + 89) !=
                                 *(unsigned __int8*)(v7 + 89)) {
                LOBYTE(v6) = 0;
                goto LABEL_29;
              }
            } while (*(_BYTE*)(v8 + 33) != 17);
            LOBYTE(v6) =
                (*(_DWORD*)(game_GameModeData_instance_ + 92) & 0x202) == 0 &&
                (*(_DWORD*)(game_GameModeData_instance_ + 92) & 0x80) == 0;
          }
        LABEL_29:
          v4 = (v7 != 0) & (unsigned __int8)v6;
          return (unsigned int)(v3 + v4) > 1;
        }
      }
    }
  LABEL_14:
    v4 = 0;
    return (unsigned int)(v3 + v4) > 1;
  }
  return false;
}

__int64 game_menu_anonymous_RestartMenuItem_ACall_closure1_Invoke(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  int v3;
  __int64 v4;

  v1 = *(_QWORD*)(a1 + 8);
  v2 = game_GameRestartData_unknown_;
  v3 = *(_DWORD*)(v1 + 144);
  if (*(_DWORD*)(game_GameRestartData_unknown_ + 368LL * v3 + 284) != 0) {
    *(_DWORD*)(game_GameRestartData_unknown_ + 8) = v3;
    *(_BYTE*)(v2 + 16) = 1;
    if (GameData_21c9600 != 0) {
      *(_DWORD*)(GameData_21c9600 + 152) = 14;
    }
  }
  v4 = *(_QWORD*)(v1 + 128);
  if (v4 != 0) {
    v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v4 + 48LL))(v4);
  }
  game_80cdc0(v4);
  return 2;
}

__int64 game_menu_anonymous_RestartMenuItem_ACall_closure_Invoke(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  int v3;
  __int64 v4;

  v1 = *(_QWORD*)(a1 + 8);
  v2 = game_GameRestartData_unknown_;
  v3 = *(_DWORD*)(v1 + 144);
  if (*(_DWORD*)(game_GameRestartData_unknown_ + 368LL * v3 + 284) != 0) {
    *(_DWORD*)(game_GameRestartData_unknown_ + 8) = v3;
    *(_BYTE*)(v2 + 16) = 0;
    if (GameData_21c9600 != 0) {
      *(_DWORD*)(GameData_21c9600 + 152) = 14;
    }
  }
  v4 = *(_QWORD*)(v1 + 128);
  if (v4 != 0) {
    v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v4 + 48LL))(v4);
  }
  game_80cdc0(v4);
  return 2;
}

__int64 RestartMenuItem_Unknown73_173b260(__int64 (*a1)())
{
  __int64 v2;
  char* v3;
  __int64 v4;
  __int64 v5;
  __int64 v7;
  __int64 v8;
  char* v9;
  char* v10;
  char v11;
  char* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  char* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  char* v22;
  char* v23;
  char* v24;
  struct {
    char gap0_[16];
    _QWORD v25[4];
    _QWORD* v26;
    char gap56_[8];
    _QWORD v27[4];
    _QWORD* v28;
    char gap104_[8];
    __int64 (*v29[4])();
    __int64 (**v30)();
    char gap152_[8];
    char* v31;
    char* v32;
    char* v33;
    char* v34;
    __int64 (*v35[4])();
    __int64 (**v36)();
  } f_;

  if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 464LL))((__int64)a1) & 1) ==
      0) {
    return 1;
  }
  if (*((_BYTE*)a1 + 148) != 1 ||
      ((*((_DWORD*)a1 + 36) - 6) & 0xFFFFFFFD) != 0) {
    v2 = *((_QWORD*)a1 + 1);
    v3 = (const char*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(
        (__int64)a1);
    f_.v25[0] = game_util_Format_alt1("%s_Confirm", v3);
    f_.v35[0] = (__int64 (*)())GameData_20b79a8;
    f_.v35[1] = a1;
    f_.v30 = f_.v29;
    f_.v28 = f_.v27;
    f_.v36 = f_.v35;
    f_.v29[0] = (__int64 (*)())GameData_20b7a28;
    f_.v27[0] = GameData_20b7a28;
    v4 = MapSortieMenu_871860(v2, (__int64)f_.v25, (__int64)f_.v35,
                              (__int64)f_.v29, (__int64)f_.v27);
    if (f_.v28 == f_.v27) {
      v5 = 32;
    }
    else {
      if (f_.v28 == nullptr) {
        goto LABEL_10;
      }
      v5 = 40;
    }
    (*(void (**)(__int64))(*f_.v28 + v5))((__int64)f_.v28);
  LABEL_10:
    if (f_.v30 == f_.v29) {
      v7 = 32;
    }
    else {
      if (f_.v30 == nullptr) {
        goto LABEL_15;
      }
      v7 = 40;
    }
    (*(void (**)(__int64))((char*)*f_.v30 + v7))((__int64)f_.v30);
  LABEL_15:
    if (f_.v36 == f_.v35) {
      v8 = 32;
    }
    else {
      if (f_.v36 == nullptr) {
      LABEL_20:
        Dialog_16499c0(v4);
        v9 = (const char*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(
            (__int64)a1);
        v10 = game_util_Format_alt1("%s_Annotation", v9);
        v11 = 1;
        v12 = v10;
        v13 = v4;
        goto LABEL_21;
      }
      v8 = 40;
    }
    (*(void (**)(__int64))((char*)*f_.v36 + v8))((__int64)f_.v36);
    goto LABEL_20;
  }
  v16 = *((_QWORD*)a1 + 1);
  v17 =
      (const char*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))((__int64)a1);
  f_.v33 = "MID_Restart_Battle_Yes_Exp";
  f_.v34 = game_util_Format_alt1("%s_Confirm", v17);
  f_.v26 = f_.v25;
  f_.v31 = "MID_Sys_No";
  f_.v32 = "MID_Restart_Battle_Yes";
  f_.v35[0] = (__int64 (*)())GameData_20b7928;
  f_.v35[1] = a1;
  f_.v36 = f_.v35;
  f_.v29[0] = (__int64 (*)())GameData_20b79a8;
  f_.v29[1] = a1;
  f_.v28 = f_.v27;
  f_.v30 = f_.v29;
  f_.v27[0] = GameData_20b7a28;
  f_.v25[0] = GameData_20b7a28;
  v4 = (__int64)ProcGmapPhaseSeq_14cb560(
      v16, (__int64)&f_.v34, &f_.v33, &f_.v32, &f_.v31, (__int64)f_.v35,
      (__int64)f_.v29, (__int64)f_.v27, (__int64)f_.v25);
  if (f_.v26 == f_.v25) {
    v18 = 32;
  }
  else {
    if (f_.v26 == nullptr) {
      goto LABEL_38;
    }
    v18 = 40;
  }
  (*(void (**)(__int64))(*f_.v26 + v18))((__int64)f_.v26);
LABEL_38:
  if (f_.v28 == f_.v27) {
    v19 = 32;
  }
  else {
    if (f_.v28 == nullptr) {
      goto LABEL_43;
    }
    v19 = 40;
  }
  (*(void (**)(__int64))(*f_.v28 + v19))((__int64)f_.v28);
LABEL_43:
  if (f_.v30 == f_.v29) {
    v20 = 32;
  }
  else {
    if (f_.v30 == nullptr) {
      goto LABEL_48;
    }
    v20 = 40;
  }
  (*(void (**)(__int64))((char*)*f_.v30 + v20))((__int64)f_.v30);
LABEL_48:
  if (f_.v36 == f_.v35) {
    v21 = 32;
    goto LABEL_52;
  }
  if (f_.v36 != nullptr) {
    v21 = 40;
  LABEL_52:
    (*(void (**)(__int64))((char*)*f_.v36 + v21))((__int64)f_.v36);
  }
  Dialog_16499c0(v4);
  v22 =
      (const char*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))((__int64)a1);
  v23 = game_util_Format_alt1("%s_Annotation", v22);
  Dialog_1649e50(v4, v23, 1, 0);
  v24 =
      (const char*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))((__int64)a1);
  v12 = game_util_Format_alt1("%s_Comment", v24);
  v13 = v4;
  v11 = 0;
LABEL_21:
  Dialog_1649e50(v13, v12, v11, 0);
  f_.v30 = f_.v29;
  f_.v36 = f_.v35;
  f_.v29[0] = (__int64 (*)())(GameData_212d2b8 + 2);
  f_.v29[1] = game_sound_PlayDecideLightSe_ptr[0];
  f_.v35[0] = (__int64 (*)())(GameData_212d2b8 + 2);
  f_.v35[1] = game_sound_PlayDecideLightSe_ptr[0];
  _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
      f_.v35, (_QWORD*)(v4 + 1152));
  if (f_.v36 == f_.v35) {
    v14 = 32;
  }
  else {
    if (f_.v36 == nullptr) {
      goto LABEL_26;
    }
    v14 = 40;
  }
  (*(void (**)(__int64))((char*)*f_.v36 + v14))((__int64)f_.v36);
LABEL_26:
  if (f_.v30 == f_.v29) {
    v15 = 32;
    goto LABEL_30;
  }
  if (f_.v30 != nullptr) {
    v15 = 40;
  LABEL_30:
    (*(void (**)(__int64))((char*)*f_.v30 + v15))((__int64)f_.v30);
  }
  return 12;
}

#pragma GCC visibility pop
