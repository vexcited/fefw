#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

__int64 Height_7c41f0(void);
extern __int64* GameData_212ce80[5];
__int64 game_map_history_Impl_UpdateMap_lambda0_Invoke(__int64 a1, int* a2,
                                                       int* a3);
bool game_map_history_Impl_PreviewDeserializer_Run_lambda0_Invoke(__int64 a1,
                                                                  __int64 a2);
bool game_map_history_Impl_PreviewDeserializer_Run_lambda1_Invoke(__int64 a1,
                                                                  __int64 a2);
__int64 GameManager_a34c30(_QWORD, _QWORD);
__int64 GameReliance_8e17a0(_QWORD, _QWORD, _QWORD);
__int64 GameHr_122f660(_QWORD);
__int64 GameHr_123ff80(_QWORD);
__int64 GameHr_1272ce0(_QWORD, _QWORD);
__int64 GameRoutine_1285640(void);
__int64 GameHr_2b0();
__int64 GameHr_65d6c0(_QWORD);
__int64 GameHr_6c47b0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameHr_6e0f00(_QWORD, _QWORD);
__int64 GameHr_762b00(_QWORD, _QWORD);
__int64 GameHr_9609c0(_QWORD);
__int64 Image_72b080(_QWORD);
__int64 Impl_Destructor_1243e00(_QWORD);
__int64 Impl_Destructor_12a72c0(_QWORD);
__int64 ProcMapSeq_1225b60(_QWORD, _QWORD);
__int64 Stream_DeletingDestructor(_QWORD, _QWORD);
__int64 Stream_Destructor(_QWORD, _QWORD);
__int64 Trick_7d5160(_QWORD, _QWORD);
__int64 UnitActor_8194d0(_QWORD);
__int64 game_HasSkill(_QWORD, _QWORD);
__int64 game_HashString32(_QWORD);
__int64 game_RandomSeed_Serialize(_QWORD, _QWORD);
__int64 game_UnitPool_GetFirst(_QWORD);
__int64 game_Unit_Unknown6c4610(_QWORD);
__int64 game_map_8129a0(_QWORD, _QWORD);
__int64 game_map_812b00(_QWORD);
__int64 game_map_BonusExpList_Serialize(_QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Finalize(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern _QWORD game_g_shared_system_skills_ptr;
extern __int64 (***GameData_212dae8)();
extern __int64 (**game_map_anonymous_NullObject_vtable_ptr[])();
extern __int64 (*GameData_201a6f8[])();
extern __int64 (*GameData_201a7d8[])();
extern __int64 (*GameData_201a968[])();
extern __int64 (*GameData_21309a8)();
extern __int64* GameData_212ce90[3];
extern __int64* GameData_212ce98[2];
extern __int64* GameData_212cfb8[11];
extern __int64* GameData_2130668[3];
extern __int64* GameData_2130670[2];
extern __int64* GameData_21309b0;
extern __int64* GameData_21309d0[4];
extern __int64* GameData_2130ad8[7];
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64* game_map_history_g_record_allocators_ptr[2];
extern __int64* game_map_history_g_record_region_ptr[3];
extern __int64 GameData_21ca300;
extern __int64 GameData_21ca310;
extern __int64 GameData_21cd158;
extern __int64 GameData_22400f8;
extern __int64 GameData_2240138;
extern __int64 GameData_2240150;
extern __int64 GameData_2240178;
extern __int64 GameData_22407a8;
extern __int64 GameData_22408e8;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_map_UnitFlags_instance_;
extern __int64 game_map_history_g_legion_pool;
extern __int64 game_map_history_g_record_alloc_failed;
extern __int64 game_map_history_g_ride_pool;
extern __int64 game_map_history_g_transporter;
extern __int64 game_script_map_obj_g_object_records;
extern __int64 game_sound_g_game_sound;
extern int* game_map_history_g_record_alloc_retries_ptr[39];
__int64 Impl_1226760_alt1(__int64 result) __asm__("Impl_1226760");
__int64
Impl_Destructor_12268e0_alt1(_QWORD* a1) __asm__("Impl_Destructor_12268e0");
__int64 Impl_1229960(__int64 a1);
__int64 game_map_history_Impl_UpdateMap(char a1);
_QWORD* Impl_122ffe0(_QWORD* a1);
__int64 Impl_1230010();
__int64* GameRoutine_122f660_alt1(__int64* result) __asm__("GameHr_122f660");
__int64 nn_mem_StandardAllocator_Finalize_alt1(__int64) __asm__(
    "nn_mem_StandardAllocator_Finalize");
void GameHr_1285640();
void GameRoutine_65d6c0_alt1(_QWORD*) __asm__("GameHr_65d6c0");
void Impl_Destructor_1243e00_alt1(_QWORD*) __asm__("Impl_Destructor_1243e00");
void Impl_Destructor_12a72c0_alt1(_QWORD*) __asm__("Impl_Destructor_12a72c0");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void Impl_1226760(__int64 a1);
void Impl_Destructor_12268e0(_QWORD* a1);

extern __int64 (*GameData_1f9a470[])();
extern __int64 (*GameData_201a858[])();
extern __int64 (*GameData_201a8e8[])();
extern __int64* GameData_2130ad0[8];
extern __int64 GameData_21ca2e8;
extern __int64 GameData_21ca2f8;
extern __int64 GameData_21cd120;
void GameHr_123f1e0();
void GameHr_963d60();
__int64**
GameRoutine_122c900_alt1(__int64** result) __asm__("GameRoutine_122c900");
void GameRoutine_1232400_alt1(_QWORD*, __int64,
                              __int64) __asm__("GameHr_1232400");
int* GameRoutine_74df60_alt1(int* result, __int64) __asm__("GameHr_74df60");
__int64
MapDrawManager_f09600_rt_alt1(__int64) __asm__("MapDrawManager_f09600_hr");
__int64 Stream_Destructor_alt1(__int64, _DWORD*);
__int64 Trick_7d5160_alt1(__int64, char);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
void game_map_history_122c500();
void game_map_history_122dd20(__int64, __int64);
void game_map_history_Impl_UpdateMap_alt1(char);
__int64 memset(__int64, int, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
void Impl_122a7e0(__int64 a1, int a2);

void GameHr_12337e0(__int64*, __int64);
__int64 GameRoutine_1234420_alt1(__int64 result, unsigned int**, __int64,
                                 char) __asm__("GameHr_1234420");
extern __int64 fw_memory_g_heap_manager;
__int64 memcpy(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt3(__int64, __int64);
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void __attribute__((noreturn))
std_vector_throw_length_error_12343d0_alt1() __asm__(
    "std_vector_throw_length_error_12343d0");
void __attribute__((noreturn))
std_vector_throw_length_error_12343f0_alt1() __asm__(
    "std_vector_throw_length_error_12343f0");
void __attribute__((noreturn))
std_vector_throw_length_error_12352b0_alt1() __asm__(
    "std_vector_throw_length_error_12352b0");
void __attribute__((noreturn))
std_vector_throw_length_error_12352d0_alt1() __asm__(
    "std_vector_throw_length_error_12352d0");
void Impl_1232400(_QWORD* a1, __int64 a2, __int64 a3);
extern char GameData_1a9f09e;
__int64 GameRoutine_12274e0_alt1(__int64 result,
                                 unsigned __int64*) __asm__("GameHr_12274e0");
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
void __attribute__((noreturn)) std_throw_bad_function_call_alt1() __asm__(
    "_ZNSt3__125__throw_bad_function_callB8nn210108Ev");
void Impl_123f1e0();

void Impl_1226760(__int64 a1)
{
  __int64 v1;
  _QWORD* v2;
  int v3;
  unsigned int v4;
  __int64 i;
  __int64 v6;
  int v7;
  bool v8;
  int v9;
  bool v10;
  __int64 v11;
  int v12;
  bool v13;
  __int64 v14;
  int v15;
  bool v16;
  __int64 v17;
  int v18;
  bool v19;
  unsigned __int64 v20;
  __int64* v21;
  __int64* v22;
  unsigned __int64 v23;
  void (**v24)(unsigned __int64);
  __int64 v25;

  v1 = a1 + 24;
  v2 = (_QWORD*)(a1 + 32);
  v3 = 0x7FFFFFFF;
  v4 = -1;
  for (i = -100; i != 0; i += 5) {
    v6 = *(v2 - 1);
    if (v6 != 0) {
      v7 = *(unsigned __int16*)(v6 + 16);
      v8 = v3 <= v7;
      if (v3 >= v7) {
        v3 = v7;
      }
      if (!v8) {
        v4 = i + 100;
      }
    }
    if (*v2 != 0) {
      v9 = *(unsigned __int16*)(*v2 + 16LL);
      v10 = v3 <= v9;
      if (v3 >= v9) {
        v3 = *(unsigned __int16*)(*v2 + 16LL);
      }
      if (!v10) {
        v4 = i + 101;
      }
    }
    v11 = v2[1];
    if (v11 != 0) {
      v12 = *(unsigned __int16*)(v11 + 16);
      v13 = v3 <= v12;
      if (v3 >= v12) {
        v3 = v12;
      }
      if (!v13) {
        v4 = i + 102;
      }
    }
    v14 = v2[2];
    if (v14 != 0) {
      v15 = *(unsigned __int16*)(v14 + 16);
      v16 = v3 <= v15;
      if (v3 >= v15) {
        v3 = v15;
      }
      if (!v16) {
        v4 = i + 103;
      }
    }
    v17 = v2[3];
    if (v17 != 0) {
      v18 = *(unsigned __int16*)(v17 + 16);
      v19 = v3 <= v18;
      if (v3 >= v18) {
        v3 = v18;
      }
      if (!v19) {
        v4 = i + 104;
      }
    }
    v2 += 5;
  }
  if ((v4 & 0x80000000) == 0) {
    v20 = *(_QWORD*)(v1 + 8LL * v4);
    if (v20 != 0) {
      v21 = game_map_history_g_record_region_ptr[0];
      v22 = game_map_history_g_record_allocators_ptr[0];
      while (1) {
        v23 = v20;
        v24 = *(void (***)(unsigned __int64))v20;
        v20 = *(_QWORD*)(v20 + 8);
        (*v24)(v23);
        if ((_UNKNOWN*)v23 <
            *(_UNKNOWN**)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v21)) {
          break;
        }
        v25 = v22[1];
        if (v25 != 0) {
          goto LABEL_38;
        }
      LABEL_32:
        if (v20 == 0) {
          goto LABEL_39;
        }
      }
      if (v23 < *v21) {
        goto LABEL_32;
      }
      v25 = *v22;
      if (*v22 == 0) {
        goto LABEL_32;
      }
    LABEL_38:
      nn_mem_StandardAllocator_Free_alt1(v25, v23);
      goto LABEL_32;
    }
  LABEL_39:
    *(_QWORD*)(v1 + 8LL * v4) = 0;
  }
}

void Impl_Destructor_12268e0(_QWORD* a1)
{
  _QWORD* v1;
  __int64 v3;
  __int64* v4;
  __int64* v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  void (**v8)(unsigned __int64);
  __int64 v9;
  __int64 (*v10)();
  __int64 v11;
  int* v12;
  _QWORD* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  unsigned __int64 v22;
  void (**v23)(unsigned __int64);
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64* v27;
  _BYTE* v28;
  __int64 v29;
  _BYTE* v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64* v36;
  __int64 v37;
  _QWORD* v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  struct {
    __int64 v43[4];
    __int64* v44;
  } v43_;

  v1 = a1 + 3;
  v3 = 0;
  v4 = game_map_history_g_record_region_ptr[0];
  v5 = game_map_history_g_record_allocators_ptr[0];
  do {
    v6 = v1[v3];
    if (v6 != 0) {
      while (1) {
        v7 = v6;
        v8 = *(void (***)(unsigned __int64))v6;
        v6 = *(_QWORD*)(v6 + 8);
        (*v8)(v7);
        if ((_UNKNOWN*)v7 <
            *(_UNKNOWN**)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v4)) {
          break;
        }
        v9 = v5[1];
        if (v9 != 0) {
          goto LABEL_11;
        }
      LABEL_5:
        if (v6 == 0) {
          goto LABEL_2;
        }
      }
      if (v7 < *v4) {
        goto LABEL_5;
      }
      v9 = *v5;
      if (*v5 == 0) {
        goto LABEL_5;
      }
    LABEL_11:
      nn_mem_StandardAllocator_Free_alt1(v9, v7);
      goto LABEL_5;
    }
  LABEL_2:
    v1[v3++] = 0;
  } while (v3 != 100);
  v10 = GameData_21309a8;
  v43_.v44 = v43_.v43;
  v43_.v43[0] = (__int64)GameData_201a968;
  v43_.v43[1] = (__int64)GameData_21309a8;
  GameRoutine_122f660_alt1(v43_.v43);
  if (v43_.v44 == v43_.v43) {
    v11 = 32;
    goto LABEL_16;
  }
  if (v43_.v44 != nullptr) {
    v11 = 40;
  LABEL_16:
    (*(void (**)(__int64))(*v43_.v44 + v11))((__int64)v43_.v44);
  }
  v12 = game_map_history_g_record_alloc_retries_ptr[0];
  v13 = (_QWORD*)GameData_2240178;
  *game_map_history_g_record_alloc_retries_ptr[0] = 10;
  v14 = fw_memory_g_heap_manager_ptr;
  if (v13 != nullptr) {
    Impl_Destructor_1243e00_alt1(v13);
    v15 = 128;
    if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) == 0) {
      v15 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v14 + v15, (__int64)v13);
  }
  GameData_2240178 = 0;
  v16 = game_map_UnitFlags_instance_;
  if (game_map_UnitFlags_instance_ != 0) {
    v17 = *(_QWORD*)v14;
    game_map_UnitFlags_instance_ = 0;
    v18 = 128;
    if (*(_QWORD*)(v17 + 200) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(v17 + v18, v16);
  }
  game_map_UnitFlags_instance_ = 0;
  GameHr_1285640();
  v19 = GameData_22408e8;
  if (GameData_22408e8 == 0) {
    goto LABEL_40;
  }
  v20 = v14;
  v21 = *(_QWORD*)(GameData_22408e8 + 8);
  if (v21 == 0) {
  LABEL_36:
    GameData_22408e8 = 0;
    goto LABEL_37;
  }
  do {
    v22 = v21;
    v23 = *(void (***)(unsigned __int64))v21;
    v21 = *(_QWORD*)(v21 + 8);
    (*v23)(v22);
    if ((_UNKNOWN*)v22 >=
        *(_UNKNOWN**)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v4)) {
      v24 = v5[1];
      if (v24 == 0) {
        continue;
      }
    LABEL_34:
      nn_mem_StandardAllocator_Free_alt1(v24, v22);
      continue;
    }
    if (v22 >= *v4) {
      v24 = *v5;
      if (*v5 != 0) {
        goto LABEL_34;
      }
    }
  } while (v21 != 0);
  if (GameData_22408e8 == v19) {
    goto LABEL_36;
  }
LABEL_37:
  v14 = v20;
  v25 = 128;
  if (*(_QWORD*)(*(_QWORD*)v20 + 200LL) == 0) {
    v25 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v20 + v25, v19);
LABEL_40:
  GameData_22408e8 = 0;
  v43_.v43[0] = (__int64)GameData_201a968;
  v43_.v43[1] = (__int64)v10;
  v43_.v44 = v43_.v43;
  GameRoutine_122f660_alt1(v43_.v43);
  if (v43_.v44 == v43_.v43) {
    v26 = 32;
  LABEL_44:
    (*(void (**)(__int64))(*v43_.v44 + v26))((__int64)v43_.v44);
  }
  else if (v43_.v44 != nullptr) {
    v26 = 40;
    goto LABEL_44;
  }
  *v12 = 10;
  v27 = GameData_21309d0[0];
  if (*GameData_21309d0[0] != 0) {
    v28 = (_BYTE*)*v5;
    if (*v5 != 0) {
      if (*v28 == 1) {
        nn_mem_StandardAllocator_Finalize_alt1(*v5);
      }
      v29 = 128;
      if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) == 0) {
        v29 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v14 + v29, (__int64)v28);
    }
    v30 = *(_UNKNOWN**)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v5);
    *v5 = 0;
    *v4 = 0;
    if (v30 != nullptr) {
      if (*v30 == 1) {
        nn_mem_StandardAllocator_Finalize_alt1((__int64)v30);
      }
      v31 = 128;
      if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) == 0) {
        v31 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v14 + v31, (__int64)v30);
    }
    v32 = *v27;
    *(_UNKNOWN**)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v5) = nullptr;
    *(_UNKNOWN**)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v4) = nullptr;
    if (v32 != 0) {
      v33 = 128;
      if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) == 0) {
        v33 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v14 + v33, v32);
    }
    *v27 = 0;
  }
  v34 = game_script_map_obj_g_object_records;
  if (game_script_map_obj_g_object_records != 0) {
    Impl_Destructor_12a72c0_alt1((_QWORD*)game_script_map_obj_g_object_records);
    v35 = 128;
    if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) == 0) {
      v35 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v14 + v35, v34);
  }
  game_script_map_obj_g_object_records = 0;
  v36 = GameData_2130ad8[0];
  if (*GameData_2130ad8[0] != 0) {
    (*(void (**)(_QWORD))(**(_QWORD**)GameData_2130ad8[0] + 8LL))(
        *GameData_2130ad8[0]);
  }
  *v36 = 0;
  GameRoutine_65d6c0_alt1(a1 + 118);
  v37 = a1[105];
  if (v37 != 0) {
    v38 = (_QWORD*)a1[106];
    if ((_QWORD*)v37 == v38) {
      goto LABEL_76;
    }
    do {
      v40 = *--v38;
      v39 = v40;
      *v38 = 0;
      if (v40 != 0) {
        (*(void (**)(__int64))(*(_QWORD*)v39 + 8LL))(v39);
      }
    } while (v38 != (_QWORD*)v37);
    v41 = a1[105];
    a1[106] = v37;
    v37 = v41;
    if (v41 != 0) {
    LABEL_76:
      v42 = 128;
      if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) == 0) {
        v42 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v14 + v42, v37);
    }
  }
  *a1 = GameData_201a6f8;
  if ((_QWORD*)GameData_22400f8 == a1) {
    GameData_22400f8 = 0;
  }
}

