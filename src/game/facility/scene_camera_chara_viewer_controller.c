#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

void __attribute__((noreturn))
SceneCameraCharaViewerController_DeletingDestructor();
__attribute__((swiftcall)) void game_13f9460(PSEUDO_X8, _QWORD);
__attribute__((swiftcall)) void
game_facility_1450df0(PSEUDO_X8, __int128*, float, float, float, float);
__int64 wld_a7fed0(_QWORD, _QWORD, _QWORD, float, float);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 wld_a7fda0(_QWORD, _QWORD);
extern _UNKNOWN* GameData_212c2a0;
extern _UNKNOWN* GameData_212c2b0;
extern __int128 GameData_1a83090;
extern __int128 GameData_1a83610;
extern __int64* GameData_212e460[2];
extern __int64 GameData_212dce8;
extern __int64 GameData_212e438;
extern __int64 fw_memory_g_heap_manager_ptr;
__attribute__((swiftcall)) void
game_facility_SceneCameraCharaViewerController_CommitBlend_lambda0_Invoke(
    PSEUDO_X8 x8_, __int64 a1);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj45EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
__attribute__((swiftcall)) void game_facility_148da00(PSEUDO_X8, char* result,
                                                      char*, char*, char*);
__attribute__((swiftcall)) void
game_facility_148df80(PSEUDO_X8, __int64 result, __int64, _QWORD*, __int64);
__int64 CharacterController_d42d20(__int64 result, char*, char*,
                                   unsigned __int64);
