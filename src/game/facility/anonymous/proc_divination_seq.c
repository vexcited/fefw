#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"
#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void
    game_UnitUtil_UniqueMap_Commit_89abc0(PSEUDO_X8, _QWORD, _QWORD, _QWORD);
__int64 GameReliance_8e17a0(_QWORD, _QWORD, _QWORD);
__int64 GameHr_8c7640(_QWORD);
__int64 GameHr_94b9a0(_QWORD);
__int64 GameSideStoryData_12b3d60(_QWORD);
__int64 RelianceCheck_19a7f00(_QWORD, _QWORD, _QWORD);
__int64 game_195c040(__int64);
__int64 game_996d60(_QWORD, _QWORD, _QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_HashString(_QWORD);
__int64 game_UnitPool_Find_6ead60(_QWORD, _QWORD);
__int64 nn_os_LockMutex(_QWORD);
__int64 nn_os_UnlockMutex(_QWORD);
extern _UNKNOWN GameData_1a93545;
extern _UNKNOWN GameData_1ad4ffb;
extern _UNKNOWN GameData_1aefb6e;
extern _UNKNOWN GameData_1c20f90;
extern _UNKNOWN game_g_random_mutex;
extern __int64 (***GameData_212dae8)();
extern __int64 (**game_GameReliance_Impl_Data_vtable_ptr)();
extern __int64* GameData_212c878[6];
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64 GameData_212c7b8[10];
extern __int64 GameData_21c9cf0;
extern __int64 game_GameModeData_instance_;
extern __int64 game_RelianceCheck_unknown_;
extern __int64 game_TransporterConst_List_instance__ptr[6];
extern char GameData_2166cf2;
__int64 ProcDivinationSeq_1964870(__int64 a1);
__int64 ProcDivinationSeq_1964a60(__int64 a1, char a2);
__int64 ProcDivinationSeq_1964e60(__int64 a1);
unsigned int game_195b260(__int64, unsigned __int8, int);
__int64 game_195b260_alt1(__int64, unsigned __int8, int) __asm__(
    "game_195b260");

extern _UNKNOWN GameData_1a9b049;
extern _UNKNOWN GameData_1a9b065;
extern _UNKNOWN GameData_1a9ef19;
extern _UNKNOWN GameData_1ae8174;
extern _UNKNOWN GameData_1af761d;
extern char GameData_1afb680[24];
extern _UNKNOWN GameData_1aff179;
__int64 GameHr_65c660(_QWORD*, unsigned __int64*);
__int64 game_HashString_alt1(__int64 result);
char* game_util_Format(const char*, ...);
unsigned int ProcDivinationSeq_195b260(__int64 a1, unsigned __int8 a2, int a3);
extern __int64 fw_memory_g_heap_manager_ptr;
__attribute__((swiftcall)) void game_195ba40(PSEUDO_X8 x8_, char** a1);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 nn_os_LockMutex_alt1(__int64) __asm__("nn_os_LockMutex");
__int64 nn_os_UnlockMutex_alt1(__int64) __asm__("nn_os_UnlockMutex");
__int64 ProcDivinationSeq_195c040(char** a1);
__int64 GameHr_717fc0(unsigned __int64*, int);
__int64 GameHr_94b9a0_alt1();
__int64 ProcDivinationSeq_1964e60_alt1(__int64);
__int64 nn_os_LockMutex_alt2(__int64);
__int64 nn_os_UnlockMutex_alt2(__int64);
__int64 ProcDivinationSeq_1964d30(__int64 a1);

extern __int64* GameData_212c790;
extern __int64 GameData_212c7b0[11];
extern __int64 GameData_21c9718;
extern __int64 GameData_21c9cf8;
extern __int64 GameData_226d118[];
extern __int64 GameData_226d120;
extern __int64 GameData_226d130;
extern __int64 GameData_226d138;
extern __int64 GameData_226d148;
extern __int64 GameData_226d150;
extern __int64 GameData_226dcb0;
__int64 GameHr_19805e0(const char*, char);
__int64 GameRoutine_715440_alt1() __asm__("GameHr_715440");
__int64 GameSituation_906440_alt1(__int64,
                                  __int64*) __asm__("GameSituation_906440");
__int64 GameSituation_906910_alt1(__int64,
                                  __int64*) __asm__("GameSituation_906910");
__int64 GameSubquestData_125b8e0_alt1(
    _QWORD*, const char*, unsigned __int8) __asm__("GameSubquestData_125b8e0");
__int64 GameSubquestData_125bbc0_alt1(__int64 result) __asm__(
    "GameSubquestData_125bbc0");
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
unsigned int* game_gmap_SpotMgr_GetCurrentSpot_alt2() __asm__(
    "game_gmap_SpotMgr_GetCurrentSpot");
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void __attribute__((noreturn))
std_vector_throw_length_error_alt1() __asm__("std_vector_throw_length_error");
__attribute__((swiftcall)) void ProcDivinationSeq_195ba40(PSEUDO_X8 x8_,
                                                          char** a1);

__int64 ProcDivinationSeq_1964870(__int64 a1)
{
  __int64 result;
  __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64* v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  _QWORD* v12;

  ++*(_DWORD*)a1;
  result = game_195c040(a1 + 8);
  *(_QWORD*)(a1 + 48) = result;
  v3 = GameData_21c9cf0;
  v4 = *(_QWORD*)(GameData_21c9cf0 + 72) - *(_QWORD*)(GameData_21c9cf0 + 64);
  if (v4 != 0) {
    v5 = v4 >> 3;
    nn_os_LockMutex(&game_g_random_mutex);
    v6 = game_map_MapRandom_instance__ptr[0];
    v7 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL) + 8);
    v8 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL) + 8 + 4);
    v9 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL)) ^
         (*(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                     (unsigned __int64)((__int128*)0x10LL))
          << 11);
    *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
               (unsigned __int64)((__int128*)0x10LL)) =
        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((__int128*)0x10LL) + 4);
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v6 + 4) = v7;
    v10 = (v9 >> 8) ^ (v8 >> 19) ^ v9 ^ v8;
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v6 + 8) = v8;
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v6 + 12) = v10;
    v11 = v10 & 0x7FFFFFFF;
    result = nn_os_UnlockMutex(&game_g_random_mutex);
    v12 = (_QWORD*)(*(_QWORD*)(v3 + 64) + 8LL * (unsigned int)(v11 % (int)v5));
  }
  else {
    v12 = &GameData_1c20f90;
  }
  *(_QWORD*)(a1 + 40) = *v12;
  return result;
}