__int64 Impl_1229960(__int64 a1)
{
  __int64 v1;
  unsigned int i;
  unsigned int v4;
  __int64 v5;
  int*** v6;
  __int64 v7;
  int** v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  int** v13;
  int** v14;
  __int64 v15;
  __int64 v16;
  int* v17;
  int v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  int v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  unsigned int v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int16 v34;
  __int64 v35;
  __int64 v36;
  int v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  char v45;
  __int64 v46;
  int v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  int j;
  __int64 v54;
  __int64 v55;
  unsigned __int64 v56;
  __int64 v57;
  char v58;
  __int64 v59;
  unsigned __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;
  unsigned __int64 v65;
  __int64 v66;
  __int64 v67;
  char v68;
  __int64 v69;
  __int64 v70;
  char v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  bool v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  unsigned __int64 v79;
  __int64 v80;
  __int64 v81;
  int v82;
  __int64 (**v83)(__int64, _QWORD*);
  __int64 v84;
  char* v85;
  __int64 v86;
  __int64 v87;
  char v88;
  __int64 v89;
  char v90;
  __int64 v91;
  char v92;
  __int64 v93;
  char v94;
  __int64 v95;
  char v96;
  __int64 v97;
  char v98;
  __int64 v99;
  char v100;
  __int64 v101;
  char v102;
  __int64 v103;
  __int64 v104;
  int v105;
  __int64 (**v106)(__int64, _QWORD*);
  char v107;
  __int64 v108;
  __int64 v109;
  __int64 v110;
  int v111;
  __int64 (**v112)(__int64, _QWORD*);
  char v113;
  __int64 v114;
  int v115;
  __int64 v116;
  __int64 v117;
  __int64 v118;
  __int64 v119;
  __int64 (***v120)();
  __int64 v121;
  __int64 v122;
  int v123;
  __int64 v124;
  __int64 v125;
  __int64 v126;
  __int64 v127;
  __int64 v128;
  __int64 v129;
  __int64 v130;
  __int64* v131;
  __int64 v132;
  __int64 v133;
  __int64 v134;
  __int64 v135;
  __int64 v136;
  unsigned int v137;
  __int64 v138;
  __int16 v139;
  __int64 v140;
  __int64 v141;
  __int16 v142;
  __int64 v143;
  char v144;
  __int64 v145;
  int v146;
  __int64 v147;
  __int64 v148;
  __int64 v149;
  __int64 v150;
  __int64 v151;
  int v152;
  __int64 v153;
  __int64 v154;
  __int64 v155;
  __int64 v156;
  __int64 v157;
  __int64 v158;
  __int64 (***v159)();
  char v160;
  __int64 v161;
  char v162;
  __int64 v163;
  unsigned __int8* v164;
  unsigned __int64 v165;
  bool v166;
  unsigned __int64 v167;
  unsigned __int8* v168;
  __int64 v169;
  char v170;
  __int64 v171;
  char v172;
  __int64 v173;
  __int64 v175;
  __int64 v176;
  _QWORD v177[3];
  _QWORD v178[3];

  v1 = a1 + 944;
  *(_DWORD*)(a1 + 964) = 0;
  LODWORD(v178[0]) = 0;
  Stream_Destructor(a1 + 944, v178);
  for (i = 0; i != 12; ++i) {
    v4 = (unsigned __int8)i;
    v5 = *(int*)(a1 + 964);
    if (i >= 0xC) {
      v4 = 1;
    }
    v6 = (int***)(*(_QWORD*)(game_GameModeData_instance_ + 48) + 24LL * v4 +
                  3932168);
    v8 = *v6;
    v7 = *(_QWORD*)(*(_QWORD*)(game_GameModeData_instance_ + 48) + 24LL * v4 +
                    3932176);
    *(_DWORD*)(a1 + 964) = v5 + 1;
    v9 = v7 - (_QWORD)v8;
    *(_BYTE*)(*(_QWORD*)(a1 + 952) + v5) = v9 >> 3;
    v10 = *(int*)(a1 + 964);
    *(_DWORD*)(a1 + 964) = v10 + 1;
    *(_BYTE*)(*(_QWORD*)(a1 + 952) + v10) = v9 >> 11;
    v11 = *(int*)(a1 + 964);
    *(_DWORD*)(a1 + 964) = v11 + 1;
    *(_BYTE*)(*(_QWORD*)(a1 + 952) + v11) = v9 >> 19;
    v12 = *(int*)(a1 + 964);
    *(_DWORD*)(a1 + 964) = v12 + 1;
    *(_BYTE*)(*(_QWORD*)(a1 + 952) + v12) = v9 >> 27;
    v13 = *v6;
    v14 = v6[1];
    while (v13 != v14) {
      v16 = *(int*)(a1 + 964);
      v17 = *v13;
      v18 = **v13;
      *(_DWORD*)(a1 + 964) = v16 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v16) = v18;
      v19 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v19 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v19) = BYTE1(v18);
      v20 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v20 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v20) = BYTE2(v18);
      v21 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v21 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v21) = HIBYTE(v18);
      v22 = *(int*)(a1 + 964);
      v23 = v17[1];
      *(_DWORD*)(a1 + 964) = v22 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v22) = v23;
      v24 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v24 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v24) = BYTE1(v23);
      v25 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v25 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v25) = BYTE2(v23);
      v26 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v26 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v26) = HIBYTE(v23);
      v27 = v17[8];
      if (v27 >= 0x10) {
        v28 = *(int*)(a1 + 964);
        *(_DWORD*)(a1 + 964) = v28 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v28) = -1;
        v29 = *(int*)(a1 + 964);
        *(_DWORD*)(a1 + 964) = v29 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v29) = v27;
        v30 = *(int*)(a1 + 964);
        *(_DWORD*)(a1 + 964) = v30 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v30) = BYTE1(v27);
        LODWORD(v29) = HIWORD(v27);
        v27 >>= 24;
        v31 = *(int*)(a1 + 964);
        *(_DWORD*)(a1 + 964) = v31 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v31) = v29;
      }
      v15 = *(int*)(a1 + 964);
      ++v13;
      *(_DWORD*)(a1 + 964) = v15 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v15) = v27;
    }
  }
  GameHr_123ff80(v1);
  v32 = *(int*)(a1 + 964);
  v33 = *GameData_212ce90[0];
  v34 = *(_WORD*)(*GameData_212ce90[0] + 26);
  *(_DWORD*)(a1 + 964) = v32 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v32) = v34;
  v35 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v35 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v35) = HIBYTE(v34);
  v36 = *(int*)(a1 + 964);
  LOBYTE(v34) = *(_BYTE*)(v33 + 24);
  *(_DWORD*)(a1 + 964) = v36 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v36) = v34;
  v37 = *(_DWORD*)(v33 + 20) & 0x181E;
  v38 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v38 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v38) = v37;
  v39 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v39 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v39) = BYTE1(v37);
  v40 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v40 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v40) = 0;
  v41 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v41 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v41) = 0;
  v42 = *(int*)(a1 + 964);
  LOBYTE(v41) = *(_BYTE*)(v33 + 38);
  *(_DWORD*)(a1 + 964) = v42 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v42) = v41;
  v43 = *(int*)(a1 + 964);
  LOBYTE(v41) = *(_BYTE*)(v33 + 39);
  *(_DWORD*)(a1 + 964) = v43 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v43) = v41;
  GameHr_762b00(v33 + 40, v1);
  GameHr_762b00(v33 + 168, v1);
  game_map_BonusExpList_Serialize(v33 + 296, v1);
  v44 = *(int*)(a1 + 964);
  v45 = *(_BYTE*)(v33 + 28);
  *(_DWORD*)(a1 + 964) = v44 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v44) = v45;
  v46 = *(int*)(a1 + 964);
  v47 = *(_DWORD*)(v33 + 320);
  *(_DWORD*)(a1 + 964) = v46 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v46) = v47;
  v48 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v48 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v48) = BYTE1(v47);
  v49 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v49 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v49) = BYTE2(v47);
  v50 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v50 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v50) = HIBYTE(v47);
  LODWORD(v178[0]) = 511;
  v51 = game_UnitPool_GetFirst(v178);
  if (v51 != 0) {
    v52 = *(_QWORD*)(v51 + 432);
    if (v52 != 0) {
      goto LABEL_12;
    }
    v59 = *(_QWORD*)(v51 + 440);
    if (v59 != 0) {
      v60 = *(unsigned __int8*)(v59 + 16);
      if (v60 <= 8) {
        v175 = 24LL * (unsigned int)v60 + 556024;
        while (1) {
          if (v60 <= 7) {
            v52 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v175);
            if (v52 != 0) {
              break;
            }
          }
          ++v60;
          v175 += 24;
          if (v60 == 9) {
            goto LABEL_26;
          }
        }
      LABEL_12:
        for (j = 1;; ++j) {
          v54 = *(_QWORD*)(v52 + 432);
          if (v54 == 0) {
            v55 = *(_QWORD*)(v52 + 440);
            if (v55 == 0 || (v56 = *(unsigned __int8*)(v55 + 16)) > 8) {
            LABEL_22:
              v58 = j + 1;
              goto LABEL_27;
            }
            v57 = 24LL * (unsigned int)v56 + 556024;
            while (1) {
              if (v56 <= 7) {
                v54 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v57);
                if (v54 != 0) {
                  break;
                }
              }
              ++v56;
              v57 += 24;
              if (v56 == 9) {
                goto LABEL_22;
              }
            }
          }
          v52 = v54;
        }
      }
    }
  LABEL_26:
    v58 = 1;
  }
  else {
    v58 = 0;
  }