__int64 GameHr_d25920(__int64 result);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
extern __int64 (*GameData_2043458[])();
extern __int64 GameData_220f848;
extern __int64 game_script_hub_g_frame_counter;
float Cursor_734120(int, int, float, float, float, float);
float GameHr_1016910(__int64, float);
float GameRoutine_1016b40(float32x4_t*, float);
void game_d25cc0(__int64);
void game_d26240(__int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void game_facility_SceneCameraCharaViewerController_CommitBlend(__int64 a1,
                                                                __int64 a2);
void __attribute__((noreturn)) std_vector_throw_length_error();
__int64 fw_memory_HeapManager_Allocate_alt1(__int64, __int64, __int64,
                                            unsigned int);
__int64 memcpy_plt(__int64, __int64, unsigned __int64);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__attribute__((swiftcall)) void

SceneCameraCharaViewerController_148da00(PSEUDO_X8 x8_, char* result, char* a2,
                                         char* a3, char* a4);
__int64 memcpy(__int64, __int64, unsigned __int64);
__attribute__((swiftcall)) void
SceneCameraCharaViewerController_148df80(PSEUDO_X8 x8_, __int64 result,
                                         __int64 a2, _QWORD* a3, __int64 a4);

void __attribute__((noreturn))

SceneCameraCharaViewerController_DeletingDestructor()
{
  __udf(0x8002u);
}

void game_facility_SceneCameraCharaViewerController_CommitBlend(__int64 a1,
                                                                __int64 a2)
{

#pragma clang fp contract(off)
  __int64 v3;
  unsigned __int64 v4;
  float v5;
  unsigned __int64 v6;
  __int64* v7;
  __int64* v8;
  __int64* v9;
  __int64 v10;
  unsigned int v11;
  float v12;
  __int64* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  float v17;
  int v18;
  float v19;
  float v20;
  float v21;
  int v22;
  int v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  int v29;
  int v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  int v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64* i;
  __int64 v43;
  __int128 v44;
  __int128 v45;
  __int128 v46;
  int v47;
  __int128 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int128 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int128 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  signed __int64 v66;
  char v67;
  char* v68;
  __int64 v69;
  signed __int64 v70;
  char** v71;
  char* v72;
  unsigned __int64 v73;
  signed __int64 v74;
  char** v75;
  char* v76;
  bool v77;
  __int64 v78;
  char** v79;
  unsigned int v80;
  char* v81;
  __int64 v82;
  unsigned __int64 v83;
  unsigned __int64 v84;
  __int64 v85;
  __int64 v86;
  char** v87;
  __int64 v88;
  __int64* k;
  __int64 v90;
  __int64 v91;
  char* v92;
  char** j;
  char* v94;
  char* v95;
  char* v96;
  char* v97;
  _QWORD* v98;
  __int64* v99;
  unsigned __int64 v100;
  __int64 v101;
  char* v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  __int64 v106;
  __int64 v107;
  __int64 v108;
  char* v109;
  __int64 v110;
  __int64* v111;
  __int64 v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  _QWORD* v117;
  __int64 v118;
  _DWORD* v119;
  __int64 v120;
  __int64 v121;
  __int64 v122;
  __int64 v123;
  __int64 v124;
  __int64 v125;
  // Keeps the original frame offsets of both callables.
  struct {
    struct {
      _QWORD v127[4];
      _QWORD* v128;
    } v127_;
    char pad[8];
    struct {
      __int64 (**v129)();
      char* v130;
      char* v131;
      char gap88_[8];
      char** v132;
    } v129_;
    char tail[8];
  } fr;

  if (*(_BYTE*)(a1 + 100) == 1) {
    v3 = GameData_220f848;
    if (GameData_220f848 != 0) {
      GameHr_d25920(GameData_220f848);
      game_d25cc0(v3);
      game_d26240(v3);
    }
  }
  v4 = *(_QWORD*)(a1 + 40);
  v5 = (float)(*(float*)(game_script_hub_g_frame_counter + 160) *
               0x1.0aef000000000p+4f) /
       0x1.f400000000000p+9f;
  v6 = v4 + *(_QWORD*)(a1 + 48);
  v7 = *(__int64**)(a1 + 16);
  v8 = *(__int64**)(a1 + 24);
  v9 = &v7[v6 >> 4];
  if (v8 == v7) {
    v10 = 0;
  }
  else {
    v10 = *v9 + 368 * (v6 & 0xF);
  }
  v11 = 0;
  v12 = fabsf(v5 + v5);
  while (1) {
    v13 = &v7[v4 >> 4];
    if (v8 != v7) {
      break;
    }
    if (v10 == 0) {
      v15 = 0;
      goto LABEL_81;
    }
  LABEL_13:
    v16 = v10;
    if (v10 == *v9) {
      v16 = *(v9 - 1) + 5888;
      if (v11 == 0) {
        goto LABEL_26;
      }
    }
    else if (v11 == 0) {
      goto LABEL_26;
    }
    v17 = *(float*)(v16 - 28);
    if (v17 == 0x1.0000000000000p+0f) {
      v18 = *(_DWORD*)(v16 - 36);
      v17 = 0x0.0p+0f;
      *(_DWORD*)(v16 - 36) = 0;
      *(_DWORD*)(v16 - 28) = 0;
      *(_DWORD*)(v16 - 40) = v18;
      *(_DWORD*)(v16 - 32) = *(_DWORD*)(v16 - 24);
    }
    if (v11 != 2) {
    LABEL_26:
      v27 = *(float*)(v16 - 40);
      v26 = *(float*)(v16 - 36);
      if (!(v26 < v27)) {
        v34 = *(float*)(v16 - 28);
      }
      else {
        v28 = v5 + v26;
        v29 = *(_DWORD*)(v16 - 20);
        v30 = *(_DWORD*)(v16 - 16);
        if (v27 >= v28) {
          v31 = v28;
        }
        else {
          v31 = *(float*)(v16 - 40);
        }
        v32 = *(float*)(v16 - 32);
        v33 = *(float*)(v16 - 28);
        *(float*)(v16 - 36) = v31;
        v34 = Cursor_734120(v29, v30, v32, v33, v31, v27);
      }
      *(float*)(v16 - 24) = v34;
      goto LABEL_33;
    }
    v20 = *(float*)(v16 - 40);
    v19 = *(float*)(v16 - 36);
    if (v19 < v20) {
      v21 = (float)(v5 + v5) + v19;
      v22 = *(_DWORD*)(v16 - 20);
      v23 = *(_DWORD*)(v16 - 16);
      if (v20 >= v21) {
        v24 = v21;
      }
      else {
        v24 = *(float*)(v16 - 40);
      }
      v25 = *(float*)(v16 - 32);
      *(float*)(v16 - 36) = v24;
      v17 = Cursor_734120(v22, v23, v25, v17, v24, v20);
    }
    *(float*)(v16 - 24) = v17;
  LABEL_33:
    v36 = *(float*)(v16 - 56);
    v35 = *(float*)(v16 - 52);
    if (!(v35 > v36)) {
      if (!(v35 < v36)) {
        goto LABEL_39;
      }
      v35 = v12 + v35;
      if (!(v35 > v36)) {
        goto LABEL_39;
      }
    LABEL_38:
      v35 = *(float*)(v16 - 56);
      goto LABEL_39;
    }
    v35 = v35 - v12;
    if (v35 < v36) {
      goto LABEL_38;
    }
  LABEL_39:
    *(float*)(v16 - 52) = v35;
    GameHr_1016910(v16 - 368, v5);
    GameRoutine_1016b40((float32x4_t*)(v16 - 368), v5);
    if (v11 <= 1) {
      v37 = 1;
    }
    else {
      v37 = v11;
    }
    if (v11 == 1) {
      v11 = 2;
    }
    else {
      v11 = v37;
    }
    if (v10 == *v9) {
      v38 = *--v9;
      v10 = v38 + 5888;
    }
    v4 = *(_QWORD*)(a1 + 40);
    v7 = *(__int64**)(a1 + 16);
    v8 = *(__int64**)(a1 + 24);
    v10 -= 368;
  }
  v14 = *v13;
  v15 = *v13 + 368 * (v4 & 0xF);
  if (v10 != v15) {
    goto LABEL_13;
  }
  v39 = v7[(*(_QWORD*)(a1 + 48) + v4) >> 4] +
        368LL * ((*(int*)(a1 + 48) + (int)v4) & 0xF);
  if (v10 != v39) {
    while (*(float*)(v15 + 344) > 0x0.0p+0f) {
      v15 += 368;
      if (v15 - v14 == 5888) {
        v40 = v13[1];
        ++v13;
        v14 = v40;
        v15 = v40;
      }
      if (v15 == v39) {
        goto LABEL_79;
      }
    }
  }
  if (v15 == v39) {
  LABEL_79:
    v15 = v7[(*(_QWORD*)(a1 + 48) + v4) >> 4] +
          368LL * ((*(int*)(a1 + 48) + (int)v4) & 0xF);
  }
  else {
    v41 = v15;
    for (i = v13;; v14 = *i) {
      v41 += 368;
      if (v41 - v14 == 5888) {
        v43 = i[1];
        ++i;
        v41 = v43;
      }
      if (v41 == v39) {
        break;
      }
      if (*(float*)(v41 + 344) > 0x0.0p+0f) {
        *(_QWORD*)(v15 + 8) = *(_QWORD*)(v41 + 8);
        *(_QWORD*)v15 = *(_QWORD*)v41;
        *(_DWORD*)(v15 + 16) = *(_DWORD*)(v41 + 16);
        *(_DWORD*)(v15 + 20) = *(_DWORD*)(v41 + 20);
        v44 = *(_OWORD*)(v15 + 16);
        *((_QWORD*)&v44 + 1) = *(unsigned int*)(v41 + 24);
        *(_OWORD*)(v15 + 16) = v44;
        *(_DWORD*)(v15 + 32) = *(_DWORD*)(v41 + 32);
        *(_DWORD*)(v15 + 36) = *(_DWORD*)(v41 + 36);
        v45 = *(_OWORD*)(v15 + 32);
        *((_QWORD*)&v45 + 1) = *(unsigned int*)(v41 + 40);
        *(_OWORD*)(v15 + 32) = v45;
        *(_DWORD*)(v15 + 48) = *(_DWORD*)(v41 + 48);
        *(_DWORD*)(v15 + 52) = *(_DWORD*)(v41 + 52);
        v46 = *(_OWORD*)(v15 + 48);
        *((_QWORD*)&v46 + 1) = *(unsigned int*)(v41 + 56);
        *(_OWORD*)(v15 + 48) = v46;
        v47 = *(_DWORD*)(v41 + 72);
        *(_QWORD*)(v15 + 64) = *(_QWORD*)(v41 + 64);
        *(_DWORD*)(v15 + 72) = v47;
        *(_DWORD*)(v15 + 80) = *(_DWORD*)(v41 + 80);
        *(_DWORD*)(v15 + 84) = *(_DWORD*)(v41 + 84);
        v48 = *(_OWORD*)(v15 + 80);
        *((_QWORD*)&v48 + 1) = *(unsigned int*)(v41 + 88);
        *(_OWORD*)(v15 + 80) = v48;
        *(_DWORD*)(v15 + 96) = *(_DWORD*)(v41 + 96);
        *(_DWORD*)(v15 + 100) = *(_DWORD*)(v41 + 100);
        *(_DWORD*)(v15 + 104) = *(_DWORD*)(v41 + 104);
        *(_DWORD*)(v15 + 108) = *(_DWORD*)(v41 + 108);
        v50 = *(_QWORD*)(v41 + 112);
        v49 = *(_QWORD*)(v41 + 120);
        if (v49 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v49 + 16), 1u,
                                    memory_order_relaxed);
        }
        v51 = *(_QWORD*)(v15 + 120);
        *(_QWORD*)(v15 + 112) = v50;
        *(_QWORD*)(v15 + 120) = v49;
        if (v51 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v51);
        }
        v52 = *(_QWORD*)(v41 + 128);
        v53 = *(_QWORD*)(v41 + 136);
        *(_DWORD*)(v15 + 144) = *(_DWORD*)(v41 + 144);
        *(_QWORD*)(v15 + 128) = v52;
        *(_QWORD*)(v15 + 136) = v53;
        *(_DWORD*)(v15 + 160) = *(_DWORD*)(v41 + 160);
        *(_DWORD*)(v15 + 164) = *(_DWORD*)(v41 + 164);
        v54 = *(_OWORD*)(v15 + 160);
        *((_QWORD*)&v54 + 1) = *(unsigned int*)(v41 + 168);
        *(_OWORD*)(v15 + 160) = v54;
        LODWORD(v52) = *(_DWORD*)(v41 + 216);
        *(_QWORD*)(v15 + 200) = *(_QWORD*)(v41 + 200);
        *(_QWORD*)(v15 + 184) = *(_QWORD*)(v41 + 184);
        *(_QWORD*)(v15 + 176) = *(_QWORD*)(v41 + 176);
        v55 = *(_QWORD*)(v41 + 192);
        v56 = *(_QWORD*)(v41 + 208);
        *(_DWORD*)(v15 + 216) = v52;
        *(_QWORD*)(v15 + 208) = v56;
        *(_QWORD*)(v15 + 192) = v55;
        v58 = *(_QWORD*)(v41 + 224);
        v57 = *(_QWORD*)(v41 + 232);
        if (v57 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v57 + 16), 1u,
                                    memory_order_relaxed);
        }
        v59 = *(_QWORD*)(v15 + 232);
        *(_QWORD*)(v15 + 224) = v58;
        *(_QWORD*)(v15 + 232) = v57;
        if (v59 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v59);
        }
        if (v15 != v41) {
          CharacterController_d42d20(
              v15 + 240, *(char**)(v41 + 240), *(char**)(v41 + 248),
              (__int64)(*(_QWORD*)(v41 + 248) - *(_QWORD*)(v41 + 240)) >> 4);
        }
        if (*(unsigned __int8*)(v15 + 288) == *(unsigned __int8*)(v41 + 288)) {
          if (*(_BYTE*)(v15 + 288) != 0) {
            *(_DWORD*)(v15 + 272) = *(_DWORD*)(v41 + 272);
            *(_DWORD*)(v15 + 276) = *(_DWORD*)(v41 + 276);
            v60 = *(_OWORD*)(v15 + 272);
            *((_QWORD*)&v60 + 1) = *(unsigned int*)(v41 + 280);
            *(_OWORD*)(v15 + 272) = v60;
          }
        }
        else if (*(_BYTE*)(v15 + 288) != 0) {
          *(_BYTE*)(v15 + 288) = 0;
        }
        else {
          *(_QWORD*)(v15 + 280) = *(_QWORD*)(v41 + 280);
          v61 = *(_QWORD*)(v41 + 272);
          *(_BYTE*)(v15 + 288) = 1;
          *(_QWORD*)(v15 + 272) = v61;
        }
        *(_QWORD*)(v15 + 312) = *(_QWORD*)(v41 + 312);
        *(_QWORD*)(v15 + 304) = *(_QWORD*)(v41 + 304);
        v62 = *(_QWORD*)(v41 + 328);
        v63 = *(_QWORD*)(v41 + 336);
        v64 = *(_QWORD*)(v41 + 344);
        *(_DWORD*)(v15 + 352) = *(_DWORD*)(v41 + 352);
        *(_QWORD*)(v15 + 336) = v63;
        *(_QWORD*)(v15 + 344) = v64;
        *(_QWORD*)(v15 + 328) = v62;
        v15 += 368;
        if (v15 - *v13 == 5888) {
          v65 = v13[1];
          ++v13;
          v15 = v65;
        }
      }
    }
    v4 = *(_QWORD*)(a1 + 40);
    v7 = *(__int64**)(a1 + 16);
    v8 = *(__int64**)(a1 + 24);
  }