__int64 ProcDivinationSeq_1964a60(__int64 a1, char a2)
{
  int v3;
  int v4;
  __int64* v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  unsigned __int8 v13;
  char v14;
  __int64 v15;
  int v16;
  __int64 result;
  __int64 v18;
  __int64 v19;
  __int64* v20;
  int v21;
  unsigned int v22;
  unsigned int v23;
  int v24;
  unsigned int v25;
  __int64 v26;
  int v27;
  int v28;
  __int64 v29;
  __int64* v30;
  int v31;
  unsigned int v32;
  unsigned int v33;
  int v34;
  unsigned int v35;
  int v36;
  __int64 v37;
  __int64 v38;

  v3 = *(unsigned __int8*)(*(_QWORD*)(a1 + 40) + 40LL);
  if ((a2 & 1) == 0) {
  LABEL_6:
    v11 = 0;
    goto LABEL_7;
  }
  v4 = *(unsigned __int8*)(*(_QWORD*)(a1 + 48) + 59LL);
  if (v4 == 2) {
    v11 = -2;
  }
  else {
    if (v4 != 1) {
      if (*(_BYTE*)(*(_QWORD*)(a1 + 48) + 59LL) == 0) {
        nn_os_LockMutex(&game_g_random_mutex);
        v5 = game_map_MapRandom_instance__ptr[0];
        v6 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                        (unsigned __int64)((__int128*)0x10LL) + 8);
        v7 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                        (unsigned __int64)((__int128*)0x10LL) + 8 + 4);
        v8 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                        (unsigned __int64)((__int128*)0x10LL)) ^
             (*(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                         (unsigned __int64)((__int128*)0x10LL))
              << 11);
        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((__int128*)0x10LL)) =
            *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                       (unsigned __int64)((__int128*)0x10LL) + 4);
        *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v5 + 4) = v6;
        v9 = (v8 >> 8) ^ (v7 >> 19) ^ v8 ^ v7;
        *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v5 + 8) = v7;
        *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v5 + 12) = v9;
        v10 = v9 & 0x7FFFFFFF;
        nn_os_UnlockMutex(&game_g_random_mutex);
        v11 = v10 -
              5 * ((unsigned int)((1717986919 * (unsigned __int64)v10) >> 32) >>
                   1) -
              2;
        goto LABEL_7;
      }
      goto LABEL_6;
    }
    v11 = 2;
  }
LABEL_7:
  v12 = v11 + v3;
  if (v12 <= 6) {
    if (v12 > 1) {
      v14 = 2;
    }
    else {
      v14 = 3;
    }
    if (v12 <= 3) {
      v13 = v14;
    }
    else {
      v13 = 1;
    }
  }
  else {
    v13 = 0;
  }
  v15 = *(_QWORD*)(a1 + 48);
  v16 = *(_DWORD*)(a1 + 32);
  *(_BYTE*)(a1 + 56) = v13;
  result = game_195b260_alt1(v15, v13, v16);
  v18 = *(_QWORD*)(a1 + 48);
  *(_DWORD*)(a1 + 60) = result;
  if ((int)result < *(unsigned __int16*)(v18 + 60)) {
    goto LABEL_19;
  }
  v19 = *(_QWORD*)(v18 + 72);
  if (v19 == 0) {
    goto LABEL_19;
  }
  nn_os_LockMutex(&game_g_random_mutex);
  v20 = game_map_MapRandom_instance__ptr[0];
  v21 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((__int128*)0x10LL) + 8);
  v22 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((__int128*)0x10LL) + 8 + 4);
  v23 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((__int128*)0x10LL)) ^
        (*(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL))
         << 11);
  *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
             (unsigned __int64)((__int128*)0x10LL)) =
      *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                 (unsigned __int64)((__int128*)0x10LL) + 4);
  *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v20 + 4) = v21;
  v24 = (v23 >> 8) ^ (v22 >> 19) ^ v23 ^ v22;
  *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v20 + 8) = v22;
  *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v20 + 12) = v24;
  v25 = v24 & 0x7FFFFFFF;
  nn_os_UnlockMutex(&game_g_random_mutex);
  result = game_996d60(v19, v25 % 0x3E8, 1000);
  if (result != 0) {
    v26 = *(_QWORD*)(result + 40);
  }
  else {
  LABEL_19:
    v26 = 0;
  }
  *(_QWORD*)(a1 + 64) = v26;
  if (game_GameModeData_instance_ != 0) {
    v27 = *(_DWORD*)(game_GameModeData_instance_ + 72) + *(_DWORD*)(a1 + 60);
    v28 = v27 & ~(v27 >> 31);
    if (v28 >= 9999999) {
      v28 = 9999999;
    }
    *(_DWORD*)(game_GameModeData_instance_ + 72) = v28;
    v26 = *(_QWORD*)(a1 + 64);
  }
  if (v26 != 0) {
    v29 = *(unsigned __int16*)(v26 + 16);
    v38 = 0x100000000LL;
    LOWORD(v38) = v29;
    if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) + 8 * v29) +
                  73LL) == 17) {
      nn_os_LockMutex(&game_g_random_mutex);
      v30 = game_map_MapRandom_instance__ptr[0];
      v31 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                       (unsigned __int64)((_UNKNOWN**)0x8LL));
      v32 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                       (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
      v33 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
            (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
      *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
          *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
      *((_DWORD*)v30 + 1) = v31;
      v34 = (v33 >> 8) ^ (v32 >> 19) ^ v33 ^ v32;
      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v30) = v32;
      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v30 + 4) = v34;
      nn_os_UnlockMutex(&game_g_random_mutex);
      HIDWORD(v38) =
          (16 * ((_WORD)v34 -
                 1000 * (unsigned __int16)((v34 & 0x7FFFFFFFu) / 0x3E8)) +
           16) &
              0x3FF0 |
          1;
    }
    game_UnitUtil_UniqueMap_Commit_89abc0(
        (void*)(&v37),
        *(_QWORD*)(*(_QWORD*)game_TransporterConst_List_instance__ptr[0] +
                   8LL),
        &v38, 1);
    // The original returns what the call left in x0.
    result = COERCE_AS(__typeof__(result),
                       PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  }
  v35 = *(unsigned __int8*)(a1 + 56);
  if (*(_BYTE*)(a1 + 56) != 0) {
    v36 = 0;
  }
  else {
    v36 = *(_DWORD*)(a1 + 32) + 1;
  }
  *(_DWORD*)(a1 + 32) = v36;
  if (*(unsigned __int8*)(a1 + 72) > v35) {
    *(_BYTE*)(a1 + 72) = v35;
  }
  return result;
}