LABEL_27:
  v61 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v61 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v61) = v58;
  LODWORD(v178[0]) = 511;
  v62 = game_UnitPool_GetFirst(v178);
  if (v62 != 0) {
    v63 = *(_QWORD*)(v62 + 432);
    v64 = v62;
    if (v63 == 0) {
      v63 = *(_QWORD*)(v62 + 440);
      if (v63 != 0) {
        v65 = *(unsigned __int8*)(v63 + 16);
        if (v65 < 9) {
          v176 = 24LL * *(unsigned __int8*)(v63 + 16) + 556024;
          while (1) {
            if (v65 <= 7) {
              v63 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v176);
              if (v63 != 0) {
                break;
              }
            }
            ++v65;
            v176 += 24;
            if (v65 == 9) {
              goto LABEL_31;
            }
          }
        }
        else {
        LABEL_31:
          v63 = 0;
        }
      }
    }
    while (1) {
    LABEL_34:
      v66 = v63;
      v67 = *(_QWORD*)(v64 + 440);
      if (v67 != 0) {
        v68 = *(_BYTE*)(v67 + 16);
      }
      else {
        v68 = 9;
      }
      v69 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v69 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v69) = v68;
      v70 = *(int*)(a1 + 964);
      v71 = *(_BYTE*)(v64 + 2088);
      *(_DWORD*)(a1 + 964) = v70 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v70) = v71;
      v72 = *(_QWORD*)(v64 + 424);
      if (v72 != 0) {
        LOBYTE(v72) = *(_BYTE*)(v72 + 2088);
      }
      v73 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v73 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v73) = v72;
      LODWORD(v178[0]) = 0;
      (**(void (***)(__int64, _QWORD*))(a1 + 944))(v1, v178);
      v74 = *(_QWORD*)(v64 + 440);
      v75 = v74 != 0 && *(unsigned __int8*)(v74 + 16) < 4u;
      v76 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v76 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v76) = 36;
      v77 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v77 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v77) = v75;
      GameHr_6e0f00(v64, v1);
      (*(void (**)(__int64, _QWORD))(*(_QWORD*)(a1 + 944) + 8LL))(v1, 0);
      if (v66 == 0) {
        break;
      }
      v63 = *(_QWORD*)(v66 + 432);
      v64 = v66;
      if (v63 == 0) {
        v78 = *(_QWORD*)(v66 + 440);
        v64 = v66;
        if (v78 != 0) {
          v79 = *(unsigned __int8*)(v78 + 16);
          v63 = 0;
          v64 = v66;
          if (v79 <= 8) {
            v80 = 24LL * (unsigned int)v79 + 556024;
            while (1) {
              if (v79 <= 7) {
                v63 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v80);
                if (v63 != 0) {
                  break;
                }
              }
              ++v79;
              v80 += 24;
              if (v79 == 9) {
                v63 = 0;
                v64 = v66;
                goto LABEL_34;
              }
            }
            v64 = v66;
          }
        }
      }
    }
  }
  v81 = game_map_UnitFlags_instance_;
  if (game_map_UnitFlags_instance_ != 0) {
    v82 = game_HashString32("MapHistoryUnitMgr");
    v83 = *(__int64 (***)(__int64, _QWORD*))v1;
    LODWORD(v178[0]) = v82;
    if (((*v83)(v1, v178) & 1) != 0) {
      v84 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v84 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v84) = 0;
      v85 = (char*)(v81 + 15);
      v86 = 256;
      do {
        v87 = *(int*)(a1 + 964);
        v88 = *(v85 - 7);
        v86 -= 8;
        *(_DWORD*)(a1 + 964) = v87 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v87) = v88;
        v89 = *(int*)(a1 + 964);
        v90 = *(v85 - 6);
        *(_DWORD*)(a1 + 964) = v89 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v89) = v90;
        v91 = *(int*)(a1 + 964);
        v92 = *(v85 - 5);
        *(_DWORD*)(a1 + 964) = v91 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v91) = v92;
        v93 = *(int*)(a1 + 964);
        v94 = *(v85 - 4);
        *(_DWORD*)(a1 + 964) = v93 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v93) = v94;
        v95 = *(int*)(a1 + 964);
        v96 = *(v85 - 3);
        *(_DWORD*)(a1 + 964) = v95 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v95) = v96;
        v97 = *(int*)(a1 + 964);
        v98 = *(v85 - 2);
        *(_DWORD*)(a1 + 964) = v97 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v97) = v98;
        v99 = *(int*)(a1 + 964);
        v100 = *(v85 - 1);
        *(_DWORD*)(a1 + 964) = v99 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v99) = v100;
        v101 = *(int*)(a1 + 964);
        v102 = *v85;
        v85 += 8;
        *(_DWORD*)(a1 + 964) = v101 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v101) = v102;
      } while (v86 != 0);
    }
    (*(void (**)(__int64, _QWORD))(*(_QWORD*)v1 + 8LL))(v1, 0);
  }
  if (GameData_21ca300 != 0) {
    v103 = GameData_21ca300 + 8;
    v104 = (**(__int64 (***)(__int64))(GameData_21ca300 + 8))(GameData_21ca300 +
                                                              8);
    v105 = game_HashString32(v104);
    v106 = *(__int64 (***)(__int64, _QWORD*))v1;
    LODWORD(v178[0]) = v105;
    if (((*v106)(v1, v178) & 1) != 0) {
      v107 = (*(__int64 (**)(__int64))(*(_QWORD*)v103 + 8LL))(v103);
      v108 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v108 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v108) = v107;
      (*(void (**)(__int64, __int64))(*(_QWORD*)v103 + 16LL))(v103, v1);
    }
    (*(void (**)(__int64, _QWORD))(*(_QWORD*)v1 + 8LL))(v1, 0);
  }
  if (GameData_21cd158 != 0) {
    v109 = GameData_21cd158 + 8;
    v110 = (**(__int64 (***)(__int64))(GameData_21cd158 + 8))(GameData_21cd158 +
                                                              8);
    v111 = game_HashString32(v110);
    v112 = *(__int64 (***)(__int64, _QWORD*))v1;
    LODWORD(v178[0]) = v111;
    if (((*v112)(v1, v178) & 1) != 0) {
      v113 = (*(__int64 (**)(__int64))(*(_QWORD*)v109 + 8LL))(v109);
      v114 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v114 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v114) = v113;
      (*(void (**)(__int64, __int64))(*(_QWORD*)v109 + 16LL))(v109, v1);
    }
    (*(void (**)(__int64, _QWORD))(*(_QWORD*)v1 + 8LL))(v1, 0);
  }
  game_RandomSeed_Serialize(game_map_MapRandom_instance__ptr[0] + 2, v1);
  v115 = GameData_22407a8;
  if (GameData_22407a8 != 0) {
    v115 = -1431655765 * ((*(_QWORD*)(GameData_22407a8 + 16) -
                           *(_QWORD*)(GameData_22407a8 + 8)) >>
                          3);
  }
  v116 = *(int*)(a1 + 964);
  v117 = game_GameModeData_instance_;
  *(_DWORD*)(a1 + 964) = v116 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v116) = v115;
  v118 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v118 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v118) = BYTE1(v115);
  if (v115 >= 1) {
    v119 = 0;
    v120 = GameData_212dae8;
    v121 = 24LL * (unsigned int)v115;
    do {
      if (GameData_22407a8 == 0) {
        goto LABEL_79;
      }
      v131 = (__int64*)(*(_QWORD*)(GameData_22407a8 + 8) + v119);
      v133 = *v131;
      v132 = v131[1];
      v178[0] = 0;
      v178[1] = v133;
      if (v133 != 0) {
        v133 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v133 + 24) + 1784LL) + 272LL);
      }
      v178[2] = v133;
      v177[0] = 0;
      v177[1] = v132;
      if (v132 != 0) {
        v134 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v132 + 24) + 1784LL) + 272LL);
        v135 = (__int64)v120;
        v177[2] = v134;
        if (v133 != 0 && v134 != 0) {
          v136 = *(_QWORD*)(v117 + 128);
          v137 = GameReliance_8e17a0(v136, v178, v177);
          if ((v137 & 0x80000000) == 0) {
            v135 = *(_QWORD*)(v136 + 8) + 56LL * v137;
            if (*(_BYTE*)(v135 + 10) != 0) {
              goto LABEL_83;
            }
            goto LABEL_68;
          }
        LABEL_79:
          v135 = (__int64)v120;
          if (*((_BYTE*)((_UNKNOWN**)0x8LL) + (_QWORD)v120 + 2) != 0) {
            goto LABEL_83;
          }
          goto LABEL_68;
        }
      }
      else {
        v135 = (__int64)v120;
      }
      if (*((_BYTE*)((_UNKNOWN**)0x8LL) + v135 + 2) != 0) {
      LABEL_83:
        v138 = *(int*)(a1 + 964);
        v139 = *(_WORD*)(v135 + 12);
        *(_DWORD*)(a1 + 964) = v138 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v138) = v139;
        v140 = *(int*)(a1 + 964);
        *(_DWORD*)(a1 + 964) = v140 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v140) = HIBYTE(v139);
        v141 = *(int*)(a1 + 964);
        v142 = *(_WORD*)(v135 + 14);
        *(_DWORD*)(a1 + 964) = v141 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v141) = v142;
        v143 = *(int*)(a1 + 964);
        *(_DWORD*)(a1 + 964) = v143 + 1;
        *(_BYTE*)(*(_QWORD*)(a1 + 952) + v143) = HIBYTE(v142);
        v123 = *(_DWORD*)(v135 + 16);
        goto LABEL_69;
      }
    LABEL_68:
      v122 = *(int*)(a1 + 964);
      v123 = 0;
      *(_DWORD*)(a1 + 964) = v122 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v122) = 0;
      v124 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v124 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v124) = 0;
      v125 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v125 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v125) = 0;
      v126 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v126 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v126) = 0;
    LABEL_69:
      v127 = *(int*)(a1 + 964);
      v119 += 24;
      *(_DWORD*)(a1 + 964) = v127 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v127) = v123;
      v128 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v128 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v128) = BYTE1(v123);
      v129 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v129 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v129) = BYTE2(v123);
      v130 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v130 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v130) = HIBYTE(v123);
    } while (v121 != v119);
  }
  v144 = (*(__int64 (**)(__int64))(*(_QWORD*)game_map_history_g_transporter +
                                   32LL))(game_map_history_g_transporter);
  v145 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v145 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v145) = v144;
  (*(void (**)(__int64, __int64))(*(_QWORD*)game_map_history_g_transporter +
                                  56LL))(game_map_history_g_transporter, v1);
  v146 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
    v146 = *(_DWORD*)(game_GameModeData_instance_ + 72);
  }
  v147 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v147 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v147) = v146;
  v148 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v148 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v148) = BYTE1(v146);
  v149 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v149 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v149) = BYTE2(v146);
  v150 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v150 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v150) = HIBYTE(v146);
  v151 = *(int*)(a1 + 964);
  v152 = *(_DWORD*)(*(_QWORD*)(game_GameModeData_instance_ + 160) + 104LL);
  *(_DWORD*)(a1 + 964) = v151 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v151) = v152;
  v153 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v153 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v153) = BYTE1(v152);
  LODWORD(v154) = game_script_map_obj_g_object_records;
  if (game_script_map_obj_g_object_records != 0) {
    v154 = (*(_QWORD*)(game_script_map_obj_g_object_records + 16) -
            *(_QWORD*)(game_script_map_obj_g_object_records + 8)) >>
           5;
  }
  v155 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v155 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v155) = v154;
  v156 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v156 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v156) = BYTE1(v154);
  if ((int)v154 >= 1) {
    v157 = 32LL * (unsigned int)v154;
    v158 = 0;
    do {
      if (game_script_map_obj_g_object_records != 0) {
        v164 =
            (unsigned __int8*)(*(_QWORD*)(game_script_map_obj_g_object_records +
                                          8) +
                               v158);
        v165 = *v164;
        v166 = (v165 & 1) == 0;
        if ((v165 & 1) != 0) {
          v167 = *((_QWORD*)v164 + 1);
        }
        else {
          v167 = v165 >> 1;
        }
        if (v167 != 0) {
          if (v166) {
            v168 = v164 + 1;
          }
          else {
            v168 = *((unsigned __int8**)v164 + 2);
          }
          v169 = game_map_812b00(v168);
        }
        else {
          v169 = game_map_8129a0((unsigned int)(char)v164[24],
                                 (unsigned int)(char)v164[25]);
        }
        v159 = (__int64 (***)())v169;
      }
      else {
        v159 = game_map_anonymous_NullObject_vtable_ptr;
      }
      v160 = ((__int64 (*)(__int64 (***)()))(*v159)[8])(v159);
      v161 = *(int*)(a1 + 964);
      *(_DWORD*)(a1 + 964) = v161 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v161) = v160 & 1;
      v162 = ((__int64 (*)(__int64 (***)()))(*v159)[9])(v159);
      v163 = *(int*)(a1 + 964);
      v158 += 32;
      *(_DWORD*)(a1 + 964) = v163 + 1;
      *(_BYTE*)(*(_QWORD*)(a1 + 952) + v163) = v162;
    } while (v157 != v158);
  }
  GameHr_9609c0(v1);
  if (game_sound_g_game_sound != 0) {
    GameManager_a34c30(game_sound_g_game_sound, v1);
  }
  ProcMapSeq_1225b60(*GameData_2130668[0], v1);
  GameHr_1272ce0(*GameData_2130670[0], v1);
  v170 = (*(__int64 (**)(__int64))(*(_QWORD*)game_map_history_g_ride_pool +
                                   32LL))(game_map_history_g_ride_pool);
  v171 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v171 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v171) = v170;
  (*(void (**)(__int64, __int64))(*(_QWORD*)game_map_history_g_ride_pool +
                                  56LL))(game_map_history_g_ride_pool, v1);
  v172 = (*(__int64 (**)(__int64))(*(_QWORD*)game_map_history_g_legion_pool +
                                   32LL))(game_map_history_g_legion_pool);
  v173 = *(int*)(a1 + 964);
  *(_DWORD*)(a1 + 964) = v173 + 1;
  *(_BYTE*)(*(_QWORD*)(a1 + 952) + v173) = v172;
  (*(void (**)(__int64, __int64))(*(_QWORD*)game_map_history_g_legion_pool +
                                  56LL))(game_map_history_g_legion_pool, v1);
  return Stream_DeletingDestructor(v1, 0);
}

__int64 game_map_history_Impl_UpdateMap(char a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  _BOOL8 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  _QWORD* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 i;
  __int64* v20;
  __int64 v21;
  _QWORD* v22;
  _QWORD* j;
  __int64 v24;
  __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 (***v29)();
  char v30;
  unsigned __int8* v31;
  unsigned __int64 v32;
  bool v33;
  unsigned __int64 v34;
  unsigned __int8* v35;
  __int64 v36;
  __int64 v38;
  struct __attribute__((aligned(16))) {
    _QWORD v40[4];
    _QWORD* v41;
  } v40_;
  unsigned __int8 v42[4];

  LODWORD(v40_.v40[0]) = 511;
  v1 = game_UnitPool_GetFirst(v40_.v40);
  if (v1 != 0) {
    v2 = *(_QWORD*)(v1 + 432);
    v3 = v1;
    if (v2 == 0) {
      v4 = *(_QWORD*)(v1 + 440);
      if (v4 != 0 && (v5 = *(unsigned __int8*)(v4 + 16)) <= 8) {
        v38 = 24LL * (unsigned int)v5 + 556024;
        while (1) {
          if (v5 <= 7) {
            v2 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v38);
            if (v2 != 0) {
              break;
            }
          }
          ++v5;
          v38 += 24;
          if (v5 == 9) {
            goto LABEL_5;
          }
        }
      }
      else {
      LABEL_5:
        v2 = 0;
      }
    }
    v6 = game_map_UnitFlags_instance_;
    v7 = game_g_shared_system_skills_ptr;
    while (1) {
    LABEL_8:
      v8 = v2;
      if (v6 == 0 ||
          (*(_BYTE*)(v6 + *(unsigned __int8*)(v3 + 2088) + 8) & 1) == 0) {
        v9 = game_GameModeData_instance_;
        v42[0] = 9;
        if (game_GameModeData_instance_ != 0) {
          v9 = *(_QWORD*)(game_GameModeData_instance_ + 96);
        }
        v10 = *(unsigned __int16*)(v3 + 494);
        v11 = true;
        if (*(_QWORD*)(v3 + 392) != v9 && (*(_BYTE*)(v3 + 418) & 8) == 0) {
          LODWORD(v40_.v40[0]) =
              *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x4LL) + v7) & 0xFFF;
          if ((game_HasSkill(v3 + 1744, v40_.v40) & 1) != 0 && v42[0] != 9) {
            v11 = false;
          }
        }
        GameHr_6c47b0(v3, v42, v11, 1);
        v6 = game_map_UnitFlags_instance_;
        if (v42[0] <= 8u && v10 != *(unsigned __int16*)(v3 + 494)) {
          *(_WORD*)(v3 + 494) = v10;
        }
      }
      if (v8 == 0) {
        break;
      }
      v2 = *(_QWORD*)(v8 + 432);
      v3 = v8;
      if (v2 == 0) {
        v12 = *(_QWORD*)(v8 + 440);
        v3 = v8;
        if (v12 != 0) {
          v13 = *(unsigned __int8*)(v12 + 16);
          v2 = 0;
          v3 = v8;
          if (v13 <= 8) {
            v14 = 24LL * (unsigned int)v13 + 556024;
            while (1) {
              if (v13 <= 7) {
                v2 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v14);
                if (v2 != 0) {
                  break;
                }
              }
              ++v13;
              v14 += 24;
              if (v13 == 9) {
                v2 = 0;
                v3 = v8;
                goto LABEL_8;
              }
            }
            v3 = v8;
          }
        }
      }
    }
  }
  v15 = *(_QWORD**)(GameData_21ca310 + 56);
  v16 = v15[69500];
  if (v16 != 0) {
    do {
      game_Unit_Unknown6c4610(v16);
      UnitActor_8194d0(v16);
      *(_WORD*)(v16 + 20) |= 0x10Fu;
      v16 = *(_QWORD*)(v16 + 432);
    } while (v16 != 0);
    v15 = *(_QWORD**)(GameData_21ca310 + 56);
  }
  v17 = v15[69503];
  if (v17 != 0) {
    do {
      game_Unit_Unknown6c4610(v17);
      UnitActor_8194d0(v17);
      *(_WORD*)(v17 + 20) |= 0x10Fu;
      v17 = *(_QWORD*)(v17 + 432);
    } while (v17 != 0);
    v15 = *(_QWORD**)(GameData_21ca310 + 56);
  }
  v18 = v15[69506];
  if (v18 != 0) {
    do {
      game_Unit_Unknown6c4610(v18);
      UnitActor_8194d0(v18);
      *(_WORD*)(v18 + 20) |= 0x10Fu;
      v18 = *(_QWORD*)(v18 + 432);
    } while (v18 != 0);
    v15 = *(_QWORD**)(GameData_21ca310 + 56);
  }
  for (i = v15[69509]; i != 0; i = *(_QWORD*)(i + 432)) {
    game_Unit_Unknown6c4610(i);
    UnitActor_8194d0(i);
    *(_WORD*)(i + 20) |= 0x10Fu;
  }
  v20 = GameData_212cfb8[0];
  Trick_7d5160(*(_QWORD*)(*GameData_212cfb8[0] + 16), 1);
  if ((a1 & 1) != 0) {
    v21 = *(_QWORD*)(*v20 + 16);
    v22 = *(_QWORD**)(v21 + 32);
    for (j = *(_QWORD**)(v21 + 40); v22 != j; ++v22) {
      v25 = *v22;
      if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*v22 + 464LL))(*v22) & 1) != 0 &&
          ((*(__int64 (**)(__int64))(*(_QWORD*)v25 + 16LL))(v25) & 1) == 0) {
        v40_.v40[0] = GameData_201a7d8;
        v40_.v41 = v40_.v40;
        (*(void (**)(__int64, _QWORD*))(*(_QWORD*)v25 + 744LL))(v25, v40_.v40);
        if (v40_.v41 == v40_.v40) {
          v24 = 32;
        }
        else {
          if (v40_.v41 == nullptr) {
            continue;
          }
          v24 = 40;
        }
        (*(void (**)(__int64))(*v40_.v41 + v24))((__int64)v40_.v41);
      }
    }
  }
  if (game_script_map_obj_g_object_records != 0) {
    v26 = *(_QWORD*)(game_script_map_obj_g_object_records + 16) -
          *(_QWORD*)(game_script_map_obj_g_object_records + 8);
    if ((int)(v26 >> 5) >= 1) {
      v27 = (v26 >> 5) & 0x7FFFFFFF;
      v28 = 0;
      do {
        if (game_script_map_obj_g_object_records != 0) {
          v31 =
              (unsigned __int8*)(*(_QWORD*)(game_script_map_obj_g_object_records +
                                            8) +
                                 v28);
          v32 = *v31;
          v33 = (v32 & 1) == 0;
          if ((v32 & 1) != 0) {
            v34 = *((_QWORD*)v31 + 1);
          }
          else {
            v34 = v32 >> 1;
          }
          if (v34 != 0) {
            if (v33) {
              v35 = v31 + 1;
            }
            else {
              v35 = *((unsigned __int8**)v31 + 2);
            }
            v36 = game_map_812b00(v35);
          }
          else {
            v36 = game_map_8129a0((unsigned int)(char)v31[24],
                                  (unsigned int)(char)v31[25]);
          }
          v29 = (__int64 (***)())v36;
        }
        else {
          v29 = game_map_anonymous_NullObject_vtable_ptr;
        }
        v30 = ((__int64 (*)(__int64 (***)()))(*v29)[8])(v29);
        ((void (*)(__int64 (***)()))(*v29)[26])(v29);
        ((void (*)(__int64 (***)(), _QWORD))(*v29)[21])(v29, v30 & 1);
        v28 += 32;
        --v27;
      } while (v27 != 0);
    }
  }
  return Image_72b080(*GameData_212ce98[0]);
}

