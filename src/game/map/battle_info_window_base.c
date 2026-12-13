#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_1015560(_QWORD);
__int64 LayoutAccessor_155e140(_QWORD);
__int64
    _ZNSt3__16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessor9AnimationEEEEENS_19__map_value_compareIS7_NS_4pairIKS7_SC_EENS_4lessIS7_EELb1EEENS5_ISH_EEE7destroyEPNS_11__tree_nodeISD_PvEE(
        _QWORD, _QWORD);
__int64
    _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessorEEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENSA_8NameHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEED2Ev(
        _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_map_BattleInfoWindowBase_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 BattleInfoWindowBase_DeletingDestructor(_QWORD* a1);
__int64
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj0ELm4ELm4EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
        _QWORD, _QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64
game_map_BattleInfoWindowBase_SetSkillIcons_lambda1_Invoke(__int64 result,
                                                           _DWORD* a2);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlINS_7control7ElementEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, const char**);
__attribute__((swiftcall)) void Layout_1363f00(PSEUDO_X8, __int64, __int64);
__int64* nn_ui2d_Pane_GetRuntimeTypeInfoStatic();
__int64 Alignment_56b600(__int64 result);
__int64 AsyncLoadThumbImage_18b6b40(__int64 result, int, __int64, int*);
__int64 BattleSide_7a17c0(__int64, _WORD*, unsigned __int8);
__int64 game_183a3e0(__int64 result, int*, __int64, char);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 memcpy(__int64, __int64, unsigned __int64);
__int64 memmove_alt1(__int64, __int64, unsigned __int64) __asm__("memmove");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, __int64);
__int64 ui_LayoutAccessor_GetPartsLayout(__int64*, const char*);
char* fw_text_String_Assign_explicit_length(char*, __int64, unsigned __int64);
char* game_util_Format(const char*, ...);
extern _QWORD game_g_shared_system_skills_ptr;
extern _UNKNOWN* GameData_212dfd0;
extern __int64 (*GameData_20e3160[])();
extern __int64* GameData_212c880[5];
extern __int64* GameData_212dfc0[2];
extern __int64* GameData_212dfc8;
extern __int64* GameData_2131ff8[5];
int __cxa_guard_acquire(__int64);
unsigned __int64 strlen(const char*);
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev();
void __attribute__((noreturn)) std_vector_throw_length_error();
void __cxa_guard_release(__int64);
void game_183b740(__int64*, __int64, char*, char*, __int64);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void game_map_BattleInfoWindowBase_SetSkillIcons(__int64* a1,
                                                 unsigned __int8 a2);
void __attribute__((noreturn)) game_map_1832880();

int* GameHr_183b190(int* result, int*, int*, int*);
bool game_183b340(_DWORD*, int*);
unsigned __int64 game_map_183a3e0(unsigned __int64 result, int* a2, __int64 a3,
                                  char a4);
extern __int64 fw_memory_g_heap_manager;
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
void __attribute__((noreturn)) std_vector_throw_length_error_6e3e20();
void game_map_183b740(__int64* a1, __int64 a2, char* a3, char* a4, __int64 a5);

__int64 BattleInfoWindowBase_DeletingDestructor(_QWORD* a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 result;
  __int64 v13;

  v1 = a1[18];
  a1[18] = 0;
  *a1 = game_map_BattleInfoWindowBase_vtable;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    GameHr_1015560(v1);
    v4 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v4 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v4, v1);
    v5 = a1[18];
    a1[18] = 0;
    if (v5 != 0) {
      GameHr_1015560(v5);
      v6 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v6 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v6, v5);
    }
  }
  v7 = a1[17];
  a1[17] = 0;
  if (v7 != 0) {
    GameHr_1015560(v7);
    v8 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v8, v7);
    v9 = a1[17];
    a1[17] = 0;
    if (v9 != 0) {
      GameHr_1015560(v9);
      v10 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v10 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v10, v9);
    }
  }
  LayoutAccessor_155e140(a1 + 3);
  v11 = a1[15];
  if (v11 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak(v11);
  }
  _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessorEEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENSA_8NameHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEED2Ev(
      a1 + 9);
  _ZNSt3__16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessor9AnimationEEEEENS_19__map_value_compareIS7_NS_4pairIKS7_SC_EENS_4lessIS7_EELb1EEENS5_ISH_EEE7destroyEPNS_11__tree_nodeISD_PvEE(
      a1 + 6, a1[7]);
  result = a1[4];
  if (result != 0) {
    result = std___1___shared_weak_count___release_weak(result);
  }
  v13 = a1[2];
  if (v13 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
    return std___1___shared_weak_count___release_weak(v13);
  }
  return result;
}

void __attribute__((noreturn)) game_map_1832880()
{

#pragma clang fp contract(on)

  __udf(0x8002u);
}

