#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 ui_game_15b7a20(_QWORD);
__int64 ui_game_15b7b80(_QWORD);
__int64 game_menu_1850ee0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameHr_18515e0(_QWORD);
__int64 GameHr_8ca200(_QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
extern __int64 game_GameModeData_instance_;
extern __int64 ui_LayoutAccessor_empty_;
__int64 RelianceMenuItem_Unknown75(__int64 a1);
__int64 RelianceMenuItem_Unknown58(__int64 a1);
__int64 RelianceMenuItem_Unknown55_1850910(__int64 a1);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, _QWORD, _QWORD,
                                               _QWORD, _QWORD, _QWORD, _QWORD,
                                               float, float);
__int64 GameHr_1789b00(_QWORD);
__int64 game_821090(_QWORD);
__int64 game_anonymous_RuntimeTalk_GetCondition(_QWORD);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, float);
__int64 RelianceMenuItem_PlayDecideSe(__int64 result);
__int64* game_821090_alt1(int) __asm__("game_821090");
__int64 ui_game_15b7b80_rt_alt1(__int64) __asm__("ui_game_15b7b80");
__int64 game_menu_1850ee0_rt_alt1(__int64*, _QWORD*, __int64, char, char,
                                  char) __asm__("game_menu_1850ee0");
__int64 GameRoutine_8ca200_alt1(_QWORD*) __asm__("GameHr_8ca200");
__int64 game_GameVariableTable_Find_alt1(_QWORD*, unsigned __int64*) __asm__(
    "game_GameVariableTable_Find");
__int64 game_anonymous_RuntimeTalk_GetCondition_alt1(__int64) __asm__(
    "game_anonymous_RuntimeTalk_GetCondition");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt1(__int64) __asm__(
    "std___1___shared_weak_count_lock");
bool ui_game_15b7a20_rt_alt1(__int64) __asm__("ui_game_15b7a20");
bool RelianceMenuItem_18515e0(__int64*);

