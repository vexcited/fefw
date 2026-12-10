#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 LayoutAccessor_155c910(__int64, __int64*);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 ui_LayoutAccessor_Setup_155dda0(_QWORD, _QWORD);
__int64
HeaderFooter_1568330_alt1(__int64 result) __asm__("HeaderFooter_1568330");
__int64
HeaderFooter_1569690_alt1(__int64 result) __asm__("HeaderFooter_1569690");
_QWORD* LayoutAccessor_155c910_alt1(_QWORD*,
                                    __int64*) __asm__("LayoutAccessor_155c910");
_QWORD* ui_LayoutAccessor_Setup_155dda0_alt1(_QWORD*, _QWORD*) __asm__(
    "ui_LayoutAccessor_Setup_155dda0");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, __int64, __int64,
                                               __int64, unsigned int,
                                               unsigned int, int, float, float);
__int64 Alignment_56b600(__int64 result);
__int64 ControlCreator_13633c0(__int64 result);
__int64 GameHr_1562680(__int64 result, const char*, float);
__int64 LayoutAccessor_1562cf0(__int64 result, const char*);
__int64 LayoutAccessor_1563280(__int64*, __int64, char);
__int64 ProcPopup_1735f10(__int64 result, __int64*, __int64, unsigned int,
                          __int64);
__int64 ProcPopup_17361d0(__int64 result, __int64*, __int64, unsigned int,
                          __int64);
__int64 ProcTransitionAnim_156af20(__int64, int, int, __int64*, const char*,
                                   __int64);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, __int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 Util_157c0a0(__int64*);
extern __int64 as_g_base_frame_counter;
extern __int64 game_GameModeData_instance_;
extern __int64 game_gameui_MenuAnimator_instance_;
extern __int64 GameData_21f8118;
extern __int64 GameData_21f8120;
extern __int64 GameData_21f8138;
extern __int64 GameData_21f8140;
extern int GameData_21f8110;
extern int GameData_21f8130;
int sprintf(char*, const char*, ...);
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev();
void game_gameui_157cb40(__int64*, int, __int64, __int64, unsigned int, char);
void snd_Fade_Fade_10c830(__int64, float);
void _ZN4game6gameui12_GLOBAL__N_110ProcHeader9Unknown21Ev(__int64 a1);
__int64* HeaderFooter_1568330(__int64* result);
__int64* HeaderFooter_1569690(__int64* result);

__int64* HeaderFooter_1568330(__int64* result)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64* v4;
  __int64 v5;
  unsigned __int8* v6;
  unsigned int v7;
  bool v8;
  int v9;
  _QWORD v11[4];

  v3 = result[19];
  if (*(_BYTE*)(v3 + 24) == 1) {
    v11[2] = v1;
    v11[3] = v2;
    *(_BYTE*)(v3 + 2369) = 0;
    v4 = result;
    v5 = result[20];
    v11[0] = result[19];
    v11[1] = v5;
    if (v5 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v5 + 8), 1u,
                                memory_order_relaxed);
      ui_LayoutAccessor_Setup_155dda0_alt1(result + 21, v11);
      if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
        std___1___shared_weak_count___release_weak_alt1(v5);
      }
    }
    else {
      ui_LayoutAccessor_Setup_155dda0_alt1(result + 21, v11);
    }
    LayoutAccessor_155c910((__int64)(v4 + 34), v4 + 21);
    result = (__int64*)(*(__int64 (**)(__int64*))(*v4 + 160))(v4);
    v6 = (unsigned __int8*)v4[2];
    if (v6 != nullptr) {
      v7 = *v6;
      v8 = v7 > 0x10;
      v9 = (1 << v7) & 0x1CE00;
      if (!v8 && v9 != 0) {
        *((_WORD*)v4 + 68) |= 0x80u;
      }
    }
    *((_WORD*)v4 + 68) |= 8u;
  }
  return result;
}