void game_map_BattleInfoWindowBase_SetSkillIcons(__int64* a1,
                                                 unsigned __int8 a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v5;
  char v6;
  char v7;
  __int64 v8;
  const char* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64* v15;
  bool v16;
  int* v17;
  __int64 v18;
  __int64 v19;
  __int64 (***v20)();
  char v21;
  char v22;
  int* v23;
  char v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  _WORD* v28;
  _WORD* v29;
  __int64* v30;
  int* v31;
  int v32;
  int* v33;
  char* v34;
  __int64 v35;
  signed __int64 v36;
  unsigned __int64 v37;
  __int64 v38;
  unsigned __int64 v39;
  __int64 v40;
  unsigned __int64 v41;
  unsigned __int64 v42;
  char* v43;
  __int64 v44;
  __int64* v45;
  int* v46;
  char* v47;
  int v48;
  __int64 v49;
  unsigned __int64 v50;
  char* v51;
  __int64* v52;
  __int64 v53;
  int v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64* v59;
  __int64 v60;
  char* v61;
  __int64 v62;
  unsigned __int64 v63;
  unsigned __int64 v64;
  __int64 v65;
  unsigned __int64 v66;
  char* v67;
  __int64 v68;
  char* v69;
  const char* v70;
  __int64 v71;
  __int64 (***v72)();
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  int v79;
  int v80;
  int v81;
  unsigned int v83;
  int* v84;
  __int64 v85;
  char* v86;
  int v87;
  int v88;
  int v89;
  __int64 v90;
  int v91;
  __int64** v92;
  __int64 v93;
  __int64 v94;
  __int64 v95;
  __int64* v96;
  __int64 v97;
  const char* v98;
  __int64 v99;
  char v100;
  int v101;
  unsigned int v102;
  const char* v103;
  __int64 v104;
  __int64 (**v105)();
  char* v106;
  unsigned __int64 v107;
  unsigned __int64 v108;
  __int64 (*v109)();
  char* v110;
  unsigned __int64 v111;
  __int64 v112;
  unsigned __int64 v113;
  __int64 v114;
  unsigned __int64 v115;
  __int64 v116;
  unsigned __int64 v117;
  __int64 (**v118)();
  unsigned __int64 v119;
  __int64 (*v120)();
  const char* v121;
  __int64 v122;
  __int64 (**v123)();
  char* v124;
  unsigned __int64 v125;
  unsigned __int64 v126;
  __int64 (*v127)();
  unsigned __int64 v128;
  __int64 (**v129)();
  unsigned __int64 v130;
  __int64 (*v131)();
  const char* v132;
  __int64 v133;
  __int64 (**v134)();
  char* v135;
  unsigned __int64 v136;
  __int64 (**v137)();
  unsigned __int64 v138;
  __int64 (*v139)();
  __int64 v140;
  __int64 v141;
  __int64 v142;
  int* v143;
  unsigned __int64 v144;
  char* v145;
  __int64 v146;
  unsigned __int64 v147;
  __int64 v148;
  const char* v149;
  char v150;
  unsigned __int64 v151;
  const char* v152[2];
  struct {
    __int64 (**v153)();
    char** v154;
    char** v155;
    char gap88_[8];
    __int64 (***v156)();
  } v153_;
  struct {
    char* v157;
    char* v158;
    __int64 v159;
  } v157_;
  struct {
    char* v160;
    int* v161;
    unsigned __int64 v162;
  } v160_;
  struct {
    char* v163;
    char* v164;
    unsigned __int64 v165;
  } v163_;

  v3 = a1[19];
  LOBYTE(v153_.v153) = a2;
  v5 = v3 + 760LL * a2;
  v6 = (*(__int64 (**)(__int64*, __int64 (***)(void)))(*a1 + 40))(a1,
                                                                  &v153_.v153);
  if (*(_QWORD*)(v5 + 40) != 0) {
    v7 = v6;
    v16 = (v6 & 1) == 0;
    v8 = a1[4];
    v9 = v16 ? "L_Target_Skill" : "L_Player_Skill";
    if (v8 != 0) {
      v10 = std___1___shared_weak_count_lock(v8);
      if (v10 != 0) {
        v11 = a1[3];
        v12 = v10;
        if (v11 != 0 &&
            (v13 = ui_LayoutAccessor_GetPartsLayout(a1 + 3, v9)) != 0) {
          v14 = *(_QWORD*)(v13 + 24);
          if ((atomic_load_explicit((atomic_uchar* volatile)GameData_212dfd0,
                                    memory_order_acquire) &
               1) == 0 &&
              __cxa_guard_acquire((__int64)GameData_212dfd0) != 0) {
            *GameData_212dfc8 =
                (__int64)nn_ui2d_Pane_GetRuntimeTypeInfoStatic();
            __cxa_guard_release((__int64)GameData_212dfd0);
          }
          if (v14 == 0) {
            goto LABEL_18;
          }
          v15 = (__int64*)(*(__int64 (**)(__int64))(*(_QWORD*)v14 + 16LL))(v14);
          if (v15 != GameData_212dfc8) {
            do {
              v15 = (__int64*)*v15;
              v16 = v15 == GameData_212dfc8 || v15 == nullptr;
            } while (!v16);
            if (v15 == nullptr) {
            LABEL_18:
              v14 = 0;
            }
          }
          Layout_1363f00((void*)(&v160_.v160), v11, v14);
          v163_.v163 = nullptr;
          v163_.v164 = nullptr;
          if (v160_.v161 != nullptr &&
              (v17 =
                   (int*)std___1___shared_weak_count_lock((__int64)v160_.v161),
               v163_.v164 = (char*)v17, v17 != nullptr) &&
              (v163_.v163 = v160_.v160, v160_.v160 != nullptr) &&
              (v18 = (__int64)v17,
               (v19 = __dynamic_cast(v160_.v160, GameData_212dfc0[0],
                                     GameData_2131ff8[0], 0)) != 0)) {
            v20 = (__int64 (***)(void))&v163_.v163;
            v153_.v153 = (__int64 (**)(void))v19;
            v153_.v154 = (char**)v18;
          }
          else {
            v20 = &v153_.v153;
          }
          *v20 = nullptr;
          v20[1] = nullptr;
          v22 = v7;
          v11 = (__int64)v153_.v153;
          v2 = (__int64)v153_.v154;
          if (v153_.v154 != nullptr) {
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v153_.v154 + 2),
                                      1u, memory_order_relaxed);
            if (atomic_fetch_add((atomic_ullong* volatile)(v2 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v2 + 16LL))(v2);
              std___1___shared_weak_count___release_weak_alt1(v2);
            }
          }
          v23 = (int*)v163_.v164;
          if (v163_.v164 != nullptr &&
              atomic_fetch_add((atomic_ullong* volatile)(v163_.v164 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(int*))(*(_QWORD*)v23 + 16LL))(v23);
            std___1___shared_weak_count___release_weak_alt1((__int64)v23);
          }
          if (v160_.v161 != nullptr) {
            std___1___shared_weak_count___release_weak_alt1(
                (__int64)v160_.v161);
          }
          v21 = 0;
          v7 = v22;
        }
        else {
          v21 = 1;
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
          std___1___shared_weak_count___release_weak_alt1(v12);
        }
        v24 = v2 != 0 ? v21 : 1;
        if ((v24 & 1) == 0) {
          v25 = std___1___shared_weak_count_lock(v2);
          std___1___shared_weak_count___release_weak_alt1(v2);
          if (v25 == 0 || v11 == 0) {
          LABEL_272:
            if (v25 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v25 + 8),
                                             0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v25 + 16LL))(v25);
              std___1___shared_weak_count___release_weak_alt1(v25);
            }
            return;
          }
          v26 = *(_QWORD*)(v11 + 1048);
          v27 = *(_QWORD*)(v11 + 1040);
          v163_.v164 = nullptr;
          v163_.v165 = 0;
          v160_.v162 = 0;
          v163_.v163 = nullptr;
          v148 = v25;
          v149 = v9;
          v28 = *(_WORD**)(v5 + 568);
          v29 = *(_WORD**)(v5 + 576);
          v160_.v160 = nullptr;
          v160_.v161 = nullptr;
          v150 = v7;
          v151 = (unsigned __int64)(v26 - v27) >> 4;
          if (v28 != v29) {
            if ((int)v151 > 0) {
              v30 = GameData_212c880[0];
              while (1) {
                if ((*(_DWORD*)v28 & 0xFFF) != 0 &&
                    (*(_WORD*)(*(_QWORD*)(*(_QWORD*)(*v30 + 64) +
                                          8LL * (*(_DWORD*)v28 & 0xFFF)) +
                               754LL) &
                     8) != 0 &&
                    (BattleSide_7a17c0(v5 + 16, v28, 1u) & 1) != 0) {
                  v32 = *(_DWORD*)v28;
                  if ((*(_DWORD*)v28 & 0xFFF) != 0) {
                    v33 = (int*)v163_.v164;
                    if ((unsigned __int64)v163_.v164 < v163_.v165) {
                      *(_DWORD*)v163_.v164 = v32;
                      v31 = v33 + 1;
                    }
                    else {
                      v34 = v163_.v163;
                      v35 = v163_.v164 - v163_.v163;
                      v36 = (v163_.v164 - v163_.v163) >> 2;
                      v37 = v36 + 1;
                      if ((unsigned __int64)(v36 + 1) >> 62 != 0) {
                        goto LABEL_284;
                      }
                      v38 = v163_.v165 - (_QWORD)v163_.v163;
                      if ((__int64)(v163_.v165 - (_QWORD)v163_.v163) >> 1 >
                          v37) {
                        v37 = v38 >> 1;
                      }
                      if ((unsigned __int64)v38 >= 0x7FFFFFFFFFFFFFFCLL) {
                        v39 = 0x3FFFFFFFFFFFFFFFLL;
                      }
                      else {
                        v39 = v37;
                      }
                      if (v39 != 0) {
                        if (v39 >> 62 != 0) {
                          goto LABEL_285;
                        }
                        v40 = fw_memory_HeapManager_Allocate(
                            *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v39, 16,
                            0);
                        v36 = ((char*)v33 - v34) >> 2;
                      }
                      else {
                        v40 = 0;
                      }
                      v41 = v40 + 4 * v39;
                      v42 = (char*)v33 - v34;
                      v43 = (char*)(v40 + v35 - 4 * v36);
                      v147 = v41;
                      *(_DWORD*)(v40 + v35) = v32;
                      v31 = (int*)(v40 + v35 + 4);
                      memcpy((__int64)v43, (__int64)v34, v42);
                      v163_.v163 = v43;
                      v163_.v164 = (char*)v31;
                      v163_.v165 = v147;
                      if (v34 != nullptr) {
                        v44 = 128;
                        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                       200LL) == 0) {
                          v44 = 56;
                        }
                        nn_mem_StandardAllocator_Free_alt1(
                            *(_QWORD*)fw_memory_g_heap_manager_ptr + v44,
                            (__int64)v34);
                      }
                      v30 = GameData_212c880[0];
                    }
                    v163_.v164 = (char*)v31;
                  }
                }
                v28 += 2;
                if (v28 == v29) {
                  goto LABEL_74;
                }
              }
            }
            v45 = GameData_212c880[0];
            do {
              if ((*(_DWORD*)v28 & 0xFFF) != 0 &&
                  (*(_WORD*)(*(_QWORD*)(*(_QWORD*)(*v45 + 64) +
                                        8LL * (*(_DWORD*)v28 & 0xFFF)) +
                             754LL) &
                   8) != 0) {
                BattleSide_7a17c0(v5 + 16, v28, 1u);
              }
              v28 += 2;
            } while (v28 != v29);
          }
        LABEL_74:
          v47 = v163_.v163;
          v46 = (int*)v163_.v164;
          if (v163_.v163 != v163_.v164) {
            game_183a3e0((__int64)v163_.v163, (int*)v163_.v164,
                         (2 * __clz((v163_.v164 - v163_.v163) >> 2)) ^ 0x7E, 1);
            v47 = v163_.v163;
            v46 = (int*)v163_.v164;
          }
          v48 = v151;
          if (v47 != (char*)v46) {
            v49 = 0;
            v50 = 0;
            v51 = nullptr;
            v52 = GameData_212c880[0];
            v53 = game_g_shared_system_skills_ptr;
            while (1) {
              v54 = *(_DWORD*)v47;
              v55 = *(_QWORD*)(*v52 + 64);
              v56 = *(_QWORD*)(v55 + 8 * (*(_DWORD*)v47 & 0xFFFLL));
              v57 = *(unsigned __int16*)(v56 + 496);
              if (*(_WORD*)(v56 + 496) != 0) {
                v58 =
                    *(_QWORD*)(v55 + 8LL * *(int*)((char*)((_UNKNOWN*)0x19CLL) +
                                                   v53));
                v59 = (__int64*)(*(_QWORD*)(v56 + 504) + 8LL);
                while (1) {
                  v60 = *v59;
                  v59 += 2;
                  if (v60 == v58) {
                    break;
                  }
                  if (--v57 == 0) {
                    goto LABEL_79;
                  }
                }
                if ((unsigned __int64)v51 >= v50) {
                  v61 = &v51[-v49];
                  v62 = (__int64)&v51[-v49] >> 2;
                  v63 = v62 + 1;
                  if ((unsigned __int64)(v62 + 1) >> 62 != 0) {
                    goto LABEL_284;
                  }
                  if ((__int64)(v50 - v49) >> 1 > v63) {
                    v63 = (__int64)(v50 - v49) >> 1;
                  }
                  if (v50 - v49 >= 0x7FFFFFFFFFFFFFFCLL) {
                    v64 = 0x3FFFFFFFFFFFFFFFLL;
                  }
                  else {
                    v64 = v63;
                  }
                  if (v64 != 0) {
                    if (v64 >> 62 != 0) {
                      goto LABEL_285;
                    }
                    v65 = fw_memory_HeapManager_Allocate(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v64, 16, 0);
                    v54 = *(_DWORD*)v47;
                  }
                  else {
                    v65 = 0;
                  }
                  v50 = v65 + 4 * v64;
                  v66 = (unsigned __int64)&v51[-v49];
                  v67 = &v61[v65 + -4 * v62];
                  *(_DWORD*)&v61[v65] = v54;
                  v51 = &v61[v65 + 4];
                  memcpy((__int64)v67, v49, v66);
                  v160_.v160 = v67;
                  v160_.v161 = (int*)v51;
                  v160_.v162 = v50;
                  if (v49 != 0) {
                    v68 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v68 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt1(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v68, v49);
                  }
                  v49 = (__int64)v67;
                  v48 = v151;
                }
                else {
                  *(_DWORD*)v51 = v54;
                  v51 += 4;
                }
                v160_.v161 = (int*)v51;
                v69 = (char*)(v163_.v164 - (v47 + 4));
                if (v163_.v164 != v47 + 4) {
                  memmove_alt1((__int64)v47, (__int64)(v47 + 4),
                               v163_.v164 - (v47 + 4));
                }
                v46 = (int*)&v69[(_QWORD)v47];
                v47 -= 4;
                v163_.v164 = (char*)v46;
                v53 = game_g_shared_system_skills_ptr;
              }
            LABEL_79:
              v47 += 4;
              if (v47 == (char*)v46) {
                goto LABEL_105;
              }
            }
          }
          v51 = nullptr;
        LABEL_105:
          v157_.v158 = nullptr;
          v157_.v159 = 0;
          v157_.v157 = nullptr;
          v70 = v149;
          v71 = *(_QWORD*)(v5 + 40);
          if (v71 == 0) {
          LABEL_116:
            game_183b740((__int64*)&v160_.v160, (__int64)v51, v163_.v163,
                         (char*)v46, ((char*)v46 - v163_.v163) >> 2);
            game_183b740((__int64*)&v160_.v160, (__int64)v160_.v161, v157_.v157,
                         v157_.v158, (v157_.v158 - v157_.v157) >> 2);
            v78 = *(_QWORD*)(v5 + 40);
            if (v78 != 0 && (*(_DWORD*)(v78 + 1872) & 0xFFF) != 0) {
              v79 = *(_DWORD*)(v5 + 96) - *(_DWORD*)(v5 + 88);
              v80 = *(_DWORD*)(v5 + 100) - *(_DWORD*)(v5 + 92);
              if (((v80 | v79) & 0x80000000) == 0) {
                v81 = *(_DWORD*)(v78 + 592);
                if (v79 < v81 && v80 < v81) {
                  v83 = v79 + v81 * v80;
                  if ((v83 & 0x80000000) == 0 &&
                      *(char*)(*(_QWORD*)(v78 + 600) + 4LL * v83 + 2) > 0) {
                    v84 = v160_.v161;
                    v85 = *(_QWORD*)(*(_QWORD*)(*GameData_212c880[0] + 64) +
                                     8LL * (*(_DWORD*)(v78 + 1872) & 0xFFF));
                    if (v85 == 0) {
                      goto LABEL_130;
                    }
                    goto LABEL_175;
                  }
                }
              }
              v85 = *(_QWORD*)(*(_QWORD*)(*GameData_212c880[0] + 64) +
                               8LL * (*(_DWORD*)(v78 + 1872) & 0xFFF));
              if (*(_BYTE*)(v85 + 273) == 0) {
                v84 = v160_.v161;
              LABEL_175:
                if ((unsigned __int64)v84 >= v160_.v162) {
                  v110 = v160_.v160;
                  v111 = (char*)v84 - v160_.v160;
                  v112 = ((char*)v84 - v160_.v160) >> 2;
                  v113 = v112 + 1;
                  if ((unsigned __int64)(v112 + 1) >> 62 != 0) {
                  LABEL_284:
                    std_vector_throw_length_error();
                  }
                  v114 = v160_.v162 - (_QWORD)v160_.v160;
                  if ((__int64)(v160_.v162 - (_QWORD)v160_.v160) >> 1 > v113) {
                    v113 = v114 >> 1;
                  }
                  if ((unsigned __int64)v114 >= 0x7FFFFFFFFFFFFFFCLL) {
                    v115 = 0x3FFFFFFFFFFFFFFFLL;
                  }
                  else {
                    v115 = v113;
                  }
                  if (v115 != 0) {
                    if (v115 >> 62 != 0) {
                    LABEL_285:
                      _ZSt28__throw_bad_array_new_lengthB8nn210108v();
                    }
                    v116 = fw_memory_HeapManager_Allocate(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v115, 16,
                        0);
                  }
                  else {
                    v116 = 0;
                  }
                  v143 = (int*)(v116 + v111);
                  v144 = v116 + 4 * v115;
                  *v143 = 0;
                  v145 = (char*)(v116 + v111 - 4 * v112);
                  *v143 = *(_WORD*)(v85 + 16) & 0xFFF;
                  v84 = (int*)(v116 + v111 + 4);
                  memcpy((__int64)v145, (__int64)v110, v111);
                  v160_.v160 = v145;
                  v160_.v162 = v144;
                  if (v110 != nullptr) {
                    v146 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v146 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt1(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v146,
                        (__int64)v110);
                  }
                  v70 = v149;
                  v48 = v151;
                }
                else {
                  *v84 = 0;
                  *v84++ = *(_WORD*)(v85 + 16) & 0xFFF;
                }
                v160_.v161 = v84;
              LABEL_130:
                v86 = v160_.v160;
                if (v160_.v160 == (char*)v84) {
                  v87 = 0;
                }
                else {
                  v87 = 0;
                  do {
                    v88 = *(_DWORD*)v86;
                    v86 += 4;
                    LODWORD(v153_.v153) = v88;
                    AsyncLoadThumbImage_18b6b40(v11, v87++, v71,
                                                (int*)&v153_.v153);
                  } while (v86 != (char*)v84);
                }
                if (v87 >= v48 - 1) {
                  v89 = v48 - 1;
                }
                else {
                  v89 = v87;
                }
                if (v87 < v48) {
                  do {
                    v90 = *(_QWORD*)(v11 + 1040);
                    v91 = v87;
                    if (v87 <
                        (unsigned __int64)((*(_QWORD*)(v11 + 1048) - v90) >>
                                           4)) {
                      v92 = (__int64**)(v90 + 16LL * v87);
                      v93 = (__int64)v92[1];
                      if (v93 != 0) {
                        v94 = std___1___shared_weak_count_lock(v93);
                        if (v94 != 0) {
                          v95 = v94;
                          v96 = *v92;
                          if (*v92 != nullptr) {
                            v97 = *v96;
                            v96[136] = 0;
                            *((_DWORD*)v96 + 274) = 0;
                            (*(void (**)(__int64*, _QWORD))(v97 + 40))(v96, 0);
                          }
                          if (atomic_fetch_add(
                                  (atomic_ullong* volatile)(v95 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
                            (*(void (**)(__int64))(*(_QWORD*)v95 + 16LL))(v95);
                            std___1___shared_weak_count___release_weak_alt1(
                                v95);
                          }
                        }
                      }
                    }
                    v87 = v91 + 1;
                  } while (v48 != v91 + 1);
                }
                if (*(_BYTE*)(v11 + 1033) != 0) {
                  v98 = "A_Right";
                }
                else {
                  v98 = "A_Left";
                }
                v99 = ui_LayoutAccessor_FindAlignment((__int64*)(v11 + 88),
                                                      (__int64)v98);
                if (v99 != 0) {
                  Alignment_56b600(v99);
                }
                v100 = v150;
                if ((v150 & 1) != 0) {
                  v101 = v89 - 1;
                }
                else {
                  v101 = v48 - v89;
                }
                if ((v150 & 1) != 0) {
                  v102 = 2;
                }
                else {
                  v102 = 3;
                }
                v103 = "L_Target_EquipOne";
                if ((v150 & 1) != 0) {
                  v103 = "L_Player_EquipOne";
                }
                v152[0] = v103;
                v152[1] = ((_BYTE*)0x10LL + 1);
                _ZN2ui14LayoutAccessor10GetControlINS_7control7ElementEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE(
                    (void*)(&v153_.v153), a1 + 3, v152);
                if (v153_.v154 != nullptr) {
                  v104 = std___1___shared_weak_count_lock((__int64)v153_.v154);
                  v105 = v153_.v153;
                  if (v153_.v154 != nullptr) {
                    std___1___shared_weak_count___release_weak_alt1(
                        (__int64)v153_.v154);
                  }
                  if (v104 != 0 && v105 != nullptr) {
                    v106 = game_util_Format("%s/L_Skill%02d", v70, v101);
                    v107 = strlen(v106);
                    v108 = *((unsigned __int8*)v105 + 856);
                    if (v107 != 0) {
                      v109 = v105[108];
                      if ((v108 & 1) == 0) {
                        v109 = (__int64 (*)())(v108 >> 1);
                      }
                      if (v109 != nullptr) {
                        if ((v108 & 1) != 0) {
                          *(_BYTE*)v105[109] = 0;
                          v105[108] = nullptr;
                        }
                        else {
                          *((_WORD*)v105 + 428) = 0;
                        }
                      }
                      fw_text_String_Assign_explicit_length(
                          (char*)v105 + 856, (__int64)v106, v107);
                    }
                    else if ((v108 & 1) != 0) {
                      *(_BYTE*)v105[109] = 0;
                      v105[108] = nullptr;
                    }
                    else {
                      *((_WORD*)v105 + 428) = 0;
                    }
                    v117 = strlen(v106);
                    v118 = &v105[3 * v102 + 104];
                    v119 = *(unsigned __int8*)v118;
                    if (v117 != 0) {
                      v120 = v118[1];
                      if ((v119 & 1) == 0) {
                        v120 = (__int64 (*)())(v119 >> 1);
                      }
                      if (v120 != nullptr) {
                        if ((v119 & 1) != 0) {
                          *(_BYTE*)v118[2] = 0;
                          v118[1] = nullptr;
                        }
                        else {
                          *(_WORD*)v118 = 0;
                        }
                      }
                      fw_text_String_Assign_explicit_length(
                          (char*)v118, (__int64)v106, v117);
                      v100 = v150;
                    }
                    else {
                      v100 = v150;
                      if ((v119 & 1) != 0) {
                        *(_BYTE*)v118[2] = 0;
                        v118[1] = nullptr;
                      }
                      else {
                        *(_WORD*)v118 = 0;
                      }
                    }
                  }
                  else if (v104 == 0) {
                    goto LABEL_204;
                  }
                  if (atomic_fetch_add((atomic_ullong* volatile)(v104 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
                    (*(void (**)(__int64))(*(_QWORD*)v104 + 16LL))(v104);
                    std___1___shared_weak_count___release_weak_alt1(v104);
                  }
                }
              LABEL_204:
                v121 = "L_Target_Equip00";
                if ((v100 & 1) != 0) {
                  v121 = "L_Player_Equip00";
                }
                v152[0] = v121;
                v152[1] = (const char*)((__int128*)0x10LL);
                _ZN2ui14LayoutAccessor10GetControlINS_7control7ElementEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE(
                    (void*)(&v153_.v153), a1 + 3, v152);
                if (v153_.v154 != nullptr) {
                  v122 = std___1___shared_weak_count_lock((__int64)v153_.v154);
                  v123 = v153_.v153;
                  if (v153_.v154 != nullptr) {
                    std___1___shared_weak_count___release_weak_alt1(
                        (__int64)v153_.v154);
                  }
                  if (v122 != 0 && v123 != nullptr) {
                    v124 = game_util_Format("%s/L_Skill%02d", v70, v101);
                    v125 = strlen(v124);
                    v126 = *((unsigned __int8*)v123 + 856);
                    if (v125 != 0) {
                      v127 = v123[108];
                      if ((v126 & 1) == 0) {
                        v127 = (__int64 (*)())(v126 >> 1);
                      }
                      if (v127 != nullptr) {
                        if ((v126 & 1) != 0) {
                          *(_BYTE*)v123[109] = 0;
                          v123[108] = nullptr;
                        }
                        else {
                          *((_WORD*)v123 + 428) = 0;
                        }
                      }
                      fw_text_String_Assign_explicit_length(
                          (char*)v123 + 856, (__int64)v124, v125);
                    }
                    else if ((v126 & 1) != 0) {
                      *(_BYTE*)v123[109] = 0;
                      v123[108] = nullptr;
                    }
                    else {
                      *((_WORD*)v123 + 428) = 0;
                    }
                    v128 = strlen(v124);
                    v129 = &v123[3 * v102 + 104];
                    v130 = *(unsigned __int8*)v129;
                    if (v128 != 0) {
                      v131 = v129[1];
                      if ((v130 & 1) == 0) {
                        v131 = (__int64 (*)())(v130 >> 1);
                      }
                      if (v131 != nullptr) {
                        if ((v130 & 1) != 0) {
                          *(_BYTE*)v129[2] = 0;
                          v129[1] = nullptr;
                        }
                        else {
                          *(_WORD*)v129 = 0;
                        }
                      }
                      fw_text_String_Assign_explicit_length(
                          (char*)v129, (__int64)v124, v128);
                      v100 = v150;
                    }
                    else {
                      v100 = v150;
                      if ((v130 & 1) != 0) {
                        *(_BYTE*)v129[2] = 0;
                        v129[1] = nullptr;
                      }
                      else {
                        *(_WORD*)v129 = 0;
                      }
                    }
                  }
                  else if (v122 == 0) {
                    goto LABEL_237;
                  }
                  if (atomic_fetch_add((atomic_ullong* volatile)(v122 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
                    (*(void (**)(__int64))(*(_QWORD*)v122 + 16LL))(v122);
                    std___1___shared_weak_count___release_weak_alt1(v122);
                  }
                }
              LABEL_237:
                v132 = "L_Target_Equip01";
                if ((v100 & 1) != 0) {
                  v132 = "L_Player_Equip01";
                }
                v152[0] = v132;
                v152[1] = (const char*)((__int128*)0x10LL);
                _ZN2ui14LayoutAccessor10GetControlINS_7control7ElementEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE(
                    (void*)(&v153_.v153), a1 + 3, v152);
                if (v153_.v154 != nullptr) {
                  v133 = std___1___shared_weak_count_lock((__int64)v153_.v154);
                  v134 = v153_.v153;
                  if (v153_.v154 != nullptr) {
                    std___1___shared_weak_count___release_weak_alt1(
                        (__int64)v153_.v154);
                  }
                  if (v133 != 0 && v134 != nullptr) {
                    v135 = game_util_Format("%s/L_Skill%02d", v70, v101);
                    v136 = strlen(v135);
                    v137 = &v134[3 * v102 + 104];
                    v138 = *(unsigned __int8*)v137;
                    if (v136 != 0) {
                      v139 = v134[3 * v102 + 105];
                      v25 = v148;
                      if ((v138 & 1) == 0) {
                        v139 = (__int64 (*)())(v138 >> 1);
                      }
                      if (v139 != nullptr) {
                        if ((v138 & 1) != 0) {
                          *(_BYTE*)v137[2] = 0;
                          v137[1] = nullptr;
                        }
                        else {
                          *(_WORD*)v137 = 0;
                        }
                      }
                      fw_text_String_Assign_explicit_length(
                          (char*)v137, (__int64)v135, v136);
                    }
                    else {
                      v25 = v148;
                      if ((v138 & 1) != 0) {
                        *(_BYTE*)v137[2] = 0;
                        v137[1] = nullptr;
                      }
                      else {
                        *(_WORD*)v137 = 0;
                      }
                    }
                    goto LABEL_258;
                  }
                  v25 = v148;
                  if (v133 != 0) {
                  LABEL_258:
                    if (atomic_fetch_add((atomic_ullong* volatile)(v133 + 8),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
                      (*(void (**)(__int64))(*(_QWORD*)v133 + 16LL))(v133);
                      std___1___shared_weak_count___release_weak_alt1(v133);
                    }
                  }
                }
                else {
                  v25 = v148;
                }
                if (v157_.v157 != nullptr) {
                  v157_.v158 = v157_.v157;
                  v140 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v140 = 56;
                  }
                  nn_mem_StandardAllocator_Free_alt1(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v140,
                      (__int64)v157_.v157);
                }
                if (v160_.v160 != nullptr) {
                  v141 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v141 = 56;
                  }
                  nn_mem_StandardAllocator_Free_alt1(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v141,
                      (__int64)v160_.v160);
                }
                if (v163_.v163 != nullptr) {
                  v163_.v164 = v163_.v163;
                  v142 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v142 = 56;
                  }
                  nn_mem_StandardAllocator_Free_alt1(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v142,
                      (__int64)v163_.v163);
                }
                goto LABEL_272;
              }
            }
            v84 = v160_.v161;
            goto LABEL_130;
          }
          v72 = &v153_.v153;
          v153_.v153 = GameData_20e3160;
          v153_.v154 = &v163_.v163;
          v73 = *(_QWORD*)(v71 + 1688);
          v153_.v156 = &v153_.v153;
          v153_.v155 = &v157_.v157;
          v74 = *(_QWORD*)(v71 + 1680);
          if ((int)((unsigned __int64)(v73 - v74) >> 2) < 1) {
            goto LABEL_113;
          }
          v75 = 0;
          v76 = 0;
          do {
            if (v153_.v156 == nullptr) {
              _ZNSt3__125__throw_bad_function_callB8nn210108Ev();
            }
            ((void (*)(__int64 (***)(void), __int64))(*v153_.v156)[6])(
                v153_.v156, v74 + v75);
            v74 = *(_QWORD*)(v71 + 1680);
            ++v76;
            v75 += 4;
          } while (
              v76 <
              (int)((unsigned __int64)(*(_QWORD*)(v71 + 1688) - v74) >> 2));
          v72 = v153_.v156;
          if (v153_.v156 == &v153_.v153) {
          LABEL_113:
            v77 = 4;
          }
          else {
            if (v153_.v156 == nullptr) {
            LABEL_115:
              v46 = (int*)v163_.v164;
              goto LABEL_116;
            }
            v77 = 5;
          }
          ((__int64 (*)(__int64))(*v72)[v77])((__int64)v72);
          goto LABEL_115;
        }
      }
    }
  }
}