LABEL_81:
  v66 = *(_QWORD*)(a1 + 48);
  v67 = v66 + v4;
  v68 = (char*)&v7[(v66 + v4) >> 4];
  if (v8 == v7) {
    v69 = 0;
  }
  else {
    v69 = *(_QWORD*)v68 + 368LL * (((_BYTE)v66 + (_BYTE)v4) & 0xF);
  }
  if (v69 == v15) {
    v70 = 0;
  }
  else {
    v70 = 0xD37A6F4DE9BD37A7LL * ((v69 - *(_QWORD*)v68) >> 4) +
          2 * (v68 - (char*)v13) + 0x2C8590B21642C859LL * ((v15 - *v13) >> 4);
  }
  v71 = (char**)&v7[v4 >> 4];
  if (v8 != v7) {
    v72 = &(*v71)[368 * (v4 & 0xF)];
    if ((char*)v15 != v72) {
      goto LABEL_89;
    }
  LABEL_94:
    v73 = 0;
    goto LABEL_95;
  }
  v72 = nullptr;
  if (v15 == 0) {
    goto LABEL_94;
  }
LABEL_89:
  v73 = 0xD37A6F4DE9BD37A7LL * ((v15 - *v13) >> 4) +
        2 * ((char*)v13 - (char*)v71) +
        0x2C8590B21642C859LL * ((v72 - *v71) >> 4);
  if (v73 == 0) {
  LABEL_95:
    v76 = v72;
    v75 = (char**)&v7[v4 >> 4];
    if (v70 < 1) {
      goto LABEL_163;
    }
    goto LABEL_96;
  }
  v74 = 0xD37A6F4DE9BD37A7LL * ((v15 - *v13) >> 4) +
        2 * ((char*)v13 - (char*)v71);
  if (v74 < 1) {
    v83 = 15 - v74;
    v75 = &v71[-(v83 >> 4)];
    v76 = &(*v75)[368 * (~(_BYTE)v83 & 0xF)];
    if (v70 >= 1) {
      goto LABEL_96;
    }
  }
  else {
    v75 = &v71[(unsigned __int64)v74 >> 4];
    v76 = &(*v75)[368 * (v74 & 0xF)];
    if (v70 < 1) {
      goto LABEL_163;
    }
  LABEL_96:
    v77 = v73 > (unsigned __int64)(v66 - v70) >> 1;
    v78 = v70 - 0x2C8590B21642C859LL * ((v76 - *v75) >> 4);
    if (!v77) {
      if (v78 < 1) {
        v81 = (char*)&v75[-((unsigned __int64)(15 - v78) >> 4)];
        v82 = *(_QWORD*)v81;
        v80 = ~(15 - (_BYTE)v78) & 0xF;
      }
      else {
        v80 = v78 & 0xF;
        v81 = (char*)&v75[(unsigned __int64)v78 >> 4];
        v82 = *(_QWORD*)v81;
      }
      v92 = (char*)(v82 + 368LL * v80);
      if (v71 == v75) {
        v95 = v72;
        v96 = v76;
      }
      else {
        game_facility_148da00((void*)((char**)&fr.v129_.v129), *v75, v76, v81,
                              v92);
        v81 = fr.v129_.v130;
        v92 = fr.v129_.v131;
        for (j = v75 - 1; j != v71; v92 = fr.v129_.v131) {
          v94 = *j--;
          game_facility_148da00((void*)((char**)&fr.v129_.v129), v94, v94 + 5888,
                                v81, v92);
          v81 = fr.v129_.v130;
        }
        v95 = v72;
        v96 = *v71 + 5888;
      }
      game_facility_148da00((void*)((char**)&fr.v129_.v129), v95, v96, v81, v92);
      v102 = fr.v129_.v131;
      v103 = fw_memory_g_heap_manager_ptr;
      while (v72 != v102) {
        v104 = *((_QWORD*)v72 + 30);
        if (v104 != 0) {
          v105 = *(_QWORD*)v103;
          *((_QWORD*)v72 + 31) = v104;
          if (*(_QWORD*)(v105 + 200) != 0) {
            v106 = 128;
          }
          else {
            v106 = 56;
          }
          nn_mem_StandardAllocator_Free(v105 + v106, v104);
        }
        v107 = *((_QWORD*)v72 + 29);
        if (v107 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v107);
        }
        v108 = *((_QWORD*)v72 + 15);
        if (v108 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v108);
        }
        v72 += 368;
        if (v72 - *v71 == 5888) {
          v109 = v71[1];
          ++v71;
          v72 = v109;
        }
      }
      v66 = *(_QWORD*)(a1 + 48) - v70;
      v7 = *(__int64**)(a1 + 16);
      v4 = *(_QWORD*)(a1 + 40) + v70;
      *(_QWORD*)(a1 + 40) = v4;
      *(_QWORD*)(a1 + 48) = v66;
      if (v4 >= 0x20) {
        do {
          if (*v7 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v103 + 200LL) != 0) {
              v110 = 128;
            }
            else {
              v110 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v103 + v110, *v7);
            v7 = *(__int64**)(a1 + 16);
            v4 = *(_QWORD*)(a1 + 40);
          }
          ++v7;
          v4 -= 16LL;
          *(_QWORD*)(a1 + 16) = v7;
          *(_QWORD*)(a1 + 40) = v4;
        } while (v4 >= 0x20);
        v66 = *(_QWORD*)(a1 + 48);
      }
      goto LABEL_163;
    }
    if (v78 < 1) {
      v84 = 15 - v78;
      LOBYTE(v78) = ~(15 - v78);
      v79 = &v75[-(v84 >> 4)];
    }
    else {
      v79 = &v75[(unsigned __int64)v78 >> 4];
    }
    v85 = (__int64)&(*v79)[368 * (v78 & 0xF)];
    if (v8 == v7) {
      v86 = 0;
      if (v79 == (char**)v68) {
        goto LABEL_116;
      }
    LABEL_107:
      game_facility_148df80((void*)((__int64*)&fr.v129_.v129), v85,
                            (__int64)(*v79 + 5888), v75, (__int64)v76);
      v87 = (char**)fr.v129_.v130;
      v88 = (__int64)fr.v129_.v131;
      for (k = (__int64*)(v79 + 1); k != (__int64*)v68;
           v88 = (__int64)fr.v129_.v131) {
        v90 = *k++;
        game_facility_148df80((void*)((__int64*)&fr.v129_.v129), v90, v90 + 5888,
                              v87, v88);
        v87 = (char**)fr.v129_.v130;
      }
      v85 = *(_QWORD*)v68;
      v91 = v86;
    }
    else {
      v86 = *(_QWORD*)v68 + 368LL * (v67 & 0xF);
      if (v79 != (char**)v68) {
        goto LABEL_107;
      }
    LABEL_116:
      v91 = v86;
      v87 = v75;
      v88 = (__int64)v76;
    }
    game_facility_148df80((void*)((__int64*)&fr.v129_.v129), v85, v91, v87, v88);
    v97 = fr.v129_.v130;
    v98 = fr.v129_.v131;
    v7 = *(__int64**)(a1 + 16);
    v99 = *(__int64**)(a1 + 24);
    if (v99 == v7) {
      v101 = 0;
      if (fr.v129_.v131 != nullptr) {
        goto LABEL_145;
      }
    }
    else {
      v100 = *(_QWORD*)(a1 + 48) + *(_QWORD*)(a1 + 40);
      v101 = v7[v100 >> 4] + 368 * (v100 & 0xF);
      if (fr.v129_.v131 == (char*)v101) {
        goto LABEL_159;
      }
    LABEL_145:
      v111 = (__int64*)fw_memory_g_heap_manager_ptr;
      do {
        v112 = v98[30];
        if (v112 != 0) {
          v113 = *v111;
          v98[31] = v112;
          if (*(_QWORD*)(v113 + 200) != 0) {
            v114 = 128;
          }
          else {
            v114 = 56;
          }
          nn_mem_StandardAllocator_Free(v113 + v114, v112);
        }
        v115 = v98[29];
        if (v115 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v115);
        }
        v116 = v98[15];
        if (v116 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v116);
        }
        v98 += 46;
        if ((_UNKNOWN*)((char*)v98 - *(_QWORD*)v97) == ((_UNKNOWN*)0x1700LL)) {
          v117 = *((_QWORD**)v97 + 1);
          v97 += 8;
          v98 = v117;
        }
      } while (v98 != (_QWORD*)v101);
      v7 = *(__int64**)(a1 + 16);
      v99 = *(__int64**)(a1 + 24);
    }
  LABEL_159:
    if (v99 == v7) {
      v118 = 0;
    }
    else {
      v118 = 2 * ((char*)v99 - (char*)v7) - 1;
    }
    v4 = *(_QWORD*)(a1 + 40);
    v66 = *(_QWORD*)(a1 + 48) - v70;
    *(_QWORD*)(a1 + 48) = v66;
    if (v118 - (v4 + v66) >= 0x20) {
      v122 = fw_memory_g_heap_manager_ptr;
      do {
        v124 = *(v99 - 1);
        if (v124 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v122 + 200LL) != 0) {
            v125 = 128;
          }
          else {
            v125 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v122 + v125, v124);
          v7 = *(__int64**)(a1 + 16);
          v99 = *(__int64**)(a1 + 24);
          v4 = *(_QWORD*)(a1 + 40);
          v66 = *(_QWORD*)(a1 + 48);
        }
        *(_QWORD*)(a1 + 24) = --v99;
        v123 = 2 * ((char*)v99 - (char*)v7) - 1;
        if (v99 == v7) {
          v123 = 0;
        }
      } while (v123 - (v4 + v66) >= 0x20);
    }
  }