void _ZN4game6gameui12_GLOBAL__N_110ProcHeader9Unknown21Ev(__int64 a1)
{
#pragma clang fp contract(off)
  __int64 v1;
  int* v3;
  int v4;
  int v5;
  bool v6;
  unsigned __int64 v7;
  int* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  int v13;
  int v14;
  int v15;
  unsigned int v16;
  __int64* v17;
  __int64 v18;
  __int64 v19;
  float v20;
  float v21;
  int v22;
  bool v23;
  char* v24;
  char* v25;
  int v26;
  __int64 v27;
  int* v28;
  unsigned __int64 v29;
  int v30;
  int v31;
  int* v32;
  int v33;
  __int64 v34;
  int v35;
  unsigned __int64 v36;
  int v37;
  int* v38;
  int* v39;
  __int64 v40;
  int v41;
  int v42;
  int v43;
  int v44;
  unsigned int v45;
  int v46;
  int* v47;
  int* v48;
  __int64 v49;
  int v50;
  int v51;
  int v52;
  unsigned int v53;
  int v54;
  __int64 v55;
  __int64 v56;
  int v57;
  int* v58;
  int* v59;
  __int64 v60;
  int v61;
  int v62;
  int v63;
  unsigned int v64;
  int v65;
  __int64 v66;
  __int64 v67;
  int* v68;
  int* v69;
  __int64 v70;
  int v71;
  int v72;
  int v73;
  unsigned int v74;
  int v75;
  int* v76;
  __int64 v77;
  __int64 v78;
  __int64 v79;
  float v80;
  float v81;
  float v82;
  __int64* v83;
  __int64 v84;
  int v85;
  __int64 v86;
  __int64* v87;
  __int64 v88;
  bool v89;
  bool v90;
  bool v91;
  bool v92;
  bool v93;
  bool v94;
  bool v95;
  bool v96;
  __int64 v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  bool v102;
  bool v103;
  bool v104;
  bool v105;
  bool v106;
  bool v107;
  bool v108;
  bool v109;
  __int64 v111;
  __int64 v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  __int64 v117;
  __int64 v118;
  __int64 v119;
  struct {
    __int64* v120;
    __int64 v121;
  } v120_;
  struct {
    __int64* v122;
    __int64 v123;
  } v122_;
  __int64 v124[2];
  __int64 v125[2];
  struct {
    __int64* v126;
    __int64 v127;
    char gap80_[192];
  } v126_;
  __int64* v128;

  v1 = 560;
  v3 = (int*)(a1 + 560);
  do {
    if (*v3 != 8) {
      if (*v3 == 1) {
        if (game_GameModeData_instance_ == 0) {
          v26 = 0;
          goto LABEL_53;
        }
        v4 = *(_DWORD*)(game_GameModeData_instance_ + 60);
        if (v4 == 2) {
          v7 = (unsigned __int64)(GameData_21f8120 - GameData_21f8118) >> 2;
        }
        else {
          if (v4 == 3) {
            v5 = *(_DWORD*)(game_GameModeData_instance_ + 64);
            v6 = v5 <= 1;
            if (v5 <= 1) {
              LODWORD(v7) = 1;
            }
            else {
              LODWORD(v7) =
                  (unsigned __int64)(GameData_21f8120 - GameData_21f8118) >> 2;
            }
            if (v6) {
              v8 = &GameData_21f8110;
            }
            else {
              v8 = &GameData_21f8130;
            }
          LABEL_37:
            v28 = v8 + 2;
            v27 = *((_QWORD*)v8 + 1);
            v29 = (unsigned __int64)(*((_QWORD*)v28 + 1) - v27) >> 2;
            if ((int)v7 < (int)v29) {
              LODWORD(v29) = v7;
            }
            v30 = v29 - 1;
            if ((int)v7 <= 0) {
              v31 = 0;
            }
            else {
              v31 = v30;
            }
            v32 = &GameData_21f8110;
            if (v4 == 3) {
              if (*(int*)(game_GameModeData_instance_ + 64) <= 1) {
                v32 = &GameData_21f8110;
              }
              else {
                v32 = &GameData_21f8130;
              }
            }
            v33 = *(_DWORD*)(v27 + 4LL * v31);
            v34 = *((_QWORD*)v32 + 1);
            v35 = *(_DWORD*)(game_GameModeData_instance_ + 76);
            v36 = (unsigned __int64)(*((_QWORD*)v32 + 2) - v34) >> 2;
            if ((int)v36 <= 1) {
              LODWORD(v36) = 1;
            }
            v37 = *(_DWORD*)(v34 + 4LL * (unsigned int)v36 - 4);
            if (v37 >= v35) {
              v37 = *(_DWORD*)(game_GameModeData_instance_ + 76);
            }
            if (v35 >= v33) {
              v26 = v37;
            }
            else {
              v26 = v33;
            }
          LABEL_53:
            if (*(_DWORD*)(a1 + 544) == v26) {
              goto LABEL_2;
            }
            LayoutAccessor_1560070((void*)(&v126_.v126), (__int64*)(a1 + 168),
                                   "L_Honor");
            if (game_GameModeData_instance_ == 0 ||
                *(_DWORD*)(game_GameModeData_instance_ + 60) != 3 ||
                (v38 = &GameData_21f8130,
                 *(int*)(game_GameModeData_instance_ + 64) <= 1)) {
              v38 = &GameData_21f8110;
            }
            v39 = *((int**)v38 + 1);
            v40 = (*((_QWORD*)v38 + 2) - (_QWORD)v39) >> 2;
            if ((int)v40 < 1) {
              v42 = 0;
            LABEL_71:
              if (game_GameModeData_instance_ == 0) {
                goto LABEL_76;
              }
            LABEL_74:
              if (*(_DWORD*)(game_GameModeData_instance_ + 60) != 3) {
                goto LABEL_76;
              }
              v47 = &GameData_21f8130;
              if (*(int*)(game_GameModeData_instance_ + 64) <= 1) {
                goto LABEL_76;
              }
            }
            else {
              v41 = *(_DWORD*)(a1 + 544);
              v42 = 0;
              v43 = v39[(unsigned int)(v40 - 1)];
              if (v43 >= v41) {
                v43 = *(_DWORD*)(a1 + 544);
              }
              if (v41 >= *v39) {
                v44 = v43;
              }
              else {
                v44 = *v39;
              }
              while (1) {
                v45 = (unsigned int)(v42 + v40) >> 1;
                v46 = v39[v45];
                if (v44 == v46) {
                  break;
                }
                if (v44 < v46) {
                  LODWORD(v40) = (unsigned int)(v42 + v40) >> 1;
                }
                else {
                  v42 = v45 + 1;
                }
                if (v42 >= (int)v40) {
                  goto LABEL_71;
                }
              }
              v42 = v45 + 1;
              if (game_GameModeData_instance_ != 0) {
                goto LABEL_74;
              }
            LABEL_76:
              v47 = &GameData_21f8110;
            }
            v48 = *((int**)v47 + 1);
            v49 = (*((_QWORD*)v47 + 2) - (_QWORD)v48) >> 2;
            if ((int)v49 < 1) {
              v51 = 0;
            LABEL_89:
              if (v42 != v51) {
              LABEL_92:
                if (v126_.v127 != 0 &&
                    (v55 = std___1___shared_weak_count_lock(v126_.v127)) != 0) {
                  v56 = v55;
                  GameHr_1562680((__int64)v126_.v126, "LvUp",
                                 0x1.0000000000000p+0f);
                  if (atomic_fetch_add((atomic_ullong* volatile)(v56 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
                    (*(void (**)(__int64))(*(_QWORD*)v56 + 16LL))(v56);
                    std___1___shared_weak_count___release_weak_alt1(v56);
                  }
                }
                else {
                  GameHr_1562680(0, "LvUp", 0x1.0000000000000p+0f);
                }
              }
            }
            else {
              v50 = *v48;
              v51 = 0;
              v52 = v48[(unsigned int)(v49 - 1)];
              if (v52 >= v26) {
                v52 = v26;
              }
              if (v26 >= v50) {
                v50 = v52;
              }
              while (1) {
                v53 = (unsigned int)(v51 + v49) >> 1;
                v54 = v48[v53];
                if (v50 == v54) {
                  break;
                }
                if (v50 < v54) {
                  LODWORD(v49) = (unsigned int)(v51 + v49) >> 1;
                }
                else {
                  v51 = v53 + 1;
                }
                if (v51 >= (int)v49) {
                  goto LABEL_89;
                }
              }
              if (v42 != v53 + 1) {
                goto LABEL_92;
              }
            }
            v57 = *(_DWORD*)(a1 + 544);
            if (game_GameModeData_instance_ == 0 ||
                *(_DWORD*)(game_GameModeData_instance_ + 60) != 3 ||
                (v58 = &GameData_21f8130,
                 *(int*)(game_GameModeData_instance_ + 64) <= 1)) {
              v58 = &GameData_21f8110;
            }
            v59 = *((int**)v58 + 1);
            v60 = (*((_QWORD*)v58 + 2) - (_QWORD)v59) >> 2;
            if ((int)v60 >= 1) {
              v61 = 0;
              v62 = v59[(unsigned int)(v60 - 1)];
              if (v62 >= v57) {
                v62 = *(_DWORD*)(a1 + 544);
              }
              if (v57 >= *v59) {
                v63 = v62;
              }
              else {
                v63 = *v59;
              }
              while (1) {
                v64 = (unsigned int)(v61 + v60) >> 1;
                v65 = v59[v64];
                if (v63 == v65) {
                  break;
                }
                if (v63 < v65) {
                  LODWORD(v60) = (unsigned int)(v61 + v60) >> 1;
                }
                else {
                  v61 = v64 + 1;
                }
                if (v61 >= (int)v60) {
                  goto LABEL_114;
                }
              }
              v61 = v64 + 1;
              if (game_GameModeData_instance_ != 0) {
                goto LABEL_117;
              }
            LABEL_120:
              if (v61 < (int)((unsigned __int64)(GameData_21f8120 -
                                                 GameData_21f8118) >>
                              2)) {
              LABEL_121:
                v68 = &GameData_21f8110;
                goto LABEL_122;
              }
            LABEL_147:
              v78 = v126_.v127;
              v124[0] = (__int64)v126_.v126;
              v124[1] = v126_.v127;
              if (v126_.v127 != 0) {
                atomic_fetch_add_explicit(
                    (atomic_ullong* volatile)(v126_.v127 + 16), 1u,
                    memory_order_relaxed);
                Util_157c0a0(v124);
                std___1___shared_weak_count___release_weak_alt1(v78);
                v77 = v126_.v127;
                if (v126_.v127 == 0) {
                  goto LABEL_2;
                }
              LABEL_151:
                std___1___shared_weak_count___release_weak_alt1(v77);
              }
              else {
                Util_157c0a0(v124);
                v77 = v126_.v127;
                if (v126_.v127 != 0) {
                  goto LABEL_151;
                }
              }
            LABEL_2:
              *(_DWORD*)(a1 + 544) = v26;
              goto LABEL_3;
            }
            v61 = 0;
          LABEL_114:
            if (game_GameModeData_instance_ == 0) {
              goto LABEL_120;
            }
          LABEL_117:
            if (*(_DWORD*)(game_GameModeData_instance_ + 60) != 3) {
              goto LABEL_120;
            }
            if (*(int*)(game_GameModeData_instance_ + 64) <= 1) {
              v67 = GameData_21f8118;
              v66 = GameData_21f8120;
            }
            else {
              v67 = GameData_21f8138;
              v66 = GameData_21f8140;
            }
            if (v61 >= (int)((unsigned __int64)(v66 - v67) >> 2)) {
              goto LABEL_147;
            }
            v68 = &GameData_21f8130;
            if (*(int*)(game_GameModeData_instance_ + 64) <= 1) {
              goto LABEL_121;
            }
          LABEL_122:
            v69 = *((int**)v68 + 1);
            v70 = (*((_QWORD*)v68 + 2) - (_QWORD)v69) >> 2;
            if ((int)v70 < 1) {
              v72 = 0;
            LABEL_134:
              if (game_GameModeData_instance_ == 0) {
                goto LABEL_139;
              }
            LABEL_137:
              if (*(_DWORD*)(game_GameModeData_instance_ + 60) != 3) {
                goto LABEL_139;
              }
              v76 = &GameData_21f8130;
              if (*(int*)(game_GameModeData_instance_ + 64) <= 1) {
                goto LABEL_139;
              }
            }
            else {
              v71 = *v69;
              v72 = 0;
              v73 = v69[(unsigned int)(v70 - 1)];
              if (v73 >= v26) {
                v73 = v26;
              }
              if (v26 >= v71) {
                v71 = v73;
              }
              while (1) {
                v74 = (unsigned int)(v72 + v70) >> 1;
                v75 = v69[v74];
                if (v71 == v75) {
                  break;
                }
                if (v71 < v75) {
                  LODWORD(v70) = (unsigned int)(v72 + v70) >> 1;
                }
                else {
                  v72 = v74 + 1;
                }
                if (v72 >= (int)v70) {
                  goto LABEL_134;
                }
              }
              v72 = v74 + 1;
              if (game_GameModeData_instance_ != 0) {
                goto LABEL_137;
              }
            LABEL_139:
              v76 = &GameData_21f8110;
            }
            if (v72 < (int)((*((_QWORD*)v76 + 2) - *((_QWORD*)v76 + 1)) >> 2)) {
              goto LABEL_147;
            }
            *(_DWORD*)(a1 + 1328) = 1;
            v77 = v126_.v127;
            if (v126_.v127 != 0) {
              goto LABEL_151;
            }
            goto LABEL_2;
          }
          LODWORD(v7) = 1;
        }
        v8 = &GameData_21f8110;
        goto LABEL_37;
      }
      v9 = *((_QWORD*)v3 + 2);
      if (v9 != 0) {
        v10 = std___1___shared_weak_count_lock(v9);
        if (v10 != 0) {
          v11 = v10;
          v128 = *((__int64**)v3 + 1);
          if (v128 == nullptr) {
            goto LABEL_164;
          }
          v12 = *((_QWORD*)v3 + 8);
          if (v12 == 0) {
            _ZNSt3__125__throw_bad_function_callB8nn210108Ev();
          }
          v13 = (*(__int64 (**)(__int64))(*(_QWORD*)v12 + 48LL))(v12);
          v14 = v3[20];
          v15 = v13;
          v16 = v13 - v14;
          if (v13 == v14) {
          LABEL_28:
            v20 = *((float*)v3 + 21);
            v21 = (float)v15;
            if (v20 == (float)v15) {
              goto LABEL_164;
            }
            v22 = *v3;
            *((float*)v3 + 22) =
                *(float*)(as_g_base_frame_counter + 104) *
                fminf(*((float*)v3 + 22) + 0x1.99999a0000000p-4f,
                      0x1.9000000000000p+7f);
            switch (v22) {
              case 4:
                v23 = v20 < v21;
                v24 = "SE_SYS_AwardPoint_Down";
                v25 = "SE_SYS_AwardPoint_Up";
                break;
              case 3:
                v23 = v20 < v21;
                v24 = "SE_SYS_CausationPiece_Down";
                v25 = "SE_SYS_CausationPiece_Up";
                break;
              case 0:
                v23 = v20 < v21;
                v24 = "SE_SYS_Gold_Down";
                v25 = "SE_SYS_Gold_Up";
                break;
              default:
                goto LABEL_158;
            }
            if (v23) {
              v79 = (__int64)v25;
            }
            else {
              v79 = (__int64)v24;
            }
            snd_Fade_Fade_10c830((__int64)&v126_.v126, 0x0.0p+0f);
            snd_play_ff2d0((void*)(v125), v79, v79, (__int64)&v126_.v126, 0,
                           0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
            snd_Fade_Destroy_Fade(&v126_.v126);
          LABEL_158:
            v80 = *((float*)v3 + 21);
            v81 = *((float*)v3 + 22);
            if (v80 >= v21) {
              v82 = v80 - v81;
              *((float*)v3 + 21) = v82;
              if (v82 >= v21) {
              LABEL_163:
                game_gameui_157cb40(v128, *v3, (__int64)"Icon",
                                    (__int64)"T_Num", (int)v82, 1);
              LABEL_164:
                if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
                  (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
                  std___1___shared_weak_count___release_weak_alt1(v11);
                }
                goto LABEL_3;
              }
            }
            else {
              v82 = v80 + v81;
              *((float*)v3 + 21) = v82;
              if (v82 <= v21) {
                goto LABEL_163;
              }
            }
            v82 = v21;
            *((float*)v3 + 21) = v21;
            goto LABEL_163;
          }
          if (*((float*)v3 + 21) == (float)v14) {
            v3[22] = 1065353216;
          }
          if (*v3 != 4 || (v16 & 0x80000000) == 0) {
            if (*v3 == 0) {
              v83 = v128;
              v122_.v122 = v128;
              v122_.v123 = v11;
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v11 + 16), 1u,
                                        memory_order_relaxed);
              v84 = ui_LayoutAccessor_FindPane(v83, (__int64)"T_Num");
              v126_.v126 = (__int64*)0xC1F8000041500000LL;
              ProcPopup_17361d0(v16, (__int64*)&v122_.v122, v84, 2u,
                                (__int64)&v126_.v126);
              v19 = v122_.v123;
              if (v122_.v123 == 0) {
                goto LABEL_27;
              }
              goto LABEL_26;
            }
            v17 = v128;
            v120_.v120 = v128;
            v120_.v121 = v11;
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v11 + 16), 1u,
                                      memory_order_relaxed);
            v18 = ui_LayoutAccessor_FindPane(v17, (__int64)"T_Num");
            v126_.v126 = (__int64*)0xC1F8000041500000LL;
            ProcPopup_1735f10(v16, (__int64*)&v120_.v120, v18, 2u,
                              (__int64)&v126_.v126);
            v19 = v120_.v121;
            if (v120_.v121 != 0) {
            LABEL_26:
              std___1___shared_weak_count___release_weak_alt1(v19);
            }
          }
        LABEL_27:
          v3[20] = v15;
          goto LABEL_28;
        }
      }
    }
  LABEL_3:
    v1 += 96;
    v3 = (int*)(a1 + v1);
  } while (v1 != 1328);
  v85 = *(_DWORD*)(a1 + 1328);
  switch (v85) {
    case 3:
      v101 = *(_QWORD*)(a1 + 1336);
      if (v101 == -1 || game_gameui_MenuAnimator_instance_ == 0) {
        goto LABEL_247;
      }
      v102 = v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 272) |
             v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 504);
      v103 =
          v102 || v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 736);
      v104 =
          v103 || v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 968);
      v105 =
          v104 || v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 1200);
      v106 =
          v105 || v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 1432);
      v107 =
          v106 || v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 1664);
      v108 =
          v107 || v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 1896);
      v109 =
          v108 || v101 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 2128);
      if (!v109 &
          v101 != *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 2360)) {
      LABEL_247:
        *(_DWORD*)(a1 + 1328) = 0;
      }
      break;
    case 2:
      v88 = *(_QWORD*)(a1 + 1336);
      if (v88 == -1 || game_gameui_MenuAnimator_instance_ == 0) {
        goto LABEL_208;
      }
      v89 = v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 272) |
            v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 504);
      v90 = v89 || v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 736);
      v91 = v90 || v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 968);
      v92 = v91 || v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 1200);
      v93 = v92 || v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 1432);
      v94 = v93 || v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 1664);
      v95 = v94 || v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 1896);
      v96 = v95 || v88 == *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 2128);
      if (!v96 & v88 != *(_QWORD*)(game_gameui_MenuAnimator_instance_ + 2360)) {
      LABEL_208:
        LayoutAccessor_1560070((void*)(&v126_.v126), (__int64*)(a1 + 168),
                               "L_Honor");
        if (v126_.v127 != 0) {
          v98 = std___1___shared_weak_count_lock(v126_.v127);
          v99 = (__int64)v126_.v126;
          if (v98 != 0) {
            v100 = (__int64)v126_.v126;
          }
          else {
            v100 = 0;
          }
          if (v126_.v127 != 0) {
            std___1___shared_weak_count___release_weak_alt1(v126_.v127);
          }
          if (v100 != 0) {
            v125[0] = v100;
            v125[1] = v98;
            if (v98 != 0) {
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v98 + 16), 1u,
                                        memory_order_relaxed);
              Util_157c0a0(v125);
              std___1___shared_weak_count___release_weak_alt1(v98);
            }
            else {
              Util_157c0a0(v125);
            }
            LayoutAccessor_1562cf0(v99, "LvMax");
          }
          if (v98 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v98 + 8),
                                           0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v98 + 16LL))(v98);
            std___1___shared_weak_count___release_weak_alt1(v98);
          }
        }
        v113 = ui_LayoutAccessor_FindAlignment((__int64*)(a1 + 168),
                                               (__int64)"A_Stock");
        if (v113 != 0) {
          Alignment_56b600(v113);
          v114 = *(_QWORD*)(a1 + 176);
          if (v114 != 0) {
            v115 = std___1___shared_weak_count_lock(v114);
            if (v115 != 0) {
              v116 = v115;
              v117 = *(_QWORD*)(a1 + 168);
              if (v117 != 0) {
                ControlCreator_13633c0(v117);
              }
              if (atomic_fetch_add((atomic_ullong* volatile)(v116 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
                (*(void (**)(__int64))(*(_QWORD*)v116 + 16LL))(v116);
                std___1___shared_weak_count___release_weak_alt1(v116);
              }
            }
          }
        }
        v118 = game_gameui_MenuAnimator_instance_;
        if (game_gameui_MenuAnimator_instance_ != 0) {
          sprintf((char*)&v126_.v126, "%s%s", "Left", "In");
          v119 = ProcTransitionAnim_156af20(v118, 2, 0, (__int64*)(a1 + 168),
                                            "A_Stock", (__int64)&v126_.v126);
        }
        else {
          v119 = -1;
        }
        *(_QWORD*)(a1 + 1336) = v119;
        *(_DWORD*)(a1 + 1328) = 3;
      }
      break;
    case 1:
      LayoutAccessor_1560070((void*)(&v126_.v126), (__int64*)(a1 + 168),
                             "L_Honor");
      if (v126_.v127 != 0) {
        v86 = std___1___shared_weak_count_lock(v126_.v127);
        v87 = v126_.v126;
        if (v126_.v127 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v126_.v127);
        }
        if (v86 != 0 && v87 != nullptr &&
            (LayoutAccessor_1563280(v87, (__int64)"LvUp", 0) & 1) != 0) {
        LABEL_253:
          if (atomic_fetch_add((atomic_ullong* volatile)(v86 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v86 + 16LL))(v86);
            std___1___shared_weak_count___release_weak_alt1(v86);
          }
          return;
        }
      }
      else {
        v86 = 0;
      }
      v111 = game_gameui_MenuAnimator_instance_;
      if (game_gameui_MenuAnimator_instance_ != 0) {
        sprintf((char*)&v126_.v126, "%s%s", "Right", "Out");
        v112 = ProcTransitionAnim_156af20(v111, 3, 1, (__int64*)(a1 + 168),
                                          "A_Stock", (__int64)&v126_.v126);
      }
      else {
        v112 = -1;
      }
      *(_QWORD*)(a1 + 1336) = v112;
      *(_DWORD*)(a1 + 1328) = 2;
      if (v86 != 0) {
        goto LABEL_253;
      }
      break;
    default:
      return;
  }
}