__int64 ProcDivinationSeq_1964e60(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 result;
  __int64 v9;
  __int64 v10;
  __int64 (***v11)();
  __int64 v12;
  int v13;
  void* v14;
  __int64 v15;
  __int64 v16;
  unsigned int v17;
  __int64* v18;
  __int64* v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  _QWORD v23[3];
  struct {
    __int64 v24;
    __int64 v25;
    __int64 v26;
  } v24_;
  int v27;

  v2 = game_RelianceCheck_unknown_;
  v3 = game_GameModeData_instance_;
  v4 = *(_QWORD*)game_RelianceCheck_unknown_;
  *(_DWORD*)(game_RelianceCheck_unknown_ + 24) = 0;
  *(_QWORD*)(v2 + 8) = v4;
  v5 = GameHr_94b9a0(a1);
  v24_.v24 = 0;
  v24_.v25 = v5;
  if (v5 != 0) {
    v6 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v5 + 24) + 1784LL) + 272LL);
  }
  else {
    v6 = 0;
  }
  v7 = game_GameModeData_instance_;
  v24_.v26 = v6;
  if (game_GameModeData_instance_ != 0) {
    v7 = *(_QWORD*)(game_GameModeData_instance_ + 96);
  }
  v23[0] = v7;
  v27 = 241;
  result = game_UnitPool_Find_6ead60(v23, &v27);
  v23[0] = result;
  if (result == 0) {
    goto LABEL_13;
  }
  v9 = *(_QWORD*)(result + 392);
  v23[1] = v9;
  if (v9 == 0) {
    v11 = &game_GameReliance_Impl_Data_vtable_ptr;
    goto LABEL_16;
  }
  v10 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v9 + 24) + 1784LL) + 272LL);
  v23[2] = v10;
  v11 = GameData_212dae8;
  if (v6 == 0 || v10 == 0) {
  LABEL_16:
    if (*((_BYTE*)((_UNKNOWN**)0x8LL) + (_QWORD)v11 + 2) == 0) {
      return result;
    }
    goto LABEL_17;
  }
  v12 = *(_QWORD*)(v3 + 128);
  result = GameReliance_8e17a0(v12, &v24_.v24, v23);
  if ((result & 0x80000000) == 0) {
    v11 = (__int64 (***)())(*(_QWORD*)(v12 + 8) + 56LL * (unsigned int)result);
    if (*((_BYTE*)v11 + 10) == 0) {
      return result;
    }
    goto LABEL_17;
  }
LABEL_13:
  v11 = &game_GameReliance_Impl_Data_vtable_ptr;
  if (GameData_2166cf2 == 0) {
    return result;
  }
LABEL_17:
  v13 = *(unsigned __int8*)(a1 + 56);
  if ((unsigned int)(v13 - 2) < 2) {
    v14 = &GameData_1ad4ffb;
  }
  else if (v13 == 1) {
    v14 = &GameData_1a93545;
  }
  else {
    if (*(_BYTE*)(a1 + 56) != 0) {
    LABEL_26:
      v16 = 0;
      goto LABEL_27;
    }
    v14 = &GameData_1aefb6e;
  }
  v24_.v25 = (__int64)v14;
  v24_.v24 = game_HashString(v14);
  if (game_GameModeData_instance_ == 0) {
    goto LABEL_26;
  }
  v15 = game_GameVariableTable_Find(
      *(_QWORD*)(game_GameModeData_instance_ + 48), &v24_.v24);
  if (v15 == 0) {
    goto LABEL_26;
  }
  v16 = *(unsigned int*)(v15 + 32);
LABEL_27:
  v17 =
      ((__int64 (*)(__int64 (***)(), __int64, __int64))(*v11)[2])(v11, v16, 1);
  v18 = *(__int64**)(*(_QWORD*)GameData_212c7b8[0] + 16LL);
  v19 = *(__int64**)(*(_QWORD*)GameData_212c7b8[0] + 24LL);
  while (v18 != v19) {
    v20 = *v18++;
    GameSideStoryData_12b3d60(v20);
  }
  v21 = GameHr_8c7640(v11[3]);
  v22 = GameHr_8c7640(v11[4]);
  return RelianceCheck_19a7f00(v21, v22, v17);
}

