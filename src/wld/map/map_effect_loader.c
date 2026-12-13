#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 fs_6360e0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 fs_Manager_createFileAsync_fs_ElfFile(_QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 strlen(_QWORD);
extern __int64 (*GameData_211d5a8[])();
extern __int64 GameData_2203100;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_212e340[2];
extern __int64* snd_g_fileIndex_ptr[2];
__int64 wld_map_MapEffectLoader_LoadAsync(__int64 a1, __int64 a2, __int64 a3);
__int64 ElfFile_631220(_QWORD, _QWORD);
__int64 GameHr_18df040(_QWORD);
__int64 wld_map_MapEffectLoader_198de80_hr(_QWORD, _QWORD, _QWORD);
__int64 wld_map_MapEffectLoader_198e090_hr(_QWORD, _QWORD);
__int64 fw_text_String_Assign_terminated_text(_QWORD, _QWORD);
__int64
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
        _QWORD, _QWORD, _QWORD);
__int64 GameHr_a81a70(_QWORD, _QWORD);
__int64 AnimLayerCtrlModule_ce4320(_QWORD, _QWORD, _QWORD);
__int64 ObjectBuildCreate_c23160(_QWORD);
__int64 ObjectBuildCreate_c32460(_QWORD, _QWORD);
__int64 SpineModel_64dde0(_QWORD, _QWORD, _QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 fw_memory_g_heap_manager;
extern char GameData_1a9f09e;
void __attribute__((noreturn)) std_vector_throw_length_error_198de60(void);
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_66df80(_QWORD);
void __attribute__((noreturn)) String_60a1d0(_QWORD);
__int64 wld_map_MapEffectLoader_LoadAsync_lambda0_Invoke(__int64 result,
                                                         __int64* a2);

void ObjectBuildCreate_c23160_alt1(__int64);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64);
void wld_map_MapEffectLoader_198de80(_QWORD* a1, _QWORD* a2, _QWORD* a3);
__int64 Element_18882a0(_QWORD, _QWORD);
__int64 fw_text_String_CopyTerminated_60a270(_QWORD, _QWORD, _QWORD);
_QWORD* wld_map_MapEffectLoader_198e090(_QWORD* a1, _QWORD* a2);

__int64 wld_map_MapEffectLoader_LoadAsync(__int64 a1, __int64 a2, __int64 a3)
{
  char** v3;
  __int64* v5;
  __int64 v6;
  char* v7;
  __int64 v8;
  __int64 v9;
  _QWORD* v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  char* v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 result;
  __int64 v20;
  __int64 v21;
  // One record in the original frame.
  struct __attribute__((packed, aligned(16))) {
    _QWORD v22[2];
    __int64 v23;
    __int64 v24;
    __int64 v25;
    int v26;
  } v22_;

  if (a3 == 0) {
    return 0;
  }
  v3 = (char**)(a2 + 16);
  v5 = snd_g_fileIndex_ptr[0];
  v6 = 24 * a3;
  while (1) {
    v7 = (*(_BYTE*)(v3 - 2) & 1) != 0 ? *v3 : (char*)v3 - 15;
    if (v7 != nullptr) {
      v8 = *v5;
      v9 = strlen(v7);
      if ((fs_6360e0(v8, v7, v9, 0, 0) & 1) != 0) {
        break;
      }
    }
    v3 += 3;
    v6 -= 24;
    if (v6 == 0) {
      return 0;
    }
  }
  v10 = (_QWORD*)fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 80, 16, 0);
  v10[2] = 0;
  v11 = GameData_212e340[0];
  v12 = *(_QWORD*)(a1 + 128);
  v10[5] = a1;
  *v10 = v11 + 2;
  v10[1] = 0;
  v10[4] = GameData_211d5a8;
  v10[8] = v10 + 4;
  *(_QWORD*)(a1 + 120) = v10 + 4;
  *(_QWORD*)(a1 + 128) = v10;
  if (v12 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
    std___1___shared_weak_count___release_weak(v12);
  }
  v13 = *v5;
  if ((*(_BYTE*)(v3 - 2) & 1) != 0) {
    v14 = *v3;
  }
  else {
    v14 = (char*)v3 - 15;
  }
  v15 = strlen(v14);
  v16 = *(_QWORD*)(a1 + 120);
  v17 = *(_QWORD*)(a1 + 128);
  if (v17 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 16), 1u,
                              memory_order_relaxed);
    v22_.v23 = v16;
    v22_.v24 = v17;
    v18 = GameData_2203100;
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 16), 1u,
                              memory_order_relaxed);
  }
  else {
    v22_.v23 = v16;
    v22_.v24 = 0;
    v18 = GameData_2203100;
  }
  v22_.v22[0] = v14;
  v22_.v22[1] = v15;
  v22_.v25 = v18;
  v22_.v26 = 0;
  result = fs_Manager_createFileAsync_fs_ElfFile(v13, v22_.v22);
  if (v22_.v24 != 0) {
    v20 = result;
    std___1___shared_weak_count___release_weak(v22_.v24);
    result = v20;
  }
  if (v17 != 0) {
    v21 = result;
    std___1___shared_weak_count___release_weak(v17);
    return v21;
  }
  return result;
}

