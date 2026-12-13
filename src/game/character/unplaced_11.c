#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void game_character_1076700(PSEUDO_X8, const char*,
                                                       unsigned __int64);
__int64 strncpy_plt(__int64, const char*, unsigned __int64);
__int64
_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
    __int64, const char*, unsigned __int64);
__int64 strchr_plt(const char*, int);
__int64 memmove_plt(__int64, __int64, unsigned __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_109ecc0(_BYTE*, unsigned __int64, char*, char*);
extern __int64* snd_g_fileIndex_ptr[2];
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
int atoi_plt(const char*);
unsigned __int64 GameHr_10763d0(__int64, unsigned __int64);
unsigned __int64 strlen_plt(const char*);
unsigned __int64 fs_6360e0(__int64, __int64, unsigned __int64, char, int);
void CharacterAppearance_1075a00(__int64, __int64, unsigned __int64);
void __attribute__((noreturn)) String_60a1d0();
void __attribute__((noreturn)) String_60a250(const char*);
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 game_character_1073980(__int64 a1, unsigned __int8* a2);

__int64 game_character_1073980(__int64 a1, unsigned __int8* a2)
{
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  __int64* v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64* v14;
  char* v15;
  unsigned __int64 v16;
  _BYTE* v17;
  bool v18;
  __int64 v19;
  unsigned __int64 v20;
  _BYTE* v21;
  _BYTE* v22;
  char* v23;
  unsigned int v24;
  bool v25;
  _BYTE* v26;
  _BYTE* v27;
  int* v28;
  unsigned __int64 v29;
  char* v30;
  unsigned __int64 v31;
  char* v32;
  __int64 v33;
  __int64 v34;
  unsigned __int64 v35;
  char* v36;
  unsigned __int64 v37;
  __int64* v38;
  __int64 v39;
  __int64 v40;
  _QWORD* v41;
  __int64 v42;
  __int64 v43;
  char* v44;
  unsigned __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  unsigned __int64 v49;
  char* v50;
  unsigned __int64 v51;
  char* v52;
  __int64 v53;
  __int64 v54;
  unsigned __int64 v55;
  char* v56;
  unsigned __int64 v57;
  __int64* v58;
  __int64 v59;
  __int64 v60;
  _QWORD* v61;
  __int64 v62;
  __int64 v63;
  char* v64;
  unsigned __int64 v65;
  __int64 v66;
  __int64 v67;
  __int64 v68;
  unsigned __int64 v69;
  char* v70;
  unsigned __int64 v71;
  char* v72;
  __int64 v73;
  __int64 v74;
  unsigned __int64 v75;
  char* v76;
  unsigned __int64 v77;
  __int64* v78;
  __int64 v79;
  __int64 v80;
  _QWORD* v81;
  __int64 v82;
  __int64 v83;
  char* v84;
  unsigned __int64 v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  unsigned __int64 v89;
  char* v90;
  unsigned __int64 v91;
  char* v92;
  __int64 v93;
  __int64 v94;
  unsigned __int64 v95;
  char* v96;
  unsigned __int64 v97;
  __int64* v98;
  __int64 v99;
  __int64 v100;
  _QWORD* v101;
  __int64 v102;
  __int64 v103;
  char* v104;
  unsigned __int64 v105;
  __int64 v106;
  __int64 v107;
  __int64 v108;
  __int64 v109;
  __int64 v110;
  struct {
    _QWORD v118[2];
    char* v119;
    __int64 v120;
    unsigned __int64 v121;
    char* v122;
    unsigned __int8 v123;
    char v124[3];
    int v125;
    unsigned __int64 v126;
    _BYTE* v127;
  } f_;
  struct {
    __int64 v115;
    __int64 v116;
    __int64 v117;
  } v115_;
  struct {
    __int64 v112;
    unsigned __int64 v113;
    char* v114;
  } v112_;

  v2 = *a2;
  v3 = *((_QWORD*)a2 + 1);
  if ((v2 & 1) == 0) {
    v3 = v2 >> 1;
  }
  if (v3 == 0) {
    return 0;
  }
  v5 = 0;
  if ((v2 & 1) != 0) {
    v6 = *((_QWORD*)a2 + 2);
  }
  else {
    v6 = (__int64)(a2 + 1);
  }
  v7 = v6;
  while (v3 != v5) {
    v8 = v7 + v3;
    ++v5;
    --v7;
    if (*(_BYTE*)(v8 - 1) == 47) {
      if (v3 + 1 != v5) {
        if (v3 < v5) {
          String_60a250("string_view::substr");
        }
        v6 = v7 + v3 + 1;
        v3 = v5 - 1;
      }
      break;
    }
  }
  if (v3 >= 6) {
    v9 = 6;
  }
  else {
    v9 = v3;
  }
  f_.v123 = 2 * v9;
  if (v3 != 0) {
    memmove_plt((__int64)f_.v124, v6, v9);
  }
  f_.v124[v9] = 0;
  LOBYTE(f_.v118[0]) = 26;
  strcpy((char*)f_.v118 + 1, "Animation/AW/");
  v10 = (__int64*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)f_.v118, f_.v124, v9);
  v12 = v10[1];
  v11 = v10[2];
  f_.v120 = *v10;
  f_.v121 = v12;
  f_.v122 = (char*)v11;
  v10[1] = 0;
  v10[2] = 0;
  *v10 = 0;
  if ((f_.v118[0] & 1) != 0 && f_.v119 != nullptr) {
    v13 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v13 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v13,
                                  (__int64)f_.v119);
  }
  v14 = snd_g_fileIndex_ptr[0];
  if ((f_.v120 & 1) != 0) {
    v15 = f_.v122;
  }
  else {
    v15 = (char*)&f_.v120 + 1;
  }
  if ((f_.v120 & 1) != 0) {
    v16 = f_.v121;
  }
  else {
    v16 = (unsigned __int64)(unsigned __int8)f_.v120 >> 1;
  }
  if ((fs_6360e0(*snd_g_fileIndex_ptr[0], (__int64)v15, v16, 0, 2) & 1) == 0) {
    v17 = (char*)&f_.v122 + 3;
    v18 = (f_.v120 & 1) == 0;
    v19 = *v14;
    if ((f_.v120 & 1) != 0) {
      v17 = f_.v122 + 18;
      v20 = f_.v121;
    }
    else {
      v20 = (unsigned __int64)(unsigned __int8)f_.v120 >> 1;
    }
    *v17 = 48;
    v21 = f_.v122 + 17;
    if (v18) {
      v21 = (char*)&f_.v122 + 2;
    }
    *v21 = 48;
    v22 = f_.v122 + 16;
    if (v18) {
      v22 = (char*)&f_.v122 + 1;
    }
    *v22 = 48;
    if (v18) {
      v23 = (char*)&f_.v120 + 1;
    }
    else {
      v23 = f_.v122;
    }
    v24 = 0;
    if ((fs_6360e0(v19, (__int64)v23, v20, 0, 2) & 1) == 0) {
      goto LABEL_219;
    }
    v25 = (f_.v123 & 1) == 0;
    if ((f_.v123 & 1) != 0) {
      v26 = f_.v127 + 5;
    }
    else {
      v26 = (char*)&f_.v125 + 2;
    }
    *v26 = 48;
    v27 = f_.v127 + 4;
    if (v25) {
      v27 = (char*)&f_.v125 + 1;
    }
    *v27 = 48;
    v28 = (int*)(f_.v127 + 3);
    if (v25) {
      v28 = &f_.v125;
    }
    *(_BYTE*)v28 = 48;
  }
  if ((f_.v120 & 1) != 0) {
    v29 = f_.v121;
  }
  else {
    v29 = (unsigned __int64)(unsigned __int8)f_.v120 >> 1;
  }
  if ((f_.v120 & 1) != 0) {
    v30 = f_.v122;
  }
  else {
    v30 = (char*)&f_.v120 + 1;
  }
  v31 = v29 + 4;
  if (v29 + 4 >= 0xFFFFFFFFFFFFFFF7LL) {
  LABEL_230:
    String_60a1d0();
  }
  if (v31 >= 0x17) {
    if ((v31 | 7) == 0x17) {
      v33 = 26;
    }
    else {
      v33 = (v31 | 7) + 1;
    }
    v32 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v33,
                                                16, 0);
    v112_.v113 = v29 + 4;
    v112_.v114 = v32;
    v112_.v112 = v33 | 1;
    goto LABEL_64;
  }
  v112_.v113 = 0;
  v112_.v114 = nullptr;
  v112_.v112 = (unsigned __int8)(2 * v31);
  v32 = (char*)&v112_.v112 + 1;
  if (v29 != 0) {
  LABEL_64:
    memmove_plt((__int64)v32, (__int64)v30, v29);
  }
  v35 = f_.v126;
  v34 = (__int64)f_.v127;
  strcpy(&v32[v29], "/AW_");
  if ((f_.v123 & 1) != 0) {
    v36 = (const char*)v34;
  }
  else {
    v36 = f_.v124;
  }
  if ((f_.v123 & 1) != 0) {
    v37 = v35;
  }
  else {
    v37 = (unsigned __int64)f_.v123 >> 1;
  }
  v38 = (__int64*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)&v112_.v112, v36, v37);
  v40 = v38[1];
  v39 = v38[2];
  v115_.v115 = *v38;
  v115_.v116 = v40;
  v115_.v117 = v39;
  v38[1] = 0;
  v38[2] = 0;
  *v38 = 0;
  v41 = (_QWORD*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)&v115_.v115, "_Idle", 5u);
  v43 = v41[1];
  v42 = v41[2];
  f_.v118[0] = *v41;
  f_.v118[1] = v43;
  f_.v119 = (char*)v42;
  v41[1] = 0;
  v41[2] = 0;
  *v41 = 0;
  if ((f_.v118[0] & 1) != 0) {
    v44 = f_.v119;
  }
  else {
    v44 = (char*)f_.v118 + 1;
  }
  if ((f_.v118[0] & 1) != 0) {
    v45 = f_.v118[1];
  }
  else {
    v45 = (unsigned __int64)LOBYTE(f_.v118[0]) >> 1;
  }
  CharacterAppearance_1075a00(a1 + 1040, (__int64)v44, v45);
  if ((f_.v118[0] & 1) != 0 && f_.v119 != nullptr) {
    v46 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v46 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v46,
                                  (__int64)f_.v119);
  }
  if ((v115_.v115 & 1) != 0 && v115_.v117 != 0) {
    v47 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v47 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v47,
                                  v115_.v117);
  }
  if ((v112_.v112 & 1) != 0 && v112_.v114 != nullptr) {
    v48 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v48 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v48,
                                  (__int64)v112_.v114);
  }
  if ((f_.v120 & 1) != 0) {
    v49 = f_.v121;
  }
  else {
    v49 = (unsigned __int64)(unsigned __int8)f_.v120 >> 1;
  }
  if ((f_.v120 & 1) != 0) {
    v50 = f_.v122;
  }
  else {
    v50 = (char*)&f_.v120 + 1;
  }
  v51 = v49 + 4;
  if (v49 + 4 >= 0xFFFFFFFFFFFFFFF7LL) {
    goto LABEL_230;
  }
  if (v51 >= 0x17) {
    if ((v51 | 7) == 0x17) {
      v53 = 26;
    }
    else {
      v53 = (v51 | 7) + 1;
    }
    v52 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v53,
                                                16, 0);
    v112_.v113 = v49 + 4;
    v112_.v114 = v52;
    v112_.v112 = v53 | 1;
    goto LABEL_106;
  }
  v112_.v113 = 0;
  v112_.v114 = nullptr;
  v112_.v112 = (unsigned __int8)(2 * v51);
  v52 = (char*)&v112_.v112 + 1;
  if (v49 != 0) {
  LABEL_106:
    memmove_plt((__int64)v52, (__int64)v50, v49);
  }
  v55 = f_.v126;
  v54 = (__int64)f_.v127;
  strcpy(&v52[v49], "/AW_");
  if ((f_.v123 & 1) != 0) {
    v56 = (const char*)v54;
  }
  else {
    v56 = f_.v124;
  }
  if ((f_.v123 & 1) != 0) {
    v57 = v55;
  }
  else {
    v57 = (unsigned __int64)f_.v123 >> 1;
  }
  v58 = (__int64*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)&v112_.v112, v56, v57);
  v60 = v58[1];
  v59 = v58[2];
  v115_.v115 = *v58;
  v115_.v116 = v60;
  v115_.v117 = v59;
  v58[1] = 0;
  v58[2] = 0;
  *v58 = 0;
  v61 = (_QWORD*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)&v115_.v115, "_Start", 6u);
  v63 = v61[1];
  v62 = v61[2];
  f_.v118[0] = *v61;
  f_.v118[1] = v63;
  f_.v119 = (char*)v62;
  v61[1] = 0;
  v61[2] = 0;
  *v61 = 0;
  if ((f_.v118[0] & 1) != 0) {
    v64 = f_.v119;
  }
  else {
    v64 = (char*)f_.v118 + 1;
  }
  if ((f_.v118[0] & 1) != 0) {
    v65 = f_.v118[1];
  }
  else {
    v65 = (unsigned __int64)LOBYTE(f_.v118[0]) >> 1;
  }
  CharacterAppearance_1075a00(a1 + 1112, (__int64)v64, v65);
  if ((f_.v118[0] & 1) != 0 && f_.v119 != nullptr) {
    v66 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v66 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v66,
                                  (__int64)f_.v119);
  }
  if ((v115_.v115 & 1) != 0 && v115_.v117 != 0) {
    v67 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v67 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v67,
                                  v115_.v117);
  }
  if ((v112_.v112 & 1) != 0 && v112_.v114 != nullptr) {
    v68 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v68 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v68,
                                  (__int64)v112_.v114);
  }
  if ((f_.v120 & 1) != 0) {
    v69 = f_.v121;
  }
  else {
    v69 = (unsigned __int64)(unsigned __int8)f_.v120 >> 1;
  }
  if ((f_.v120 & 1) != 0) {
    v70 = f_.v122;
  }
  else {
    v70 = (char*)&f_.v120 + 1;
  }
  v71 = v69 + 4;
  if (v69 + 4 >= 0xFFFFFFFFFFFFFFF7LL) {
    goto LABEL_230;
  }
  if (v71 >= 0x17) {
    if ((v71 | 7) == 0x17) {
      v73 = 26;
    }
    else {
      v73 = (v71 | 7) + 1;
    }
    v72 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v73,
                                                16, 0);
    v112_.v113 = v69 + 4;
    v112_.v114 = v72;
    v112_.v112 = v73 | 1;
    goto LABEL_148;
  }
  v112_.v113 = 0;
  v112_.v114 = nullptr;
  v112_.v112 = (unsigned __int8)(2 * v71);
  v72 = (char*)&v112_.v112 + 1;
  if (v69 != 0) {
  LABEL_148:
    memmove_plt((__int64)v72, (__int64)v70, v69);
  }
  v75 = f_.v126;
  v74 = (__int64)f_.v127;
  strcpy(&v72[v69], "/AW_");
  if ((f_.v123 & 1) != 0) {
    v76 = (const char*)v74;
  }
  else {
    v76 = f_.v124;
  }
  if ((f_.v123 & 1) != 0) {
    v77 = v75;
  }
  else {
    v77 = (unsigned __int64)f_.v123 >> 1;
  }
  v78 = (__int64*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)&v112_.v112, v76, v77);
  v80 = v78[1];
  v79 = v78[2];
  v115_.v115 = *v78;
  v115_.v116 = v80;
  v115_.v117 = v79;
  v78[1] = 0;
  v78[2] = 0;
  *v78 = 0;
  v81 = (_QWORD*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)&v115_.v115, "_End", 4u);
  v83 = v81[1];
  v82 = v81[2];
  f_.v118[0] = *v81;
  f_.v118[1] = v83;
  f_.v119 = (char*)v82;
  v81[1] = 0;
  v81[2] = 0;
  *v81 = 0;
  if ((f_.v118[0] & 1) != 0) {
    v84 = f_.v119;
  }
  else {
    v84 = (char*)f_.v118 + 1;
  }
  if ((f_.v118[0] & 1) != 0) {
    v85 = f_.v118[1];
  }
  else {
    v85 = (unsigned __int64)LOBYTE(f_.v118[0]) >> 1;
  }
  CharacterAppearance_1075a00(a1 + 1184, (__int64)v84, v85);
  if ((f_.v118[0] & 1) != 0 && f_.v119 != nullptr) {
    v86 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v86 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v86,
                                  (__int64)f_.v119);
  }
  if ((v115_.v115 & 1) != 0 && v115_.v117 != 0) {
    v87 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v87 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v87,
                                  v115_.v117);
  }
  if ((v112_.v112 & 1) != 0 && v112_.v114 != nullptr) {
    v88 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v88 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v88,
                                  (__int64)v112_.v114);
  }
  if ((f_.v120 & 1) != 0) {
    v89 = f_.v121;
  }
  else {
    v89 = (unsigned __int64)(unsigned __int8)f_.v120 >> 1;
  }
  if ((f_.v120 & 1) != 0) {
    v90 = f_.v122;
  }
  else {
    v90 = (char*)&f_.v120 + 1;
  }
  v91 = v89 + 4;
  if (v89 + 4 >= 0xFFFFFFFFFFFFFFF7LL) {
    goto LABEL_230;
  }
  if (v91 >= 0x17) {
    if ((v91 | 7) == 0x17) {
      v93 = 26;
    }
    else {
      v93 = (v91 | 7) + 1;
    }
    v92 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v93,
                                                16, 0);
    v112_.v113 = v89 + 4;
    v112_.v114 = v92;
    v112_.v112 = v93 | 1;
  }
  else {
    v112_.v113 = 0;
    v112_.v114 = nullptr;
    v112_.v112 = (unsigned __int8)(2 * v91);
    v92 = (char*)&v112_.v112 + 1;
    if (v89 == 0) {
      goto LABEL_191;
    }
  }
  memmove_plt((__int64)v92, (__int64)v90, v89);