unsigned int ProcDivinationSeq_195b260(__int64 a1, unsigned __int8 a2, int a3)
{

#pragma clang fp contract(off)
  int v3;
  unsigned __int64 v6;
  int v7;
  _QWORD* v8;
  unsigned __int64 v9;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  _QWORD* v14;
  unsigned __int64 v15;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  _QWORD* v20;
  unsigned __int64 v21;
  unsigned __int64 v23;
  unsigned __int64 v24;
  _QWORD* v25;
  _QWORD* v26;
  unsigned __int64 v27;
  __int64 v28;
  _QWORD* v29;
  unsigned __int64 v30;
  __int64 v31;
  _QWORD* v32;
  unsigned __int64 v33;
  __int64 v34;
  __int64 v35;
  unsigned __int64 v36;
  int v37;
  _QWORD* v38;
  unsigned __int64 v39;
  unsigned __int64 v41;
  unsigned __int64 v42;
  unsigned __int64 v43;
  _QWORD* v44;
  unsigned __int64 v45;
  unsigned __int64 v47;
  unsigned __int64 v48;
  unsigned __int64 v49;
  _QWORD* v50;
  unsigned __int64 v51;
  unsigned __int64 v53;
  unsigned __int64 v54;
  _QWORD* v55;
  _QWORD* v56;
  unsigned __int64 v57;
  __int64 v58;
  _QWORD* v59;
  unsigned __int64 v60;
  __int64 v61;
  _QWORD* v62;
  unsigned __int64 v63;
  __int64 v64;
  __int64 v65;
  bool v66;
  _QWORD* v67;
  unsigned __int64 v68;
  unsigned __int64 v70;
  unsigned __int64 v71;
  int v72;
  _QWORD* v73;
  _QWORD* v74;
  unsigned __int64 v75;
  __int64 v76;
  __int64 v77;
  struct {
    unsigned __int64 v79;
    char* v80;
  } v79_;

  v3 = *(unsigned __int8*)(a1 + 57);
  if (v3 != 2) {
    if (v3 == 1) {
      v13 = game_HashString_alt1((__int64)&GameData_1a9b049);
      v7 = 0;
      if (v13 != 0 && game_GameModeData_instance_ != 0) {
        v14 = *(_QWORD**)(game_GameModeData_instance_ + 48);
        v15 = v14[2];
        if (v15 != 0 && v14[4] != 0) {
          v17 = v15 - 1;
          if ((v15 & (v15 - 1)) != 0) {
            v18 = v13;
            if (v13 >= v15) {
              v18 = v13 % v15;
            }
          }
          else {
            v18 = v17 & v13;
          }
          v25 = *(_QWORD**)(v14[1] + 8 * v18);
          if (v25 != nullptr) {
            v26 = (_QWORD*)*v25;
            if (v26 != nullptr) {
              if ((v15 & v17) == 0) {
                while (1) {
                  v28 = v26[1];
                  if (v13 == v28) {
                    if (v26[2] == v13) {
                      goto LABEL_82;
                    }
                  }
                  else if ((v28 & v17) != v18) {
                    goto LABEL_84;
                  }
                  v26 = (_QWORD*)*v26;
                  v7 = 0;
                  if (v26 == nullptr) {
                    goto LABEL_85;
                  }
                }
              }
              while (1) {
                v27 = v26[1];
                if (v13 == v27) {
                  if (v26[2] == v13) {
                    goto LABEL_82;
                  }
                }
                else {
                  if (v27 >= v15) {
                    v27 %= v15;
                  }
                  if (v27 != v18) {
                    goto LABEL_84;
                  }
                }
                v26 = (_QWORD*)*v26;
                v7 = 0;
                if (v26 == nullptr) {
                  goto LABEL_85;
                }
              }
            }
          }
        }
        goto LABEL_84;
      }
    }
    else {
      if (*(_BYTE*)(a1 + 57) != 0) {
        goto LABEL_84;
      }
      v6 = game_HashString_alt1((__int64)&GameData_1aff179);
      v7 = 0;
      if (v6 != 0 && game_GameModeData_instance_ != 0) {
        v8 = *(_QWORD**)(game_GameModeData_instance_ + 48);
        v9 = v8[2];
        if (v9 != 0 && v8[4] != 0) {
          v11 = v9 - 1;
          if ((v9 & (v9 - 1)) != 0) {
            v12 = v6;
            if (v6 >= v9) {
              v12 = v6 % v9;
            }
          }
          else {
            v12 = v11 & v6;
          }
          v32 = *(_QWORD**)(v8[1] + 8 * v12);
          if (v32 != nullptr) {
            v26 = (_QWORD*)*v32;
            if (v26 != nullptr) {
              if ((v9 & v11) == 0) {
                while (1) {
                  v34 = v26[1];
                  if (v6 == v34) {
                    if (v26[2] == v6) {
                      goto LABEL_82;
                    }
                  }
                  else if ((v34 & v11) != v12) {
                    goto LABEL_84;
                  }
                  v26 = (_QWORD*)*v26;
                  v7 = 0;
                  if (v26 == nullptr) {
                    goto LABEL_85;
                  }
                }
              }
              while (1) {
                v33 = v26[1];
                if (v6 == v33) {
                  if (v26[2] == v6) {
                    goto LABEL_82;
                  }
                }
                else {
                  if (v33 >= v9) {
                    v33 %= v9;
                  }
                  if (v33 != v12) {
                    goto LABEL_84;
                  }
                }
                v26 = (_QWORD*)*v26;
                v7 = 0;
                if (v26 == nullptr) {
                  goto LABEL_85;
                }
              }
            }
          }
        }
        goto LABEL_84;
      }
    }
    goto LABEL_85;
  }
  v19 = game_HashString_alt1((__int64)&GameData_1af761d);
  v7 = 0;
  if (v19 == 0 || game_GameModeData_instance_ == 0) {
    goto LABEL_85;
  }
  v20 = *(_QWORD**)(game_GameModeData_instance_ + 48);
  v21 = v20[2];
  if (v21 == 0 || v20[4] == 0) {
    goto LABEL_84;
  }
  v23 = v21 - 1;
  if ((v21 & (v21 - 1)) != 0) {
    v24 = v19;
    if (v19 >= v21) {
      v24 = v19 % v21;
    }
  }
  else {
    v24 = v23 & v19;
  }
  v29 = *(_QWORD**)(v20[1] + 8 * v24);
  if (v29 == nullptr) {
    goto LABEL_84;
  }
  v26 = (_QWORD*)*v29;
  if (v26 == nullptr) {
    goto LABEL_84;
  }
  if ((v21 & v23) == 0) {
    while (1) {
      v31 = v26[1];
      if (v19 == v31) {
        if (v26[2] == v19) {
          goto LABEL_82;
        }
      }
      else if ((v31 & v23) != v24) {
        goto LABEL_84;
      }
      v26 = (_QWORD*)*v26;
      v7 = 0;
      if (v26 == nullptr) {
        goto LABEL_85;
      }
    }
  }
  while (1) {
    v30 = v26[1];
    if (v19 == v30) {
      break;
    }
    if (v30 >= v21) {
      v30 %= v21;
    }
    if (v30 != v24) {
      goto LABEL_84;
    }
  LABEL_54:
    v26 = (_QWORD*)*v26;
    v7 = 0;
    if (v26 == nullptr) {
      goto LABEL_85;
    }
  }
  if (v26[2] != v19) {
    goto LABEL_54;
  }
LABEL_82:
  v35 = v26[3];
  if (v35 != 0) {
    v7 = *(_DWORD*)(v35 + 32);
    goto LABEL_85;
  }
LABEL_84:
  v7 = 0;
LABEL_85:
  if ((unsigned int)a2 - 2 >= 2) {
    if (a2 == 1) {
      v49 = game_HashString_alt1((__int64)&GameData_1a9ef19);
      v37 = 0;
      if (v49 != 0 && game_GameModeData_instance_ != 0) {
        v50 = *(_QWORD**)(game_GameModeData_instance_ + 48);
        v51 = v50[2];
        if (v51 != 0 && v50[4] != 0) {
          v53 = v51 - 1;
          if ((v51 & (v51 - 1)) != 0) {
            v54 = v49;
            if (v49 >= v51) {
              v54 = v49 % v51;
            }
          }
          else {
            v54 = v53 & v49;
          }
          v62 = *(_QWORD**)(v50[1] + 8 * v54);
          if (v62 != nullptr) {
            v56 = (_QWORD*)*v62;
            if (v56 != nullptr) {
              if ((v51 & v53) == 0) {
                while (1) {
                  v64 = v56[1];
                  if (v49 == v64) {
                    if (v56[2] == v49) {
                      goto LABEL_166;
                    }
                  }
                  else if ((v64 & v53) != v54) {
                    goto LABEL_168;
                  }
                  v56 = (_QWORD*)*v56;
                  v37 = 0;
                  if (v56 == nullptr) {
                    goto LABEL_169;
                  }
                }
              }
              while (1) {
                v63 = v56[1];
                if (v49 == v63) {
                  if (v56[2] == v49) {
                    goto LABEL_166;
                  }
                }
                else {
                  if (v63 >= v51) {
                    v63 %= v51;
                  }
                  if (v63 != v54) {
                    goto LABEL_168;
                  }
                }
                v56 = (_QWORD*)*v56;
                v37 = 0;
                if (v56 == nullptr) {
                  goto LABEL_169;
                }
              }
            }
          }
        }
        goto LABEL_168;
      }
    }
    else {
      if (a2 != 0) {
        goto LABEL_168;
      }
      v36 = game_HashString_alt1((__int64)&GameData_1a9b065);
      v37 = 0;
      if (v36 != 0 && game_GameModeData_instance_ != 0) {
        v38 = *(_QWORD**)(game_GameModeData_instance_ + 48);
        v39 = v38[2];
        if (v39 != 0 && v38[4] != 0) {
          v41 = v39 - 1;
          if ((v39 & (v39 - 1)) != 0) {
            v42 = v36;
            if (v36 >= v39) {
              v42 = v36 % v39;
            }
          }
          else {
            v42 = v41 & v36;
          }
          v59 = *(_QWORD**)(v38[1] + 8 * v42);
          if (v59 != nullptr) {
            v56 = (_QWORD*)*v59;
            if (v56 != nullptr) {
              if ((v39 & v41) == 0) {
                while (1) {
                  v61 = v56[1];
                  if (v36 == v61) {
                    if (v56[2] == v36) {
                      goto LABEL_166;
                    }
                  }
                  else if ((v61 & v41) != v42) {
                    goto LABEL_168;
                  }
                  v56 = (_QWORD*)*v56;
                  v37 = 0;
                  if (v56 == nullptr) {
                    goto LABEL_169;
                  }
                }
              }
              while (1) {
                v60 = v56[1];
                if (v36 == v60) {
                  if (v56[2] == v36) {
                    goto LABEL_166;
                  }
                }
                else {
                  if (v60 >= v39) {
                    v60 %= v39;
                  }
                  if (v60 != v42) {
                    goto LABEL_168;
                  }
                }
                v56 = (_QWORD*)*v56;
                v37 = 0;
                if (v56 == nullptr) {
                  goto LABEL_169;
                }
              }
            }
          }
        }
        goto LABEL_168;
      }
    }
    goto LABEL_169;
  }
  v43 = game_HashString_alt1((__int64)&GameData_1ae8174);
  v37 = 0;
  if (v43 == 0 || game_GameModeData_instance_ == 0) {
    goto LABEL_169;
  }
  v44 = *(_QWORD**)(game_GameModeData_instance_ + 48);
  v45 = v44[2];
  if (v45 == 0 || v44[4] == 0) {
    goto LABEL_168;
  }
  v47 = v45 - 1;
  if ((v45 & (v45 - 1)) != 0) {
    v48 = v43;
    if (v43 >= v45) {
      v48 = v43 % v45;
    }
  }
  else {
    v48 = v47 & v43;
  }
  v55 = *(_QWORD**)(v44[1] + 8 * v48);
  if (v55 == nullptr) {
    goto LABEL_168;
  }
  v56 = (_QWORD*)*v55;
  if (v56 == nullptr) {
    goto LABEL_168;
  }
  if ((v45 & v47) == 0) {
    while (1) {
      v58 = v56[1];
      if (v43 == v58) {
        if (v56[2] == v43) {
          goto LABEL_166;
        }
      }
      else if ((v58 & v47) != v48) {
        goto LABEL_168;
      }
      v56 = (_QWORD*)*v56;
      v37 = 0;
      if (v56 == nullptr) {
        goto LABEL_169;
      }
    }
  }
  while (2) {
    v57 = v56[1];
    if (v43 != v57) {
      if (v57 >= v45) {
        v57 %= v45;
      }
      if (v57 != v48) {
        goto LABEL_168;
      }
    }
    else if (v56[2] == v43) {
    LABEL_166:
      v65 = v56[3];
      if (v65 != 0) {
        v37 = *(_DWORD*)(v65 + 32);
        goto LABEL_169;
      }
    LABEL_168:
      v37 = 0;
    LABEL_169:
      if (a3 >= 1) {
        do {
          v79_.v80 = game_util_Format(GameData_1afb680, (unsigned int)a3);
          v79_.v79 = game_HashString_alt1((__int64)v79_.v80);
          if (game_GameModeData_instance_ != 0 &&
              (GameHr_65c660(*(_QWORD**)(game_GameModeData_instance_ + 48),
                             &v79_.v79) &
               1) != 0) {
            if (game_GameModeData_instance_ == 0 || v79_.v79 == 0) {
              goto LABEL_203;
            }
            v67 = *(_QWORD**)(game_GameModeData_instance_ + 48);
            v68 = v67[2];
            if (v68 == 0 || v67[4] == 0) {
              goto LABEL_203;
            }
            v70 = v68 - 1;
            if ((v68 & (v68 - 1)) != 0) {
              v71 = v79_.v79;
              if (v79_.v79 >= v68) {
                v71 = v79_.v79 % v68;
              }
            }
            else {
              v71 = v70 & v79_.v79;
            }
            v73 = *(_QWORD**)(v67[1] + 8 * v71);
            if (v73 == nullptr) {
              goto LABEL_203;
            }
            v74 = (_QWORD*)*v73;
            if (v74 == nullptr) {
              goto LABEL_203;
            }
            if ((v68 & v70) == 0) {
              while (1) {
                v76 = v74[1];
                if (v79_.v79 == v76) {
                  if (v74[2] == v79_.v79) {
                    goto LABEL_201;
                  }
                }
                else if ((v76 & v70) != v71) {
                  goto LABEL_203;
                }
                v74 = (_QWORD*)*v74;
                v72 = 0;
                if (v74 == nullptr) {
                  return ((long long)vcvtas_s32_f32((float)(v72 * (v37 + v7)) /
                                                    0x1.9000000000000p+6f));
                }
              }
            }
            while (1) {
              v75 = v74[1];
              if (v79_.v79 == v75) {
                if (v74[2] == v79_.v79) {
                LABEL_201:
                  v77 = v74[3];
                  if (v77 != 0) {
                    v72 = *(_DWORD*)(v77 + 32);
                    return ((long long)vcvtas_s32_f32(
                        (float)(v72 * (v37 + v7)) / 0x1.9000000000000p+6f));
                  }
                LABEL_203:
                  v72 = 0;
                  return ((long long)vcvtas_s32_f32((float)(v72 * (v37 + v7)) /
                                                    0x1.9000000000000p+6f));
                }
              }
              else {
                if (v75 >= v68) {
                  v75 %= v68;
                }
                if (v75 != v71) {
                  goto LABEL_203;
                }
              }
              v74 = (_QWORD*)*v74;
              v72 = 0;
              if (v74 == nullptr) {
                return ((long long)vcvtas_s32_f32((float)(v72 * (v37 + v7)) /
                                                  0x1.9000000000000p+6f));
              }
            }
          }
          v66 = __OFSUB__(a3--, 1);
        } while (!((a3 < 0) ^ v66 | (a3 == 0)));
      }
      v72 = 100;
      return ((long long)vcvtas_s32_f32((float)(v72 * (v37 + v7)) /
                                        0x1.9000000000000p+6f));
    }
    v56 = (_QWORD*)*v56;
    v37 = 0;
    if (v56 == nullptr) {
      goto LABEL_169;
    }
    continue;
  }
}