__int64* HeaderFooter_1569690(__int64* result)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64* v4;
  __int64 v5;
  unsigned __int8* v6;
  unsigned int v7;
  bool v8;
  int v9;
  _QWORD v11[4];

  v3 = result[19];
  if (*(_BYTE*)(v3 + 24) == 1) {
    v11[2] = v1;
    v11[3] = v2;
    *(_BYTE*)(v3 + 2369) = 0;
    v4 = result;
    v5 = result[20];
    v11[0] = result[19];
    v11[1] = v5;
    if (v5 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v5 + 8), 1u,
                                memory_order_relaxed);
      ui_LayoutAccessor_Setup_155dda0_alt1(result + 21, v11);
      if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
        std___1___shared_weak_count___release_weak_alt1(v5);
      }
    }
    else {
      ui_LayoutAccessor_Setup_155dda0_alt1(result + 21, v11);
    }
    LayoutAccessor_155c910_alt1(v4 + 34, v4 + 21);
    result = (__int64*)(*(__int64 (**)(__int64*))(*v4 + 160))(v4);
    v6 = (unsigned __int8*)v4[2];
    if (v6 != nullptr) {
      v7 = *v6;
      v8 = v7 > 0x10;
      v9 = (1 << v7) & 0x1CE00;
      if (!v8 && v9 != 0) {
        *((_WORD*)v4 + 68) |= 0x80u;
      }
    }
    *((_WORD*)v4 + 68) |= 8u;
  }
  return result;
}

#pragma GCC visibility pop