LABEL_191:
  v95 = f_.v126;
  v94 = (__int64)f_.v127;
  strcpy(&v92[v89], "/AW_");
  if ((f_.v123 & 1) != 0) {
    v96 = (const char*)v94;
  }
  else {
    v96 = f_.v124;
  }
  if ((f_.v123 & 1) != 0) {
    v97 = v95;
  }
  else {
    v97 = (unsigned __int64)f_.v123 >> 1;
  }
  v98 = (__int64*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)&v112_.v112, v96, v97);
  v100 = v98[1];
  v99 = v98[2];
  v115_.v115 = *v98;
  v115_.v116 = v100;
  v115_.v117 = v99;
  v98[1] = 0;
  v98[2] = 0;
  *v98 = 0;
  v101 = (_QWORD*)
      _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
          (__int64)&v115_.v115, "_Act1", 5u);
  v103 = v101[1];
  v102 = v101[2];
  f_.v118[0] = *v101;
  f_.v118[1] = v103;
  f_.v119 = (char*)v102;
  v101[1] = 0;
  v101[2] = 0;
  *v101 = 0;
  if ((f_.v118[0] & 1) != 0) {
    v104 = f_.v119;
  }
  else {
    v104 = (char*)f_.v118 + 1;
  }
  if ((f_.v118[0] & 1) != 0) {
    v105 = f_.v118[1];
  }
  else {
    v105 = (unsigned __int64)LOBYTE(f_.v118[0]) >> 1;
  }
  CharacterAppearance_1075a00(a1 + 1256, (__int64)v104, v105);
  if ((f_.v118[0] & 1) != 0 && f_.v119 != nullptr) {
    v106 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v106 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v106,
                                  (__int64)f_.v119);
  }
  if ((v115_.v115 & 1) != 0 && v115_.v117 != 0) {
    v107 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v107 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v107,
                                  v115_.v117);
  }
  if ((v112_.v112 & 1) != 0 && v112_.v114 != nullptr) {
    v108 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v108 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v108,
                                  (__int64)v112_.v114);
  }
  v24 = 1;
LABEL_219:
  if ((f_.v120 & 1) != 0 && f_.v122 != nullptr) {
    v109 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v109 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v109,
                                  (__int64)f_.v122);
  }
  if ((f_.v123 & 1) != 0 && f_.v127 != nullptr) {
    v110 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v110 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v110,
                                  (__int64)f_.v127);
  }
  return v24;
}

#pragma GCC visibility pop