extern char GameData_1a9f09e;
extern int GameData_1c108b8[];
extern __int64 GameData_21f49b8;
__int64 GameHr_1562680(__int64 result, const char*, float);
__int64 GameHr_8ca200_alt1(_QWORD*);
__int64 GameHr_9e60d0(unsigned int*);
__int64* LayoutAccessor_155fbe0(__int64*, const char*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64 LayoutAccessor_1562cf0(__int64 result, const char*);
__int64 Util_157d6f0(__int64*, __int64*);
void game_156c5d0(__int64, __int64, char);
void* game_97b2f0(__int64);
__int64 game_GameVariableTable_Find_alt2(_QWORD*, unsigned __int64*);
__int64 game_GetHero(unsigned __int8);
_QWORD* game_UnitPool_Find_6ead60(__int64*, int*);
__int64 game_anonymous_RuntimeTalk_GetCondition_alt2(__int64);
__int64 game_gameui_157d910(char*, _QWORD*, unsigned __int8);
__int64 game_templates_1570b30(__int64*, _QWORD*);
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 (*msg_TagSelector_vtable[])();
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__int64 std___1___shared_weak_count_lock_alt2(__int64);
char* task_a4dbe0(__int64, const char*, char, void*);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
__int64 RelianceMenuItem_Unknown55_1850ee0(__int64* a1, __int64* a2, __int64 a3,
                                           char a4, char a5, char a6);

__int64 RelianceMenuItem_Unknown75(__int64 a1)
{
  __int64 v2;
  __int64 result;
  __int64 v5;
  unsigned int v6;
  int v7;
  __int64 v8;
  __int64 v9;

  v2 = game_821090(1);
  if (game_GameModeData_instance_ == 0) {
    return 0;
  }
  result = game_GameVariableTable_Find(
      *(_QWORD*)(game_GameModeData_instance_ + 48), v2);
  if (result == 0) {
    return result;
  }
  if (*(int*)(result + 32) < 1 || *(_BYTE*)(a1 + 164) != 0) {
    return 0;
  }
  v5 = GameHr_8ca200(a1 + 104);
  if (v5 != 0 && (v6 = *(unsigned __int8*)(v5 + 64)) != 4) {
    v6 = (game_GameModeData_instance_ == 0 ||
          (v8 = v5,
           v9 = game_GameVariableTable_Find(
               *(_QWORD*)(game_GameModeData_instance_ + 48),
               *(_QWORD*)(v5 + 24) + 40LL),
           v5 = v8, v9 == 0) ||
          *(_DWORD*)(v9 + 32) == 0) &&
         (unsigned __int16)game_anonymous_RuntimeTalk_GetCondition(v5) == 0;
    v7 = 1;
  }
  else {
    v7 = 0;
  }
  return v7 & v6;
}

__int64 RelianceMenuItem_Unknown58(__int64 a1)
{
  __int64 result;
  __int64 v2;
  __int64 v4;
  __int64 v6;
  unsigned int v7;
  int v8;
  __int64 v9;
  __int64 v10;

  if (*(_DWORD*)(a1 + 96) != 0) {
    return 1;
  }
  v2 = *(_QWORD*)(a1 + 88);
  if (v2 != 0 && (*(_BYTE*)(v2 + 416) & 8) != 0) {
    return 0;
  }
  v4 = game_821090(1);
  if (game_GameModeData_instance_ == 0) {
    return 0;
  }
  result = game_GameVariableTable_Find(
      *(_QWORD*)(game_GameModeData_instance_ + 48), v4);
  if (result == 0) {
    return result;
  }
  if (*(int*)(result + 32) < 1 || *(_BYTE*)(a1 + 164) != 0) {
    return 0;
  }
  v6 = GameHr_8ca200(a1 + 104);
  if (v6 != 0 && (v7 = *(unsigned __int8*)(v6 + 64)) != 4) {
    v7 = (game_GameModeData_instance_ == 0 ||
          (v9 = v6,
           v10 = game_GameVariableTable_Find(
               *(_QWORD*)(game_GameModeData_instance_ + 48),
               *(_QWORD*)(v6 + 24) + 40LL),
           v6 = v9, v10 == 0) ||
          *(_DWORD*)(v10 + 32) == 0) &&
         (unsigned __int16)game_anonymous_RuntimeTalk_GetCondition(v6) == 0;
    v8 = 1;
  }
  else {
    v8 = 0;
  }
  return v8 & v7;
}

__int64 RelianceMenuItem_PlayDecideSe(__int64 result)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  struct {
    __int64 v6;
    char gap8_[4];
  } v6_;
  _QWORD v7[25];

  if (*(_QWORD*)(result + 88) != 0) {
    v1 = result;
    result = game_821090(1);
    if (game_GameModeData_instance_ != 0) {
      result = game_GameVariableTable_Find(
          *(_QWORD*)(game_GameModeData_instance_ + 48), result);
      if (result != 0 && *(int*)(result + 32) >= 1 &&
          *(_BYTE*)(v1 + 164) == 0) {
        result = GameHr_8ca200(v1 + 104);
        if (result != 0 && *(_BYTE*)(result + 64) != 4) {
          if (game_GameModeData_instance_ == 0 ||
              (v3 = result,
               v4 = game_GameVariableTable_Find(
                   *(_QWORD*)(game_GameModeData_instance_ + 48),
                   *(_QWORD*)(result + 24) + 40LL),
               result = v3, v4 == 0) ||
              *(_DWORD*)(v4 + 32) == 0) {
            result = game_anonymous_RuntimeTalk_GetCondition(result);
            if ((_WORD)result == 0) {
              if (*(_DWORD*)(v1 + 96) != 0 ||
                  ((v5 = *(_QWORD*)(v1 + 88)) == 0 ||
                   (*(_BYTE*)(v5 + 416) & 8) == 0) &&
                      (result = game_821090(1),
                       game_GameModeData_instance_ != 0) &&
                      (result = game_GameVariableTable_Find(
                           *(_QWORD*)(game_GameModeData_instance_ + 48),
                           result)) != 0 &&
                      *(int*)(result + 32) >= 1 && *(_BYTE*)(v1 + 164) == 0 &&
                      (result = GameHr_8ca200(v1 + 104)) != 0 &&
                      *(_BYTE*)(result + 64) != 4 &&
                      (v7[0] = result,
                       ((result = GameHr_1789b00(v7)) & 1) != 0)) {
                snd_Fade_Fade_10c830(v7, 0.0f);
                snd_play_ff2d0((void*)(&v6_.v6), "SE_SYS_Decide_H_Light",
                               "SE_SYS_Decide_H_Light", v7, 0, 65537, 0, 0.0f,
                               1.0f);
                return snd_Fade_Destroy_Fade(v7);
              }
            }
          }
        }
      }
    }
  }
  return result;
}