__int64 game_map_history_Impl_UpdateMap_lambda0_Invoke(__int64 a1, int* a2,
                                                       int* a3)
{
  int v3;
  int v4;
  __int64 result;
  _DWORD* v6;
  int v7;
  int v8;
  int v9;
  int v10;
  __int64 v11;

  v3 = *a2;
  v4 = *a3;
  result = *GameData_212ce80[0];
  v6 = (_DWORD*)(*GameData_212ce80[0] + 61440);
  if (*(int*)(*GameData_212ce80[0] + 61624) < 1) {
    return Height_7c41f0();
  }
  v7 = *(_DWORD*)(*GameData_212ce80[0] + 61472);
  v8 = *(_DWORD*)(*GameData_212ce80[0] + 61476);
  if (v3 < v7) {
    v7 = v3;
  }
  if (v4 < v8) {
    v8 = v4;
  }
  *(_DWORD*)(*GameData_212ce80[0] + 61472) = v7;
  v6[9] = v8;
  v9 = v6[10];
  v10 = v6[11];
  if (v9 <= v3) {
    v9 = v3;
  }
  if (v10 <= v4) {
    v10 = v4;
  }
  v6[10] = v9;
  v6[11] = v10;
  v11 = result + 4LL * ((v3 + 32 * v4) >> 5);
  *(_DWORD*)(v11 + 61488) |= 1 << v3;
  return result;
}

bool game_map_history_Impl_PreviewDeserializer_Run_lambda0_Invoke(__int64 a1,
                                                                  __int64 a2)
{
  return *(_BYTE*)(a2 + 8) == 3;
}

bool game_map_history_Impl_PreviewDeserializer_Run_lambda1_Invoke(__int64 a1,
                                                                  __int64 a2)
{
  return *(_BYTE*)(a2 + 8) != 3;
}

_QWORD* Impl_122ffe0(_QWORD* a1)
{
  _QWORD* result;
  __int64 v3;

  result = (_QWORD*)a1[4];
  if (result == a1) {
    v3 = 32;
  }
  else {
    if (result == nullptr) {
      return result;
    }
    v3 = 40;
  }
  return (_QWORD*)(*(__int64 (**)(__int64))(*result + v3))((__int64)result);
}

__int64 Impl_1230010()
{
  GameData_2240150 = (__int64)&game_map_history_g_record_alloc_failed;
  game_map_history_g_record_alloc_failed = (__int64)(GameData_21309b0 + 2);
  GameData_2240138 = (__int64)GameData_21309a8;
  return GameHr_2b0();
}