LABEL_163:
  if (v66 == 1) {
    v119 = (_DWORD*)(v7[v4 >> 4] + 368 * (v4 & 0xF));
    v119[83] = v119[82];
    v119[86] = v119[85];
    v66 = *(_QWORD*)(a1 + 48);
  }
  if (a2 != 0 && v66 != 0) {
    fr.v127_.v127[0] = GameData_2043458;
    fr.v127_.v127[1] = a1;
    fr.v127_.v128 = fr.v127_.v127;
    fr.v129_.v132 = (char**)&fr.v129_.v129;
    fr.v129_.v129 = GameData_2043458;
    fr.v129_.v130 = (char*)a1;
    _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj45EEEEE4swapB8nn210108ERS7_(
        &fr.v129_.v129, (_QWORD*)(a2 + 272));
    if (fr.v129_.v132 == (char**)&fr.v129_.v129) {
      v120 = 32;
    LABEL_171:
      (*(void (**)(void*)) & (*fr.v129_.v132)[v120])((void*)fr.v129_.v132);
    }
    else if (fr.v129_.v132 != nullptr) {
      v120 = 40;
      goto LABEL_171;
    }
    if (fr.v127_.v128 == fr.v127_.v127) {
      v121 = 32;
    LABEL_176:
      (*(void (**)(__int64))(*fr.v127_.v128 + v121))((__int64)fr.v127_.v128);
    }
    else if (fr.v127_.v128 != nullptr) {
      v121 = 40;
      goto LABEL_176;
    }
  }
}

__attribute__((swiftcall)) void