__int64 RelianceMenuItem_Unknown55_1850910(__int64 a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64* v5;
  __int64 v7;
  _BYTE* v8;
  char v10;
  __int64 v11;
  __int64* v12;
  __int64 v13;
  __int64* v14;
  __int64 v16;
  _BYTE* v17;
  char v19;
  __int64 v20;
  int v21;
  char v22;
  __int64 v23;
  int v24;
  char v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64* v30;
  char v31;
  char v32;
  __int64 v33;
  __int64* v34;
  __int64 v35;
  bool v36;
  bool v37;
  __int64* v38;
  char v39;
  __int64* v40;
  char v41;
  char v42;
  __int64 v43;
  __int64 v44;
  int v45;
  char v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64* v51;
  __int64 v52;
  char v53;
  char v54;
  __int64 v55;
  __int64* v56;
  __int64 v57;
  bool v58;
  __int64 v60;
  int v61;
  char v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  struct {
    _QWORD v67[2];
    _BYTE v68[13];
    char v69;
    char gap38_[2];
    __int64 v70;
  } v67_;

  v21 = COERCE_AS(__typeof__(v21),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v24 = COERCE_AS(__typeof__(v24),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v45 = COERCE_AS(__typeof__(v45),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v61 = COERCE_AS(__typeof__(v61),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  v1 = *(_QWORD*)(a1 + 88);
  if (v1 != 0) {
    v3 = *(_QWORD*)(v1 + 392);
    *(_QWORD*)&v67_.v68[5] = 0;
    v67_.v70 = 0;
    v67_.v67[0] = v1;
    v67_.v67[1] = v3;
    v67_.v69 = 6;
    *(_QWORD*)v67_.v68 = ui_game_15b7a20_rt_alt1(a1),
    v21 = COERCE_AS(__typeof__(v21),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v24 = COERCE_AS(__typeof__(v24),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v45 = COERCE_AS(__typeof__(v45),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v61 = COERCE_AS(__typeof__(v61),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    *(_DWORD*)&v67_.v68[1] = ui_game_15b7b80_rt_alt1(a1) & 1,
    v21 = COERCE_AS(__typeof__(v21),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v24 = COERCE_AS(__typeof__(v24),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v45 = COERCE_AS(__typeof__(v45),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v61 = COERCE_AS(__typeof__(v61),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    v4 = *(_QWORD*)(a1 + 88);
    if (v4 != 0) {
      LODWORD(v4) = *(unsigned __int8*)(v4 + 416) >> 7;
    }
    v67_.v68[2] = v4;
    v5 = game_821090_alt1(1),
    v21 = COERCE_AS(__typeof__(v21),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v24 = COERCE_AS(__typeof__(v24),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v45 = COERCE_AS(__typeof__(v45),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
    v61 = COERCE_AS(__typeof__(v61),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    if (game_GameModeData_instance_ != 0 &&
        (v7 = game_GameVariableTable_Find_alt1(
             *(_QWORD**)(game_GameModeData_instance_ + 48),
             (unsigned __int64*)v5)) != 0) {
      v8 = (_BYTE*)(a1 + 164);
      if (*(int*)(v7 + 32) >= 1 && *(_BYTE*)(a1 + 164) == 0) {
        v20 = GameRoutine_8ca200_alt1((_QWORD*)(a1 + 104)),
        v21 = COERCE_AS(__typeof__(v21),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v24 = COERCE_AS(__typeof__(v24),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v45 = COERCE_AS(__typeof__(v45),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v61 = COERCE_AS(__typeof__(v61),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
        if (v20 != 0 && (v21 = *(unsigned __int8*)(v20 + 64)) != 4) {
          LOBYTE(v21) =
              (game_GameModeData_instance_ == 0 ||
               (v26 = v20,
                v27 = game_GameVariableTable_Find_alt1(
                    *(_QWORD**)(game_GameModeData_instance_ + 48),
                    (unsigned __int64*)(*(_QWORD*)(v20 + 24) + 40LL)),
                v20 = v26, v27 == 0) ||
               *(_DWORD*)(v27 + 32) == 0) &&
              (unsigned __int16)game_anonymous_RuntimeTalk_GetCondition_alt1(
                  v20) == 0,
          v24 = COERCE_AS(__typeof__(v24),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
          v45 = COERCE_AS(__typeof__(v45),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
          v61 = COERCE_AS(__typeof__(v61),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
          v22 = 1;
        }
        else {
          v22 = 0;
        }
        v10 = v22 & v21;
      }
      else {
        v10 = 0;
      }
    }
    else {
      v10 = 0;
      v8 = (_BYTE*)(a1 + 164);
    }
    v28 = *(_QWORD*)(a1 + 56);
    v67_.v68[4] = v10;
    if (v28 != 0) {
      v29 = std___1___shared_weak_count_lock_alt1(v28),
      v21 = COERCE_AS(__typeof__(v21),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v24 = COERCE_AS(__typeof__(v24),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v45 = COERCE_AS(__typeof__(v45),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v61 = COERCE_AS(__typeof__(v61),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      if (v29 != 0) {
        v30 = *(__int64**)(a1 + 48);
        if (atomic_fetch_add((atomic_ullong* volatile)(v29 + 8),
                             0xFFFFFFFFFFFFFFFFLL) != 0) {
          if (v30 != nullptr) {
          LABEL_40:
            v31 = *(_BYTE*)(a1 + 164);
            if (*(_DWORD*)(a1 + 96) != 0) {
              v32 = 1;
            }
            else {
              v33 = *(_QWORD*)(a1 + 88);
              if ((v33 == 0 || (*(_BYTE*)(v33 + 416) & 8) == 0) &&
                  (v34 = game_821090_alt1(1),
                   game_GameModeData_instance_ != 0) &&
                  (v35 = game_GameVariableTable_Find_alt1(
                       *(_QWORD**)(game_GameModeData_instance_ + 48),
                       (unsigned __int64*)v34)) != 0 &&
                  (*(int*)(v35 + 32) >= 1 ? (v36 = *v8 == 0) : (v36 = false),
                   v36)) {
                v44 = GameRoutine_8ca200_alt1((_QWORD*)(a1 + 104)),
                v21 =
                    COERCE_AS(__typeof__(v21),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
                v24 =
                    COERCE_AS(__typeof__(v24),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
                v45 =
                    COERCE_AS(__typeof__(v45),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
                v61 =
                    COERCE_AS(__typeof__(v61),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
                if (v44 != 0 && (v45 = *(unsigned __int8*)(v44 + 64)) != 4) {
                  LOBYTE(
                      v45) =
                      (game_GameModeData_instance_ == 0 ||
                       (v63 = v44,
                        v64 = game_GameVariableTable_Find_alt1(
                            *(_QWORD**)(game_GameModeData_instance_ + 48),
                            (unsigned __int64*)(*(_QWORD*)(v44 + 24) + 40LL)),
                        v44 = v63, v64 == 0) ||
                       *(_DWORD*)(v64 + 32) == 0) &&
                      (unsigned __int16)
                              game_anonymous_RuntimeTalk_GetCondition_alt1(
                                  v44) == 0,
               v21 = COERCE_AS(__typeof__(v21),
                               PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
               v24 = COERCE_AS(__typeof__(v24),
                               PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
               v61 = COERCE_AS(__typeof__(v61),
                               PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
                  v46 = 1;
                }
                else {
                  v46 = 0;
                }
                v32 = v46 & v45;
              }
              else {
                v32 = 0;
              }
            }
            v37 = RelianceMenuItem_18515e0((__int64*)(a1 + 104)),
            v21 = COERCE_AS(__typeof__(v21),
                            PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
            v24 = COERCE_AS(__typeof__(v24),
                            PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
            v45 = COERCE_AS(__typeof__(v45),
                            PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
            v61 = COERCE_AS(__typeof__(v61),
                            PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
            v38 = (__int64*)(a1 + 104);
            v39 = v37;
            v40 = v30;
            v41 = v31;
            v42 = v32;
            return game_menu_1850ee0_rt_alt1(v40, v38, (__int64)v67_.v67, v41,
                                             v42, v39);
          }
        }
        else {
          v43 = v29;
          (*(void (**)(__int64))(*(_QWORD*)v29 + 16LL))(v29),
              v21 = COERCE_AS(__typeof__(v21),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
              v24 = COERCE_AS(__typeof__(v24),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
              v45 = COERCE_AS(__typeof__(v45),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
              v61 = COERCE_AS(__typeof__(v61),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
          std___1___shared_weak_count___release_weak_alt1(v43),
              v21 = COERCE_AS(__typeof__(v21),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
              v24 = COERCE_AS(__typeof__(v24),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
              v45 = COERCE_AS(__typeof__(v45),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
              v61 = COERCE_AS(__typeof__(v61),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
          if (v30 != nullptr) {
            goto LABEL_40;
          }
        }
      }
    }
    v30 = &ui_LayoutAccessor_empty_;
    goto LABEL_40;
  }
  v12 = (__int64*)(a1 + 104);
  v11 = *(_QWORD*)(a1 + 104);
  *(_QWORD*)&v67_.v68[5] = 0;
  v67_.v70 = 0;
  v67_.v67[0] = 0;
  v67_.v67[1] = v11;
  v67_.v69 = 6;
  *(_QWORD*)v67_.v68 = ui_game_15b7a20_rt_alt1(a1),
  v21 = COERCE_AS(__typeof__(v21),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v24 = COERCE_AS(__typeof__(v24),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v45 = COERCE_AS(__typeof__(v45),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v61 = COERCE_AS(__typeof__(v61),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  *(_DWORD*)&v67_.v68[1] = ui_game_15b7b80_rt_alt1(a1) & 1,
  v21 = COERCE_AS(__typeof__(v21),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v24 = COERCE_AS(__typeof__(v24),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v45 = COERCE_AS(__typeof__(v45),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v61 = COERCE_AS(__typeof__(v61),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  v13 = *(_QWORD*)(a1 + 88);
  if (v13 != 0) {
    LODWORD(v13) = *(unsigned __int8*)(v13 + 416) >> 7;
  }
  v67_.v68[2] = v13;
  v14 = game_821090_alt1(1),
  v21 = COERCE_AS(__typeof__(v21),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v24 = COERCE_AS(__typeof__(v24),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v45 = COERCE_AS(__typeof__(v45),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v61 = COERCE_AS(__typeof__(v61),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (game_GameModeData_instance_ != 0 &&
      (v16 = game_GameVariableTable_Find_alt1(
           *(_QWORD**)(game_GameModeData_instance_ + 48),
           (unsigned __int64*)v14)) != 0) {
    v17 = (_BYTE*)(a1 + 164);
    if (*(int*)(v16 + 32) >= 1 && *(_BYTE*)(a1 + 164) == 0) {
      v23 = GameRoutine_8ca200_alt1((_QWORD*)(a1 + 104)),
      v21 = COERCE_AS(__typeof__(v21),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v24 = COERCE_AS(__typeof__(v24),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v45 = COERCE_AS(__typeof__(v45),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v61 = COERCE_AS(__typeof__(v61),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      if (v23 != 0 && (v24 = *(unsigned __int8*)(v23 + 64)) != 4) {
        LOBYTE(v24) =
            (game_GameModeData_instance_ == 0 ||
             (v47 = v23,
              v48 = game_GameVariableTable_Find_alt1(
                  *(_QWORD**)(game_GameModeData_instance_ + 48),
                  (unsigned __int64*)(*(_QWORD*)(v23 + 24) + 40LL)),
              v23 = v47, v48 == 0) ||
             *(_DWORD*)(v48 + 32) == 0) &&
            (unsigned __int16)game_anonymous_RuntimeTalk_GetCondition_alt1(
                v23) == 0,
        v21 = COERCE_AS(__typeof__(v21),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v45 = COERCE_AS(__typeof__(v45),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v61 = COERCE_AS(__typeof__(v61),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
        v25 = 1;
      }
      else {
        v25 = 0;
      }
      v19 = v25 & v24;
    }
    else {
      v19 = 0;
    }
  }
  else {
    v19 = 0;
    v17 = (_BYTE*)(a1 + 164);
  }
  v49 = *(_QWORD*)(a1 + 56);
  v67_.v68[4] = v19;
  if (v49 == 0) {
    goto LABEL_69;
  }
  v50 = std___1___shared_weak_count_lock_alt1(v49),
  v21 = COERCE_AS(__typeof__(v21),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v24 = COERCE_AS(__typeof__(v24),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v45 = COERCE_AS(__typeof__(v45),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v61 = COERCE_AS(__typeof__(v61),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v50 == 0) {
    goto LABEL_69;
  }
  v51 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add((atomic_ullong* volatile)(v50 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    v52 = v50;
    (*(void (**)(__int64))(*(_QWORD*)v50 + 16LL))(v50),
        v21 = COERCE_AS(__typeof__(v21),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v24 = COERCE_AS(__typeof__(v24),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v45 = COERCE_AS(__typeof__(v45),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v61 = COERCE_AS(__typeof__(v61),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    std___1___shared_weak_count___release_weak_alt1(v52),
        v21 = COERCE_AS(__typeof__(v21),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v24 = COERCE_AS(__typeof__(v24),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v45 = COERCE_AS(__typeof__(v45),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v61 = COERCE_AS(__typeof__(v61),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
  if (v51 == nullptr) {
  LABEL_69:
    v51 = &ui_LayoutAccessor_empty_;
  }
  v53 = *(_BYTE*)(a1 + 164);
  if (*(_DWORD*)(a1 + 96) != 0) {
    v54 = 1;
  }
  else {
    v55 = *(_QWORD*)(a1 + 88);
    if ((v55 == 0 || (*(_BYTE*)(v55 + 416) & 8) == 0) &&
        (v56 = game_821090_alt1(1), game_GameModeData_instance_ != 0) &&
        (v57 = game_GameVariableTable_Find_alt1(
             *(_QWORD**)(game_GameModeData_instance_ + 48),
             (unsigned __int64*)v56)) != 0 &&
        (*(int*)(v57 + 32) >= 1 ? (v58 = *v17 == 0) : (v58 = false), v58)) {
      v60 = GameRoutine_8ca200_alt1((_QWORD*)(a1 + 104)),
      v21 = COERCE_AS(__typeof__(v21),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v24 = COERCE_AS(__typeof__(v24),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v45 = COERCE_AS(__typeof__(v45),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
      v61 = COERCE_AS(__typeof__(v61),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      if (v60 != 0 && (v61 = *(unsigned __int8*)(v60 + 64)) != 4) {
        LOBYTE(v61) =
            (game_GameModeData_instance_ == 0 ||
             (v65 = v60,
              v66 = game_GameVariableTable_Find_alt1(
                  *(_QWORD**)(game_GameModeData_instance_ + 48),
                  (unsigned __int64*)(*(_QWORD*)(v60 + 24) + 40LL)),
              v60 = v65, v66 == 0) ||
             *(_DWORD*)(v66 + 32) == 0) &&
            (unsigned __int16)game_anonymous_RuntimeTalk_GetCondition_alt1(
                v60) == 0,
        v21 = COERCE_AS(__typeof__(v21),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v24 = COERCE_AS(__typeof__(v24),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
        v45 = COERCE_AS(__typeof__(v45),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
        v62 = 1;
      }
      else {
        v62 = 0;
      }
      v54 = v62 & v61;
    }
    else {
      v54 = 0;
    }
  }
  v39 = RelianceMenuItem_18515e0(v12),
  v21 = COERCE_AS(__typeof__(v21),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v24 = COERCE_AS(__typeof__(v24),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v45 = COERCE_AS(__typeof__(v45),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r")),
  v61 = COERCE_AS(__typeof__(v61),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  v40 = v51;
  v38 = v12;
  v41 = v53;
  v42 = v54;
  return game_menu_1850ee0_rt_alt1(v40, v38, (__int64)v67_.v67, v41, v42, v39);
}

__int64 RelianceMenuItem_Unknown55_1850ee0(__int64* a1, __int64* a2, __int64 a3,
                                           char a4, char a5, char a6)
{
  _BOOL4 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 i;
  __int64 v17;
  __int64 (**v18)();
  _QWORD* v19;
  __int64* v20;
  __int64 v21;
  _BYTE* v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  char* v26;
  __int64 v27;
  __int64 v28;
  const char* v29;
  const char* v30;
  __int64 v31;
  const char* v32;
  __int64* v33;
  __int64 v34;
  char v35;
  __int64 v36;
  char* v37;
  const char* v39;
  __int64 v40;
  char* v41;
  const char* v43;
  __int64 v44;
  char* v45;
  const char* v47;
  __int64 result;
  int v49;
  unsigned int v50;
  __int64 v51;
  const char* v52;
  __int64 v54;
  __int64 v55;
  int v56;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  int v64;
  struct {
    __int64 (**v65)();
    __int64 v66;
    unsigned __int64 v67;
    unsigned __int64 v68;
    int v69;
    int v70;
    __int64 v71;
    __int64 v72;
    __int64 v73;
    __int64 v74;
    __int64 v75;
    __int64 v76;
    __int64 v77;
    __int64 v78;
    __int64 v79;
    __int64 v80;
    __int64 v81;
    __int64 v82;
    __int64 v83;
  } v65_;

  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  v12 = a4 != 0;
  game_templates_1570b30(a1, (_QWORD*)a3),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  v13 = *(_QWORD*)(a3 + 8);
  if (v13 == 0) {
    goto LABEL_19;
  }
  v14 = game_GetHero(9u),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v14 == 0 || *(_QWORD*)(*(_QWORD*)(v13 + 24) + 1672LL) !=
                      *(_QWORD*)(*(_QWORD*)(v14 + 24) + 1672LL)) {
    goto LABEL_19;
  }
  v15 = game_GetHero(9u),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v15 == 0) {
    goto LABEL_14;
  }
  for (i = v15; i != 0; i = *(_QWORD*)(i + 624)) {
    v17 = i;
  }
  if (*(_BYTE*)(v17 + 441) != 3) {
    goto LABEL_14;
  }
  v18 = *(__int64 (***)(void))(v15 + 624),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v18 == nullptr) {
    v18 = (__int64 (**)(void))v15,
    v17 = COERCE_AS(__typeof__(v17),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
  v65_.v65 = v18;
  v64 = 241;
  v19 = game_UnitPool_Find_6ead60((__int64*)&v65_.v65, &v64),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v19 == nullptr) {
    v21 = *(_QWORD*)(game_GameModeData_instance_ + 176);
    if (*(_BYTE*)(v21 + 144) != 0) {
      v20 = (__int64*)(v21 + 112);
      goto LABEL_15;
    }
  LABEL_14:
    v20 = &GameData_21f49b8;
    goto LABEL_15;
  }
  v20 = v19 + 263;
LABEL_15:
  v22 = game_97b2f0((__int64)v20),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v22 != nullptr) {
    v23 = (__int64)v22;
    if (*v22 != 0) {
      v24 = ui_LayoutAccessor_FindTextBox(a1, (__int64)"T_Txt"),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      if (v24 != 0) {
        game_156c5d0(v24, v23, 0),
            v17 = COERCE_AS(__typeof__(v17),
                            PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      }
    }
  }
LABEL_19:
  if (a4 == 2) {
    v65_.v71 = -1;
    v65_.v72 = -1;
    v65_.v73 = -1;
    v65_.v74 = -1;
    v25 = *msg_MessageManager_instance__ptr[0];
    v65_.v75 = -1;
    v65_.v76 = -1;
    v65_.v77 = -1;
    v65_.v78 = -1;
    v65_.v79 = -1;
    v65_.v80 = -1;
    v65_.v81 = -1;
    v65_.v65 = msg_TagSelector_vtable;
    v65_.v66 = 0xFFFF0001FFFF0000LL;
    v65_.v67 = 0xFFFF0004FFFF0002LL;
    v65_.v68 = 0xFFFF0006FFFF0005LL;
    v65_.v82 = -1;
    v65_.v83 = 8;
    v65_.v69 = -65529;
    v65_.v70 = -65528;
    v26 = task_a4dbe0(v25, "MID_Sys_Unknown", 0, &v65_.v65),
    v17 = COERCE_AS(__typeof__(v17),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    if (v26 != nullptr) {
      v27 = (__int64)v26;
      v28 = ui_LayoutAccessor_FindTextBox(a1, (__int64)"T_Txt"),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      if (v28 != 0) {
        game_156c5d0(v28, v27, 0),
            v17 = COERCE_AS(__typeof__(v17),
                            PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      }
    }
    v29 = "Face_Unknown";
  }
  else {
    v30 = "Face_Disable";
    if ((a5 & 1) != 0) {
      v30 = "Face_Default";
    }
    if (a4 != 0) {
      v29 = "Face_Unknown";
    }
    else {
      v29 = v30;
    }
  }
  LayoutAccessor_1562cf0((__int64)a1, v29),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  v31 = ui_LayoutAccessor_FindPane(a1, (__int64)"IconReliance"),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v31 != 0) {
    *(_BYTE*)(v31 + 88) = *(_BYTE*)(v31 + 88) & 0xFE | *(_BYTE*)(a3 + 20);
  }
  if ((a6 & 1) != 0) {
    v32 = "RelianceTalk_New";
  }
  else {
    v32 = "RelianceTalk_Old";
  }
  LayoutAccessor_1562cf0((__int64)a1, v32),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (a4 == 0) {
    v33 = LayoutAccessor_155fbe0(a1, "L_Level"),
    v17 = COERCE_AS(__typeof__(v17),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    Util_157d6f0(v33, a2),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
  v34 = ui_LayoutAccessor_FindPane(a1, (__int64)"L_Level"),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v34 != 0) {
    v35 = *(_BYTE*)(v34 + 88) & 0xFE;
    if (a4 == 0) {
      ++v35;
    }
    *(_BYTE*)(v34 + 88) = v35;
  }
  LayoutAccessor_1560070((void*)(&v65_.v65), a1, "L_RankC"),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v65_.v66 != 0) {
    v36 = std___1___shared_weak_count_lock_alt2(v65_.v66),
    v17 = COERCE_AS(__typeof__(v17),
                    PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    v37 = (char*)v65_.v65;
    if (v65_.v66 != 0) {
      std___1___shared_weak_count___release_weak_alt2(v65_.v66),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    }
    if (v36 == 0 || v37 == nullptr) {
      if (v36 == 0) {
        goto LABEL_52;
      }
      goto LABEL_50;
    }
    game_gameui_157d910(v37, a2, 1u),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    if (a4 != 0) {
      GameHr_1562680((__int64)v37, "None", 0x1.0000000000000p+0f),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    }
    else if (*a2 != 0 && a2[1] != 0) {
      v58 = a2[3];
      if (v58 != 0 &&
          (game_GameModeData_instance_ == 0 ||
           (v59 = game_GameVariableTable_Find_alt2(
                *(_QWORD**)(game_GameModeData_instance_ + 48),
                (unsigned __int64*)(*(_QWORD*)(v58 + 24) + 40LL))) == 0 ||
           *(_DWORD*)(v59 + 32) == 0) &&
          (unsigned __int16)game_anonymous_RuntimeTalk_GetCondition_alt2(v58) ==
              0 &&
          (GameHr_9e60d0(*(unsigned int**)(v58 + 24)) & 1) == 0) {
        v39 = "State_On";
        goto LABEL_48;
      }
    }
    v39 = "State_Off";
  LABEL_48:
    LayoutAccessor_1562cf0((__int64)v37, v39),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  LABEL_50:
    if (atomic_fetch_add((atomic_ullong* volatile)(v36 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v36 + 16LL))(v36),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      std___1___shared_weak_count___release_weak_alt2(v36),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    }
  }
LABEL_52:
  LayoutAccessor_1560070((void*)(&v65_.v65), a1, "L_RankB"),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v65_.v66 == 0) {
    goto LABEL_64;
  }
  v40 = std___1___shared_weak_count_lock_alt2(v65_.v66),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  v41 = (char*)v65_.v65;
  if (v65_.v66 != 0) {
    std___1___shared_weak_count___release_weak_alt2(v65_.v66),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
  if (v40 == 0 || v41 == nullptr) {
    if (v40 == 0) {
      goto LABEL_64;
    }
    goto LABEL_62;
  }
  game_gameui_157d910(v41, a2, 2u),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (a4 != 0) {
    GameHr_1562680((__int64)v41, "None", 0x1.0000000000000p+0f),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
  else if (*a2 != 0 && a2[1] != 0) {
    v60 = a2[4];
    if (v60 != 0 &&
        (game_GameModeData_instance_ == 0 ||
         (v61 = game_GameVariableTable_Find_alt2(
              *(_QWORD**)(game_GameModeData_instance_ + 48),
              (unsigned __int64*)(*(_QWORD*)(v60 + 24) + 40LL))) == 0 ||
         *(_DWORD*)(v61 + 32) == 0) &&
        (unsigned __int16)game_anonymous_RuntimeTalk_GetCondition_alt2(v60) ==
            0 &&
        (GameHr_9e60d0(*(unsigned int**)(v60 + 24)) & 1) == 0) {
      v43 = "State_On";
      goto LABEL_60;
    }
  }
  v43 = "State_Off";
LABEL_60:
  LayoutAccessor_1562cf0((__int64)v41, v43),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
LABEL_62:
  if (atomic_fetch_add((atomic_ullong* volatile)(v40 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v40 + 16LL))(v40),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    std___1___shared_weak_count___release_weak_alt2(v40),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
LABEL_64:
  LayoutAccessor_1560070((void*)(&v65_.v65), a1, "L_RankA"),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (v65_.v66 == 0) {
    goto LABEL_76;
  }
  v44 = std___1___shared_weak_count_lock_alt2(v65_.v66),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  v45 = (char*)v65_.v65;
  if (v65_.v66 != 0) {
    std___1___shared_weak_count___release_weak_alt2(v65_.v66),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
  if (v44 == 0 || v45 == nullptr) {
    if (v44 == 0) {
      goto LABEL_76;
    }
    goto LABEL_74;
  }
  game_gameui_157d910(v45, a2, 3u),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (a4 != 0) {
    GameHr_1562680((__int64)v45, "None", 0x1.0000000000000p+0f),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
  else if (*a2 != 0 && a2[1] != 0) {
    v62 = a2[5];
    if (v62 != 0 &&
        (game_GameModeData_instance_ == 0 ||
         (v63 = game_GameVariableTable_Find_alt2(
              *(_QWORD**)(game_GameModeData_instance_ + 48),
              (unsigned __int64*)(*(_QWORD*)(v62 + 24) + 40LL))) == 0 ||
         *(_DWORD*)(v63 + 32) == 0) &&
        (unsigned __int16)game_anonymous_RuntimeTalk_GetCondition_alt2(v62) ==
            0 &&
        (GameHr_9e60d0(*(unsigned int**)(v62 + 24)) & 1) == 0) {
      v47 = "State_On";
      goto LABEL_72;
    }
  }
  v47 = "State_Off";
LABEL_72:
  LayoutAccessor_1562cf0((__int64)v45, v47),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
LABEL_74:
  if (atomic_fetch_add((atomic_ullong* volatile)(v44 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v44 + 16LL))(v44),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
    std___1___shared_weak_count___release_weak_alt2(v44),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  }
LABEL_76:
  result = GameHr_8ca200_alt1(a2),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
  if (result != 0) {
    v49 = *(unsigned __int8*)(result + 64);
    if (v49 != 4) {
      v50 = v49 - 1;
      v51 = result;
      v52 = v50 > 2 ? &GameData_1a9f09e
                    : (char*)GameData_1c108b8 +
                          GameData_1c108b8[(unsigned __int8)v50];
      LayoutAccessor_1560070((void*)(&v65_.v65), a1, v52),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
      result = v65_.v66;
      if (v65_.v66 != 0) {
        v54 = std___1___shared_weak_count_lock_alt2(v65_.v66),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
        v55 = (__int64)v65_.v65;
        result = v65_.v66;
        if (v65_.v66 != 0) {
          result = std___1___shared_weak_count___release_weak_alt2(v65_.v66),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
        }
        if (v54 == 0 || v55 == 0) {
          if (v54 == 0) {
            return result;
          }
          goto LABEL_121;
        }
        v56 = game_GameModeData_instance_;
        if (game_GameModeData_instance_ != 0) {
          result = game_GameVariableTable_Find_alt2(
              *(_QWORD**)(game_GameModeData_instance_ + 48),
              (unsigned __int64*)(*(_QWORD*)(v51 + 24) + 40LL)),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
          if (result == 0) {
            if (!v12) {
              goto LABEL_90;
            }
            goto LABEL_121;
          }
          v56 = *(_DWORD*)(result + 32) != 0;
        }
        if (((v56 | v12) & 1) == 0) {
        LABEL_90:
          result = game_anonymous_RuntimeTalk_GetCondition_alt2(v51),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
          if ((_WORD)result != 0) {
            result = game_anonymous_RuntimeTalk_GetCondition_alt2(v51),
            v17 = COERCE_AS(__typeof__(v17),
                            PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
            if ((result & 0xFFFFFFFB) != 0) {
              result = LayoutAccessor_1562cf0(v55, "State_Lock"),
              v17 = COERCE_AS(__typeof__(v17),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
            }
          }
        }
      LABEL_121:
        if (atomic_fetch_add((atomic_ullong* volatile)(v54 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v54 + 16LL))(v54),
              v17 = COERCE_AS(__typeof__(v17),
                              PSEUDO_REGISTER(unsigned long long, "x8", "=r"));
          return std___1___shared_weak_count___release_weak_alt2(v54);
        }
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