void Impl_122a7e0(__int64 a1, int a2)
{
  unsigned int v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  bool v10;
  unsigned int v11;
  __int64 v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  bool v17;
  __int64 v18;
  int v19;
  __int64 v20;
  __int64 v22;
  int v23;
  __int64 v24;
  __int64 v25;
  _QWORD* v26;
  __int64 v27;
  int v28;
  int v29;
  unsigned int v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  unsigned int v46;
  __int64 v47;
  __int16 v48;
  __int16 v49;
  _QWORD* v50;
  __int64 v51;
  int v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  int v56;
  __int64 v57;
  __int64 v58;
  _QWORD* v59;
  __int64 v60;
  _QWORD* v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  struct {
    _QWORD v72[2];
    __int64* v73;
    _QWORD* v74;
    __int64 v75;
    __int64 v76;
    __int64 v77;
    __int64 v78;
    __int64 v79;
    __int64 v80;
    __int64 v81;
    __int64 v82;
    __int64 v83;
    __int64 v84;
    __int64 v85;
    __int64 v86;
    __int64 v87;
    __int64 v88;
    int v89;
    char gap148_[4];
    __int64 v90;
    __int64 v91;
  } v72_;
  struct {
    __int64* v92;
    __int64* v93;
    __int64* v94;
    char v95;
  } v92_;
  struct {
    __int64 v96;
    __int64 v97;
    __int64 v98;
  } v96_;
  struct {
    _QWORD v99[4];
    _QWORD* v100;
  } v99_;
  unsigned __int8 v103;

  v40 = COERCE_AS(__typeof__(v40), (unsigned long long)(a2)),
  v41 = COERCE_AS(__typeof__(v41),
                  PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v43 = COERCE_AS(__typeof__(v43), (unsigned long long)(a2)),
  v44 = COERCE_AS(__typeof__(v44),
                  PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v53 = COERCE_AS(__typeof__(v53), (unsigned long long)(a2)),
  v54 = COERCE_AS(__typeof__(v54),
                  PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
  if (*(_BYTE*)(a1 + 8) == 2) {
    v4 = *(unsigned __int16*)(a1 + 828);
    v5 = *(unsigned __int16*)(a1 + 830) - a2;
    v6 = a1 + 24;
    while (1) {
      while (1) {
        v7 = *(_QWORD*)(v6 + 8LL * (v4 % 0x64));
        if (v7 == 0 || v4 != *(unsigned __int16*)(v7 + 16)) {
          return;
        }
        do {
          v8 = v7;
          v7 = *(_QWORD*)(v7 + 8);
        } while (v7 != 0);
        if ((v5 & 0x80000000) == 0) {
          break;
        }
        if (v4 != 0) {
          v12 = *(_QWORD*)(v6 + 8LL * ((unsigned __int16)--v4 % 0x64u));
          if (v12 != 0 && v4 == *(unsigned __int16*)(v12 + 16)) {
            do {
              v13 = v12;
              v12 = *(_QWORD*)(v12 + 8);
            } while (v12 != 0);
            v5 += *(unsigned __int16*)(v13 + 20) + 1;
          }
          if ((v4 & 0x80000000) == 0) {
            continue;
          }
        }
        return;
      }
      v9 = *(unsigned __int16*)(v8 + 20);
      v10 = v5 >= v9;
      v11 = v5 - v9;
      if (v11 == 0 || !v10) {
        break;
      }
      ++v4;
      v5 = v11;
      if ((v4 & 0x80000000) != 0) {
        return;
      }
    }
    v14 = (unsigned __int16)v4;
    if ((_WORD)v4 == 0) {
      return;
    }
    v15 = (unsigned __int16)v4;
    *(_DWORD*)(a1 + 832) = (unsigned __int16)v4 | ((unsigned __int16)v5 << 16);
    v16 = *(_QWORD*)(v6 + 8LL * ((unsigned __int16)v4 % 0x64u));
    if (v16 == 0 || *(unsigned __int16*)(v16 + 16) != v14) {
      goto LABEL_27;
    }
    v17 = false;
    v18 = 0;
    do {
      while (1) {
        v19 = *(unsigned __int16*)(v16 + 20);
        v20 = v16;
        if (!v17) {
          break;
        }
        if (v19 == v5) {
          v16 = *(_QWORD*)(v16 + 8);
          v17 = true;
          v18 = v20;
          if (v16 != 0) {
            continue;
          }
        }
        goto LABEL_28;
      }
      v16 = *(_QWORD*)(v16 + 8);
      v17 = v19 == v5;
      v18 = v20;
    } while (v16 != 0);
    v18 = v20;
    if (v19 != v5) {
    LABEL_27:
      v18 = 0;
    }
  LABEL_28:
    v96_.v97 = 0;
    v96_.v98 = 0;
    v96_.v96 = 0;
    GameRoutine_1232400_alt1(
        &v96_.v96,
        *(_QWORD*)(v6 +
                   8LL * (unsigned int)(v15 - 100 * ((42949673 *
                                                      (unsigned __int64)v15) >>
                                                     32))),
        v18),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    v22 = GameData_21ca2e8 + 61440;
    v23 = *(_DWORD*)(GameData_21ca2e8 + 61624);
    *(_DWORD*)(GameData_21ca2e8 + 61624) = v23 + 1;
    if (v23 == 0) {
      (**(void (***)(__int64))(v22 + 176))(v22 + 176),
          v40 = COERCE_AS(__typeof__(v40),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v41 = COERCE_AS(__typeof__(v41),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v43 = COERCE_AS(__typeof__(v43),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v44 = COERCE_AS(__typeof__(v44),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v53 = COERCE_AS(__typeof__(v53),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v54 = COERCE_AS(__typeof__(v54),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    }
    v72_.v72[0] = a1;
    v72_.v72[1] = &v96_.v96;
    v72_.v74 = nullptr;
    v72_.v75 = 0;
    v72_.v76 = 0;
    v72_.v77 = 0;
    v72_.v78 = 0;
    v72_.v79 = 0;
    v72_.v80 = 0;
    v72_.v81 = 0;
    v72_.v82 = 0;
    v72_.v83 = 0;
    v72_.v84 = 0;
    v72_.v85 = 0;
    v24 = fw_memory_g_heap_manager_ptr;
    v25 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    v72_.v86 = 0;
    v72_.v87 = 0;
    v72_.v88 = 0;
    v26 = (_QWORD*)fw_memory_HeapManager_Allocate(v25, 491520, 16, 0),
    v40 = COERCE_AS(__typeof__(v40),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v41 = COERCE_AS(__typeof__(v41),
                    PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v43 = COERCE_AS(__typeof__(v43),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v44 = COERCE_AS(__typeof__(v44),
                    PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v53 = COERCE_AS(__typeof__(v53),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v54 = COERCE_AS(__typeof__(v54),
                    PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    memset((__int64)(v26 + 4), 0, 0x77FE0u),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    v72_.v75 = 491520;
    *v26 = 0;
    v26[1] = 0;
    v26[2] = 0;
    v26[3] = 0;
    v27 = *(_QWORD*)v24;
    v72_.v89 = 0;
    v72_.v90 = 0;
    v72_.v91 = 0;
    v72_.v73 = GameData_2130ad0[0] + 2;
    v72_.v74 = v26;
    v92_.v92 = (__int64*)fw_memory_HeapManager_Allocate(v27, 2048, 16, 0),
    v40 = COERCE_AS(__typeof__(v40),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v41 = COERCE_AS(__typeof__(v41),
                    PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v43 = COERCE_AS(__typeof__(v43),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v44 = COERCE_AS(__typeof__(v44),
                    PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v53 = COERCE_AS(__typeof__(v53),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v54 = COERCE_AS(__typeof__(v54),
                    PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    v92_.v93 = v92_.v92;
    v92_.v95 = 0;
    HIDWORD(v72_.v75) = 0;
    LODWORD(v99_.v99[0]) = 0;
    v92_.v94 = v92_.v92 + 256;
    Stream_Destructor_alt1((__int64)&v72_.v73, v99_.v99),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    v28 = HIDWORD(v72_.v75);
    if (SHIDWORD(v72_.v75) <= 128) {
      v28 = 128;
      if (HIDWORD(v72_.v75) != 128) {
        v29 = (128 - HIDWORD(v72_.v75)) & 7;
        if ((unsigned int)(HIDWORD(v72_.v75) - 121) >= 7) {
          v30 = (128 - HIDWORD(v72_.v75)) & 0xFFFFFFF8;
          do {
            v31 = SHIDWORD(v72_.v75);
            v30 -= 8;
            ++HIDWORD(v72_.v75);
            *((_BYTE*)v72_.v74 + v31) = 0;
            v32 = SHIDWORD(v72_.v75);
            ++HIDWORD(v72_.v75);
            *((_BYTE*)v72_.v74 + v32) = 0;
            v33 = SHIDWORD(v72_.v75);
            ++HIDWORD(v72_.v75);
            *((_BYTE*)v72_.v74 + v33) = 0;
            v34 = SHIDWORD(v72_.v75);
            ++HIDWORD(v72_.v75);
            *((_BYTE*)v72_.v74 + v34) = 0;
            v35 = SHIDWORD(v72_.v75);
            ++HIDWORD(v72_.v75);
            *((_BYTE*)v72_.v74 + v35) = 0;
            v36 = SHIDWORD(v72_.v75);
            ++HIDWORD(v72_.v75);
            *((_BYTE*)v72_.v74 + v36) = 0;
            v37 = SHIDWORD(v72_.v75);
            ++HIDWORD(v72_.v75);
            *((_BYTE*)v72_.v74 + v37) = 0;
            v38 = SHIDWORD(v72_.v75);
            ++HIDWORD(v72_.v75);
            *((_BYTE*)v72_.v74 + v38) = 0;
          } while (v30 != 0);
        }
        for (; v29 != 0; *((_BYTE*)v72_.v74 + v39) = 0) {
          v39 = SHIDWORD(v72_.v75);
          --v29;
          ++HIDWORD(v72_.v75);
        }
        v28 = HIDWORD(v72_.v75);
      }
    }
    v72_.v89 = v28;
    GameHr_123f1e0(),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    v99_.v100 = v99_.v99;
    v99_.v99[0] = GameData_201a858;
    game_map_history_122dd20((__int64)v72_.v72, (__int64)v99_.v99),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    if (v99_.v100 == v99_.v99) {
      v42 = 32;
    }
    else {
      if (v99_.v100 == nullptr) {
        goto LABEL_43;
      }
      v42 = 40;
    }
    (*(void (**)(_QWORD*, __int64, __int64))(*v99_.v100 + v42))(v99_.v100, v40,
                                                                v41),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
  LABEL_43:
    v99_.v99[0] = GameData_201a8e8;
    v99_.v100 = v99_.v99;
    game_map_history_122dd20((__int64)v72_.v72, (__int64)v99_.v99),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    if (v99_.v100 == v99_.v99) {
      v45 = 32;
    }
    else {
      if (v99_.v100 == nullptr) {
        goto LABEL_48;
      }
      v45 = 40;
    }
    (*(void (**)(_QWORD*, __int64, __int64))(*v99_.v100 + v45))(v99_.v100, v43,
                                                                v44),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
  LABEL_48:
    if (v72_.v90 != 0) {
      *(_DWORD*)(v72_.v90 + 20) += 2;
      (*(void (**)(__int64))(*(_QWORD*)game_map_history_g_ride_pool + 64LL))(
          game_map_history_g_ride_pool),
          v40 = COERCE_AS(__typeof__(v40),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v41 = COERCE_AS(__typeof__(v41),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v43 = COERCE_AS(__typeof__(v43),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v44 = COERCE_AS(__typeof__(v44),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v53 = COERCE_AS(__typeof__(v53),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v54 = COERCE_AS(__typeof__(v54),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    }
    if (v72_.v91 != 0) {
      *(_DWORD*)(v72_.v91 + 20) += 2;
      (*(void (**)(__int64))(*(_QWORD*)game_map_history_g_legion_pool + 64LL))(
          game_map_history_g_legion_pool),
          v40 = COERCE_AS(__typeof__(v40),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v41 = COERCE_AS(__typeof__(v41),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v43 = COERCE_AS(__typeof__(v43),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v44 = COERCE_AS(__typeof__(v44),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v53 = COERCE_AS(__typeof__(v53),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v54 = COERCE_AS(__typeof__(v54),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    }
    GameRoutine_122c900_alt1(&v92_.v92),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    v46 = *(unsigned __int16*)(v18 + 16);
    v47 = GameData_21ca2f8;
    if (v46 != *(unsigned __int16*)(GameData_21ca2f8 + 26)) {
      if (v46 >= 0x3E7) {
        v48 = 999;
      }
      else {
        v48 = *(_WORD*)(v18 + 16);
      }
      if (*(_WORD*)(v18 + 16) != 0) {
        v49 = v48;
      }
      else {
        v49 = 1;
      }
      *(_WORD*)(GameData_21ca2f8 + 26) = v49;
    }
    *(_BYTE*)(v47 + 24) = *(_BYTE*)(v18 + 18);
    game_map_history_Impl_UpdateMap_alt1(v92_.v95),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    v50 = (_QWORD*)GameData_21ca2e8;
    v51 = GameData_21ca2e8 + 61440;
    v52 = *(_DWORD*)(GameData_21ca2e8 + 61624) - 1;
    *(_DWORD*)(GameData_21ca2e8 + 61624) = v52;
    if (v52 != 0) {
      goto LABEL_69;
    }
    (*(void (**)(__int64))(*(_QWORD*)(v51 + 176) + 8LL))(v51 + 176),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    v103 = 0;
    v99_.v99[0] = GameData_1f9a470;
    v99_.v99[1] = v50;
    v99_.v100 = v99_.v99;
    v99_.v99[2] = &v103;
    GameRoutine_74df60_alt1((int*)(v51 + 32), (__int64)v99_.v99),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    if (v99_.v100 == v99_.v99) {
      v55 = 32;
    }
    else {
      if (v99_.v100 == nullptr) {
      LABEL_66:
        *(_QWORD*)(v51 + 32) = 0x3E8000003E8LL;
        *(_QWORD*)(v51 + 40) = -1;
        v56 = v103;
        v50[7686] = 0;
        v50[7687] = 0;
        v50[7688] = 0;
        v50[7689] = 0;
        v50[7690] = 0;
        v50[7691] = 0;
        v50[7692] = 0;
        v50[7693] = 0;
        v50[7694] = 0;
        v50[7695] = 0;
        v50[7696] = 0;
        v50[7697] = 0;
        v50[7698] = 0;
        v50[7699] = 0;
        v50[7700] = 0;
        v50[7701] = 0;
        if (v56 == 1 && GameData_21cd120 != 0) {
          MapDrawManager_f09600_rt_alt1(GameData_21cd120),
              v40 = COERCE_AS(__typeof__(v40),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v41 = COERCE_AS(__typeof__(v41),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v43 = COERCE_AS(__typeof__(v43),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v44 = COERCE_AS(__typeof__(v44),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v53 = COERCE_AS(__typeof__(v53),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v54 = COERCE_AS(__typeof__(v54),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
        }
      LABEL_69:
        game_map_history_122c500(),
            v40 = COERCE_AS(__typeof__(v40),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v41 = COERCE_AS(__typeof__(v41),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v43 = COERCE_AS(__typeof__(v43),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v44 = COERCE_AS(__typeof__(v44),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v53 = COERCE_AS(__typeof__(v53),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v54 = COERCE_AS(__typeof__(v54),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
        Trick_7d5160_alt1(
            *(_QWORD*)(GameData_21cd158 + 16),
            *(_BYTE*)(*(_QWORD*)(GameData_21cd158 + 16) + 92848LL)),
            v40 = COERCE_AS(__typeof__(v40),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v41 = COERCE_AS(__typeof__(v41),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v43 = COERCE_AS(__typeof__(v43),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v44 = COERCE_AS(__typeof__(v44),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v53 = COERCE_AS(__typeof__(v53),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v54 = COERCE_AS(__typeof__(v54),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
        GameHr_963d60(),
            v40 = COERCE_AS(__typeof__(v40),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v41 = COERCE_AS(__typeof__(v41),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v43 = COERCE_AS(__typeof__(v43),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v44 = COERCE_AS(__typeof__(v44),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v53 = COERCE_AS(__typeof__(v53),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v54 = COERCE_AS(__typeof__(v54),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
        if (v92_.v92 != nullptr) {
          v57 = *(_QWORD*)v24;
          v92_.v93 = v92_.v92;
          v58 = 128;
          if (*(_QWORD*)(v57 + 200) == 0) {
            v58 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(v57 + v58, (__int64)v92_.v92),
              v40 = COERCE_AS(__typeof__(v40),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v41 = COERCE_AS(__typeof__(v41),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v43 = COERCE_AS(__typeof__(v43),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v44 = COERCE_AS(__typeof__(v44),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v53 = COERCE_AS(__typeof__(v53),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v54 = COERCE_AS(__typeof__(v54),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
        }
        v59 = (_QWORD*)v72_.v91;
        v72_.v91 = 0;
        if (v59 != nullptr) {
          GameRoutine_65d6c0_alt1(v59),
              v40 = COERCE_AS(__typeof__(v40),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v41 = COERCE_AS(__typeof__(v41),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v43 = COERCE_AS(__typeof__(v43),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v44 = COERCE_AS(__typeof__(v44),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v53 = COERCE_AS(__typeof__(v53),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v54 = COERCE_AS(__typeof__(v54),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
          v60 = 128;
          if (*(_QWORD*)(*(_QWORD*)v24 + 200LL) == 0) {
            v60 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v24 + v60, (__int64)v59),
              v40 = COERCE_AS(__typeof__(v40),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v41 = COERCE_AS(__typeof__(v41),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v43 = COERCE_AS(__typeof__(v43),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v44 = COERCE_AS(__typeof__(v44),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v53 = COERCE_AS(__typeof__(v53),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v54 = COERCE_AS(__typeof__(v54),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
        }
        v61 = (_QWORD*)v72_.v90;
        v72_.v90 = 0;
        if (v61 != nullptr) {
          GameRoutine_65d6c0_alt1(v61),
              v40 = COERCE_AS(__typeof__(v40),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v41 = COERCE_AS(__typeof__(v41),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v43 = COERCE_AS(__typeof__(v43),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v44 = COERCE_AS(__typeof__(v44),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v53 = COERCE_AS(__typeof__(v53),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v54 = COERCE_AS(__typeof__(v54),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
          v62 = 128;
          if (*(_QWORD*)(*(_QWORD*)v24 + 200LL) == 0) {
            v62 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v24 + v62, (__int64)v61),
              v40 = COERCE_AS(__typeof__(v40),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v41 = COERCE_AS(__typeof__(v41),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v43 = COERCE_AS(__typeof__(v43),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v44 = COERCE_AS(__typeof__(v44),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v53 = COERCE_AS(__typeof__(v53),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v54 = COERCE_AS(__typeof__(v54),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
        }
        GameRoutine_65d6c0_alt1(&v72_.v73),
            v40 = COERCE_AS(__typeof__(v40),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v41 = COERCE_AS(__typeof__(v41),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v43 = COERCE_AS(__typeof__(v43),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v44 = COERCE_AS(__typeof__(v44),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v53 = COERCE_AS(__typeof__(v53),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v54 = COERCE_AS(__typeof__(v54),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
        v63 = v96_.v96;
        if (v96_.v96 != 0) {
          v64 = v96_.v97;
          if (v96_.v96 == v96_.v97) {
            goto LABEL_101;
          }
          do {
            v65 = *(_QWORD*)(v64 - 24);
            if (v65 != 0) {
              *(_QWORD*)(v64 - 16) = v65;
              if (*(_QWORD*)(*(_QWORD*)v24 + 200LL) != 0) {
                v66 = 128;
              }
              else {
                v66 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v24 + v66, v65),
                  v40 = COERCE_AS(
                      __typeof__(v40),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v41 = COERCE_AS(
                      __typeof__(v41),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v43 = COERCE_AS(
                      __typeof__(v43),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v44 = COERCE_AS(
                      __typeof__(v44),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v53 = COERCE_AS(
                      __typeof__(v53),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v54 = COERCE_AS(
                      __typeof__(v54),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
            }
            v67 = *(_QWORD*)(v64 - 40);
            *(_QWORD*)(v64 - 40) = 0;
            if (v67 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v24 + 200LL) != 0) {
                v68 = 128;
              }
              else {
                v68 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v24 + v68, v67),
                  v40 = COERCE_AS(
                      __typeof__(v40),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v41 = COERCE_AS(
                      __typeof__(v41),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v43 = COERCE_AS(
                      __typeof__(v43),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v44 = COERCE_AS(
                      __typeof__(v44),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v53 = COERCE_AS(
                      __typeof__(v53),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v54 = COERCE_AS(
                      __typeof__(v54),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
            }
            v69 = *(_QWORD*)(v64 - 64);
            if (v69 != 0) {
              *(_QWORD*)(v64 - 56) = v69;
              if (*(_QWORD*)(*(_QWORD*)v24 + 200LL) != 0) {
                v70 = 128;
              }
              else {
                v70 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v24 + v70, v69),
                  v40 = COERCE_AS(
                      __typeof__(v40),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v41 = COERCE_AS(
                      __typeof__(v41),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v43 = COERCE_AS(
                      __typeof__(v43),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v44 = COERCE_AS(
                      __typeof__(v44),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v53 = COERCE_AS(
                      __typeof__(v53),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v54 = COERCE_AS(
                      __typeof__(v54),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
            }
            v64 -= 72;
          } while (v64 != v63);
          v96_.v97 = v63;
          v63 = v96_.v96;
          if (v96_.v96 != 0) {
          LABEL_101:
            v71 = 128;
            if (*(_QWORD*)(*(_QWORD*)v24 + 200LL) == 0) {
              v71 = 56;
            }
            nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v24 + v71, v63),
                v40 =
                    COERCE_AS(__typeof__(v40),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v41 =
                    COERCE_AS(__typeof__(v41),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v43 =
                    COERCE_AS(__typeof__(v43),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v44 =
                    COERCE_AS(__typeof__(v44),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v53 =
                    COERCE_AS(__typeof__(v53),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v54 =
                    COERCE_AS(__typeof__(v54),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
          }
        }
        return;
      }
      v55 = 40;
    }
    (*(void (**)(_QWORD*, __int64, __int64))(*v99_.v100 + v55))(v99_.v100, v53,
                                                                v54),
        v40 = COERCE_AS(__typeof__(v40),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v41 = COERCE_AS(__typeof__(v41),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v43 = COERCE_AS(__typeof__(v43),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v44 = COERCE_AS(__typeof__(v44),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v53 = COERCE_AS(__typeof__(v53),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v54 = COERCE_AS(__typeof__(v54),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
    goto LABEL_66;
  }
}

void Impl_1232400(_QWORD* a1, __int64 a2, __int64 a3)
{
  __int64 v4;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 i;
  _BYTE* v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  _BYTE* v22;
  _BYTE* v23;
  _BYTE* v24;
  __int64 v25;
  _BYTE* v26;
  __int64 v27;
  unsigned __int16 v28;
  __int64 v29;
  int v30;
  __int64 v31;
  unsigned __int8* v32;
  __int64* v33;
  __int64 v34;
  __int64 v35;
  int v36;
  __int64 v37;
  __int64 v38;
  unsigned __int64 v39;
  unsigned __int64 v40;
  __int64 v41;
  unsigned __int64 v42;
  __int64 v43;
  unsigned __int64 v44;
  unsigned __int64 v45;
  __int64 v46;
  __int64 v47;
  _BYTE* v48;
  _WORD* v49;
  _WORD* j;
  _BYTE* v51;
  __int64 v52;
  _BYTE* v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  _BYTE* v57;
  __int64 v58;
  _BYTE* v59;
  _BYTE* v60;
  char v61;
  __int64 v62;
  _QWORD* v63;
  _QWORD* v64;
  __int64 v65;
  __int64 v66;
  unsigned int** v67;
  __int64 v68;
  __int64 v69;
  unsigned __int16 v70;
  __int64 v71;
  int v72;
  unsigned int v73;
  __int64 v74;
  int v75;
  __int64 v76;
  _BYTE* v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  signed __int64 v83;
  unsigned __int64 v84;
  unsigned __int64 v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  __int64 v89;
  unsigned __int64 v90;
  __int64 v91;
  int v92;
  __int64 v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  __int64 v97;
  __int64 v98;
  int v99;
  unsigned __int64 v100;
  unsigned __int64 v101;
  __int64 v102;
  char v103;
  char v104;
  int v105;
  int v106;
  signed __int64 v107;
  unsigned __int64 v108;
  int v109;
  __int64 v110;
  __int64 v111;
  unsigned __int64 v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  __int64 v117;
  int v118;
  __int64 v119;
  __int64 v120;
  int v121;
  unsigned __int64 v122;
  unsigned __int64 v123;
  int v124;
  __int64 v125;
  unsigned int v126;
  __int64 v127;
  int v128;
  __int64 v129;
  unsigned __int64 v130;
  __int64 v131;
  int v132;
  __int64 v133;
  unsigned int v134;
  __int64 v135;
  int v136;
  __int64 v137;
  unsigned __int64 v138;
  __int64 v139;
  int v140;
  int v141;
  __int64 v142;
  unsigned int v143;
  __int64 v144;
  int v145;
  __int64 v146;
  unsigned __int64 v147;
  __int64 v148;
  __int64 v149;
  __int64 v150;
  int v151;
  char* v152;
  char v153;
  int v154;
  int v155;
  char v156;
  signed __int64 v157;
  unsigned __int64 v158;
  unsigned __int64 v159;
  __int64 v160;
  __int64 v161;
  __int64 v162;
  __int64 v163;
  __int64 v165;
  _BYTE* v166;
  __int64 v167;
  __int64 v168;
  _BYTE* v169;
  char v170;
  _QWORD* v171;
  unsigned __int64 v172;
  unsigned __int64 v173;
  int v174;
  _QWORD* v175;
  __int64 v176;
  unsigned __int64 v177;
  unsigned __int64 v178;
  unsigned __int64 v179;
  __int64 v180;
  unsigned __int64 v181;
  __int64 v182;
  unsigned __int64 v183;
  _QWORD* v184;
  unsigned __int64 v185;
  __int64 v186;
  __int64 v187;
  __int64 v188;
  __int64 v189;
  __int64 v190;
  __int64 v191;
  __int64 v192;
  __int64 v193;
  unsigned __int64* v194;
  __int64 v195;
  __int64 v196;
  __int64 v197;
  _BYTE* v198;
  __int64 v199;
  __int64 v200;
  __int64 v201;
  _QWORD* v202;
  __int64 v203;
  _BYTE* v204;
  _BYTE* v205;
  __int64 v206;
  unsigned int v207;
  _QWORD* v208;
  __int64 v209;
  _QWORD* v210;
  __int64 v211;
  _BYTE* v212;
  __int64 v213;
  __int64 v214;
  __int16 v215;
  __int64 v216;
  __int64 v217;
  int v218;
  __int64 v219;
  int v220;
  int v221;
  int v222;
  unsigned __int64 v223;
  unsigned __int64 v224;
  __int64 v225;
  int v226;
  int v227;
  unsigned __int64 v228;
  __int64 v229;
  int v230;
  __int64 v231;
  __int64 v232;
  struct {
    _BYTE* v233;
    _BYTE* v234;
    __int64 v235;
  } v233_;

  if (a2 == 0) {
    return;
  }
  v4 = a2;
  v233_.v235 = 0;
  if (GameData_22408e8 != 0 && (v6 = *(_QWORD*)(GameData_22408e8 + 8)) != 0) {
    v7 = 9;
    do {
      v6 = *(_QWORD*)(v6 + 8);
      ++v7;
    } while (v6 != 0);
  }
  else {
    v7 = 9;
  }
  v8 = 5 * v7;
  v9 = (__int64*)fw_memory_g_heap_manager_ptr;
  v10 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                       40 * v7, 16, 0);
  v11 = v10 + 8 * v8;
  v233_.v233 = (_BYTE*)v10;
  v233_.v234 = (_BYTE*)v10;
  v12 = *v9;
  v233_.v235 = v11;
  v13 = fw_memory_HeapManager_Allocate(v12, 32, 16, 0);
  v14 = v13 + 32;
  v15 = v13;
  if (GameData_22408e8 != 0) {
    for (i = *(_QWORD*)(GameData_22408e8 + 8); i != 0; i = *(_QWORD*)(i + 8)) {
      GameHr_12337e0((__int64*)&v233_.v233, i);
    }
  }
  v17 = (_BYTE*)v15;
  v208 = a1;
  v225 = a3;
  while (1) {
    v18 = *(unsigned __int8*)(v4 + 19);
    if (v18 <= 1) {
      break;
    }
    if (v18 == 2) {
      v49 = (_WORD*)v15;
      if ((_BYTE*)v15 != v17) {
        v49 = (_WORD*)v15;
        while (*(unsigned __int8*)v49 != *(unsigned __int8*)(v4 + 33)) {
          if (++v49 == (_WORD*)v17) {
            goto LABEL_91;
          }
        }
      }
      if (v49 != (_WORD*)v17) {
        for (j = v49 + 1; j != (_WORD*)v17; ++j) {
          if (*(unsigned __int8*)j != *(unsigned __int8*)(v4 + 33)) {
            *v49++ = *j;
          }
        }
        if (v49 != (_WORD*)v17) {
          v17 = v49;
        }
      }
    LABEL_91:
      GameHr_12337e0((__int64*)&v233_.v233, v4);
    LABEL_92:
      if (v4 == a3) {
        goto LABEL_109;
      }
      goto LABEL_93;
    }
    if (v18 != 3) {
      goto LABEL_92;
    }
    v48 = v233_.v233;
    if (v233_.v233 != v233_.v234) {
      while (*(_BYTE*)(*(_QWORD*)v48 + 19LL) != 2 || (v48[32] & 1) != 0 ||
             *(unsigned __int8*)(*(_QWORD*)v48 + 33LL) !=
                 *(unsigned __int8*)(v4 + 22)) {
        v48 += 40;
        if (v48 == v233_.v234) {
          goto LABEL_84;
        }
      }
    }
    if (v48 == v233_.v234) {
    LABEL_84:
      if ((unsigned __int64)v17 >= v14) {
        v51 = &v17[-v15];
        v52 = (__int64)&v17[-v15] >> 1;
        if (v52 <= -2) {
        LABEL_289:
          std_vector_throw_length_error_12343d0_alt1();
        }
        v53 = v17;
        if (v14 - v15 <= v52 + 1) {
          v54 = v52 + 1;
        }
        else {
          v54 = v14 - v15;
        }
        if (v14 - v15 >= 0x7FFFFFFFFFFFFFFELL) {
          v55 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else {
          v55 = v54;
        }
        if (v55 < 0) {
          goto LABEL_287;
        }
        v56 = fw_memory_HeapManager_Allocate(*v9, 2 * v55, 16, 0);
        v57 = &v51[v56];
        v58 = (__int64)&v51[v56 + -2 * v52];
        *v57 = *(_BYTE*)(v4 + 22);
        v57[1] = *(_BYTE*)(v4 + 23);
        if ((_BYTE*)v15 != v53) {
          v59 = (_BYTE*)v15;
          v60 = (_BYTE*)v58;
          do {
            *v60 = *v59;
            v61 = v59[1];
            v59 += 2;
            v60[1] = v61;
            v60 += 2;
          } while (v59 != v53);
        }
        v14 = v56 + 2 * v55;
        v17 = v57 + 2;
        v62 = 128;
        if (*(_QWORD*)(*v9 + 200) == 0) {
          v62 = 56;
        }
        nn_mem_StandardAllocator_Free_alt3(*v9 + v62, v15);
        v15 = v58;
        if (v4 == a3) {
          goto LABEL_109;
        }
      }
      else {
        *v17 = *(_BYTE*)(v4 + 22);
        v17[1] = *(_BYTE*)(v4 + 23);
        v17 += 2;
        if (v4 == a3) {
          goto LABEL_109;
        }
      }
    }
    else {
      v48[32] = 1;
      if (v4 == a3) {
        goto LABEL_109;
      }
    }
  LABEL_93:
    v4 = *(_QWORD*)(v4 + 8);
    if (v4 == 0) {
      goto LABEL_109;
    }
  }
  if (*(_BYTE*)(v4 + 19) == 0) {
    goto LABEL_91;
  }
  v231 = *(unsigned __int16*)(v4 + 22);
  if (*(_WORD*)(v4 + 22) == 0) {
    goto LABEL_92;
  }
  v228 = v14;
  v19 = (__int64)v233_.v233;
  v204 = v17;
  v20 = 0;
  v211 = v15;
  do {
    v22 = v233_.v234;
    if ((_BYTE*)v19 == v233_.v234) {
      goto LABEL_18;
    }
    v23 = nullptr;
    v24 = (_BYTE*)v19;
    v25 = *(_QWORD*)(v4 + 24) + 24 * v20;
    do {
      v26 = v23;
      if ((v24[32] & 1) == 0) {
        v27 = *(_QWORD*)v24;
        v28 = (*(__int64 (**)(_QWORD))(**(_QWORD**)v24 + 32LL))(*(_QWORD*)v24);
        v29 = (*(__int64 (**)(__int64))(*(_QWORD*)v27 + 40LL))(v27);
        if (v28 != 0) {
          v30 = *(unsigned __int8*)(v25 + 8);
          v31 = v28;
          v32 = (unsigned __int8*)(v29 + 9);
          while (v30 != *(v32 - 1) ||
                 (v30 == 3 || *(_BYTE*)(v25 + 8) == 0) &&
                     *(unsigned __int8*)(v25 + 9) != *v32) {
            v32 += 12;
            if (--v31 == 0) {
              goto LABEL_21;
            }
          }
          if (*(_BYTE*)(*(_QWORD*)v24 + 19LL) != 4) {
            if (v23 != nullptr && *(_BYTE*)(*(_QWORD*)v23 + 19LL) == 4) {
              v23[32] = 1;
            }
            v23 = v24;
          LABEL_35:
            v34 = *((_QWORD*)v23 + 1);
            v33 = *((__int64**)v23 + 2);
            v35 = (__int64)v33 - v34;
            if (v33 != (__int64*)v34) {
              v36 = *(unsigned __int8*)(v25 + 8);
              v37 = v35 >> 3;
              v38 = *((_QWORD*)v23 + 1);
              while (v36 != *(unsigned __int8*)(*(_QWORD*)v38 + 8LL) ||
                     (v36 == 3 || *(_BYTE*)(v25 + 8) == 0) &&
                         *(unsigned __int8*)(v25 + 9) !=
                             *(unsigned __int8*)(*(_QWORD*)v38 + 9LL)) {
                v38 += 8;
                if (--v37 == 0) {
                  goto LABEL_43;
                }
              }
              *(_QWORD*)v38 = v25;
              goto LABEL_18;
            }
          LABEL_43:
            v39 = *((_QWORD*)v23 + 3);
            if ((unsigned __int64)v33 < v39) {
              *v33 = v25;
              v21 = (__int64)(v33 + 1);
              goto LABEL_17;
            }
            v40 = (v35 >> 3) + 1;
            if (v40 >> 61 != 0) {
              std_vector_throw_length_error_12343f0_alt1();
            }
            v41 = v39 - v34;
            if (v41 >> 2 > v40) {
              v40 = v41 >> 2;
            }
            if ((unsigned __int64)v41 >= 0x7FFFFFFFFFFFFFF8LL) {
              v42 = 0x1FFFFFFFFFFFFFFFLL;
            }
            else {
              v42 = v40;
            }
            if (v42 == 0) {
              v43 = 0;
              goto LABEL_58;
            }
            if (v42 >> 61 == 0) {
              v43 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v42, 16, 0);
            LABEL_58:
              v44 = v43 + 8 * v42;
              v45 = (unsigned __int64)v33 - v34;
              v46 = v43 + v35 - 8 * (v35 >> 3);
              *(_QWORD*)(v43 + v35) = v25;
              v21 = v43 + v35 + 8;
              memcpy(v46, v34, v45);
              *((_QWORD*)v23 + 1) = v46;
              *((_QWORD*)v23 + 2) = v21;
              *((_QWORD*)v23 + 3) = v44;
              if (v34 != 0) {
                v47 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v47 = 56;
                }
                nn_mem_StandardAllocator_Free_alt3(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v47, v34);
              }
            LABEL_17:
              *((_QWORD*)v23 + 2) = v21;
              goto LABEL_18;
            }
          LABEL_287:
            std_throw_bad_array_new_length_alt1();
          }
          v23 = v24;
          if (v26 != nullptr) {
            v23 = v24;
            if (*(_BYTE*)(*(_QWORD*)v26 + 19LL) == 4) {
              v23 = v24;
              v26[32] = 1;
            }
          }
        }
      }
    LABEL_21:
      v24 += 40;
    } while (v24 != v22);
    if (v23 != nullptr) {
      goto LABEL_35;
    }
  LABEL_18:
    ++v20;
  } while (v20 != v231);
  v9 = &fw_memory_g_heap_manager;
  v15 = v211;
  v17 = v204;
  a3 = v225;
  v14 = v228;
  if (v4 != v225) {
    goto LABEL_93;
  }
LABEL_109:
  v64 = v233_.v233;
  v63 = v233_.v234;
  if (v233_.v233 != v233_.v234) {
    v212 = (_BYTE*)v15;
    v202 = v233_.v234;
    v203 = (__int64)&v17[-v15];
    v205 = v17;
    do {
      if ((v64[4] & 1) == 0 &&
          (*(__int64 (**)(_QWORD))(*(_QWORD*)*v64 + 16LL))(*v64) != 0) {
        v66 = v64[1];
        v67 = (unsigned int**)v64[2];
        if ((unsigned int**)v66 != v67) {
          GameRoutine_1234420_alt1(
              v66, v67, (2 * __clz(((__int64)v67 - v66) >> 3)) ^ 0x7E, 1);
        }
        v68 = *v64;
        v69 = fw_memory_HeapManager_Allocate(*v9, 491520, 16, 0);
        (*(void (**)(__int64))(*(_QWORD*)v68 + 24LL))(v68);
        v232 = (*(__int64 (**)(__int64))(*(_QWORD*)v68 + 16LL))(v68);
        v207 = (*(__int64 (**)(__int64))(*(_QWORD*)v68 + 24LL))(v68);
        v70 = (*(__int64 (**)(__int64))(*(_QWORD*)v68 + 32LL))(v68);
        v206 = v68;
        v214 = (*(__int64 (**)(__int64))(*(_QWORD*)v68 + 40LL))(v68);
        v216 = v70;
        if (v70 != 0) {
          v219 = fw_memory_HeapManager_Allocate(*v9, 12LL * v70, 16, 0);
          v223 = v219 + 12LL * v70;
        }
        else {
          v219 = 0;
          v223 = 0;
        }
        v71 = v64[1];
        v209 = v69;
        v210 = v64;
        v213 = v64[2];
        if (v71 != v213) {
          v72 = 0;
          v73 = 0;
          v218 = 0;
          v74 = v69;
          v224 = v219;
          while (1) {
            if (v72 < (int)v216) {
              v76 = v216 - v72;
              v229 = v71;
              v77 = (_BYTE*)(v214 + 9 + 12LL * v72);
              do {
                v78 = (unsigned __int8)*(v77 - 1);
                v79 = *(unsigned __int8*)(*(_QWORD*)v229 + 8LL);
                if (v79 == v78) {
                  if (v79 != 3 && *(_BYTE*)(*(_QWORD*)v229 + 8LL) != 0) {
                    goto LABEL_151;
                  }
                  v80 = (unsigned __int8)*v77;
                  if (*(unsigned __int8*)(*(_QWORD*)v229 + 9LL) == v80) {
                    goto LABEL_151;
                  }
                }
                else {
                  LOBYTE(v80) = *v77;
                }
                v226 = v72;
                v81 = *(_DWORD*)(v77 - 9) + v218;
                v82 = *(_DWORD*)(v77 - 5);
                if (v224 >= v223) {
                  v83 = v224 - v219;
                  v84 =
                      1 - 0x5555555555555555LL * ((__int64)(v224 - v219) >> 2);
                  if (v84 > 0x1555555555555555LL) {
                    goto LABEL_286;
                  }
                  if (0x5555555555555556LL * ((__int64)(v223 - v219) >> 2) >
                      v84) {
                    v84 = 0x5555555555555556LL * ((__int64)(v223 - v219) >> 2);
                  }
                  if (0xAAAAAAAAAAAAAAABLL * ((__int64)(v223 - v219) >> 2) >=
                      0xAAAAAAAAAAAAAAALL) {
                    v85 = 0x1555555555555555LL;
                  }
                  else {
                    v85 = v84;
                  }
                  if (v85 != 0) {
                    if (v85 > 0x1555555555555555LL) {
                      goto LABEL_287;
                    }
                    v86 = fw_memory_HeapManager_Allocate(
                        fw_memory_g_heap_manager, 12 * v85, 16, 0);
                  }
                  else {
                    v86 = 0;
                  }
                  v87 = v86 + v83;
                  *(_BYTE*)(v87 + 8) = v78;
                  *(_DWORD*)v87 = v81;
                  *(_DWORD*)(v87 + 4) = v82;
                  *(_BYTE*)(v87 + 9) = v80;
                  v223 = v86 + 12 * v85;
                  v224 = v86 + v83 + 12;
                  v88 = v86 + v83 + 12 * (v83 / -12);
                  memcpy(v88, v219, v83);
                  if (v219 != 0) {
                    v89 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v89 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt3(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v89, v219);
                  }
                  v219 = v88;
                }
                else {
                  *(_DWORD*)v224 = v81;
                  *(_DWORD*)(v224 + 4) = v82;
                  *(_BYTE*)(v224 + 8) = v78;
                  *(_BYTE*)(v224 + 9) = v80;
                  v224 += 12LL;
                }
                --v76;
                v77 += 12;
                v72 = v226 + 1;
              } while (v76 != 0);
              v72 = v216;
            LABEL_151:
              v71 = v229;
            }
            v227 = v72;
            v90 = *(unsigned __int16*)(*(_QWORD*)v71 + 12LL);
            if (*(_WORD*)(*(_QWORD*)v71 + 12LL) != 0) {
              v215 = *(_WORD*)(*(_QWORD*)v71 + 12LL);
              if ((unsigned int)v90 >= 4) {
                v114 = 0;
                v91 = 0;
                v230 = 0;
                v217 = 96 * (v90 >> 2);
                do {
                  v119 = *(_QWORD*)(*(_QWORD*)v71 + 16LL);
                  v120 = v119 + v114;
                  v121 = *(_DWORD*)(v119 + v114 + 4);
                  v122 = v121 - v73;
                  if (v121 != v73) {
                    memcpy(v74, v232 + v73, v122);
                    v74 += v122;
                  }
                  v123 = *(unsigned int*)(v120 + 12);
                  if ((_DWORD)v123 != 0) {
                    memcpy(v74, *(_QWORD*)(v119 + v114 + 16), v123);
                    v74 += *(unsigned int*)(v120 + 12);
                    v222 = *(_DWORD*)(v120 + 12);
                  }
                  else {
                    v222 = 0;
                  }
                  v124 = *(_DWORD*)(v119 + v114 + 8);
                  v125 = *(_QWORD*)(*(_QWORD*)v71 + 16LL);
                  v126 = *(_DWORD*)(v120 + 4) + v124;
                  v127 = v125 + v114;
                  v128 = *(_DWORD*)(v125 + v114 + 28);
                  v129 = v128 - v126;
                  if (v128 != v126) {
                    memcpy(v74, v232 + v126, v128 - v126);
                    v74 += v129;
                  }
                  v130 = *(unsigned int*)(v127 + 36);
                  v221 = v124;
                  if ((_DWORD)v130 != 0) {
                    memcpy(v74, *(_QWORD*)(v125 + v114 + 40), v130);
                    v116 = v74 + *(unsigned int*)(v127 + 36);
                    v220 = *(_DWORD*)(v127 + 36);
                  }
                  else {
                    v116 = v74;
                    v220 = 0;
                  }
                  v131 = v71;
                  v132 = *(_DWORD*)(v125 + v114 + 32);
                  v133 = *(_QWORD*)(*(_QWORD*)v71 + 16LL);
                  v134 = *(_DWORD*)(v127 + 28) + v132;
                  v135 = v133 + v114;
                  v136 = *(_DWORD*)(v133 + v114 + 52);
                  v137 = v136 - v134;
                  if (v136 != v134) {
                    memcpy(v116, v232 + v134, v136 - v134);
                    v116 += v137;
                  }
                  v138 = *(unsigned int*)(v135 + 60);
                  if ((_DWORD)v138 != 0) {
                    memcpy(v116, *(_QWORD*)(v133 + v114 + 64), v138);
                    v139 = *(unsigned int*)(v135 + 60);
                    v116 += v139;
                  }
                  else {
                    LODWORD(v139) = 0;
                  }
                  v140 = *(_DWORD*)(v133 + v114 + 56);
                  v141 = *(_DWORD*)(v135 + 52);
                  v142 = *(_QWORD*)(*(_QWORD*)v131 + 16LL);
                  v143 = v141 + v140;
                  v144 = v142 + v114;
                  v145 = *(_DWORD*)(v142 + v114 + 76);
                  v146 = v145 - v143;
                  if (v145 != v143) {
                    memcpy(v116, v232 + v143, v145 - v143);
                    v116 += v146;
                  }
                  v147 = *(unsigned int*)(v144 + 84);
                  if ((_DWORD)v147 != 0) {
                    memcpy(v116, *(_QWORD*)(v142 + v114 + 88), v147);
                    v115 = *(unsigned int*)(v144 + 84);
                    v116 += v115;
                  }
                  else {
                    LODWORD(v115) = 0;
                  }
                  v117 = v142 + v114;
                  v91 += 4;
                  v114 += 96;
                  LODWORD(v117) = *(_DWORD*)(v117 + 80);
                  v118 = v221 + v132 + v140;
                  v71 = v131;
                  v74 = v116;
                  v230 = v222 + v230 + v220 + v139 + v115 - v117 - v118;
                  v73 = *(_DWORD*)(v144 + 76) + v117;
                } while (v217 != v114);
              }
              else {
                v91 = 0;
                v230 = 0;
              }
              v92 = v230;
              v93 = v215 & 3;
              if ((v215 & 3) != 0) {
                v94 = 24 * v91;
                do {
                  v97 = *(_QWORD*)(*(_QWORD*)v71 + 16LL);
                  v98 = v97 + v94;
                  v99 = *(_DWORD*)(v97 + v94 + 4);
                  v100 = v99 - v73;
                  if (v99 != v73) {
                    memcpy(v74, v232 + v73, v100);
                    v74 += v100;
                  }
                  v101 = *(unsigned int*)(v98 + 12);
                  if ((_DWORD)v101 != 0) {
                    memcpy(v74, *(_QWORD*)(v97 + v94 + 16), v101);
                    v95 = *(unsigned int*)(v98 + 12);
                    v74 += v95;
                  }
                  else {
                    LODWORD(v95) = 0;
                  }
                  v96 = v97 + v94;
                  v94 += 24;
                  --v93;
                  LODWORD(v96) = *(_DWORD*)(v96 + 8);
                  v92 = v95 + v92 - v96;
                  v73 = *(_DWORD*)(v98 + 4) + v96;
                } while (v93 != 0);
              }
            }
            else {
              v92 = 0;
            }
            v102 = v214 + 12LL * v227;
            v103 = *(_BYTE*)(v102 + 8);
            v104 = *(_BYTE*)(v102 + 9);
            v105 = *(_DWORD*)v102 + v218;
            v106 = *(_DWORD*)(v102 + 4) + v92;
            if (v224 >= v223) {
              v107 = v224 - v219;
              v108 = 1 - 0x5555555555555555LL * ((__int64)(v224 - v219) >> 2);
              if (v108 > 0x1555555555555555LL) {
              LABEL_286:
                std_vector_throw_length_error_12352b0_alt1();
              }
              v109 = v92;
              v110 = v74;
              v111 = v71;
              if (0x5555555555555556LL * ((__int64)(v223 - v219) >> 2) > v108) {
                v108 = 0x5555555555555556LL * ((__int64)(v223 - v219) >> 2);
              }
              if (0xAAAAAAAAAAAAAAABLL * ((__int64)(v223 - v219) >> 2) >=
                  0xAAAAAAAAAAAAAAALL) {
                v112 = 0x1555555555555555LL;
              }
              else {
                v112 = v108;
              }
              if (v112 != 0) {
                if (v112 > 0x1555555555555555LL) {
                  goto LABEL_287;
                }
                v113 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager,
                                                      12 * v112, 16, 0);
              }
              else {
                v113 = 0;
              }
              v148 = v113 + v107;
              *(_BYTE*)(v148 + 9) = v104;
              *(_DWORD*)v148 = v105;
              *(_DWORD*)(v148 + 4) = v106;
              *(_BYTE*)(v148 + 8) = v103;
              v223 = v113 + 12 * v112;
              v224 = v113 + v107 + 12;
              v149 = v113 + v107 + 12 * (v107 / -12);
              memcpy(v149, v219, v107);
              if (v219 != 0) {
                v150 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v150 = 56;
                }
                nn_mem_StandardAllocator_Free_alt3(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v150, v219);
              }
              v75 = v227;
              v71 = v111;
              v74 = v110;
              v92 = v109;
              v219 = v149;
            }
            else {
              *(_BYTE*)(v224 + 8) = v103;
              v75 = v227;
              *(_DWORD*)v224 = v105;
              *(_DWORD*)(v224 + 4) = v106;
              *(_BYTE*)(v224 + 9) = v104;
              v224 += 12LL;
            }
            v72 = v75 + 1;
            v71 += 8;
            v218 += v92;
            if (v71 == v213) {
              goto LABEL_204;
            }
          }
        }
        v218 = 0;
        v73 = 0;
        v72 = 0;
        v74 = v69;
        v224 = v219;
      LABEL_204:
        if (v207 > v73) {
          memcpy(v74, v232 + v73, v207 - v73);
          LODWORD(v74) = v74 + v207 - v73;
          v151 = v216 - v72;
          if ((int)v216 > v72) {
            v9 = (__int64*)fw_memory_g_heap_manager_ptr;
            v152 = (char*)(v214 + 12LL * v72 + 9);
            while (1) {
              v153 = *(v152 - 1);
              v154 = *(_DWORD*)(v152 - 9) + v218;
              v155 = *(_DWORD*)(v152 - 5);
              v156 = *v152;
              if (v224 >= v223) {
                v157 = v224 - v219;
                v158 = 1 - 0x5555555555555555LL * ((__int64)(v224 - v219) >> 2);
                if (v158 > 0x1555555555555555LL) {
                  goto LABEL_286;
                }
                if (0x5555555555555556LL * ((__int64)(v223 - v219) >> 2) >
                    v158) {
                  v158 = 0x5555555555555556LL * ((__int64)(v223 - v219) >> 2);
                }
                if (0xAAAAAAAAAAAAAAABLL * ((__int64)(v223 - v219) >> 2) >=
                    0xAAAAAAAAAAAAAAALL) {
                  v159 = 0x1555555555555555LL;
                }
                else {
                  v159 = v158;
                }
                if (v159 != 0) {
                  if (v159 > 0x1555555555555555LL) {
                    goto LABEL_287;
                  }
                  v160 = fw_memory_HeapManager_Allocate(*v9, 12 * v159, 16, 0);
                }
                else {
                  v160 = 0;
                }
                v161 = v160 + v157;
                *(_BYTE*)(v161 + 8) = v153;
                *(_DWORD*)v161 = v154;
                *(_DWORD*)(v161 + 4) = v155;
                *(_BYTE*)(v161 + 9) = v156;
                v223 = v160 + 12 * v159;
                v224 = v160 + v157 + 12;
                v162 = v160 + v157 + 12 * (v157 / -12);
                memcpy(v162, v219, v157);
                if (v219 != 0) {
                  v163 = 128;
                  if (*(_QWORD*)(*v9 + 200) == 0) {
                    v163 = 56;
                  }
                  nn_mem_StandardAllocator_Free_alt3(*v9 + v163, v219);
                }
                v219 = v162;
              }
              else {
                *(_DWORD*)v224 = v154;
                *(_DWORD*)(v224 + 4) = v155;
                *(_BYTE*)(v224 + 8) = v153;
                *(_BYTE*)(v224 + 9) = v156;
                v224 += 12LL;
              }
              v152 += 12;
              if (--v151 == 0) {
                goto LABEL_226;
              }
            }
          }
        }
        v9 = &fw_memory_g_heap_manager;
      LABEL_226:
        if (*(_BYTE*)(*v210 + 19LL) != 0 || v205 == v212) {
          v165 = 0;
          v166 = nullptr;
          v167 = 0;
        }
        else {
          if (v203 < 0) {
            goto LABEL_289;
          }
          v168 = fw_memory_HeapManager_Allocate(*v9, v203, 16, 0);
          v169 = v212;
          v165 = v168;
          v166 = (_BYTE*)v168;
          do {
            *v166 = *v169;
            v170 = v169[1];
            v169 += 2;
            v166[1] = v170;
            v166 += 2;
          } while (v169 != v205);
          v167 = v168 + v203;
        }
        v171 = v208;
        v173 = v208[1];
        v172 = v208[2];
        v174 = v74 - v209;
        if (v173 < v172) {
          *(_QWORD*)(v173 + 48) = v165;
          *(_QWORD*)(v173 + 56) = v166;
          v65 = v173 + 72;
          v63 = v202;
          *(_DWORD*)(v173 + 40) = v174;
          *(_QWORD*)(v173 + 32) = v209;
          *(_QWORD*)(v173 + 64) = v167;
          *(_QWORD*)v173 = v206;
          *(_QWORD*)(v173 + 8) = v219;
          *(_QWORD*)(v173 + 16) = v224;
          *(_QWORD*)(v173 + 24) = v223;
        }
        else {
          v175 = (_QWORD*)*v208;
          v176 = v173 - *v208;
          v177 = 1 - 0x71C71C71C71C71C7LL * (v176 >> 3);
          if (v177 > 0x38E38E38E38E38ELL) {
            std_vector_throw_length_error_12352d0_alt1();
          }
          v178 = 0x8E38E38E38E38E39LL * ((__int64)(v172 - (_QWORD)v175) >> 3);
          if (2 * v178 > v177) {
            v177 = 2 * v178;
          }
          if (v178 >= 0x1C71C71C71C71C7LL) {
            v179 = 0x38E38E38E38E38ELL;
          }
          else {
            v179 = v177;
          }
          if (v179 != 0) {
            if (v179 > 0x38E38E38E38E38ELL) {
              goto LABEL_287;
            }
            v180 = fw_memory_HeapManager_Allocate(*v9, 72 * v179, 16, 0);
            v175 = (_QWORD*)*v208;
            v173 = v208[1];
            v181 = v173 - *v208;
          }
          else {
            v180 = 0;
            v181 = v173 - *v208;
          }
          v182 = v180 + v176;
          *(_QWORD*)(v182 + 48) = v165;
          *(_QWORD*)(v182 + 56) = v166;
          v183 = v182 - v181;
          *(_DWORD*)(v182 + 40) = v174;
          *(_QWORD*)(v182 + 64) = v167;
          *(_QWORD*)v182 = v206;
          *(_QWORD*)(v182 + 8) = v219;
          *(_QWORD*)(v182 + 16) = v224;
          *(_QWORD*)(v182 + 24) = v223;
          *(_QWORD*)(v182 + 32) = v209;
          if (v175 == (_QWORD*)v173) {
            v194 = v208;
          }
          else {
            v184 = v175;
            v185 = v183;
            do {
              v186 = *v184;
              *(_QWORD*)(v185 + 16) = 0;
              *(_QWORD*)(v185 + 24) = 0;
              *(_QWORD*)v185 = v186;
              *(_QWORD*)(v185 + 8) = v184[1];
              *(_QWORD*)(v185 + 16) = v184[2];
              *(_QWORD*)(v185 + 24) = v184[3];
              v184[1] = 0;
              v184[2] = 0;
              v187 = v184[4];
              v184[3] = 0;
              v184[4] = 0;
              *(_QWORD*)(v185 + 32) = v187;
              LODWORD(v187) = *((_DWORD*)v184 + 10);
              *(_QWORD*)(v185 + 56) = 0;
              *(_QWORD*)(v185 + 64) = 0;
              *(_DWORD*)(v185 + 40) = v187;
              *(_QWORD*)(v185 + 48) = v184[6];
              *(_QWORD*)(v185 + 56) = v184[7];
              *(_QWORD*)(v185 + 64) = v184[8];
              v184[7] = 0;
              v184[8] = 0;
              v184[6] = 0;
              v184 += 9;
              v185 += 72LL;
            } while (v184 != (_QWORD*)v173);
            do {
              v188 = v175[6];
              if (v188 != 0) {
                v175[7] = v188;
                v189 = 128;
                if (*(_QWORD*)(*v9 + 200) == 0) {
                  v189 = 56;
                }
                nn_mem_StandardAllocator_Free_alt3(*v9 + v189, v188);
              }
              v190 = v175[4];
              v175[4] = 0;
              if (v190 != 0) {
                v191 = 128;
                if (*(_QWORD*)(*v9 + 200) == 0) {
                  v191 = 56;
                }
                nn_mem_StandardAllocator_Free_alt3(*v9 + v191, v190);
              }
              v192 = v175[1];
              if (v192 != 0) {
                v175[2] = v192;
                v193 = 128;
                if (*(_QWORD*)(*v9 + 200) == 0) {
                  v193 = 56;
                }
                nn_mem_StandardAllocator_Free_alt3(*v9 + v193, v192);
              }
              v175 += 9;
            } while (v175 != (_QWORD*)v173);
            v194 = v208;
            v175 = (_QWORD*)*v208;
          }
          v65 = v182 + 72;
          *v194 = v183;
          v194[1] = v182 + 72;
          v194[2] = v180 + 72 * v179;
          if (v175 != nullptr) {
            v195 = 128;
            if (*(_QWORD*)(*v9 + 200) == 0) {
              v195 = 56;
            }
            nn_mem_StandardAllocator_Free_alt3(*v9 + v195, (__int64)v175);
          }
          v171 = v208;
          v63 = v202;
        }
        v171[1] = v65;
        v64 = v210;
        v15 = (__int64)v212;
      }
      v64 += 5;
    } while (v64 != v63);
  }
  v196 = 128;
  if (*(_QWORD*)(*v9 + 200) == 0) {
    v196 = 56;
  }
  nn_mem_StandardAllocator_Free_alt3(*v9 + v196, v15);
  v197 = (__int64)v233_.v233;
  if (v233_.v233 != nullptr) {
    v198 = v233_.v234;
    if (v233_.v233 != v233_.v234) {
      do {
        v199 = *((_QWORD*)v198 - 4);
        if (v199 != 0) {
          *((_QWORD*)v198 - 3) = v199;
          if (*(_QWORD*)(*v9 + 200) != 0) {
            v200 = 128;
          }
          else {
            v200 = 56;
          }
          nn_mem_StandardAllocator_Free_alt3(*v9 + v200, v199);
        }
        v198 -= 40;
      } while (v198 != (_BYTE*)v197);
    }
    v201 = 128;
    if (*(_QWORD*)(*v9 + 200) == 0) {
      v201 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(*v9 + v201, v197);
  }
}

void Impl_123f1e0()
{
  __int64 v0;
  __int64* v1;
  __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v7;
  unsigned __int64 v8;
  _QWORD* v9;
  _QWORD* v10;
  unsigned __int64 v11;
  __int64 v12;
  int v13;
  __int64 v14;
  __int64 v15;
  __int64 i;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  unsigned __int64 v23;
  unsigned __int64 v25;
  unsigned __int64 v26;
  _QWORD* v27;
  _QWORD* v28;
  unsigned __int64 v29;
  __int64 v30;
  int v31;
  __int64 v32;
  __int64 v33;
  __int64 j;
  __int64 v35;
  __int64 v36;
  __int64* v37;
  __int64 v38;
  unsigned __int64 v39;
  __int64 v40;
  unsigned __int64 v41;
  unsigned __int64 v43;
  unsigned __int64 v44;
  _QWORD* v45;
  _QWORD* v46;
  unsigned __int64 v47;
  __int64 v48;
  int v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  struct {
    unsigned __int64 v55[2];
    __int64 v56;
  } v55_;

  v0 = GameData_2240178;
  if (GameData_2240178 == 0) {
    return;
  }
  v1 = *(__int64**)(GameData_2240178 + 496);
  if (v1 == nullptr) {
    goto LABEL_39;
  }
  v2 = game_GameModeData_instance_;
  while (2) {
    v3 = v1[2];
    v55_.v55[0] = v3;
    v55_.v55[1] = (unsigned __int64)&GameData_1a9f09e;
    if (v3 == 0) {
      goto LABEL_4;
    }
    v4 = *(_QWORD*)(v2 + 48);
    v5 = *(_QWORD*)(v4 + 16);
    if (v5 == 0 || *(_QWORD*)(v4 + 32) == 0) {
      goto LABEL_4;
    }
    v7 = v5 - 1;
    if ((v5 & (v5 - 1)) != 0) {
      v8 = v3;
      if (v3 >= v5) {
        v8 = v3 % v5;
      }
    }
    else {
      v8 = v7 & v3;
    }
    v9 = *(_QWORD**)(*(_QWORD*)(v4 + 8) + 8 * v8);
    if (v9 == nullptr) {
      goto LABEL_4;
    }
    v10 = (_QWORD*)*v9;
    if (v10 == nullptr) {
      goto LABEL_4;
    }
    if ((v5 & v7) == 0) {
      while (1) {
        v12 = v10[1];
        if (v3 == v12) {
          if (v10[2] == v3) {
            goto LABEL_30;
          }
        }
        else if ((v12 & v7) != v8) {
          goto LABEL_4;
        }
        v10 = (_QWORD*)*v10;
        if (v10 == nullptr) {
          goto LABEL_4;
        }
      }
    }
    while (1) {
      v11 = v10[1];
      if (v3 == v11) {
        break;
      }
      if (v11 >= v5) {
        v11 %= v5;
      }
      if (v11 != v8) {
        goto LABEL_4;
      }
    LABEL_19:
      v10 = (_QWORD*)*v10;
      if (v10 == nullptr) {
        goto LABEL_4;
      }
    }
    if (v10[2] != v3) {
      goto LABEL_19;
    }
  LABEL_30:
    v13 = *((_DWORD*)v1 + 7);
    v14 = game_GameVariableTable_Find(*(_QWORD**)(v2 + 48), v55_.v55);
    if (v14 != 0) {
      v15 = v14;
      if (*(_DWORD*)(v14 + 32) != v13) {
        *(_DWORD*)(v14 + 32) = v13;
        if ((*(_BYTE*)(v4 + 3932768) & 0xAE) == 0 && GameData_22400f8 != 0) {
          GameRoutine_12274e0_alt1(GameData_22400f8, (unsigned __int64*)v14);
        }
        v17 = *(_QWORD*)(v15 + 88);
        for (i = *(_QWORD*)(v15 + 96); v17 != i; v17 += 48) {
          v55_.v56 = v15;
          v18 = *(_QWORD*)(v17 + 32);
          if (v18 == 0) {
            goto LABEL_114;
          }
          (*(void (**)(__int64, __int64*))(*(_QWORD*)v18 + 48LL))(v18,
                                                                  &v55_.v56);
        }
      }
    }
  LABEL_4:
    v1 = (__int64*)*v1;
    if (v1 != nullptr) {
      continue;
    }
    break;
  }
LABEL_39:
  v19 = *(__int64**)(v0 + 560);
  if (v19 == nullptr) {
    goto LABEL_76;
  }
  v20 = game_GameModeData_instance_;
  while (2) {
    v21 = v19[2];
    v55_.v55[0] = v21;
    v55_.v55[1] = (unsigned __int64)&GameData_1a9f09e;
    if (v21 == 0) {
      goto LABEL_41;
    }
    v22 = *(_QWORD*)(v20 + 48);
    v23 = *(_QWORD*)(v22 + 16);
    if (v23 == 0 || *(_QWORD*)(v22 + 32) == 0) {
      goto LABEL_41;
    }
    v25 = v23 - 1;
    if ((v23 & (v23 - 1)) != 0) {
      v26 = v21;
      if (v21 >= v23) {
        v26 = v21 % v23;
      }
    }
    else {
      v26 = v25 & v21;
    }
    v27 = *(_QWORD**)(*(_QWORD*)(v22 + 8) + 8 * v26);
    if (v27 == nullptr) {
      goto LABEL_41;
    }
    v28 = (_QWORD*)*v27;
    if (v28 == nullptr) {
      goto LABEL_41;
    }
    if ((v23 & v25) == 0) {
      while (1) {
        v30 = v28[1];
        if (v21 == v30) {
          if (v28[2] == v21) {
            goto LABEL_67;
          }
        }
        else if ((v30 & v25) != v26) {
          goto LABEL_41;
        }
        v28 = (_QWORD*)*v28;
        if (v28 == nullptr) {
          goto LABEL_41;
        }
      }
    }
    while (2) {
      v29 = v28[1];
      if (v21 != v29) {
        if (v29 >= v23) {
          v29 %= v23;
        }
        if (v29 != v26) {
          goto LABEL_41;
        }
      }
      else if (v28[2] == v21) {
        break;
      }
      v28 = (_QWORD*)*v28;
      if (v28 == nullptr) {
        goto LABEL_41;
      }
      continue;
    }
  LABEL_67:
    v31 = *((_DWORD*)v19 + 7);
    v32 = game_GameVariableTable_Find(*(_QWORD**)(v20 + 48), v55_.v55);
    if (v32 != 0) {
      v33 = v32;
      if (*(_DWORD*)(v32 + 32) != v31) {
        *(_DWORD*)(v32 + 32) = v31;
        if ((*(_BYTE*)(v22 + 3932768) & 0xAE) == 0 && GameData_22400f8 != 0) {
          GameRoutine_12274e0_alt1(GameData_22400f8, (unsigned __int64*)v32);
        }
        v35 = *(_QWORD*)(v33 + 88);
        for (j = *(_QWORD*)(v33 + 96); v35 != j; v35 += 48) {
          v55_.v56 = v33;
          v36 = *(_QWORD*)(v35 + 32);
          if (v36 == 0) {
            goto LABEL_114;
          }
          (*(void (**)(__int64, __int64*))(*(_QWORD*)v36 + 48LL))(v36,
                                                                  &v55_.v56);
        }
      }
    }
  LABEL_41:
    v19 = (__int64*)*v19;
    if (v19 != nullptr) {
      continue;
    }
    break;
  }
LABEL_76:
  v37 = *(__int64**)(v0 + 624);
  if (v37 == nullptr) {
    return;
  }
  v38 = game_GameModeData_instance_;
  while (2) {
    v39 = v37[2];
    v55_.v55[0] = v39;
    v55_.v55[1] = (unsigned __int64)&GameData_1a9f09e;
    if (v39 == 0) {
      goto LABEL_78;
    }
    v40 = *(_QWORD*)(v38 + 48);
    v41 = *(_QWORD*)(v40 + 16);
    if (v41 == 0 || *(_QWORD*)(v40 + 32) == 0) {
      goto LABEL_78;
    }
    v43 = v41 - 1;
    if ((v41 & (v41 - 1)) != 0) {
      v44 = v39;
      if (v39 >= v41) {
        v44 = v39 % v41;
      }
    }
    else {
      v44 = v43 & v39;
    }
    v45 = *(_QWORD**)(*(_QWORD*)(v40 + 8) + 8 * v44);
    if (v45 == nullptr) {
      goto LABEL_78;
    }
    v46 = (_QWORD*)*v45;
    if (v46 == nullptr) {
      goto LABEL_78;
    }
    if ((v41 & v43) == 0) {
      while (1) {
        v48 = v46[1];
        if (v39 == v48) {
          if (v46[2] == v39) {
            goto LABEL_104;
          }
        }
        else if ((v48 & v43) != v44) {
          goto LABEL_78;
        }
        v46 = (_QWORD*)*v46;
        if (v46 == nullptr) {
          goto LABEL_78;
        }
      }
    }
    while (2) {
      v47 = v46[1];
      if (v39 != v47) {
        if (v47 >= v41) {
          v47 %= v41;
        }
        if (v47 != v44) {
          goto LABEL_78;
        }
      }
      else if (v46[2] == v39) {
        break;
      }
      v46 = (_QWORD*)*v46;
      if (v46 == nullptr) {
        goto LABEL_78;
      }
      continue;
    }
  LABEL_104:
    v49 = *((_DWORD*)v37 + 7);
    v50 = game_GameVariableTable_Find(*(_QWORD**)(v38 + 48), v55_.v55);
    if (v50 != 0) {
      v51 = v50;
      if (*(_DWORD*)(v50 + 32) != v49) {
        *(_DWORD*)(v50 + 32) = v49;
        if ((*(_BYTE*)(v40 + 3932768) & 0xAE) == 0 && GameData_22400f8 != 0) {
          GameRoutine_12274e0_alt1(GameData_22400f8, (unsigned __int64*)v50);
        }
        v53 = *(_QWORD*)(v51 + 88);
        v52 = *(_QWORD*)(v51 + 96);
        if (v52 != v53) {
          while (1) {
            v55_.v56 = v51;
            v54 = *(_QWORD*)(v53 + 32);
            if (v54 == 0) {
              break;
            }
            (*(void (**)(__int64, __int64*))(*(_QWORD*)v54 + 48LL))(v54,
                                                                    &v55_.v56);
            v53 += 48;
            if (v53 == v52) {
              goto LABEL_78;
            }
          }
        LABEL_114:
          std_throw_bad_function_call_alt1();
        }
      }
    }
  LABEL_78:
    v37 = (__int64*)*v37;
    if (v37 != nullptr) {
      continue;
    }
    break;
  }
}

#pragma GCC visibility pop