game_facility_SceneCameraCharaViewerController_CommitBlend_lambda0_Invoke(
    PSEUDO_X8 x8_, __int64 a1)
{
  _QWORD* a2 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  float32x4_t* v2;
  __int64 result;
  __int64 v4;
  __int64* v5;
  __int64* v6;
  atomic_ullong* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64* v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  float* v32;
  float v33;
  __int64 v34;
  __int64 v35;
  unsigned __int64 v36;
  unsigned __int64 v37;
  __int64 v38;
  unsigned __int64 v39;
  _DWORD* v40;
  float32x4_t v41;
  unsigned __int64 v42;
  float v43;
  float* v44;
  float v45;
  float v46;
  __int64 v47;
  unsigned __int64 v48;
  __int64 v49;
  unsigned __int64 v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  float32x4_t* v54;
  float32x4_t v55;
  float32x4_t v56;
  __int64 v57;
  __int64 v58;
  unsigned __int64 v59;
  _QWORD* v60;
  struct {
    __int64 v61;
    __int64 v62;
  } v61_;
  __int128 v63;
  _QWORD* v64;

  v64 = a2;
  v2 = *(float32x4_t**)(a1 + 8);
  result = fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 432, 16, 0);
  v4 = result;
  v5 = GameData_212e460[0];
  v6 = (__int64*)GameData_212c2a0;
  *(_QWORD*)(result + 112) = 1065353216;
  *(_QWORD*)(result + 120) = 0x100000000LL;
  *(_QWORD*)(result + 16) = 0;
  *(_QWORD*)(result + 8) = 0;
  v7 = (atomic_ullong*)(result + 8);
  v8 = *v6;
  v9 = v6[1];
  *(_QWORD*)(result + 128) = 0x4248000041D80000LL;
  *(_QWORD*)(result + 136) = 0x41C0000042100000LL;
  *(_QWORD*)(result + 144) = 0x4110000041800000LL;
  v10 = *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[1] + (_QWORD)v6);
  v11 = *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[2] + (_QWORD)v6);
  *(_QWORD*)(result + 168) = 1092616192;
  v12 = *(_QWORD*)((char*)((char*)0x20LL) + (_QWORD)v6);
  v13 = *(_QWORD*)((char*)((char*)0x20LL) + (_QWORD)v6 + 8);
  *(_QWORD*)result = v5 + 2;
  v14 = *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v6);
  v15 = *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v6 + 8);
  *(_QWORD*)(result + 240) = v10;
  *(_QWORD*)(result + 248) = v11;
  *(_QWORD*)(result + 192) = v8;
  *(_QWORD*)(result + 200) = v9;
  *(_QWORD*)(result + 224) = v12;
  *(_QWORD*)(result + 232) = v13;
  *(_QWORD*)(result + 208) = v14;
  *(_QWORD*)(result + 216) = v15;
  v16 = (__int64*)GameData_212c2b0;
  v17 = *(__int64*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2b0);
  v19 = *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2b0);
  v18 = *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2b0 + 8);
  v21 = *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[1] +
                    (_QWORD)GameData_212c2b0);
  v20 = *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[2] +
                    (_QWORD)GameData_212c2b0);
  v22 = *(_QWORD*)GameData_212c2b0;
  *(_QWORD*)(result + 272) =
      *(_UNKNOWN**)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2b0 + 8);
  *(_QWORD*)(result + 280) = v18;
  v23 = *v16;
  v24 = v16[1];
  v26 = *(_QWORD*)((char*)((char*)0x20LL) + (_QWORD)v16);
  v25 = *(_QWORD*)((char*)((char*)0x20LL) + (_QWORD)v16 + 8);
  *(_QWORD*)(result + 320) = v22;
  *(_QWORD*)(result + 328) = v17;
  *(_QWORD*)(result + 256) = v23;
  *(_QWORD*)(result + 264) = v24;
  v27 = *(__int64*)((char*)(*(__int64 (*)[2])0x28LL) + (_QWORD)v16);
  *(_QWORD*)(result + 304) =
      *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[1] + (_QWORD)v16);
  *(_QWORD*)(result + 312) = v20;
  v28 = *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v16 + 8);
  *(_QWORD*)(result + 288) =
      *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v16 + 16);
  *(_QWORD*)(result + 296) = v25;
  *(_QWORD*)(result + 336) = v19;
  *(_QWORD*)(result + 344) = v28;
  v29 = GameData_212e438;
  v30 = *(__int64*)((char*)((_UNKNOWN**)0x38LL) + (_QWORD)v16);
  *(_QWORD*)(result + 40) = 0;
  *(_DWORD*)(result + 152) = 0;
  *(_BYTE*)(result + 164) = 1;
  *(_DWORD*)(result + 176) = 0;
  *(_QWORD*)(result + 352) = v26;
  *(_QWORD*)(result + 360) = v27;
  *(_QWORD*)(result + 408) = 0;
  *(_QWORD*)(result + 416) = 0;
  *(_QWORD*)(result + 384) = 0;
  *(_QWORD*)(result + 392) = 0;
  *(_BYTE*)(result + 165) = 1;
  *(_QWORD*)(result + 368) = v21;
  *(_QWORD*)(result + 376) = v30;
  *(_QWORD*)(result + 156) = 0x469C40003DCCCCCDLL;
  *(_OWORD*)(result + 48) = GameData_1a83090;
  *(_OWORD*)(result + 64) = (__typeof__(*(_OWORD*)(result + 64))){0};
  *(_OWORD*)(result + 80) = GameData_1a83610;
  *(_OWORD*)(result + 96) = (__typeof__(*(_OWORD*)(result + 96))){0};
  *(_QWORD*)(result + 32) = v29 + 16;
  v31 = result + 32;
  *(_QWORD*)(result + 424) = 1023;
  *(_QWORD*)(result + 392) = 1023;
  *(_QWORD*)(result + 400) = 0;
  if (LANES128(v2[3]).n128_u64[0] != 0) {
    v32 = (float*)(*(_QWORD*)(LANES128(v2[1]).n128_u64[0] +
                              8 * (LANES128(v2[2]).n128_u64[1] >> 4)) +
                   368 * (LANES128(v2[2]).n128_u64[1] & 0xF));
    v33 = v32[86];
    game_13f9460((void*)(&v63), v32 + 4);
    v34 = GameData_212dce8;
    game_facility_1450df0(
        (void*)(&v61_.v61), &v63, *v32,
        v32[2] - *(float*)(*(_QWORD*)GameData_212dce8 + 128LL), v32[1], v32[3]);
    v35 = v61_.v61;
    wld_a7fda0(LANES128(v2[3]).n128_u64[1], v61_.v61);
    result = wld_a7fda0(v31, v35);
    v36 = LANES128(v2[2]).n128_u64[1];
    v37 = LANES128(v2[1]).n128_u64[0];
    v38 = v61_.v62;
    v39 = v36 >> 1;
    LODWORD(v36) = v36 & 0xF;
    v39 &= 0x7FFFFFFFFFFFFFF8uLL;
    v40 = (_DWORD*)(*(_QWORD*)(v37 + v39) + 368LL * (unsigned int)v36);
    LANES128(v2[5]).n128_u32[0] = v40[12];
    LANES128(v2[5]).n128_u32[1] = v40[13];
    v41 = v2[5];
    LANES128(v41).n128_u64[1] = (unsigned int)v40[14];
    v2[5] = v41;
    LANES128(v2[6]).n128_u32[0] =
        *(_DWORD*)(*(_QWORD*)(v37 + v39) + 368LL * (unsigned int)v36 + 64);
    if (v38 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v38 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v38 + 16LL))(v38);
      result = std___1___shared_weak_count___release_weak(v38);
    }
    if (LANES128(v2[3]).n128_u64[0] >= 2) {
      v42 = 1;
      v43 = v33 + 0.0f;
      do {
        v44 = (float*)(*(_QWORD*)(LANES128(v2[1]).n128_u64[0] +
                                  8 * ((v42 + LANES128(v2[2]).n128_u64[1]) >>
                                       4)) +
                       368LL *
                           (((_DWORD)v42 + LANES128(v2[2]).n128_u32[2]) & 0xF));
        v43 = v43 + v44[86];
        game_13f9460((void*)(&v63), v44 + 4);
        result = X8CALL_X0(
            __int64,
            game_facility_1450df0((void*)(&v61_.v61), &v63, *v44,
                                  v44[2] - *(float*)(*(_QWORD*)v34 + 128LL),
                                  v44[1], v44[3]));
        v45 = *(
            float*)(*(_QWORD*)(LANES128(v2[1]).n128_u64[0] +
                               8 * ((v42 + LANES128(v2[2]).n128_u64[1]) >> 4)) +
                    368LL *
                        (((_DWORD)v42 + LANES128(v2[2]).n128_u32[2]) & 0xF) +
                    344);
        if (v45 > 0.0f) {
          v46 = v45 / v43;
          v47 = v61_.v61;
          v48 = LANES128(v2[3]).n128_u64[1];
          if ((float)(v45 / v43) <= 0.0f) {
            v49 = v31;
          }
          else {
            v49 = v61_.v61;
          }
          wld_a7fda0(LANES128(v2[3]).n128_u64[1], v49);
          if (v46 > 0.0f && v46 < 0x1.0000000000000p+0f) {
            wld_a7fed0(v48, v31, v47, v46, v46);
          }
          result = wld_a7fda0(v31, LANES128(v2[3]).n128_u64[1]);
          v51 = LANES128(v2[1]).n128_u64[0];
          v52 = v42 + LANES128(v2[2]).n128_u64[1];
          v53 = v52 >> 1;
          LODWORD(v52) = v52 & 0xF;
          v53 &= 0x7FFFFFFFFFFFFFF8uLL;
          v54 =
              (float32x4_t*)(*(_QWORD*)(v51 + v53) + 368LL * (unsigned int)v52);
          v55 = vaddq_f32(v2[5],
                          vmulq_n_f32(vsubq_f32(v54[3], v2[5]),
                                      LANES128(v54[21]).n128_f32[2] / v43));
          LANES128(v2[5]).n128_u64[0] = LANES128(v55).n128_u64[0];
          v56 = v2[5];
          LANES128(v56).n128_u64[1] = LANES128(v55).n128_u32[2];
          LANES128(v55).n128_u32[0] = LANES128(v2[6]).n128_u32[0];
          v2[5] = v56;
          v57 = *(_QWORD*)(v51 + v53) + 368LL * (unsigned int)v52;
          LANES128(v2[6]).n128_f32[0] =
              LANES128(v55).n128_f32[0] +
              (float)((float)(*(float*)(v57 + 64) - LANES128(v55).n128_f32[0]) *
                      (float)(*(float*)(v57 + 344) / v43));
        }
        v58 = v61_.v62;
        if (v61_.v62 != 0 &&
            atomic_fetch_add((atomic_ullong* volatile)(v61_.v62 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v58 + 16LL))(v58);
          result = std___1___shared_weak_count___release_weak(v58);
        }
        ++v42;
      } while (LANES128(v2[3]).n128_u64[0] > v42);
    }
  }
  v59 = LANES128(v2[4]).n128_u64[0];
  v60 = v64;
  *v64 = LANES128(v2[3]).n128_u64[1];
  v60[1] = v59;
  if (v59 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v59 + 8), 1u,
                              memory_order_relaxed);
  }
  if (atomic_fetch_add(v7, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
    {
      std___1___shared_weak_count___release_weak(v4);
      return;
    }
  }
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void

SceneCameraCharaViewerController_148da00(PSEUDO_X8 x8_, char* result, char* a2,
                                         char* a3, char* a4)
{
  char** a5 = (char**)PSEUDO_X8_VALUE(x8_);
  char* v5;
  __int64 v6;
  char* v7;
  signed __int64 v8;
  char* v9;
  char* v10;
  char* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  int v16;
  char* v17;
  char* v18;
  __int128 v19;
  char* v20;
  __int128 v21;
  char* v22;
  __int128 v23;
  char* v24;
  int v25;
  char* v26;
  __int128 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int128 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  char* v39;
  char* v40;
  char* v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  unsigned __int64 v45;
  unsigned __int64 v46;
  __int64 v47;
  __int64 v48;
  char* v49;
  char* v50;
  unsigned int* v51;
  int v52;
  __int128 v53;
  char* v54;
  char* v55;
  __int64 v56;
  unsigned int* v57;
  int v58;
  __int128 v59;
  __int128 v60;
  char* v61;
  char* v64;
  char* v65;

  v5 = a4;
  if (result == a2) {
    *a5 = result;
    a5[1] = a3;
    a5[2] = a4;
  }
  else {
    v6 = *(_QWORD*)a3;
    v65 = a3;
    v7 = a2;
    v64 = result;
    while (1) {
      v8 = 0xD37A6F4DE9BD37A7LL * ((__int64)&v5[-v6] >> 4);
      if ((__int64)(0xD37A6F4DE9BD37A7LL * ((v7 - result) >> 4)) < v8) {
        v8 = 0xD37A6F4DE9BD37A7LL * ((v7 - result) >> 4);
      }
      v9 = &v7[-368 * v8];
      if (v8 != 0) {
        do {
          v17 = v7 - 368;
          v10 = v5 - 368;
          *((_QWORD*)v10 + 1) = *((_QWORD*)v7 - 45);
          *(_QWORD*)v10 = *((_QWORD*)v7 - 46);
          v18 = v5 - 352;
          *(_DWORD*)v18 = *((_DWORD*)v7 - 88);
          *((_DWORD*)v5 - 87) = *((_DWORD*)v7 - 87);
          v19 = *((_OWORD*)v5 - 22);
          *((_QWORD*)&v19 + 1) = *((unsigned int*)v7 - 86);
          *(_OWORD*)v18 = v19;
          v20 = v5 - 336;
          *(_DWORD*)v20 = *((_DWORD*)v7 - 84);
          *((_DWORD*)v5 - 83) = *((_DWORD*)v7 - 83);
          v21 = *((_OWORD*)v5 - 21);
          *((_QWORD*)&v21 + 1) = *((unsigned int*)v7 - 82);
          *(_OWORD*)v20 = v21;
          v22 = v5 - 320;
          *(_DWORD*)v22 = *((_DWORD*)v7 - 80);
          *((_DWORD*)v5 - 79) = *((_DWORD*)v7 - 79);
          v23 = *((_OWORD*)v5 - 20);
          *((_QWORD*)&v23 + 1) = *((unsigned int*)v7 - 78);
          *(_OWORD*)v22 = v23;
          v24 = v5 - 304;
          v25 = *((_DWORD*)v7 - 74);
          *(_QWORD*)v24 = *((_QWORD*)v7 - 38);
          *((_DWORD*)v24 + 2) = v25;
          v26 = v5 - 288;
          *(_DWORD*)v26 = *((_DWORD*)v7 - 72);
          *((_DWORD*)v5 - 71) = *((_DWORD*)v7 - 71);
          v27 = *((_OWORD*)v5 - 18);
          *((_QWORD*)&v27 + 1) = *((unsigned int*)v7 - 70);
          *(_OWORD*)v26 = v27;
          *((_DWORD*)v5 - 68) = *((_DWORD*)v7 - 68);
          *((_DWORD*)v5 - 67) = *((_DWORD*)v7 - 67);
          *((_DWORD*)v5 - 66) = *((_DWORD*)v7 - 66);
          *((_DWORD*)v5 - 65) = *((_DWORD*)v7 - 65);
          v29 = *((_QWORD*)v7 - 32);
          v28 = *((_QWORD*)v7 - 31);
          if (v28 != 0) {
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v28 + 16), 1u,
                                      memory_order_relaxed);
          }
          v30 = *((_QWORD*)v5 - 31);
          *((_QWORD*)v5 - 32) = v29;
          *((_QWORD*)v5 - 31) = v28;
          if (v30 != 0) {
            std___1___shared_weak_count___release_weak_alt2(v30);
          }
          v31 = *((_QWORD*)v7 - 30);
          v32 = *((_QWORD*)v7 - 29);
          *((_DWORD*)v5 - 56) = *((_DWORD*)v7 - 56);
          *((_QWORD*)v5 - 30) = v31;
          *((_QWORD*)v5 - 29) = v32;
          *((_DWORD*)v5 - 52) = *((_DWORD*)v7 - 52);
          *((_DWORD*)v5 - 51) = *((_DWORD*)v7 - 51);
          v33 = *((_OWORD*)v5 - 13);
          *((_QWORD*)&v33 + 1) = *((unsigned int*)v7 - 50);
          *((_OWORD*)v5 - 13) = v33;
          LODWORD(v31) = *((_DWORD*)v7 - 38);
          *((_QWORD*)v5 - 21) = *((_QWORD*)v7 - 21);
          *((_QWORD*)v5 - 23) = *((_QWORD*)v7 - 23);
          *((_QWORD*)v5 - 24) = *((_QWORD*)v7 - 24);
          v34 = *((_QWORD*)v7 - 22);
          v35 = *((_QWORD*)v7 - 20);
          *((_DWORD*)v5 - 38) = v31;
          *((_QWORD*)v5 - 20) = v35;
          *((_QWORD*)v5 - 22) = v34;
          v37 = *((_QWORD*)v7 - 18);
          v36 = *((_QWORD*)v7 - 17);
          if (v36 != 0) {
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v36 + 16), 1u,
                                      memory_order_relaxed);
          }
          v38 = *((_QWORD*)v5 - 17);
          *((_QWORD*)v5 - 18) = v37;
          *((_QWORD*)v5 - 17) = v36;
          if (v38 != 0) {
            std___1___shared_weak_count___release_weak_alt2(v38);
          }
          if (v5 != v7) {
            v39 = *((char**)v5 - 16);
            v40 = *((char**)v7 - 16);
            v41 = *((char**)v7 - 15);
            v42 = v41 - v40;
            v43 = *((_QWORD*)v5 - 14);
            if (v41 - v40 <= (unsigned __int64)(v43 - (_QWORD)v39)) {
              v49 = *((char**)v5 - 15);
              if (v42 <= (unsigned __int64)(v49 - v39)) {
                while (v40 != v41) {
                  v57 = (unsigned int*)(v40 + 8);
                  *(_DWORD*)v39 = *(_DWORD*)v40;
                  v58 = *((_DWORD*)v40 + 1);
                  v40 += 16;
                  *((_DWORD*)v39 + 1) = v58;
                  v59 = *(_OWORD*)v39;
                  *((_QWORD*)&v59 + 1) = *v57;
                  *(_OWORD*)v39 = v59;
                  v39 += 16;
                }
                *((_QWORD*)v5 - 15) = v39;
              }
              else {
                v50 = &v40[v49 - v39];
                if (v49 != v39) {
                  do {
                    v51 = (unsigned int*)(v40 + 8);
                    *(_DWORD*)v39 = *(_DWORD*)v40;
                    v52 = *((_DWORD*)v40 + 1);
                    v40 += 16;
                    *((_DWORD*)v39 + 1) = v52;
                    v53 = *(_OWORD*)v39;
                    *((_QWORD*)&v53 + 1) = *v51;
                    *(_OWORD*)v39 = v53;
                    v39 += 16;
                  } while (v40 != v50);
                  v49 = *((char**)v5 - 15);
                }
                v54 = v49;
                if (v50 != v41) {
                  v54 = v49;
                  v55 = v49;
                  do {
                    v54 += 16;
                    *((_QWORD*)v55 + 1) = *((_QWORD*)v50 + 1);
                    v56 = *(_QWORD*)v50;
                    v50 += 16;
                    *(_QWORD*)v55 = v56;
                    v55 += 16;
                  } while (v50 != v41);
                }
                *((_QWORD*)v5 - 15) = v54;
              }
            }
            else {
              if (v39 != nullptr) {
                *((_QWORD*)v5 - 15) = v39;
                v44 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v44 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v44, (__int64)v39);
                v43 = 0;
                *((_QWORD*)v5 - 15) = 0;
                *((_QWORD*)v5 - 14) = 0;
                *((_QWORD*)v5 - 16) = 0;
              }
              v45 = v42 >> 4;
              if ((unsigned __int64)(v42 >> 4) >> 60 != 0) {
                goto LABEL_56;
              }
              if (v43 >> 3 > v45) {
                v45 = v43 >> 3;
              }
              v46 = (unsigned __int64)v43 >= 0x7FFFFFFFFFFFFFF0LL
                        ? 0xFFFFFFFFFFFFFFFLL
                        : v45;
              if (v46 >> 60 != 0) {
              LABEL_56:
                std_vector_throw_length_error();
              }
              v47 = fw_memory_HeapManager_Allocate_alt1(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 16 * v46, 16, 0);
              v48 = v47;
              *((_QWORD*)v5 - 16) = v47;
              *((_QWORD*)v5 - 15) = v47;
              *((_QWORD*)v5 - 14) = v47 + 16 * v46;
              if (v40 != v41) {
                memcpy_plt(v47, (__int64)v40, v42 & 0xFFFFFFFFFFFFFFF0LL);
                v48 += v42 & 0xFFFFFFFFFFFFFFF0LL;
              }
              *((_QWORD*)v5 - 15) = v48;
            }
          }
          if (*(v5 - 80) == *(v7 - 80)) {
            if (*(v5 - 80) != 0) {
              *((_DWORD*)v5 - 24) = *((_DWORD*)v7 - 24);
              *((_DWORD*)v5 - 23) = *((_DWORD*)v7 - 23);
              v60 = *((_OWORD*)v5 - 6);
              *((_QWORD*)&v60 + 1) = *((unsigned int*)v7 - 22);
              *((_OWORD*)v5 - 6) = v60;
            }
          }
          else if (*(v5 - 80) != 0) {
            *(v5 - 80) = 0;
          }
          else {
            v11 = v5 - 96;
            *((_QWORD*)v11 + 1) = *((_QWORD*)v7 - 11);
            v12 = *((_QWORD*)v7 - 12);
            *(v5 - 80) = 1;
            *(_QWORD*)v11 = v12;
          }
          *((_QWORD*)v5 - 7) = *((_QWORD*)v7 - 7);
          *((_QWORD*)v5 - 8) = *((_QWORD*)v7 - 8);
          v13 = *((_QWORD*)v7 - 5);
          v14 = *((_QWORD*)v7 - 4);
          v15 = *((_QWORD*)v7 - 3);
          v16 = *((_DWORD*)v7 - 4);
          v7 -= 368;
          *((_DWORD*)v5 - 4) = v16;
          *((_QWORD*)v5 - 4) = v14;
          *((_QWORD*)v5 - 3) = v15;
          *((_QWORD*)v5 - 5) = v13;
          v5 -= 368;
        } while (v9 != v17);
      }
      else {
        v10 = v5;
      }
      result = v64;
      if (v64 == v9) {
        break;
      }
      v7 = v9;
      v6 = *--v65;
      v5 = (char*)(v6 + 5888);
    }
    v61 = (char*)v65;
    if (v10 == (char*)(*v65 + 5888LL)) {
      v61 = (char*)(v65 + 1);
      v10 = (char*)v65[1];
    }
    *a5 = a2;
    a5[1] = v61;
    a5[2] = v10;
  }
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void
SceneCameraCharaViewerController_148df80(PSEUDO_X8 x8_, __int64 result,
                                         __int64 a2, _QWORD* a3, __int64 a4)
{
  __int64* a5 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  signed __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  int v16;
  __int128 v17;
  __int128 v18;
  __int128 v19;
  int v20;
  __int128 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int128 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  char* v32;
  char* v33;
  char* v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  unsigned __int64 v39;
  unsigned __int64 v40;
  __int64 v41;
  char* v42;
  char* v43;
  unsigned int* v44;
  int v45;
  __int128 v46;
  char* v47;
  char* v48;
  __int64 v49;
  unsigned int* v50;
  int v51;
  __int128 v52;
  __int128 v53;
  _QWORD* v54;
  __int64* v55;
  __int64 v56;
  _QWORD* v57;

  v6 = result;
  if (result == a2) {
    *a5 = result;
    a5[1] = (__int64)a3;
    goto LABEL_56;
  }
  v55 = a5;
  v7 = *a3;
  v8 = (__int64*)fw_memory_g_heap_manager_ptr;
  v56 = a2;
  while (1) {
    v10 = 0xD37A6F4DE9BD37A7LL * ((v7 - a4 + 5888) >> 4);
    if ((__int64)(0xD37A6F4DE9BD37A7LL * ((a2 - v6) >> 4)) < v10) {
      v10 = 0xD37A6F4DE9BD37A7LL * ((a2 - v6) >> 4);
    }
    if (v10 != 0) {
      break;
    }
  LABEL_3:
    v9 = a3[1];
    ++a3;
    v7 = v9;
    a4 = v9;
  }
  v57 = a3;
  v11 = v6 + 368 * v10;
  do {
    *(_QWORD*)(a4 + 8) = *(_QWORD*)(v6 + 8);
    *(_QWORD*)a4 = *(_QWORD*)v6;
    *(_DWORD*)(a4 + 16) = *(_DWORD*)(v6 + 16);
    *(_DWORD*)(a4 + 20) = *(_DWORD*)(v6 + 20);
    v17 = *(_OWORD*)(a4 + 16);
    *((_QWORD*)&v17 + 1) = *(unsigned int*)(v6 + 24);
    *(_OWORD*)(a4 + 16) = v17;
    *(_DWORD*)(a4 + 32) = *(_DWORD*)(v6 + 32);
    *(_DWORD*)(a4 + 36) = *(_DWORD*)(v6 + 36);
    v18 = *(_OWORD*)(a4 + 32);
    *((_QWORD*)&v18 + 1) = *(unsigned int*)(v6 + 40);
    *(_OWORD*)(a4 + 32) = v18;
    *(_DWORD*)(a4 + 48) = *(_DWORD*)(v6 + 48);
    *(_DWORD*)(a4 + 52) = *(_DWORD*)(v6 + 52);
    v19 = *(_OWORD*)(a4 + 48);
    *((_QWORD*)&v19 + 1) = *(unsigned int*)(v6 + 56);
    *(_OWORD*)(a4 + 48) = v19;
    v20 = *(_DWORD*)(v6 + 72);
    *(_QWORD*)(a4 + 64) = *(_QWORD*)(v6 + 64);
    *(_DWORD*)(a4 + 72) = v20;
    *(_DWORD*)(a4 + 80) = *(_DWORD*)(v6 + 80);
    *(_DWORD*)(a4 + 84) = *(_DWORD*)(v6 + 84);
    v21 = *(_OWORD*)(a4 + 80);
    *((_QWORD*)&v21 + 1) = *(unsigned int*)(v6 + 88);
    *(_OWORD*)(a4 + 80) = v21;
    *(_DWORD*)(a4 + 96) = *(_DWORD*)(v6 + 96);
    *(_DWORD*)(a4 + 100) = *(_DWORD*)(v6 + 100);
    *(_DWORD*)(a4 + 104) = *(_DWORD*)(v6 + 104);
    *(_DWORD*)(a4 + 108) = *(_DWORD*)(v6 + 108);
    v23 = *(_QWORD*)(v6 + 112);
    v22 = *(_QWORD*)(v6 + 120);
    if (v22 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v22 + 16), 1u,
                                memory_order_relaxed);
    }
    v24 = *(_QWORD*)(a4 + 120);
    *(_QWORD*)(a4 + 112) = v23;
    *(_QWORD*)(a4 + 120) = v22;
    if (v24 != 0) {
      std___1___shared_weak_count___release_weak_alt2(v24);
    }
    v25 = *(_QWORD*)(v6 + 128);
    v26 = *(_QWORD*)(v6 + 136);
    *(_DWORD*)(a4 + 144) = *(_DWORD*)(v6 + 144);
    *(_QWORD*)(a4 + 128) = v25;
    *(_QWORD*)(a4 + 136) = v26;
    *(_DWORD*)(a4 + 160) = *(_DWORD*)(v6 + 160);
    *(_DWORD*)(a4 + 164) = *(_DWORD*)(v6 + 164);
    v27 = *(_OWORD*)(a4 + 160);
    *((_QWORD*)&v27 + 1) = *(unsigned int*)(v6 + 168);
    *(_OWORD*)(a4 + 160) = v27;
    LODWORD(v25) = *(_DWORD*)(v6 + 216);
    *(_QWORD*)(a4 + 200) = *(_QWORD*)(v6 + 200);
    *(_QWORD*)(a4 + 184) = *(_QWORD*)(v6 + 184);
    *(_QWORD*)(a4 + 176) = *(_QWORD*)(v6 + 176);
    v28 = *(_QWORD*)(v6 + 192);
    v29 = *(_QWORD*)(v6 + 208);
    *(_DWORD*)(a4 + 216) = v25;
    *(_QWORD*)(a4 + 208) = v29;
    *(_QWORD*)(a4 + 192) = v28;
    v31 = *(_QWORD*)(v6 + 224);
    v30 = *(_QWORD*)(v6 + 232);
    if (v30 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v30 + 16), 1u,
                                memory_order_relaxed);
    }
    result = *(_QWORD*)(a4 + 232);
    *(_QWORD*)(a4 + 224) = v31;
    *(_QWORD*)(a4 + 232) = v30;
    if (result != 0) {
      result = std___1___shared_weak_count___release_weak_alt2(result);
    }
    if (a4 != v6) {
      v32 = *(char**)(a4 + 240);
      v33 = *(char**)(v6 + 240);
      v34 = *(char**)(v6 + 248);
      v35 = v34 - v33;
      v36 = *(_QWORD*)(a4 + 256);
      if (v34 - v33 <= (unsigned __int64)(v36 - (_QWORD)v32)) {
        v42 = *(char**)(a4 + 248);
        if (v35 <= (unsigned __int64)(v42 - v32)) {
          while (v33 != v34) {
            v50 = (unsigned int*)(v33 + 8);
            *(_DWORD*)v32 = *(_DWORD*)v33;
            v51 = *((_DWORD*)v33 + 1);
            v33 += 16;
            *((_DWORD*)v32 + 1) = v51;
            v52 = *(_OWORD*)v32;
            *((_QWORD*)&v52 + 1) = *v50;
            *(_OWORD*)v32 = v52;
            v32 += 16;
          }
          *(_QWORD*)(a4 + 248) = v32;
        }
        else {
          v43 = &v33[v42 - v32];
          if (v42 != v32) {
            do {
              v44 = (unsigned int*)(v33 + 8);
              *(_DWORD*)v32 = *(_DWORD*)v33;
              v45 = *((_DWORD*)v33 + 1);
              v33 += 16;
              *((_DWORD*)v32 + 1) = v45;
              v46 = *(_OWORD*)v32;
              *((_QWORD*)&v46 + 1) = *v44;
              *(_OWORD*)v32 = v46;
              v32 += 16;
            } while (v33 != v43);
            v42 = *(char**)(a4 + 248);
          }
          v47 = v42;
          if (v43 != v34) {
            v47 = v42;
            v48 = v42;
            do {
              v47 += 16;
              *((_QWORD*)v48 + 1) = *((_QWORD*)v43 + 1);
              v49 = *(_QWORD*)v43;
              v43 += 16;
              *(_QWORD*)v48 = v49;
              v48 += 16;
            } while (v43 != v34);
          }
          *(_QWORD*)(a4 + 248) = v47;
        }
      }
      else {
        if (v32 != nullptr) {
          v37 = *v8;
          *(_QWORD*)(a4 + 248) = v32;
          v38 = 128;
          if (*(_QWORD*)(v37 + 200) == 0) {
            v38 = 56;
          }
          nn_mem_StandardAllocator_Free(v37 + v38, (__int64)v32);
          v36 = 0;
          *(_QWORD*)(a4 + 248) = 0;
          *(_QWORD*)(a4 + 256) = 0;
          *(_QWORD*)(a4 + 240) = 0;
        }
        v39 = v35 >> 4;
        if ((unsigned __int64)(v35 >> 4) >> 60 != 0) {
          goto LABEL_57;
        }
        if (v36 >> 3 > v39) {
          v39 = v36 >> 3;
        }
        v40 = (unsigned __int64)v36 >= 0x7FFFFFFFFFFFFFF0LL
                  ? 0xFFFFFFFFFFFFFFFLL
                  : v39;
        if (v40 >> 60 != 0) {
        LABEL_57:
          std_vector_throw_length_error();
        }
        result = fw_memory_HeapManager_Allocate_alt1(*v8, 16 * v40, 16, 0);
        v41 = result;
        *(_QWORD*)(a4 + 240) = result;
        *(_QWORD*)(a4 + 248) = result;
        *(_QWORD*)(a4 + 256) = result + 16 * v40;
        if (v33 != v34) {
          result = memcpy(result, (__int64)v33, v35 & 0xFFFFFFFFFFFFFFF0LL);
          v41 += v35 & 0xFFFFFFFFFFFFFFF0LL;
        }
        *(_QWORD*)(a4 + 248) = v41;
      }
    }
    if (*(unsigned __int8*)(a4 + 288) == *(unsigned __int8*)(v6 + 288)) {
      if (*(_BYTE*)(a4 + 288) != 0) {
        *(_DWORD*)(a4 + 272) = *(_DWORD*)(v6 + 272);
        *(_DWORD*)(a4 + 276) = *(_DWORD*)(v6 + 276);
        v53 = *(_OWORD*)(a4 + 272);
        *((_QWORD*)&v53 + 1) = *(unsigned int*)(v6 + 280);
        *(_OWORD*)(a4 + 272) = v53;
      }
    }
    else if (*(_BYTE*)(a4 + 288) != 0) {
      *(_BYTE*)(a4 + 288) = 0;
    }
    else {
      *(_QWORD*)(a4 + 280) = *(_QWORD*)(v6 + 280);
      v12 = *(_QWORD*)(v6 + 272);
      *(_BYTE*)(a4 + 288) = 1;
      *(_QWORD*)(a4 + 272) = v12;
    }
    *(_QWORD*)(a4 + 312) = *(_QWORD*)(v6 + 312);
    *(_QWORD*)(a4 + 304) = *(_QWORD*)(v6 + 304);
    v13 = *(_QWORD*)(v6 + 328);
    v14 = *(_QWORD*)(v6 + 336);
    v15 = *(_QWORD*)(v6 + 344);
    v16 = *(_DWORD*)(v6 + 352);
    v6 += 368;
    *(_DWORD*)(a4 + 352) = v16;
    *(_QWORD*)(a4 + 336) = v14;
    *(_QWORD*)(a4 + 344) = v15;
    *(_QWORD*)(a4 + 328) = v13;
    a4 += 368;
  } while (v6 != v11);
  a2 = v56;
  if (v56 != v11) {
    a3 = v57;
    v6 = v11;
    goto LABEL_3;
  }
  v54 = v57;
  if (a4 == *v57 + 5888LL) {
    v54 = v57 + 1;
    a4 = v57[1];
  }
  a5 = v55;
  *v55 = v11;
  v55[1] = (__int64)v54;
LABEL_56:
  a5[2] = a4;
  {
    result;
    return;
  }
}

#pragma GCC visibility pop