__int64

game_map_BattleInfoWindowBase_SetSkillIcons_lambda1_Invoke(__int64 result,
                                                           _DWORD* a2)
{
  __int64 v2;
  _DWORD* v3;
  _DWORD* v4;
  __int64 v5;
  __int64 v6;
  char* v7;
  signed __int64 v8;

  v2 = *(_QWORD*)(result + 8);
  v4 = *(_DWORD**)v2;
  v3 = *(_DWORD**)(v2 + 8);
  if (v4 != v3) {
    while (((*v4 ^ *a2) & 0xFFF) != 0) {
      if (++v4 == v3) {
        return result;
      }
    }
  }
  if (v4 != v3) {
    v5 = result;
    result =
        _ZNSt3__16vectorIN4game16UnrecoveredValueILj0ELm4ELm4EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
            *(_QWORD*)(result + 16), v4);
    v6 = *(_QWORD*)(v5 + 8);
    v7 = *(char**)(v6 + 8);
    v8 = v7 - (char*)(v4 + 1);
    if (v7 != (char*)(v4 + 1)) {
      result = memmove(v4, v4 + 1, v7 - (char*)(v4 + 1));
    }
    *(_QWORD*)(v6 + 8) = (char*)v4 + v8;
  }
  return result;
}

unsigned __int64 game_map_183a3e0(unsigned __int64 result, int* a2, __int64 a3,
                                  char a4)
{
  int* v7;
  __int64* v8;
  int* v9;
  __int64 v10;
  int* v11;
  __int64 v12;
  int v13;
  unsigned int v14;
  int v15;
  int v16;
  unsigned int v17;
  int v18;
  int v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  __int64 v26;
  unsigned int v27;
  unsigned int v28;
  int v29;
  unsigned int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  __int64 v37;
  unsigned int v38;
  unsigned int v39;
  int v40;
  unsigned int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  __int64 v47;
  int v48;
  unsigned int v49;
  __int64 v50;
  unsigned int v51;
  __int64 v52;
  unsigned int v53;
  int v54;
  int v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  unsigned int v59;
  __int64 v60;
  int* v61;
  int v62;
  int* v63;
  int* v64;
  int v65;
  int v66;
  int v67;
  int* v68;
  int* v69;
  __int64 v70;
  unsigned int v71;
  int v72;
  int v73;
  int* v74;
  bool v75;
  bool v76;
  int v77;
  unsigned __int64 v78;
  int* v79;
  int v80;
  int v81;
  int v82;
  __int64 v83;
  unsigned int v84;
  int v85;
  int v86;
  int* v87;
  int v88;
  int v89;
  __int64 v90;
  int v91;
  int v92;
  __int64 v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  __int64 v99;
  __int64 v100;
  unsigned int v101;
  unsigned int v102;
  int v103;
  unsigned int v104;
  int* v105;
  bool v107;
  __int64 v108;
  __int64 v109;
  int* v110;
  int* v111;
  int v112;
  int v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  unsigned int v117;
  unsigned int v118;
  signed __int64 v119;
  signed __int64 v120;
  signed __int64 v121;
  __int64 v122;
  __int64 v123;
  int* v124;
  int v125;
  __int64 v126;
  int* v127;
  int v128;
  __int64 v129;
  int* v130;
  __int64 v131;
  bool v132;
  int v133;
  __int64 v134;
  int* v135;
  int* v136;
  int v137;
  int v138;
  __int64 v139;
  unsigned int v140;
  int v141;
  int* v142;
  int* v143;
  __int64 v144;
  __int64 v145;
  unsigned __int64 v146;
  unsigned __int64 v147;
  int v148;
  int* v149;
  int v150;
  int* v151;
  int v152;
  int v153;
  __int64 v154;
  int v155;
  int v156;
  int v157;
  int v158;

  v7 = (int*)result;
  v8 = GameData_212c880[0];
LABEL_2:
  v9 = v7;
  while (1) {
    v7 = v9;
    v10 = ((__int64)a2 - (__int64)v9) >> 2;
    if (v10 <= 2) {
      if ((unsigned __int64)v10 < 2) {
        return result;
      }
      if (v10 == 2) {
        v96 = *(a2 - 1);
        v97 = *v9;
        if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                           8LL * (v96 & 0xFFF)) +
                                112LL) >
            (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                         8 * (*v9 & 0xFFFLL)) +
                                              112LL)) {
          *v9 = v96;
          *(a2 - 1) = v97;
        }
        return result;
      }
      goto LABEL_10;
    }
    if (v10 == 3) {
      break;
    }
    if (v10 == 4) {
      return (unsigned __int64)GameHr_183b190(v9, v9 + 1, v9 + 2, a2 - 1);
    }
    if (v10 == 5) {
      result = (unsigned __int64)GameHr_183b190(v9, v9 + 1, v9 + 2, v9 + 3);
      v88 = *(a2 - 1);
      v89 = v9[3];
      if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                         8LL * (v88 & 0xFFF)) +
                              112LL) >
          (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                       8LL * (v89 & 0xFFF)) +
                                            112LL)) {
        v9[3] = v88;
        *(a2 - 1) = v89;
        v90 = *v8;
        v92 = v9[2];
        v91 = v9[3];
        v93 = v91 & 0xFFF;
        if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) + 8 * v93) +
                                112LL) >
            (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                         8LL * (v92 & 0xFFF)) +
                                              112LL)) {
          v9[2] = v91;
          v9[3] = v92;
          v94 = v9[1];
          if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v90 + 64) + 8 * v93) +
                                  112LL) >
              (unsigned int)*(
                  unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v90 + 64) +
                                               8LL * (v94 & 0xFFF)) +
                                    112LL)) {
            v9[1] = v91;
            v9[2] = v94;
            v95 = *v9;
            if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) + 8 * v93) +
                                    112LL) >
                (unsigned int)*(
                    unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                 8 * (*v9 & 0xFFFLL)) +
                                      112LL)) {
              *v9 = v91;
              v9[1] = v95;
            }
          }
        }
      }
      return result;
    }
  LABEL_10:
    if (v10 <= 23) {
      v105 = v9 + 1;
      v107 = v9 == a2 || v105 == a2;
      if ((a4 & 1) != 0) {
        if (!v107) {
          v108 = *v8;
          v109 = 4;
          v110 = v9;
          do {
            v113 = *v110;
            v112 = v110[1];
            v110 = v105;
            if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v108 + 64) +
                                               8LL * (v112 & 0xFFF)) +
                                    112LL) >
                (unsigned int)*(
                    unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v108 + 64) +
                                                 8LL * (v113 & 0xFFF)) +
                                      112LL)) {
              v114 = v109;
              do {
                v115 = v114 - 4;
                *(int*)((char*)v9 + v114) = v113;
                if (v114 == 4) {
                  v111 = v9;
                  goto LABEL_126;
                }
                v113 = *(int*)((char*)v9 + v114 - 8);
                v116 = *(_QWORD*)(*v8 + 64);
                v117 = *(
                    unsigned __int8*)(*(_QWORD*)(v116 + 8LL * (v112 & 0xFFF)) +
                                      112LL);
                v118 = *(
                    unsigned __int8*)(*(_QWORD*)(v116 + 8LL * (v113 & 0xFFF)) +
                                      112LL);
                v114 = v115;
              } while (v117 > v118);
              v111 = (int*)((char*)v9 + v115);
            LABEL_126:
              *v111 = v112;
              v108 = *v8;
            }
            v105 = v110 + 1;
            v109 += 4;
          } while (v110 + 1 != a2);
        }
      }
      else if (!v107) {
        v154 = *v8;
        do {
          v156 = *v7;
          v155 = v7[1];
          v7 = v105;
          if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v154 + 64) +
                                             8LL * (v155 & 0xFFF)) +
                                  112LL) >
              (unsigned int)*(
                  unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v154 + 64) +
                                               8LL * (v156 & 0xFFF)) +
                                    112LL)) {
            v157 = v156;
            do {
              *v105 = v157;
              v157 = *(v105 - 2);
              --v105;
            } while (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                    8LL * (v155 & 0xFFF)) +
                                         112LL) >
                     (unsigned int)*(
                         unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                      8LL * (v157 & 0xFFF)) +
                                           112LL));
            *v105 = v155;
            v154 = *v8;
          }
          v105 = v7 + 1;
        } while (v7 + 1 != a2);
      }
      return result;
    }
    if (a3 == 0) {
      if (v9 != a2) {
        v119 = (unsigned __int64)(v10 - 2) >> 1;
        v120 = v119;
        do {
          v121 = v120;
          if (v119 >= v120) {
            v122 = (2 * (v120 & 0x3FFFFFFFFFFFFFFFLL)) | 1;
            v123 = 2 * v120 + 2;
            v124 = &v9[v122];
            v125 = *v124;
            if (v123 >= v10) {
              v126 = *(_QWORD*)(*v8 + 64);
            }
            else {
              v126 = *(_QWORD*)(*v8 + 64);
              result = *(
                  unsigned __int8*)(*(_QWORD*)(v126 + 8 * (v124[1] & 0xFFFLL)) +
                                    112LL);
              if (*(unsigned __int8*)(*(_QWORD*)(v126 + 8LL * (v125 & 0xFFF)) +
                                      112LL) > (unsigned int)result) {
                v125 = v124[1];
                ++v124;
                v122 = 2 * v121 + 2;
              }
            }
            v127 = &v9[v121];
            v128 = *v127;
            if (*(unsigned __int8*)(*(_QWORD*)(v126 + 8LL * (v125 & 0xFFF)) +
                                    112LL) <=
                (unsigned int)*(
                    unsigned __int8*)(*(_QWORD*)(v126 + 8 * (*v127 & 0xFFFLL)) +
                                      112LL)) {
              do {
                v130 = v124;
                *v127 = v125;
                if (v119 < v122) {
                  break;
                }
                v131 = (2 * v122) | 1;
                v122 = 2 * v122 + 2;
                v124 = &v9[v131];
                v125 = *v124;
                if (v122 < v10) {
                  v129 = *(_QWORD*)(*v8 + 64);
                  if (*(unsigned __int8*)(*(_QWORD*)(v129 +
                                                     8LL * (v125 & 0xFFF)) +
                                          112LL) <=
                      (unsigned int)*(
                          unsigned __int8*)(*(_QWORD*)(v129 + 8 * (v124[1] &
                                                                   0xFFFLL)) +
                                            112LL)) {
                    v122 = v131;
                  }
                  else {
                    v125 = v124[1];
                    ++v124;
                  }
                }
                else {
                  v129 = *(_QWORD*)(*v8 + 64);
                  v122 = v131;
                }
                result = *(
                    unsigned __int8*)(*(_QWORD*)(v129 + 8LL * (v125 & 0xFFF)) +
                                      112LL);
                v127 = v130;
              } while (
                  (unsigned int)result <=
                  *(unsigned __int8*)(*(_QWORD*)(v129 + 8LL * (v128 & 0xFFF)) +
                                      112LL));
              *v130 = v128;
            }
          }
          v120 = v121 - 1;
        } while (v121 != 0);
        do {
          v133 = *v9;
          v134 = 0;
          v135 = v9;
          do {
            v143 = &v135[v134];
            v142 = v143 + 1;
            v141 = v143[1];
            v144 = (2 * v134) | 1;
            v134 = 2 * v134 + 2;
            if (v134 < v10) {
              v138 = v143[2];
              v136 = v143 + 2;
              v137 = v138;
              v139 = *(_QWORD*)(*v8 + 64);
              v140 =
                  *(unsigned __int8*)(*(_QWORD*)(v139 + 8LL * (v141 & 0xFFF)) +
                                      112LL);
              result =
                  *(unsigned __int8*)(*(_QWORD*)(v139 + 8LL * (v138 & 0xFFF)) +
                                      112LL);
              if (v140 <= (unsigned int)result) {
                v134 = v144;
              }
              else {
                v141 = v137;
                v142 = v136;
              }
            }
            else {
              v134 = v144;
            }
            *v135 = v141;
            v135 = v142;
          } while (v134 <= (__int64)((unsigned __int64)(v10 - 2) >> 1));
          if (v142 == --a2) {
            *v142 = v133;
          }
          else {
            *v142 = *a2;
            *a2 = v133;
            v145 = ((char*)v142 - (char*)v9 + 4) >> 2;
            v132 = v145 < 2;
            v146 = v145 - 2;
            if (!v132) {
              v147 = v146 >> 1;
              v148 = *v142;
              v149 = &v9[v147];
              v150 = *v149;
              if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                 8 * (*v149 & 0xFFFLL)) +
                                      112LL) >
                  (unsigned int)*(
                      unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                   8 * (*v142 & 0xFFFLL)) +
                                        112LL)) {
                do {
                  v151 = v149;
                  *v142 = v150;
                  if (v147 == 0) {
                    break;
                  }
                  v147 = (v147 - 1) >> 1;
                  v149 = &v9[v147];
                  v150 = *v149;
                  v142 = v151;
                } while (
                    *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                   8 * (*v149 & 0xFFFLL)) +
                                        112LL) >
                    (unsigned int)*(
                        unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                     8LL * (v148 & 0xFFF)) +
                                          112LL));
                *v151 = v148;
              }
            }
          }
          v132 = v10-- <= 2;
        } while (!v132);
      }
      return result;
    }
    v11 = &v9[(unsigned __int64)v10 >> 1];
    v12 = *(_QWORD*)(*v8 + 64);
    v13 = *(a2 - 1);
    v14 = *(unsigned __int8*)(*(_QWORD*)(v12 + 8LL * (v13 & 0xFFF)) + 112LL);
    if ((unsigned __int64)v10 >= 0x81) {
      v15 = *v11;
      v16 = *v9;
      v17 = *(unsigned __int8*)(*(_QWORD*)(v12 + 8 * (*v11 & 0xFFFLL)) + 112LL);
      if (v17 <=
          *(unsigned __int8*)(*(_QWORD*)(v12 + 8 * (*v9 & 0xFFFLL)) + 112LL)) {
        if (v14 > v17) {
          *v11 = v13;
          *(a2 - 1) = v15;
          v21 = *v9;
          if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                             8 * (*v11 & 0xFFFLL)) +
                                  112LL) >
              (unsigned int)*(
                  unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                               8 * (*v9 & 0xFFFLL)) +
                                    112LL)) {
            *v9 = *v11;
            *v11 = v21;
          }
        }
      }
      else {
        if (v14 > v17) {
          *v9 = v13;
          goto LABEL_27;
        }
        *v9 = v15;
        *v11 = v16;
        v23 = *(a2 - 1);
        if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                           8LL * (v23 & 0xFFF)) +
                                112LL) >
            (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                         8LL * (v16 & 0xFFF)) +
                                              112LL)) {
          *v11 = v23;
        LABEL_27:
          *(a2 - 1) = v16;
        }
      }
      v24 = *(v11 - 1);
      v25 = v9[1];
      v26 = *(_QWORD*)(*v8 + 64);
      v27 = *(unsigned __int8*)(*(_QWORD*)(v26 + 8LL * (v24 & 0xFFF)) + 112LL);
      v28 = *(unsigned __int8*)(*(_QWORD*)(v26 + 8LL * (v25 & 0xFFF)) + 112LL);
      v29 = *(a2 - 2);
      v30 = *(unsigned __int8*)(*(_QWORD*)(v26 + 8LL * (v29 & 0xFFF)) + 112LL);
      if (v27 <= v28) {
        if (v30 > v27) {
          *(v11 - 1) = v29;
          *(a2 - 2) = v24;
          v31 = *(v11 - 1);
          v32 = v9[1];
          if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                             8LL * (v31 & 0xFFF)) +
                                  112LL) >
              (unsigned int)*(
                  unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                               8LL * (v32 & 0xFFF)) +
                                    112LL)) {
            v9[1] = v31;
            *(v11 - 1) = v32;
          }
        }
      }
      else {
        if (v30 > v27) {
          v9[1] = v29;
          goto LABEL_39;
        }
        v9[1] = v24;
        *(v11 - 1) = v25;
        v34 = *(a2 - 2);
        if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                           8LL * (v34 & 0xFFF)) +
                                112LL) >
            (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                         8LL * (v25 & 0xFFF)) +
                                              112LL)) {
          *(v11 - 1) = v34;
        LABEL_39:
          *(a2 - 2) = v25;
        }
      }
      v35 = v11[1];
      v36 = v9[2];
      v37 = *(_QWORD*)(*v8 + 64);
      v38 = *(unsigned __int8*)(*(_QWORD*)(v37 + 8LL * (v35 & 0xFFF)) + 112LL);
      v39 = *(unsigned __int8*)(*(_QWORD*)(v37 + 8LL * (v36 & 0xFFF)) + 112LL);
      v40 = *(a2 - 3);
      v41 = *(unsigned __int8*)(*(_QWORD*)(v37 + 8LL * (v40 & 0xFFF)) + 112LL);
      if (v38 <= v39) {
        if (v41 > v38) {
          v11[1] = v40;
          *(a2 - 3) = v35;
          v42 = v11[1];
          v43 = v9[2];
          if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                             8LL * (v42 & 0xFFF)) +
                                  112LL) >
              (unsigned int)*(
                  unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                               8LL * (v43 & 0xFFF)) +
                                    112LL)) {
            v9[2] = v42;
            v11[1] = v43;
          }
        }
      }
      else {
        if (v41 > v38) {
          v9[2] = v40;
          goto LABEL_48;
        }
        v9[2] = v35;
        v11[1] = v36;
        v44 = *(a2 - 3);
        if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                           8LL * (v44 & 0xFFF)) +
                                112LL) >
            (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                         8LL * (v36 & 0xFFF)) +
                                              112LL)) {
          v11[1] = v44;
        LABEL_48:
          *(a2 - 3) = v36;
        }
      }
      v45 = *(v11 - 1);
      v46 = *v11;
      v47 = *(_QWORD*)(*v8 + 64);
      v48 = v11[1];
      v49 = *(unsigned __int8*)(*(_QWORD*)(v47 + 8 * (*v11 & 0xFFFLL)) + 112LL);
      v50 = v45 & 0xFFF;
      v51 = *(unsigned __int8*)(*(_QWORD*)(v47 + 8 * v50) + 112LL);
      v52 = v48 & 0xFFF;
      v53 = *(unsigned __int8*)(*(_QWORD*)(v47 + 8 * v52) + 112LL);
      if (v49 <= v51) {
        if (v53 <= v49) {
        LABEL_55:
          v45 = v46;
        }
        else {
          *v11 = v48;
          v11[1] = v46;
          if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) + 8 * v52) +
                                  112LL) <=
              (unsigned int)*(
                  unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) + 8 * v50) +
                                    112LL)) {
            goto LABEL_58;
          }
          *(v11 - 1) = v48;
          *v11 = v45;
        }
      }
      else {
        if (v53 > v49) {
          *(v11 - 1) = v48;
          v11[1] = v45;
          goto LABEL_55;
        }
        *(v11 - 1) = v46;
        *v11 = v45;
        if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) + 8 * v52) +
                                112LL) >
            (unsigned int)*(
                unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) + 8 * v50) +
                                  112LL)) {
          *v11 = v48;
          v11[1] = v45;
        LABEL_58:
          v45 = v48;
        }
      }
      v54 = *v9;
      *v9 = v45;
      *v11 = v54;
      goto LABEL_60;
    }
    v18 = *v9;
    v19 = *v11;
    v20 = *(unsigned __int8*)(*(_QWORD*)(v12 + 8 * (*v9 & 0xFFFLL)) + 112LL);
    if (v20 <=
        *(unsigned __int8*)(*(_QWORD*)(v12 + 8 * (*v11 & 0xFFFLL)) + 112LL)) {
      if (v14 > v20) {
        *v9 = v13;
        *(a2 - 1) = v18;
        v22 = *v11;
        if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                           8 * (*v9 & 0xFFFLL)) +
                                112LL) >
            (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                         8 * (*v11 & 0xFFFLL)) +
                                              112LL)) {
          *v11 = *v9;
          *v9 = v22;
        }
      }
      goto LABEL_60;
    }
    if (v14 > v20) {
      *v11 = v13;
    LABEL_36:
      *(a2 - 1) = v19;
      goto LABEL_60;
    }
    *v11 = v18;
    *v9 = v19;
    v33 = *(a2 - 1);
    if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                       8LL * (v33 & 0xFFF)) +
                            112LL) >
        (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                     8LL * (v19 & 0xFFF)) +
                                          112LL)) {
      *v9 = v33;
      goto LABEL_36;
    }
  LABEL_60:
    v55 = *v9;
    v56 = *v8;
    --a3;
    if ((a4 & 1) != 0) {
      v57 = *(_QWORD*)(v56 + 64);
      v58 = v55 & 0xFFF;
      v59 = *(unsigned __int8*)(*(_QWORD*)(v57 + 8 * v58) + 112LL);
    LABEL_63:
      v60 = 0;
      do {
        v61 = &v9[v60++];
        v62 = v61[1];
      } while (*(unsigned __int8*)(*(_QWORD*)(v57 + 8LL * (v62 & 0xFFF)) +
                                   112LL) > v59);
      v63 = &v9[v60];
      v64 = a2;
      if (v60 == 1) {
        v64 = a2;
        do {
          if (v63 >= v64) {
            break;
          }
          v66 = *--v64;
        } while (*(unsigned __int8*)(*(_QWORD*)(v57 + 8LL * (v66 & 0xFFF)) +
                                     112LL) <= v59);
      }
      else {
        do {
          v65 = *--v64;
        } while (*(unsigned __int8*)(*(_QWORD*)(v57 + 8LL * (v65 & 0xFFF)) +
                                     112LL) <= v59);
      }
      if (v63 >= v64) {
        v74 = v63 - 1;
        if (v9 == v63 - 1) {
          goto LABEL_81;
        }
      LABEL_80:
        *v9 = *v74;
        goto LABEL_81;
      }
      v67 = *v64;
      v68 = &v9[v60];
      v69 = v64;
      do {
        *v68 = v67;
        *v69 = v62;
        v70 = *(_QWORD*)(*v8 + 64);
        v71 = *(unsigned __int8*)(*(_QWORD*)(v70 + 8 * v58) + 112LL);
        do {
          v72 = v68[1];
          ++v68;
          v62 = v72;
        } while (*(unsigned __int8*)(*(_QWORD*)(v70 + 8LL * (v72 & 0xFFF)) +
                                     112LL) > v71);
        do {
          v73 = *--v69;
          v67 = v73;
        } while (*(unsigned __int8*)(*(_QWORD*)(v70 + 8LL * (v73 & 0xFFF)) +
                                     112LL) <= v71);
      } while (v68 < v69);
      v74 = v68 - 1;
      if (v9 != v68 - 1) {
        goto LABEL_80;
      }
    LABEL_81:
      *v74 = v55;
      if (v63 < v64) {
        goto LABEL_84;
      }
      v75 = game_183b340(v9, v74);
      v9 = v74 + 1;
      v76 = v75;
      result = ((__int64 (*)(_DWORD*, int*))game_183b340)(v74 + 1, a2);
      if ((result & 1) != 0) {
        a2 = v74;
        if (!v76) {
          goto LABEL_2;
        }
        return result;
      }
      if (!v76) {
      LABEL_84:
        result = game_map_183a3e0((unsigned __int64)v7, v74, a3, a4 & 1);
        a4 = 0;
        v9 = v74 + 1;
      }
    }
    else {
      v57 = *(_QWORD*)(v56 + 64);
      v58 = v55 & 0xFFF;
      v59 = *(unsigned __int8*)(*(_QWORD*)(v57 + 8 * v58) + 112LL);
      if (*(unsigned __int8*)(*(_QWORD*)(v57 + 8LL * (*(v9 - 1) & 0xFFF)) +
                              112LL) > v59) {
        goto LABEL_63;
      }
      if (v59 <=
          *(unsigned __int8*)(*(_QWORD*)(v57 + 8LL * (*(a2 - 1) & 0xFFF)) +
                              112LL)) {
        v78 = (unsigned __int64)(v9 + 1);
        do {
          v9 = (int*)v78;
          if (v78 >= (unsigned __int64)a2) {
            break;
          }
          v78 += 4LL;
        } while (
            v59 <=
            *(unsigned __int8*)(*(_QWORD*)(v57 + 8LL * (*v9 & 0xFFF)) + 112LL));
      }
      else {
        do {
          v77 = v9[1];
          ++v9;
        } while (
            v59 <=
            *(unsigned __int8*)(*(_QWORD*)(v57 + 8LL * (v77 & 0xFFF)) + 112LL));
      }
      v79 = a2;
      if (v9 < a2) {
        v79 = a2;
        do {
          v80 = *--v79;
        } while (
            v59 >
            *(unsigned __int8*)(*(_QWORD*)(v57 + 8LL * (v80 & 0xFFF)) + 112LL));
      }
      if (v9 < v79) {
        v81 = *v9;
        v82 = *v79;
        do {
          *v9 = v82;
          *v79 = v81;
          v83 = *(_QWORD*)(*v8 + 64);
          v84 = *(unsigned __int8*)(*(_QWORD*)(v83 + 8 * v58) + 112LL);
          do {
            v85 = v9[1];
            ++v9;
            v81 = v85;
          } while (v84 <=
                   *(unsigned __int8*)(*(_QWORD*)(v83 + 8LL * (v85 & 0xFFF)) +
                                       112LL));
          do {
            v86 = *--v79;
            v82 = v86;
          } while (v84 >
                   *(unsigned __int8*)(*(_QWORD*)(v83 + 8LL * (v86 & 0xFFF)) +
                                       112LL));
        } while (v9 < v79);
      }
      v87 = v9 - 1;
      if (v7 != v9 - 1) {
        *v7 = *v87;
      }
      a4 = 0;
      *v87 = v55;
    }
  }
  v98 = *v9;
  v99 = (unsigned int)v9[1];
  v100 = *(_QWORD*)(*v8 + 64);
  v101 = *(unsigned __int8*)(*(_QWORD*)(v100 + 8 * (v99 & 0xFFF)) + 112LL);
  v102 = *(unsigned __int8*)(*(_QWORD*)(v100 + 8 * (*v9 & 0xFFFLL)) + 112LL);
  v103 = *(a2 - 1);
  v104 = *(unsigned __int8*)(*(_QWORD*)(v100 + 8LL * (v103 & 0xFFF)) + 112LL);
  if (v101 <= v102) {
    if (v104 > v101) {
      v9[1] = v103;
      *(a2 - 1) = v99;
      v153 = *v9;
      v152 = v9[1];
      if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                         8LL * (v152 & 0xFFF)) +
                              112LL) >
          (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                       8 * (*v9 & 0xFFFLL)) +
                                            112LL)) {
        *v9 = v152;
        v9[1] = v153;
      }
    }
  }
  else {
    if (v104 <= v101) {
      *v9 = v99;
      v9[1] = v98;
      v158 = *(a2 - 1);
      if (*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                         8LL * (v158 & 0xFFF)) +
                              112LL) <=
          (unsigned int)*(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(*v8 + 64) +
                                                       8LL * (v98 & 0xFFF)) +
                                            112LL)) {
        return result;
      }
      v9[1] = v158;
    }
    else {
      *v9 = v103;
    }
    *(a2 - 1) = v98;
  }
  return result;
}