__int64 wld_map_MapEffectLoader_LoadAsync_lambda0_Invoke(__int64 result,
                                                         __int64* a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int128 v6;
  unsigned int* v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64* v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  char** v17;
  unsigned __int64 v18;
  char* v19;
  char* v20;
  __int64 v21;
  __int64 v22;
  char* v23;
  __int64 v24;
  __int128 v25;
  char* v26;
  char* v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  char* v30;
  __int64 v31;
  char* v32;
  unsigned __int64 v33;
  __int64 v34;
  char* v35;
  unsigned __int64 v36;
  char* v37;
  __int64 v38;
  char* v39;
  unsigned __int64 v40;
  __int64 v41;
  char* v42;
  unsigned __int64 v43;
  char* v44;
  __int64 v45;
  char* v46;
  unsigned __int64 v47;
  __int64 v48;
  char* v49;
  unsigned __int64 v50;
  char* v51;
  __int64 v52;
  char* v53;
  unsigned __int64 v54;
  __int64 v55;
  char* v56;
  unsigned __int64 v57;
  char* v58;
  __int64 v59;
  char* v60;
  unsigned __int64 v61;
  __int64 v62;
  __int64 v63;
  unsigned __int64 v64;
  unsigned __int64 v65;
  unsigned __int64 v66;
  __int64 v67;
  unsigned __int64 v68;
  unsigned __int64 v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  unsigned __int64 v73;
  _DWORD* v74;
  __int64 v75;
  _DWORD* v76;
  char* v77;
  __int64 v78;
  unsigned __int64 v79;
  __int64 v80;
  unsigned __int64 v81;
  __int64 v82;
  unsigned __int64 v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  __int64 v91;
  __int64 v92;
  __int64 v93;
  _DWORD* v94;
  __int64 v95;
  char* v96;
  __int64 v97;
  unsigned __int64 v98;
  __int64 v99;
  unsigned __int64 v100;
  __int64 v101;
  unsigned __int64 v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  __int64 v106;
  __int64 v107;
  __int64 v108;
  unsigned __int64 v109;
  unsigned __int64 v110;
  __int64 v111;
  __int64 v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  _DWORD* v117;
  _DWORD* v118;
  unsigned __int64 v119;
  __int64 v120;
  __int64 v121;
  _DWORD* v122;
  unsigned __int64 v123;
  __int64 v124;
  __int64 v125;
  unsigned __int64 v126;
  unsigned __int64 v127;
  __int64 v128;
  _DWORD* v129;
  unsigned __int64 v130;
  _DWORD* v131;
  unsigned __int64 v132;
  __int64 v133;
  unsigned __int64 v134;
  unsigned __int64 v135;
  unsigned __int64 v136;
  __int64 v137;
  __int64 v138;
  __int64 v139;
  __int64 v140;
  __int64 v141;
  __int128 v142;
  _DWORD* v143;
  // One record in the original frame.
  struct __attribute__((packed, aligned(16))) {
    __int64 v144;
    unsigned __int64 v145;
    unsigned __int64 v146;
  } v144_;
  struct {
    __int64 v147;
    __int64 v148;
    __int64 v149;
    _DWORD* v150;
    _DWORD* v151;
    unsigned __int64 v152;
    __int64 v153;
    _DWORD* v154;
    unsigned __int64 v155;
    char v156;
  } v147_;
  struct {
    __int64 v157;
    unsigned __int64 v158;
    char* v159;
  } v157_;
  // The 288 byte element 198e090 copies, one record in the original frame.
  struct __attribute__((packed, aligned(16))) {
    char** v160;
    _QWORD v161[2];
    __int64 v162;
    _QWORD v163[2];
    __int64 v164;
    int v165;
    char gap236_[4];
    __int128 v166;
    __int128 v167;
    __int128 v168;
    __int128 v169;
    bool v170;
    char gap305_[3];
    int v171;
    _QWORD v172[2];
    __int64 v173;
    __int64 v174;
    unsigned __int64 v175;
    char* v176;
    __int64 v177;
    unsigned __int64 v178;
    char* v179;
    __int64 v180;
    unsigned __int64 v181;
    char* v182;
    __int64 v183;
    unsigned __int64 v184;
    char* v185;
    __int64 v186;
    unsigned __int64 v187;
    char* v188;
    char v189;
    char gap457_[3];
    int v190;
  } v160_;

  v2 = *a2;
  if (*a2 != 0 && *(_QWORD*)(v2 + 592) != 0) {
    v3 = **(_QWORD**)(result + 8);
    v141 = *(_QWORD*)(result + 8);
    v4 = ElfFile_631220(v2 + 800, "world::data::s_disposEffect");
    v5 = ElfFile_631220(v2 + 800, "world::data::disposEffect_num");
    // The original loads the block before anything else uses it.
    v6 = *(volatile _OWORD*)(v3 + 64);
    v7 = (unsigned int*)v5;
    v144_.v144 = 0;
    v144_.v145 = 0;
    v144_.v146 = 0;
    v147_.v147 = 0;
    v147_.v148 = 0;
    v147_.v149 = 0;
    v147_.v150 = nullptr;
    v147_.v151 = nullptr;
    v147_.v152 = 0;
    v147_.v153 = 0;
    v147_.v154 = nullptr;
    v147_.v155 = 0;
    v147_.v156 = 0;
    v142 = v6;
    ObjectBuildCreate_c32460(&v144_.v144, 0);
    v8 = v144_.v144;
    v147_.v148 = 0;
    v143 = v7;
    v147_.v151 = v147_.v150;
    v9 = *v7;
    v10 = (__int64*)fw_memory_g_heap_manager_ptr;
    if (0x8E38E38E38E38E39LL * ((__int64)(v144_.v146 - v144_.v144) >> 5) < v9) {
      v11 = v144_.v145;
      v12 = 288 * v9;
      v13 = v144_.v145 - v144_.v144;
      v14 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 288 * v9, 16, 0);
      wld_map_MapEffectLoader_198de80_hr(v8, v11, v14);
      v15 = v144_.v144;
      v144_.v144 = v14;
      v144_.v145 = v14 + v13;
      v144_.v146 = v14 + v12;
      if (v15 != 0) {
        v16 = 128;
        if (*(_QWORD*)(*v10 + 200) == 0) {
          v16 = 56;
        }
        nn_mem_StandardAllocator_Free(*v10 + v16, (_QWORD)(v15));
      }
    }
    result = AnimLayerCtrlModule_ce4320(&v147_.v147, (unsigned int)*v143, 0);
    v147_.v156 = 0;
    if (*v143 != 0) {
      v17 = (char**)(v4 + 128);
      v18 = 0;
      while (1) {
        v160_.v163[1] = 0;
        v160_.v164 = 0;
        v160_.v162 = 0;
        v160_.v163[0] = 0;
        v19 = &GameData_1a9f09e;
        v160_.v161[0] = 0;
        v160_.v161[1] = 0;
        v160_.v172[0] = 0;
        v160_.v172[1] = 0;
        v160_.v173 = 0;
        v160_.v174 = 0;
        v160_.v175 = 0;
        v160_.v176 = nullptr;
        v160_.v177 = 0;
        v160_.v178 = 0;
        v160_.v179 = nullptr;
        v160_.v180 = 0;
        v160_.v181 = 0;
        v160_.v182 = nullptr;
        v160_.v183 = 0;
        v160_.v184 = 0;
        v160_.v185 = nullptr;
        v160_.v186 = 0;
        v160_.v187 = 0;
        v160_.v188 = nullptr;
        v160_.v189 = 0;
        v160_.v190 = 2;
        v160_.v160 = v17 - 16;
        if (*(v17 - 14) != nullptr) {
          v20 = *(v17 - 14);
        }
        else {
          v20 = &GameData_1a9f09e;
        }
        fw_text_String_Assign_terminated_text(v160_.v163, v20);
        v21 = (__int64)*(v17 - 5);
        v22 = strlen(v21);
        v160_.v165 = GameHr_a81a70(v21, v22);
        if (*(v17 - 6) != nullptr) {
          v23 = *(v17 - 6);
        }
        else {
          v23 = &GameData_1a9f09e;
        }
        v24 = strlen(v23);
        v160_.v171 = GameHr_a81a70(v23, v24);
        *(_QWORD*)&v25 = *(v17 - 13);
        *((_QWORD*)&v25 + 1) = *((unsigned int*)v17 - 24);
        v160_.v166 = v25;
        *(_QWORD*)&v25 = *(char**)((char*)v17 - 92);
        *((_QWORD*)&v25 + 1) = *((unsigned int*)v17 - 21);
        v160_.v169 = v25;
        *(_QWORD*)&v25 = *(v17 - 10);
        *((_QWORD*)&v25 + 1) = *((unsigned int*)v17 - 18);
        v160_.v168 = v25;
        v160_.v170 = *(v17 - 7) != nullptr;
        if (*(v17 - 15) != nullptr) {
          v26 = *(v17 - 15);
        }
        else {
          v26 = &GameData_1a9f09e;
        }
        fw_text_String_Assign_terminated_text(v160_.v161, v26);
        if (*(v17 - 8) != nullptr) {
          v27 = *(v17 - 8);
        }
        else {
          v27 = &GameData_1a9f09e;
        }
        fw_text_String_Assign_terminated_text(v160_.v172, v27);
        v160_.v167 = v142;
        if (*(v17 - 4) != nullptr) {
          v19 = *(v17 - 4);
        }
        v28 = strlen(v19);
        if (v28 >= 0xFFFFFFFFFFFFFFF7LL) {
        LABEL_312:
          String_60a1d0(v28);
        }
        v29 = v28;
        if (v28 >= 0x17) {
          break;
        }
        v30 = (char*)&v157_.v157 + 1;
        LOBYTE(v157_.v157) = 2 * v28;
        if (v28 != 0) {
          goto LABEL_33;
        }
      LABEL_34:
        v30[v29] = 0;
        if ((v160_.v174 & 1) != 0) {
          if ((v157_.v157 & 1) != 0) {
            v32 = v157_.v159;
          }
          else {
            v32 = (char*)&v157_.v157 + 1;
          }
          if ((v157_.v157 & 1) != 0) {
            v33 = v157_.v158;
          }
          else {
            v33 = (unsigned __int64)(unsigned __int8)v157_.v157 >> 1;
          }
          SpineModel_64dde0(&v160_.v174, v32, v33);
          if ((v157_.v157 & 1) == 0) {
            goto LABEL_50;
          }
        LABEL_46:
          if (v157_.v159 != nullptr) {
            v34 = 128;
            if (*(_QWORD*)(*v10 + 200) == 0) {
              v34 = 56;
            }
            nn_mem_StandardAllocator_Free(*v10 + v34, (_QWORD)(v157_.v159));
          }
          goto LABEL_50;
        }
        if ((v157_.v157 & 1) == 0) {
          v160_.v174 = v157_.v157;
          v160_.v175 = v157_.v158;
          v160_.v176 = v157_.v159;
          goto LABEL_50;
        }
        _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
            &v160_.v174, v157_.v159, v157_.v158);
        if ((v157_.v157 & 1) != 0) {
          goto LABEL_46;
        }
      LABEL_50:
        if (*(v17 - 3) != nullptr) {
          v35 = *(v17 - 3);
        }
        else {
          v35 = &GameData_1a9f09e;
        }
        v28 = strlen(v35);
        if (v28 >= 0xFFFFFFFFFFFFFFF7LL) {
          goto LABEL_312;
        }
        v36 = v28;
        if (v28 >= 0x17) {
          if ((v28 | 7) == 0x17) {
            v38 = 26;
          }
          else {
            v38 = (v28 | 7) + 1;
          }
          v37 = (char*)fw_memory_HeapManager_Allocate(*v10, v38, 16, 0);
          v157_.v158 = v36;
          v157_.v159 = v37;
          v157_.v157 = v38 | 1;
        LABEL_61:
          memmove(v37, v35, v36);
          goto LABEL_62;
        }
        v37 = (char*)&v157_.v157 + 1;
        LOBYTE(v157_.v157) = 2 * v28;
        if (v28 != 0) {
          goto LABEL_61;
        }
      LABEL_62:
        v37[v36] = 0;
        if ((v160_.v177 & 1) != 0) {
          if ((v157_.v157 & 1) != 0) {
            v39 = v157_.v159;
          }
          else {
            v39 = (char*)&v157_.v157 + 1;
          }
          if ((v157_.v157 & 1) != 0) {
            v40 = v157_.v158;
          }
          else {
            v40 = (unsigned __int64)(unsigned __int8)v157_.v157 >> 1;
          }
          SpineModel_64dde0(&v160_.v177, v39, v40);
          if ((v157_.v157 & 1) == 0) {
            goto LABEL_78;
          }
        LABEL_74:
          if (v157_.v159 != nullptr) {
            v41 = 128;
            if (*(_QWORD*)(*v10 + 200) == 0) {
              v41 = 56;
            }
            nn_mem_StandardAllocator_Free(*v10 + v41, (_QWORD)(v157_.v159));
          }
          goto LABEL_78;
        }
        if ((v157_.v157 & 1) == 0) {
          v160_.v177 = v157_.v157;
          v160_.v178 = v157_.v158;
          v160_.v179 = v157_.v159;
          goto LABEL_78;
        }
        _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
            &v160_.v177, v157_.v159, v157_.v158);
        if ((v157_.v157 & 1) != 0) {
          goto LABEL_74;
        }
      LABEL_78:
        if (*(v17 - 2) != nullptr) {
          v42 = *(v17 - 2);
        }
        else {
          v42 = &GameData_1a9f09e;
        }
        v28 = strlen(v42);
        if (v28 >= 0xFFFFFFFFFFFFFFF7LL) {
          goto LABEL_312;
        }
        v43 = v28;
        if (v28 >= 0x17) {
          if ((v28 | 7) == 0x17) {
            v45 = 26;
          }
          else {
            v45 = (v28 | 7) + 1;
          }
          v44 = (char*)fw_memory_HeapManager_Allocate(*v10, v45, 16, 0);
          v157_.v158 = v43;
          v157_.v159 = v44;
          v157_.v157 = v45 | 1;
        LABEL_89:
          memmove(v44, v42, v43);
          goto LABEL_90;
        }
        v44 = (char*)&v157_.v157 + 1;
        LOBYTE(v157_.v157) = 2 * v28;
        if (v28 != 0) {
          goto LABEL_89;
        }
      LABEL_90:
        v44[v43] = 0;
        if ((v160_.v180 & 1) != 0) {
          if ((v157_.v157 & 1) != 0) {
            v46 = v157_.v159;
          }
          else {
            v46 = (char*)&v157_.v157 + 1;
          }
          if ((v157_.v157 & 1) != 0) {
            v47 = v157_.v158;
          }
          else {
            v47 = (unsigned __int64)(unsigned __int8)v157_.v157 >> 1;
          }
          SpineModel_64dde0(&v160_.v180, v46, v47);
          if ((v157_.v157 & 1) == 0) {
            goto LABEL_106;
          }
        LABEL_102:
          if (v157_.v159 != nullptr) {
            v48 = 128;
            if (*(_QWORD*)(*v10 + 200) == 0) {
              v48 = 56;
            }
            nn_mem_StandardAllocator_Free(*v10 + v48, (_QWORD)(v157_.v159));
          }
          goto LABEL_106;
        }
        if ((v157_.v157 & 1) == 0) {
          v160_.v180 = v157_.v157;
          v160_.v181 = v157_.v158;
          v160_.v182 = v157_.v159;
          goto LABEL_106;
        }
        _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
            &v160_.v180, v157_.v159, v157_.v158);
        if ((v157_.v157 & 1) != 0) {
          goto LABEL_102;
        }
      LABEL_106:
        if (*(v17 - 1) != nullptr) {
          v49 = *(v17 - 1);
        }
        else {
          v49 = &GameData_1a9f09e;
        }
        v28 = strlen(v49);
        if (v28 >= 0xFFFFFFFFFFFFFFF7LL) {
          goto LABEL_312;
        }
        v50 = v28;
        if (v28 >= 0x17) {
          if ((v28 | 7) == 0x17) {
            v52 = 26;
          }
          else {
            v52 = (v28 | 7) + 1;
          }
          v51 = (char*)fw_memory_HeapManager_Allocate(*v10, v52, 16, 0);
          v157_.v158 = v50;
          v157_.v159 = v51;
          v157_.v157 = v52 | 1;
        LABEL_117:
          memmove(v51, v49, v50);
          goto LABEL_118;
        }
        v51 = (char*)&v157_.v157 + 1;
        LOBYTE(v157_.v157) = 2 * v28;
        if (v28 != 0) {
          goto LABEL_117;
        }
      LABEL_118:
        v51[v50] = 0;
        if ((v160_.v183 & 1) != 0) {
          if ((v157_.v157 & 1) != 0) {
            v53 = v157_.v159;
          }
          else {
            v53 = (char*)&v157_.v157 + 1;
          }
          if ((v157_.v157 & 1) != 0) {
            v54 = v157_.v158;
          }
          else {
            v54 = (unsigned __int64)(unsigned __int8)v157_.v157 >> 1;
          }
          SpineModel_64dde0(&v160_.v183, v53, v54);
          if ((v157_.v157 & 1) == 0) {
            goto LABEL_134;
          }
        LABEL_130:
          if (v157_.v159 != nullptr) {
            v55 = 128;
            if (*(_QWORD*)(*v10 + 200) == 0) {
              v55 = 56;
            }
            nn_mem_StandardAllocator_Free(*v10 + v55, (_QWORD)(v157_.v159));
          }
          goto LABEL_134;
        }
        if ((v157_.v157 & 1) == 0) {
          v160_.v183 = v157_.v157;
          v160_.v184 = v157_.v158;
          v160_.v185 = v157_.v159;
          goto LABEL_134;
        }
        _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
            &v160_.v183, v157_.v159, v157_.v158);
        if ((v157_.v157 & 1) != 0) {
          goto LABEL_130;
        }
      LABEL_134:
        if (*v17 != nullptr) {
          v56 = *v17;
        }
        else {
          v56 = &GameData_1a9f09e;
        }
        v28 = strlen(v56);
        if (v28 >= 0xFFFFFFFFFFFFFFF7LL) {
          goto LABEL_312;
        }
        v57 = v28;
        if (v28 >= 0x17) {
          if ((v28 | 7) == 0x17) {
            v59 = 26;
          }
          else {
            v59 = (v28 | 7) + 1;
          }
          v58 = (char*)fw_memory_HeapManager_Allocate(*v10, v59, 16, 0);
          v157_.v158 = v57;
          v157_.v159 = v58;
          v157_.v157 = v59 | 1;
        LABEL_145:
          memmove(v58, v56, v57);
          goto LABEL_146;
        }
        v58 = (char*)&v157_.v157 + 1;
        LOBYTE(v157_.v157) = 2 * v28;
        if (v28 != 0) {
          goto LABEL_145;
        }
      LABEL_146:
        v58[v57] = 0;
        if ((v160_.v186 & 1) != 0) {
          if ((v157_.v157 & 1) != 0) {
            v60 = v157_.v159;
          }
          else {
            v60 = (char*)&v157_.v157 + 1;
          }
          if ((v157_.v157 & 1) != 0) {
            v61 = v157_.v158;
          }
          else {
            v61 = (unsigned __int64)(unsigned __int8)v157_.v157 >> 1;
          }
          SpineModel_64dde0(&v160_.v186, v60, v61);
          if ((v157_.v157 & 1) != 0) {
          LABEL_158:
            if (v157_.v159 != nullptr) {
              v62 = 128;
              if (*(_QWORD*)(*v10 + 200) == 0) {
                v62 = 56;
              }
              nn_mem_StandardAllocator_Free(*v10 + v62, (_QWORD)(v157_.v159));
            }
          }
        }
        else if ((v157_.v157 & 1) != 0) {
          _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
              &v160_.v186, v157_.v159, v157_.v158);
          if ((v157_.v157 & 1) != 0) {
            goto LABEL_158;
          }
        }
        else {
          v160_.v186 = v157_.v157;
          v160_.v187 = v157_.v158;
          v160_.v188 = v157_.v159;
        }
        GameHr_18df040(&v160_.v174);
        v160_.v190 = 0;
        v147_.v156 |= v160_.v189;
        result = v144_.v145;
        if (v144_.v145 >= v144_.v146) {
          v64 = v144_.v145 - v144_.v144;
          v65 = 1 - 0x71C71C71C71C71C7LL *
                        ((__int64)(v144_.v145 - v144_.v144) >> 5);
          if (v65 > 0xE38E38E38E38E3LL) {
            std_vector_throw_length_error_198de60();
          }
          if (0x1C71C71C71C71C72LL * ((__int64)(v144_.v146 - v144_.v144) >> 5) >
              v65) {
            v65 = 0x1C71C71C71C71C72LL *
                  ((__int64)(v144_.v146 - v144_.v144) >> 5);
          }
          if (0x8E38E38E38E38E39LL *
                  ((__int64)(v144_.v146 - v144_.v144) >> 5) >=
              0x71C71C71C71C71LL) {
            v66 = 0xE38E38E38E38E3LL;
          }
          else {
            v66 = v65;
          }
          if (v66 != 0) {
            if (v66 > 0xE38E38E38E38E3LL) {
              goto LABEL_313;
            }
            v67 = fw_memory_HeapManager_Allocate(*v10, 288 * v66, 16, 0);
          }
          else {
            v67 = 0;
          }
          v68 = v67 + v64;
          v69 = v67 + 288 * v66;
          wld_map_MapEffectLoader_198e090_hr(v68, &v160_.v160);
          v63 = v68 + 288;
          v70 = v68 + v144_.v144 - v144_.v145;
          result =
              wld_map_MapEffectLoader_198de80_hr(v144_.v144, v144_.v145, v70);
          v71 = v144_.v144;
          v144_.v144 = v70;
          v144_.v145 = v63;
          v144_.v146 = v69;
          if (v71 != 0) {
            v72 = 128;
            if (*(_QWORD*)(*v10 + 200) == 0) {
              v72 = 56;
            }
            result = nn_mem_StandardAllocator_Free(*v10 + v72, (_QWORD)(v71));
          }
        }
        else {
          result = wld_map_MapEffectLoader_198e090_hr(v144_.v145, &v160_.v160);
          v63 = result + 288;
        }
        v144_.v145 = v63;
        if (v160_.v189 != 0 ||
            ((v160_.v183 & 1) != 0
                 ? (v73 = v160_.v184)
                 : (v73 = (unsigned __int64)(unsigned __int8)v160_.v183 >> 1),
             v73 != 0)) {
          v74 = v147_.v151;
          if ((unsigned __int64)v147_.v151 >= v147_.v152) {
            v76 = v147_.v150;
            v77 = (char*)((char*)v147_.v151 - (char*)v147_.v150);
            v78 = ((__int64)v147_.v151 - (__int64)v147_.v150) >> 2;
            v79 = v78 + 1;
            if ((unsigned __int64)(v78 + 1) >> 62 != 0) {
              goto LABEL_315;
            }
            v80 = v147_.v152 - (_QWORD)v147_.v150;
            if ((__int64)(v147_.v152 - (_QWORD)v147_.v150) >> 1 > v79) {
              v79 = v80 >> 1;
            }
            if ((unsigned __int64)v80 >= 0x7FFFFFFFFFFFFFFCLL) {
              v81 = 0x3FFFFFFFFFFFFFFFLL;
            }
            else {
              v81 = v79;
            }
            if (v81 != 0) {
              if (v81 >> 62 != 0) {
                goto LABEL_313;
              }
              v82 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v81, 16, 0);
            }
            else {
              v82 = 0;
            }
            v83 = v82 + 4 * v81;
            v84 = (__int64)&v77[v82 + -4 * v78];
            *(_DWORD*)&v77[v82] = v18;
            v75 = (__int64)&v77[v82 + 4];
            result = memcpy(v84, v76, v77);
            v147_.v150 = (_DWORD*)v84;
            v147_.v151 = (_DWORD*)v75;
            v147_.v152 = v83;
            v10 = &fw_memory_g_heap_manager;
            if (v76 != nullptr) {
              v85 = 128;
              if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
                v85 = 56;
              }
              result = nn_mem_StandardAllocator_Free(
                  fw_memory_g_heap_manager + v85, (_QWORD)(v76));
            }
          }
          else {
            *v147_.v151 = v18;
            v75 = (__int64)(v74 + 1);
          }
          v147_.v151 = (_DWORD*)v75;
        }
        else {
          v94 = v147_.v154;
          if ((unsigned __int64)v147_.v154 >= v147_.v155) {
            v95 = v147_.v153;
            v96 = (char*)v147_.v154 - v147_.v153;
            v97 = ((__int64)v147_.v154 - v147_.v153) >> 2;
            v98 = v97 + 1;
            if ((unsigned __int64)(v97 + 1) >> 62 != 0) {
            LABEL_315:
              std_vector_throw_length_error_66df80(result);
            }
            v99 = v147_.v155 - v147_.v153;
            if ((__int64)(v147_.v155 - v147_.v153) >> 1 > v98) {
              v98 = v99 >> 1;
            }
            if ((unsigned __int64)v99 >= 0x7FFFFFFFFFFFFFFCLL) {
              v100 = 0x3FFFFFFFFFFFFFFFLL;
            }
            else {
              v100 = v98;
            }
            if (v100 != 0) {
              if (v100 >> 62 != 0) {
              LABEL_313:
                _ZSt28__throw_bad_array_new_lengthB8nn210108v(result);
              }
              v101 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v100, 16, 0);
            }
            else {
              v101 = 0;
            }
            v102 = v101 + 4 * v100;
            v103 = (__int64)&v96[v101 + -4 * v97];
            *(_DWORD*)&v96[v101] = v18;
            v104 = (__int64)&v96[v101 + 4];
            result = memcpy(v103, v95, v96);
            v147_.v153 = v103;
            v147_.v154 = (_DWORD*)v104;
            v147_.v155 = v102;
            v10 = &fw_memory_g_heap_manager;
            if (v95 != 0) {
              v105 = 128;
              if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
                v105 = 56;
              }
              result = nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager +
                                                     v105, (_QWORD)(v95));
            }
            v147_.v154 = (_DWORD*)v104;
          }
          else {
            *v147_.v154 = v18;
            v147_.v154 = v94 + 1;
          }
        }
        if ((v160_.v186 & 1) != 0 && v160_.v188 != nullptr) {
          v86 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v86 = 56;
          }
          result =
              nn_mem_StandardAllocator_Free(*v10 + v86, (_QWORD)(v160_.v188));
        }
        if ((v160_.v183 & 1) != 0 && v160_.v185 != nullptr) {
          v87 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v87 = 56;
          }
          result =
              nn_mem_StandardAllocator_Free(*v10 + v87, (_QWORD)(v160_.v185));
        }
        if ((v160_.v180 & 1) != 0 && v160_.v182 != nullptr) {
          v88 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v88 = 56;
          }
          result =
              nn_mem_StandardAllocator_Free(*v10 + v88, (_QWORD)(v160_.v182));
        }
        if ((v160_.v177 & 1) != 0 && v160_.v179 != nullptr) {
          v89 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v89 = 56;
          }
          result =
              nn_mem_StandardAllocator_Free(*v10 + v89, (_QWORD)(v160_.v179));
        }
        if ((v160_.v174 & 1) != 0 && v160_.v176 != nullptr) {
          v90 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v90 = 56;
          }
          result =
              nn_mem_StandardAllocator_Free(*v10 + v90, (_QWORD)(v160_.v176));
        }
        if ((v160_.v172[0] & 1) != 0 && v160_.v173 != 0) {
          v91 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v91 = 56;
          }
          result =
              nn_mem_StandardAllocator_Free(*v10 + v91, (_QWORD)(v160_.v173));
        }
        if ((v160_.v163[0] & 1) != 0 && v160_.v164 != 0) {
          v92 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v92 = 56;
          }
          result =
              nn_mem_StandardAllocator_Free(*v10 + v92, (_QWORD)(v160_.v164));
        }
        if ((v160_.v161[0] & 1) != 0 && v160_.v162 != 0) {
          v93 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v93 = 56;
          }
          result =
              nn_mem_StandardAllocator_Free(*v10 + v93, (_QWORD)(v160_.v162));
        }
        ++v18;
        v17 += 17;
        if (v18 >= (unsigned int)*v143) {
          goto LABEL_257;
        }
      }
      if ((v28 | 7) == 0x17) {
        v31 = 26;
      }
      else {
        v31 = (v28 | 7) + 1;
      }
      v30 = (char*)fw_memory_HeapManager_Allocate(*v10, v31, 16, 0);
      v157_.v158 = v29;
      v157_.v159 = v30;
      v157_.v157 = v31 | 1;
    LABEL_33:
      memmove(v30, v19, v29);
      goto LABEL_34;
    }
  LABEL_257:
    if ((*(_BYTE*)(v141 + 112) & 1) != 0) {
      v106 = *(_QWORD*)(v141 + 8);
      if (v106 != 0) {
        result = ObjectBuildCreate_c32460(v141 + 8, v106);
        if (*(_QWORD*)(v141 + 8) != 0) {
          v107 = 128;
          if (*(_QWORD*)(*v10 + 200) == 0) {
            v107 = 56;
          }
          result = nn_mem_StandardAllocator_Free(
              *v10 + v107, (_QWORD)(*(_QWORD*)(v141 + 8)));
        }
        *(_QWORD*)(v141 + 16) = 0;
        *(_QWORD*)(v141 + 24) = 0;
      }
      v108 = *(_QWORD*)(v141 + 32);
      *(_QWORD*)(v141 + 8) = v144_.v144;
      v109 = v144_.v145;
      v144_.v144 = 0;
      v144_.v145 = 0;
      *(_QWORD*)(v141 + 16) = v109;
      v110 = v144_.v146;
      v144_.v146 = 0;
      *(_QWORD*)(v141 + 24) = v110;
      if (v108 != 0) {
        v111 = 128;
        if (*(_QWORD*)(*v10 + 200) == 0) {
          v111 = 56;
        }
        result = nn_mem_StandardAllocator_Free(*v10 + v111, (_QWORD)(v108));
        *(_QWORD*)(v141 + 40) = 0;
        *(_QWORD*)(v141 + 48) = 0;
      }
      v112 = *(_QWORD*)(v141 + 56);
      *(_QWORD*)(v141 + 32) = v147_.v147;
      v113 = v147_.v148;
      v147_.v147 = 0;
      v147_.v148 = 0;
      *(_QWORD*)(v141 + 40) = v113;
      v114 = v147_.v149;
      v147_.v149 = 0;
      *(_QWORD*)(v141 + 48) = v114;
      if (v112 != 0) {
        v115 = *v10;
        *(_QWORD*)(v141 + 64) = v112;
        v116 = 128;
        if (*(_QWORD*)(v115 + 200) == 0) {
          v116 = 56;
        }
        result = nn_mem_StandardAllocator_Free(v115 + v116, (_QWORD)(v112));
        *(_QWORD*)(v141 + 64) = 0;
        *(_QWORD*)(v141 + 72) = 0;
      }
      v117 = *(_DWORD**)(v141 + 80);
      *(_QWORD*)(v141 + 56) = v147_.v150;
      v118 = v147_.v151;
      v147_.v150 = nullptr;
      v147_.v151 = nullptr;
      *(_QWORD*)(v141 + 64) = v118;
      v119 = v147_.v152;
      v147_.v152 = 0;
      *(_QWORD*)(v141 + 72) = v119;
      if (v117 != nullptr) {
        v120 = *v10;
        *(_QWORD*)(v141 + 88) = v117;
        v121 = 128;
        if (*(_QWORD*)(v120 + 200) == 0) {
          v121 = 56;
        }
        result = nn_mem_StandardAllocator_Free(v120 + v121, (_QWORD)(v117));
        v117 = v147_.v150;
        *(_QWORD*)(v141 + 88) = 0;
        *(_QWORD*)(v141 + 96) = 0;
      }
      *(_QWORD*)(v141 + 80) = v147_.v153;
      v122 = v147_.v154;
      v147_.v153 = 0;
      v147_.v154 = nullptr;
      *(_QWORD*)(v141 + 88) = v122;
      v123 = v147_.v155;
      v147_.v155 = 0;
      *(_QWORD*)(v141 + 96) = v123;
      *(_BYTE*)(v141 + 104) = v147_.v156;
      if (v117 != nullptr) {
        v124 = *v10;
        v147_.v151 = v117;
        v125 = 128;
        if (*(_QWORD*)(v124 + 200) == 0) {
          v125 = 56;
        }
        result = nn_mem_StandardAllocator_Free(v124 + v125, (_QWORD)(v117));
      }
    }
    else {
      *(_QWORD*)(v141 + 8) = v144_.v144;
      v126 = v144_.v145;
      v144_.v144 = 0;
      v144_.v145 = 0;
      *(_QWORD*)(v141 + 16) = v126;
      v127 = v144_.v146;
      v144_.v146 = 0;
      *(_QWORD*)(v141 + 24) = v127;
      *(_QWORD*)(v141 + 32) = v147_.v147;
      v128 = v147_.v148;
      v147_.v147 = 0;
      v147_.v148 = 0;
      *(_QWORD*)(v141 + 40) = v128;
      *(_QWORD*)(v141 + 48) = v147_.v149;
      v129 = v147_.v150;
      v147_.v149 = 0;
      v147_.v150 = nullptr;
      *(_QWORD*)(v141 + 56) = v129;
      *(_QWORD*)(v141 + 64) = v147_.v151;
      v130 = v147_.v152;
      v147_.v151 = nullptr;
      v147_.v152 = 0;
      *(_QWORD*)(v141 + 72) = v130;
      *(_QWORD*)(v141 + 80) = v147_.v153;
      v131 = v147_.v154;
      v147_.v153 = 0;
      v147_.v154 = nullptr;
      *(_QWORD*)(v141 + 88) = v131;
      v132 = v147_.v155;
      v147_.v155 = 0;
      *(_QWORD*)(v141 + 96) = v132;
      *(_BYTE*)(v141 + 104) = v147_.v156;
      *(_BYTE*)(v141 + 112) = 1;
    }
    if (v147_.v147 != 0) {
      v133 = 128;
      if (*(_QWORD*)(*v10 + 200) == 0) {
        v133 = 56;
      }
      result = nn_mem_StandardAllocator_Free(*v10 + v133, (_QWORD)(v147_.v147));
    }
    v134 = v144_.v144;
    if (v144_.v144 != 0) {
      if (v144_.v144 == v144_.v145) {
        goto LABEL_308;
      }
      v135 = v144_.v145 - 280;
      do {
        result = ObjectBuildCreate_c23160(v135 + 152);
        if ((*(_BYTE*)(v135 + 128) & 1) != 0 && *(_QWORD*)(v135 + 144) != 0) {
          if (*(_QWORD*)(*v10 + 200) != 0) {
            v137 = 128;
          }
          else {
            v137 = 56;
          }
          result = nn_mem_StandardAllocator_Free(
              *v10 + v137, (_QWORD)(*(_QWORD*)(v135 + 144)));
        }
        if ((*(_BYTE*)(v135 + 24) & 1) != 0 && *(_QWORD*)(v135 + 40) != 0) {
          if (*(_QWORD*)(*v10 + 200) != 0) {
            v138 = 128;
          }
          else {
            v138 = 56;
          }
          result = nn_mem_StandardAllocator_Free(
              *v10 + v138, (_QWORD)(*(_QWORD*)(v135 + 40)));
        }
        if ((*(_BYTE*)v135 & 1) != 0 && *(_QWORD*)(v135 + 16) != 0) {
          if (*(_QWORD*)(*v10 + 200) != 0) {
            v139 = 128;
          }
          else {
            v139 = 56;
          }
          result = nn_mem_StandardAllocator_Free(
              *v10 + v139, (_QWORD)(*(_QWORD*)(v135 + 16)));
        }
        v136 = v135 - 8;
        v135 -= 288LL;
      } while (v136 != v134);
      v144_.v145 = v134;
      if (v144_.v144 != 0) {
      LABEL_308:
        v140 = 128;
        if (*(_QWORD*)(*v10 + 200) == 0) {
          v140 = 56;
        }
        return nn_mem_StandardAllocator_Free(*v10 + v140, (_QWORD)(v144_.v144));
      }
    }
  }
  return result;
}