__int64 ProcDivinationSeq_195c040(char** a1)
{
  __int64 v1;
  unsigned __int64 v2;
  __int64* v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  int v8;
  __int64 v9;
  __int64 result;
  __int64 v11;
  __int64 v12[3];

  game_195ba40((void*)(v12), a1);
  v1 = v12[0];
  if (v12[0] == v12[1]) {
    v9 = 0;
    result = 0;
    if (v12[0] == 0) {
      return result;
    }
  }
  else {
    v2 = (unsigned __int64)(v12[1] - v12[0]) >> 3;
    nn_os_LockMutex_alt1((__int64)&game_g_random_mutex);
    v3 = game_map_MapRandom_instance__ptr[0];
    v4 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL) + 8);
    v5 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL) + 8 + 4);
    v6 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL)) ^
         (*(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                     (unsigned __int64)((__int128*)0x10LL))
          << 11);
    *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
               (unsigned __int64)((__int128*)0x10LL)) =
        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((__int128*)0x10LL) + 4);
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v3 + 4) = v4;
    v7 = (v6 >> 8) ^ (v5 >> 19) ^ v6 ^ v5;
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v3 + 8) = v5;
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v3 + 12) = v7;
    v8 = v7 & 0x7FFFFFFF;
    nn_os_UnlockMutex_alt1((__int64)&game_g_random_mutex);
    v9 = *(_QWORD*)(v1 + 8LL * (unsigned int)(v8 % (int)v2));
  }
  v11 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v11 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v11, v1);
  return v9;
}