void game_map_183b740(__int64* a1, __int64 a2, char* a3, char* a4, __int64 a5)
{
  __int64 v5;
  unsigned __int64 v6;
  char* v8;
  __int64 v9;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  char* v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  char* v23;
  char* v24;
  int v25;
  int v26;
  __int64 v27;
  int* v28;
  _DWORD* i;
  int v30;
  unsigned __int64 v31;
  _DWORD* v32;
  __int64 v33;
  __int64 v34;
  int v35;
  bool v36;
  int v37;

  if (a5 >= 1) {
    v6 = a1[1];
    v5 = a1[2];
    v8 = a3;
    v9 = a2;
    if (a5 <= (__int64)(v5 - v6) >> 2) {
      v16 = v6 - a2;
      v17 = (__int64)(v6 - a2) >> 2;
      if (a5 <= v17) {
        v27 = a2 + 4 * a5;
        v28 = (int*)(v6 - 4 * a5);
        for (i = (_DWORD*)a1[1]; (unsigned __int64)v28 < v6; ++i) {
          v30 = *v28++;
          *i = v30;
        }
        a1[1] = (__int64)i;
        if (v6 != v27) {
          memmove_alt1(a2 + 4 * a5, a2, v6 - v27);
        }
        v31 = 4 * a5 - 4;
        if ((~(_BYTE)v31 & 0x1C) != 0) {
          v34 = -(__int64)(((unsigned __int8)((unsigned int)v31 >> 2) + 1) & 7);
          v32 = (_DWORD*)v9;
          do {
            v35 = *(_DWORD*)v8;
            v8 += 4;
            v36 = __CFADD__(v34++, 1);
            *v32++ = v35;
          } while (!v36);
        }
        else {
          v32 = (_DWORD*)v9;
        }
        if (v31 >= 0x1C) {
          do {
            *v32 = *(_DWORD*)v8;
            v32[1] = *((_DWORD*)v8 + 1);
            v32[2] = *((_DWORD*)v8 + 2);
            v32[3] = *((_DWORD*)v8 + 3);
            v32[4] = *((_DWORD*)v8 + 4);
            v32[5] = *((_DWORD*)v8 + 5);
            v32[6] = *((_DWORD*)v8 + 6);
            v37 = *((_DWORD*)v8 + 7);
            v8 += 32;
            v32[7] = v37;
            v32 += 8;
          } while (v32 != (_DWORD*)(v9 + 4 * a5));
        }
      }
      else {
        v18 = a4 - &a3[v16];
        if (a4 != &a3[v16]) {
          v19 = a4;
          memmove_alt1(a1[1], (__int64)&a3[v16], a4 - &a3[v16]);
          a4 = v19;
        }
        v20 = v6 + v18;
        a1[1] = v6 + v18;
        if (v17 >= 1) {
          v21 = v9 + 4 * a5;
          v22 = v6 + v18;
          if (v20 - 4 * a5 < v6) {
            v23 = &a4[v9];
            v24 = &a4[v9 + -4 * a5];
            do {
              v25 = *(_DWORD*)(v24 - v8);
              v24 += 4;
              *(_DWORD*)(v23 - v8) = v25;
              v23 += 4;
            } while (v24 - v8 < v6);
            v22 = v23 - v8;
          }
          a1[1] = v22;
          if (v20 != v21) {
            memmove_alt1(v9 + 4 * a5, v9, v20 - v21);
          }
          do {
            v26 = *(_DWORD*)v8;
            v8 += 4;
            v16 -= 4;
            *(_DWORD*)v9 = v26;
            v9 += 4;
          } while (v16 != 0);
        }
      }
    }
    else {
      v11 = *a1;
      v12 = a5 + ((__int64)(v6 - *a1) >> 2);
      if (v12 >> 62 != 0) {
        std_vector_throw_length_error_6e3e20();
      }
      v13 = v5 - v11;
      if (v13 >> 1 > v12) {
        v12 = v13 >> 1;
      }
      if ((unsigned __int64)v13 >= 0x7FFFFFFFFFFFFFFCLL) {
        v14 = 0x3FFFFFFFFFFFFFFFLL;
      }
      else {
        v14 = v12;
      }
      if (v14 != 0) {
        if (v14 >> 62 != 0) {
          _ZSt28__throw_bad_array_new_lengthB8nn210108v();
        }
        v15 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, 4 * v14,
                                             16, 0);
      }
      else {
        v15 = 0;
      }
      memcpy_alt1(v15 + v9 - v11, (__int64)v8, 4 * a5);
      memcpy_alt1(v15 + v9 - v11 + 4 * a5, v9, v6 - v9);
      a1[1] = v9;
      memcpy_alt1(v15, v11, v9 - v11);
      *a1 = v15;
      a1[1] = v15 - v11 + 4 * a5 + v6;
      a1[2] = v15 + 4 * v14;
      if (v11 != 0) {
        v33 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v33 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v33, v11);
      }
    }
  }
}

#pragma GCC visibility pop