void wld_map_MapEffectLoader_198de80(_QWORD* a1, _QWORD* a2, _QWORD* a3)
{
  _QWORD* v4;
  _QWORD* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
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
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;

  if (a1 != a2) {
    v4 = a1;
    v5 = a1;
    do {
      *a3 = *v5;
      v6 = v5[1];
      v7 = v5[3];
      a3[2] = v5[2];
      a3[3] = v7;
      a3[1] = v6;
      v5[2] = 0;
      v5[3] = 0;
      v5[1] = 0;
      v8 = v5[4];
      v9 = v5[6];
      a3[5] = v5[5];
      a3[6] = v9;
      a3[4] = v8;
      v5[5] = 0;
      v5[6] = 0;
      v5[4] = 0;
      v10 = v5[13];
      v11 = v5[14];
      v12 = v5[16];
      a3[15] = v5[15];
      a3[16] = v12;
      a3[14] = v11;
      v13 = v5[12];
      v15 = v5[9];
      v14 = v5[10];
      a3[11] = v5[11];
      a3[12] = v13;
      a3[9] = v15;
      a3[10] = v14;
      v16 = v5[7];
      v17 = v5[8];
      a3[13] = v10;
      a3[7] = v16;
      a3[8] = v17;
      v18 = v5[17];
      v19 = v5[19];
      a3[18] = v5[18];
      a3[19] = v19;
      a3[17] = v18;
      v5[18] = 0;
      v5[19] = 0;
      v5[17] = 0;
      a3[21] = v5[21];
      v20 = v5[20];
      a3[22] = v5[22];
      a3[20] = v20;
      v5[20] = 0;
      v5[21] = 0;
      v5[22] = 0;
      v21 = v5[25];
      v22 = v5[23];
      a3[24] = v5[24];
      a3[25] = v21;
      a3[23] = v22;
      v5[24] = 0;
      v5[25] = 0;
      v5[23] = 0;
      v23 = v5[26];
      v24 = v5[28];
      a3[27] = v5[27];
      a3[28] = v24;
      a3[26] = v23;
      v5[27] = 0;
      v5[28] = 0;
      v5[26] = 0;
      v25 = v5[29];
      v26 = v5[31];
      a3[30] = v5[30];
      a3[31] = v26;
      a3[29] = v25;
      v5[30] = 0;
      v5[31] = 0;
      v5[29] = 0;
      v27 = v5[32];
      v28 = v5[34];
      a3[33] = v5[33];
      a3[34] = v28;
      a3[32] = v27;
      v5[33] = 0;
      v5[34] = 0;
      v5[32] = 0;
      v29 = v5[35];
      v5 += 36;
      a3[35] = v29;
      a3 += 36;
    } while (v5 != a2);
    v30 = fw_memory_g_heap_manager_ptr;
    do {
      ObjectBuildCreate_c23160_alt1((__int64)(v4 + 20));
      if ((v4[17] & 1) != 0) {
        v31 = v4[19];
        if (v31 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v30 + 200LL) != 0) {
            v32 = 128;
          }
          else {
            v32 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v30 + v32, v31);
        }
      }
      if ((v4[4] & 1) != 0) {
        v33 = v4[6];
        if (v33 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v30 + 200LL) != 0) {
            v34 = 128;
          }
          else {
            v34 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v30 + v34, v33);
        }
      }
      if ((v4[1] & 1) != 0) {
        v35 = v4[3];
        if (v35 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v30 + 200LL) != 0) {
            v36 = 128;
          }
          else {
            v36 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v30 + v36, v35);
        }
      }
      v4 += 36;
    } while (v4 != a2);
  }
}