__int64 ProcDivinationSeq_1964d30(__int64 a1)
{
  __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  __int64* v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  int v10;
  __int64* v11;
  __int64 v12;
  unsigned int v13;
  char v14;
  __int64 result;

  *(_DWORD*)a1 = 1;
  v1 = GameData_21c9cf0;
  v2 = *(_QWORD*)(GameData_21c9cf0 + 72) - *(_QWORD*)(GameData_21c9cf0 + 64);
  if (v2 != 0) {
    v3 = v2 >> 3;
    v4 = a1;
    nn_os_LockMutex_alt2((__int64)&game_g_random_mutex);
    v5 = game_map_MapRandom_instance__ptr[0];
    v6 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL) + 8);
    v7 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL) + 8 + 4);
    v8 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                    (unsigned __int64)((__int128*)0x10LL)) ^
         (*(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                     (unsigned __int64)((__int128*)0x10LL))
          << 11);
    *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
               (unsigned __int64)((__int128*)0x10LL)) =
        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((__int128*)0x10LL) + 4);
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v5 + 4) = v6;
    v9 = (v8 >> 8) ^ (v7 >> 19) ^ v8 ^ v7;
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v5 + 8) = v7;
    *(_DWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v5 + 12) = v9;
    v10 = v9 & 0x7FFFFFFF;
    nn_os_UnlockMutex_alt2((__int64)&game_g_random_mutex);
    a1 = v4;
    v11 = (__int64*)(*(_QWORD*)(v1 + 64) + 8LL * (unsigned int)(v10 % (int)v3));
  }
  else {
    v11 = (__int64*)&GameData_1c20f90;
  }
  v12 = *v11;
  *(_QWORD*)(a1 + 40) = v12;
  v13 = *(unsigned __int8*)(v12 + 40);
  if (v13 <= 6) {
    if (v13 <= 3) {
      if (v13 >= 2) {
        v14 = 2;
      }
      else {
        v14 = 3;
      }
    }
    else {
      v14 = 1;
    }
  }
  else {
    v14 = 0;
  }
  *(_BYTE*)(a1 + 56) = v14;
  *(_BYTE*)(a1 + 72) = v14;
  ProcDivinationSeq_1964e60_alt1(a1);
  result = GameHr_94b9a0_alt1();
  if (result != 0) {
    return GameHr_717fc0((unsigned __int64*)(*(_QWORD*)(result + 24) + 1152LL),
                         1);
  }
  return result;
}