_QWORD* wld_map_MapEffectLoader_198e090(_QWORD* a1, _QWORD* a2)
{
  _QWORD* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;

  *a1 = *a2;
  v4 = a1 + 1;
  if ((a2[1] & 1) != 0) {
    fw_text_String_CopyTerminated_60a270(v4, a2[3], a2[2]);
  }
  else {
    v5 = a2[1];
    v6 = a2[3];
    v4[1] = a2[2];
    v4[2] = v6;
    *v4 = v5;
  }
  if ((a2[4] & 1) != 0) {
    fw_text_String_CopyTerminated_60a270(a1 + 4, a2[6], a2[5]);
  }
  else {
    a1[5] = a2[5];
    v7 = a2[4];
    a1[6] = a2[6];
    a1[4] = v7;
  }
  v8 = a2[8];
  a1[7] = a2[7];
  a1[8] = v8;
  v9 = a2[9];
  v10 = a2[10];
  v11 = a2[12];
  a1[11] = a2[11];
  a1[12] = v11;
  a1[9] = v9;
  a1[10] = v10;
  v12 = a2[13];
  v13 = a2[14];
  v14 = a2[16];
  a1[15] = a2[15];
  a1[16] = v14;
  a1[13] = v12;
  a1[14] = v13;
  if ((a2[17] & 1) != 0) {
    fw_text_String_CopyTerminated_60a270(a1 + 17, a2[19], a2[18]);
  }
  else {
    v15 = a2[17];
    v16 = a2[19];
    a1[18] = a2[18];
    a1[19] = v16;
    a1[17] = v15;
  }
  Element_18882a0(a1 + 20, a2 + 20);
  a1[35] = a2[35];
  return a1;
}

#pragma GCC visibility pop