__attribute__((swiftcall)) void ProcDivinationSeq_195ba40(PSEUDO_X8 x8_,
                                                          char** a1)
{
  __int64* a2 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v2;
  __int64 v3;
  int v4;
  unsigned int*** v5;
  unsigned int*** v6;
  unsigned int** v7;
  __int64 v8;
  __int64* v9;
  __int64* v10;
  _QWORD* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;
  unsigned int v17;
  __int64 v18;
  __int64* v19;
  __int64* v20;
  __int64 v21;
  unsigned int v22;
  bool v23;
  int v24;
  int v26;
  __int64 v27;
  unsigned __int8 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  char* v32;
  char* v33;
  unsigned __int64 v34;
  __int64 v35;
  char* v36;
  __int64 v37;
  unsigned __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  __int64 v41;
  unsigned __int64 v42;
  __int64 v43;
  unsigned __int64 v44;
  unsigned __int64 v45;
  __int64 v46;
  __int64* v47;
  unsigned __int64 v48;
  _QWORD* v49;
  _QWORD* v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  unsigned __int64 v54;
  __int64 v55;
  unsigned __int64 v56;
  __int64 v57;
  unsigned __int64 v58;
  _QWORD* v59;
  unsigned __int64 v60;
  __int64 v61;
  __int64 v62;
  _QWORD* v63;
  __int64 v64;
  unsigned int* v65;
  __int64 v68[2];

  *a2 = 0;
  a2[1] = 0;
  v2 = GameData_226d118[0];
  a2[2] = 0;
  GameData_226d120 = v2;
  GameData_226d138 = GameData_226d130;
  GameData_226d150 = GameData_226d148;
  v3 = *(_QWORD*)(*GameData_212c790 + 8);
  v4 = *(_DWORD*)(v3 + 56);
  v5 = *(unsigned int****)(v3 + 8);
  v6 = *(unsigned int****)(v3 + 16);
  if (v4 < 0) {
    for (; v5 != v6; ++v5) {
      v7 = *v5;
      if ((*v5)[12] == nullptr && v7[69] == nullptr) {
        goto LABEL_11;
      }
    }
  LABEL_7:
    v65 = game_gmap_SpotMgr_GetCurrentSpot_alt2();
    goto LABEL_12;
  }
  if (v5 == v6) {
    goto LABEL_7;
  }
  while (1) {
    v8 = (__int64)*v5++;
    v7 = (unsigned int**)v8;
    if (*(_DWORD*)(v8 + 84) == v4) {
      break;
    }
    if (v5 == v6) {
      goto LABEL_7;
    }
  }
LABEL_11:
  v65 = *v7;
LABEL_12:
  v10 = *(__int64**)(GameData_21c9cf8 + 64);
  v9 = *(__int64**)(GameData_21c9cf8 + 72);
  if (v10 != v9) {
    v11 = nullptr;
    v12 = 0;
    while (1) {
      v13 = *v10;
      v14 = v12;
      v15 = GameHr_19805e0("DivinationHost", 1);
      v16 = *(_QWORD*)GameData_212c7b0[0];
      GameSubquestData_125bbc0_alt1(*(_QWORD*)GameData_212c7b0[0]);
      if (game_GameModeData_instance_ != 0) {
        v17 = *(unsigned __int8*)(game_GameModeData_instance_ + 15);
      }
      else {
        v17 = 0;
      }
      v18 = v16 + 136LL * v17;
      v19 = *(__int64**)(v18 + 72);
      v20 = *(__int64**)(v18 + 80);
      while (v19 != v20) {
        v21 = *v19;
        if (*(_BYTE*)(*(_QWORD*)*v19 + 113LL) == 5) {
          v22 = *(unsigned __int8*)(v21 + 9);
          if ((v22 & 0xFE) == 2) {
            break;
          }
          v23 = v22 > 5;
          v24 = (1 << v22) & 0x31;
          if (v23 || v24 == 0) {
            goto LABEL_31;
          }
        }
        ++v19;
      }
      v21 = 0;
    LABEL_31:
      if (GameData_226dcb0 != 0) {
        v26 = *(unsigned __int8*)(GameData_226dcb0 + 216);
        v27 = *(_QWORD*)(v13 + 88);
        if (v27 == 0) {
          goto LABEL_37;
        }
      }
      else {
        v26 = 0;
        v27 = *(_QWORD*)(v13 + 88);
        if (v27 == 0) {
        LABEL_37:
          if (((v15 | v26) & 1 | (v21 == 0)) == 0) {
            goto LABEL_14;
          }
          goto LABEL_42;
        }
      }
      if (v21 == 0 ||
          (game_GameModeData_instance_ == 0
               ? (v28 = 0)
               : (v28 = *(_BYTE*)(game_GameModeData_instance_ + 15)),
           (v29 = GameSubquestData_125b8e0_alt1((_QWORD*)GameData_21c9718,
                                                *(const char**)(v27 + 8),
                                                v28)) == 0 ||
               ((v26 | v15) & 1 | (v29 != v21)) != 0)) {
      LABEL_14:
        v12 = v14;
        goto LABEL_15;
      }
    LABEL_42:
      v12 = v14;
      if ((int)GameRoutine_715440_alt1() >= *(unsigned __int8*)(v13 + 58)) {
        if ((*(_BYTE*)(v13 + 56) & 1) != 0 ||
            v65 != nullptr &&
                (game_GameModeData_instance_ == 0
                     ? (v31 = 0)
                     : (v30 = *(_QWORD*)(v13 + 40), v68[0] = 0, v68[1] = v30,
                        v31 = GameSituation_906910_alt1(
                            game_GameModeData_instance_ + 136, v68)),
                 v31 == *((_QWORD*)v65 + 15))) {
          if (a1 == nullptr) {
            goto LABEL_67;
          }
          v33 = *a1;
          v32 = a1[1];
          if (*a1 != v32) {
            v34 = v32 - v33 - 8;
            if ((~(_BYTE)v34 & 0x18) == 0) {
            LABEL_55:
              if (v34 >= 0x18) {
                v33 += 16;
                while (1) {
                  if (*((_QWORD*)v33 - 2) == v13) {
                    if (v33 - 16 != v32) {
                      goto LABEL_15;
                    }
                    goto LABEL_67;
                  }
                  if (*((_QWORD*)v33 - 1) == v13) {
                    v33 -= 8;
                    goto LABEL_66;
                  }
                  if (*(_QWORD*)v33 == v13) {
                    goto LABEL_66;
                  }
                  if (*((_QWORD*)v33 + 1) == v13) {
                    break;
                  }
                  v36 = v33 + 16;
                  v33 += 32;
                  if (v36 == v32) {
                    goto LABEL_67;
                  }
                }
                if (v33 + 8 != v32) {
                  goto LABEL_15;
                }
              }
            LABEL_67:
              if (game_GameModeData_instance_ == 0 ||
                  (v37 = *(_QWORD*)(v13 + 40), v68[0] = 0, v68[1] = v37,
                   (unsigned __int8)(GameSituation_906440_alt1(
                                         game_GameModeData_instance_ + 136,
                                         v68) -
                                     2) >= 3u)) {
                v38 = a2[2];
                if ((unsigned __int64)v11 >= v38) {
                  v39 = (__int64)v11 - v14;
                  v40 = (v39 >> 3) + 1;
                  if (v40 >> 61 != 0) {
                    *a2 = v14;
                    std_vector_throw_length_error_alt1();
                  }
                  v41 = v38 - v14;
                  if (v41 >> 2 > v40) {
                    v40 = v41 >> 2;
                  }
                  if ((unsigned __int64)v41 >= 0x7FFFFFFFFFFFFFF8LL) {
                    v42 = 0x1FFFFFFFFFFFFFFFLL;
                  }
                  else {
                    v42 = v40;
                  }
                  if (v42 != 0) {
                    if (v42 >> 61 != 0) {
                      *a2 = v14;
                      std_throw_bad_array_new_length_alt1();
                    }
                    v43 = fw_memory_HeapManager_Allocate(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v42, 16, 0);
                  }
                  else {
                    v43 = 0;
                  }
                  v44 = v43 + 8 * v42;
                  v45 = v39;
                  v12 = v43 + v39 - 8 * (v39 >> 3);
                  *(_QWORD*)(v43 + v39) = v13;
                  v11 = (_QWORD*)(v43 + v39 + 8);
                  memcpy_alt1(v12, v14, v45);
                  a2[1] = (__int64)v11;
                  a2[2] = v44;
                  if (v14 != 0) {
                    v46 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v46 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt1(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v46, v14);
                  }
                }
                else {
                  *v11++ = v13;
                }
                a2[1] = (__int64)v11;
                if (*(unsigned __int8*)(v13 + 57) <= 2uLL) {
                  v64 = v12;
                  v47 = &GameData_226d118[3 * *(unsigned __int8*)(v13 + 57)];
                  v49 = (_QWORD*)v47[1];
                  v48 = v47[2];
                  if ((unsigned __int64)v49 >= v48) {
                    v63 = v11;
                    v51 = *v47;
                    v52 = (__int64)v49 - *v47;
                    v53 = v52 >> 3;
                    v54 = (v52 >> 3) + 1;
                    if (v54 >> 61 != 0) {
                      *a2 = v64;
                      std_vector_throw_length_error_alt1();
                    }
                    v55 = v48 - v51;
                    if (v55 >> 2 > v54) {
                      v54 = v55 >> 2;
                    }
                    if ((unsigned __int64)v55 >= 0x7FFFFFFFFFFFFFF8LL) {
                      v56 = 0x1FFFFFFFFFFFFFFFLL;
                    }
                    else {
                      v56 = v54;
                    }
                    if (v56 != 0) {
                      if (v56 >> 61 != 0) {
                        *a2 = v64;
                        std_throw_bad_array_new_length_alt1();
                      }
                      v57 = fw_memory_HeapManager_Allocate(
                          *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v56, 16,
                          0);
                      v53 = v52 >> 3;
                    }
                    else {
                      v57 = 0;
                    }
                    v58 = v52;
                    v59 = (_QWORD*)(v57 + v52);
                    v60 = v57 + 8 * v56;
                    v61 = (__int64)&v59[-v53];
                    *v59 = v13;
                    v50 = v59 + 1;
                    memcpy_alt1(v61, v51, v58);
                    *v47 = v61;
                    v47[1] = (__int64)v50;
                    v47[2] = v60;
                    if (v51 != 0) {
                      v62 = 128;
                      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                     200LL) == 0) {
                        v62 = 56;
                      }
                      nn_mem_StandardAllocator_Free_alt1(
                          *(_QWORD*)fw_memory_g_heap_manager_ptr + v62, v51);
                    }
                    v11 = v63;
                  }
                  else {
                    *v49 = v13;
                    v50 = v49 + 1;
                  }
                  v47[1] = (__int64)v50;
                  v12 = v64;
                }
              }
              goto LABEL_15;
            }
            v35 = ((unsigned __int8)((unsigned int)v34 >> 3) + 1) & 3;
            while (*(_QWORD*)v33 != v13) {
              v33 += 8;
              if (--v35 == 0) {
                goto LABEL_55;
              }
            }
          }
        LABEL_66:
          if (v33 == v32) {
            goto LABEL_67;
          }
        }
      }
    LABEL_15:
      if (++v10 == v9) {
        goto LABEL_107;
      }
    }
  }
  v12 = 0;
LABEL_107:
  *a2 = v12;
}

#pragma GCC visibility pop
