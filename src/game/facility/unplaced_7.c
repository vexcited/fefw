#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD* game_UnitPool_Find_6ead60(__int64*, int*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__attribute__((swiftcall)) void TrainingArgs_1426750(PSEUDO_X8, __int64);
__attribute__((swiftcall)) void VolunteerArgs_141b050(PSEUDO_X8, __int64);
__attribute__((swiftcall)) void game_13f9200(PSEUDO_X8, int8x16_t*);
__attribute__((swiftcall)) void game_facility_140a320(PSEUDO_X8, __int64);
__attribute__((swiftcall)) void game_facility_140d160(PSEUDO_X8, __int64);
__int64* game_9a28e0(int);
__int64 AssetTableFile_7e7620(__int64 result, __int64);
__int64 AssetTableFile_7e7b20(__int64 result, unsigned __int64*);
__int64 AssetTableFile_7e95e0(__int64, __int64, unsigned int);
__int64 CharacterAppearance_10735d0(__int64);
__int64 GameHr_1950380(__int64*, __int64);
__int64 GameHr_717fc0(unsigned __int64*, int);
__int64 GameHr_7e8000(__int64);
__int64 GameHr_6c3980(__int64 result, __int64);
__int64 GameHr_6c6da0(__int64);
__int64 GameHr_8a1dc0(__int64**);
__int64 _ZN4game4Unit9VariablesaSERKS1_(__int64, __int64);
__int64 Impl_1951600(__int64, __int64**, unsigned __int8);
__int64 Pane_58f8a0(__int64);
__int64 UnitHeroes_6d2b90(__int64, unsigned __int8*);
__int64 Util_1581060(__int64*, __int64, unsigned __int16*, char,
                     unsigned __int8);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_14a3920(__int64 result);
__int64 game_6c51e0(__int64 result);
__int64 game_6c6ec0(__int64);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
__int64 game_UnitActor_TryReload(_QWORD*);
__int64 game_Unit_ClearItems(__int64);
__int64 game_Unit_GetJob(__int64);
__int64 game_Unit_Unknown6c8630(__int64);
__int64 game_VariableManager_SetFlag(__int64 result, int);
__int64 game_anonymous_ConditionMap_Add_7ebae0(__int64 result);
__int64 game_facility_1873150(_QWORD*);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
char* task_a4dbe0(__int64, const char*, char, void*);
const char* game_HashString32(const char* result);
extern _UNKNOWN* GameData_212da30;
extern _UNKNOWN GameData_216de68;
extern _UNKNOWN GameData_21f4328;
extern _UNKNOWN game_g_random_mutex;
extern __int16 GameData_224ae48;
extern __int64* GameData_212c770[3];
extern __int64* GameData_212c878[6];
extern __int64* GameData_212d3c8[3];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212ddb8[4];
extern __int64* GameData_212e348;
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64* ui_LayoutAccessor_empty__ptr[3];
extern __int64 GameData_212d690;
extern __int64 GameData_212dce8;
extern __int64 GameData_21c96d8;
extern __int64 GameData_21c99a8;
extern __int64 GameData_21d9ce8;
extern __int64 GameData_21d9cf0;
extern __int64 GameData_21d9d00;
extern __int64 GameData_21d9d18;
extern __int64 GameData_21d9d20;
extern __int64 GameData_21d9d30;
extern __int64 GameData_21d9d38;
extern __int64 GameData_21d9d48;
extern __int64 GameData_21d9d50;
extern __int64 GameData_21d9d60;
extern __int64 GameData_21d9d68;
extern __int64 GameData_21d9d70;
extern __int64 GameData_21ec7b8;
extern __int64 GameData_21f4018[];
extern __int64 GameData_2242728;
extern __int64 GameData_2242738;
extern __int64 GameData_226bb88;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern char GameData_21d9d78;
extern int GameData_21d9d7c;
extern int GameData_21f4320;
int __cxa_guard_acquire(__int64);
unsigned __int64 GameHr_1130770(__int64, const char*, __int64*);
unsigned __int8* AssetTableFile_7eb500(unsigned __int8* result);
void ConditionMap_7ea800(__int64*);
void ConditionMap_7ec000(__int64*);
void GameHr_6c2b50(__int64);
void game_156c5d0(__int64, __int64, char);
void game_156c910(__int64 result, const char*, int, ...);
void _ZNSt3__16__treeINS_12__value_typeIhtEENS_19__map_value_compareIhNS_4pairIKhtEENS_4lessIhEELb1EEENS_9allocatorIS6_EEE7destroyEPNS_11__tree_nodeIS2_PvEE(
    __int64, _QWORD*);
void TrickEntity_7d1480(__int64);
void Unit_6d1530(unsigned __int64, __int64, __int64, int);
void __cxa_guard_release(__int64);
void game_character_CharacterAppearance_Setup(__int64, __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void game_facility_1408010(__int64 a1);

void game_facility_141bb90(__int64 a1);
void game_facility_14281e0(__int64 a1);
__int64 game_facility_1866c80(__int64 a1);
__attribute__((swiftcall)) void game_facility_1950100(PSEUDO_X8 x8_, __int64 a1,
                                                      int8x16_t* a2, __int64 a3,
                                                      unsigned __int8 a4);
__attribute__((swiftcall)) void game_facility_1950740(PSEUDO_X8 x8_, __int64 a1,
                                                      __int64 a2,
                                                      unsigned __int8 a3);

void game_facility_1408010(__int64 a1)
{
  int v2;
  const char* v3;
  __int64 v5;
  __int64 v6;
  _BYTE* v7;
  char v8;
  __int64 v9;
  struct {
    __int64 v10[2];
    const char* v11;
  } v10_;

  game_facility_140a320((void*)(v10_.v10), a1 + 184);
  v2 = v10_.v10[0] & 1;
  if ((v10_.v10[0] & 1) != 0) {
    v3 = v10_.v11;
  }
  else {
    v3 = (char*)v10_.v10 + 1;
  }
  if (GameData_21ec7b8 == 0 && v3 != nullptr) {
    v5 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        1376, 16, 0);
    GameHr_1130770(v5, v3, nullptr);
    v6 = *(_QWORD*)(a1 + 40);
    if (v6 != 0) {
      *(_QWORD*)(v6 + 48) = v5;
      *(_QWORD*)(v5 + 56) = *(_QWORD*)(a1 + 40);
    }
    *(_QWORD*)(a1 + 40) = v5;
    *(_QWORD*)(v5 + 24) = "talk::Seq";
    *(_QWORD*)(v5 + 32) = a1;
    *(_DWORD*)(v5 + 140) = (unsigned int)game_HashString32("talk::Seq");
    *(_QWORD*)(v5 + 64) = 0;
    *(_QWORD*)(v5 + 72) = 24;
    *(_QWORD*)(v5 + 80) = 1;
    *(_QWORD*)(v5 + 8) = &GameData_216de68;
    *(_QWORD*)(v5 + 16) = &GameData_216de68;
    (*(void (**)(__int64))(*(_QWORD*)v5 + 32LL))(v5);
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v5 + 136LL))(v5) & 1) != 0 &&
        (*(_WORD*)(v5 + 136) & 0x100) == 0) {
      *(_WORD*)(v5 + 136) |= 0x100u;
    }
    v7 = *(_BYTE**)(v5 + 32);
    v8 = v7[138];
    if (v8 == 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)v7 + 64LL))(*(_QWORD*)(v5 + 32));
      v8 = v7[138];
    }
    v7[138] = v8 + 1;
    *(_WORD*)(v5 + 136) |= 2u;
    v2 = v10_.v10[0] & 1;
  }
  GameData_224ae48 = 258;
  if (v2 != 0 && v10_.v11 != nullptr) {
    v9 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v9 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v9,
                                  (__int64)v10_.v11);
  }
}

void game_facility_141bb90(__int64 a1)
{
  int v2;
  const char* v3;
  __int64 v5;
  __int64 v6;
  _BYTE* v7;
  char v8;
  __int64 v9;
  struct {
    __int64 v10[2];
    const char* v11;
  } v10_;

  VolunteerArgs_141b050((void*)(v10_.v10), a1 + 184);
  v2 = v10_.v10[0] & 1;
  if ((v10_.v10[0] & 1) != 0) {
    v3 = v10_.v11;
  }
  else {
    v3 = (char*)v10_.v10 + 1;
  }
  if (GameData_21ec7b8 == 0 && v3 != nullptr) {
    v5 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        1376, 16, 0);
    GameHr_1130770(v5, v3, nullptr);
    v6 = *(_QWORD*)(a1 + 40);
    if (v6 != 0) {
      *(_QWORD*)(v6 + 48) = v5;
      *(_QWORD*)(v5 + 56) = *(_QWORD*)(a1 + 40);
    }
    *(_QWORD*)(a1 + 40) = v5;
    *(_QWORD*)(v5 + 24) = "talk::Seq";
    *(_QWORD*)(v5 + 32) = a1;
    *(_DWORD*)(v5 + 140) = (unsigned int)game_HashString32("talk::Seq");
    *(_QWORD*)(v5 + 64) = 0;
    *(_QWORD*)(v5 + 72) = 24;
    *(_QWORD*)(v5 + 80) = 1;
    *(_QWORD*)(v5 + 8) = &GameData_216de68;
    *(_QWORD*)(v5 + 16) = &GameData_216de68;
    (*(void (**)(__int64))(*(_QWORD*)v5 + 32LL))(v5);
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v5 + 136LL))(v5) & 1) != 0 &&
        (*(_WORD*)(v5 + 136) & 0x100) == 0) {
      *(_WORD*)(v5 + 136) |= 0x100u;
    }
    v7 = *(_BYTE**)(v5 + 32);
    v8 = v7[138];
    if (v8 == 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)v7 + 64LL))(*(_QWORD*)(v5 + 32));
      v8 = v7[138];
    }
    v7[138] = v8 + 1;
    *(_WORD*)(v5 + 136) |= 2u;
    v2 = v10_.v10[0] & 1;
  }
  GameData_224ae48 = 259;
  if (v2 != 0 && v10_.v11 != nullptr) {
    v9 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v9 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v9,
                                  (__int64)v10_.v11);
  }
}

void game_facility_14281e0(__int64 a1)
{
  int v2;
  const char* v3;
  __int64 v5;
  __int64 v6;
  _BYTE* v7;
  char v8;
  __int64 v9;
  struct {
    __int64 v10[2];
    const char* v11;
  } v10_;

  TrainingArgs_1426750((void*)(v10_.v10), a1 + 184);
  v2 = v10_.v10[0] & 1;
  if ((v10_.v10[0] & 1) != 0) {
    v3 = v10_.v11;
  }
  else {
    v3 = (char*)v10_.v10 + 1;
  }
  if (GameData_21ec7b8 == 0 && v3 != nullptr) {
    v5 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        1376, 16, 0);
    GameHr_1130770(v5, v3, nullptr);
    v6 = *(_QWORD*)(a1 + 40);
    if (v6 != 0) {
      *(_QWORD*)(v6 + 48) = v5;
      *(_QWORD*)(v5 + 56) = *(_QWORD*)(a1 + 40);
    }
    *(_QWORD*)(a1 + 40) = v5;
    *(_QWORD*)(v5 + 24) = "talk::Seq";
    *(_QWORD*)(v5 + 32) = a1;
    *(_DWORD*)(v5 + 140) = (unsigned int)game_HashString32("talk::Seq");
    *(_QWORD*)(v5 + 64) = 0;
    *(_QWORD*)(v5 + 72) = 24;
    *(_QWORD*)(v5 + 80) = 1;
    *(_QWORD*)(v5 + 8) = &GameData_216de68;
    *(_QWORD*)(v5 + 16) = &GameData_216de68;
    (*(void (**)(__int64))(*(_QWORD*)v5 + 32LL))(v5);
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v5 + 136LL))(v5) & 1) != 0 &&
        (*(_WORD*)(v5 + 136) & 0x100) == 0) {
      *(_WORD*)(v5 + 136) |= 0x100u;
    }
    v7 = *(_BYTE**)(v5 + 32);
    v8 = v7[138];
    if (v8 == 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)v7 + 64LL))(*(_QWORD*)(v5 + 32));
      v8 = v7[138];
    }
    v7[138] = v8 + 1;
    *(_WORD*)(v5 + 136) |= 2u;
    v2 = v10_.v10[0] & 1;
  }
  GameData_224ae48 = 260;
  if (v2 != 0 && v10_.v11 != nullptr) {
    v9 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v9 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v9,
                                  (__int64)v10_.v11);
  }
}

__int64 game_facility_1866c80(__int64 a1)
{
  char v2;
  __int64** v3;
  __int64* v4;
  __int64* v5;
  int v6;
  int v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 (*v14)(_QWORD);
  __int64 v15;
  _QWORD* v16;
  _BOOL4 v17;
  __int64 v18;
  __int64 v19;
  __int64* v20;
  unsigned int v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  char* v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64* v31;
  char v32;
  int v33;
  __int64 v34;
  __int64 v35;
  int v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64* v41;
  __int64 v42;
  unsigned __int16* v43;
  char v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  atomic_ullong* v48;
  __int64* v49;
  __int64 result;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64* v58;
  struct {
    __int64* v59;
    __int64 v60;
    unsigned __int64 v61;
    unsigned __int64 v62;
    int v63;
    int v64;
    __int64 v65;
    __int64 v66;
    __int64 v67;
    __int64 v68;
    __int64 v69;
    __int64 v70;
    __int64 v71;
    __int64 v72;
    __int64 v73;
    __int64 v74;
    __int64 v75;
    __int64 v76;
    __int64 v77;
  } v59_;

  v2 = game_facility_1873150((_QWORD*)a1);
  v3 = *(__int64***)(a1 + 120);
  v5 = *v3;
  v4 = v3[1];
  if (v4 == *v3) {
    v17 = false;
    v18 = *(_QWORD*)(a1 + 56);
    if (v18 == 0) {
      goto LABEL_28;
    }
  }
  else {
    v6 = 1;
    v7 = 0;
    do {
      v8 = *v5;
      v9 = *(_QWORD*)(*v5 + 24);
      v10 = *(_QWORD*)(v9 + 48);
      v11 = *(_QWORD*)(v9 + 56);
      if (v11 == v10) {
      LABEL_6:
        if (*(_BYTE*)(v8 + 107) != 0) {
          v7 += *(unsigned __int8*)(v8 + 107);
        }
        else {
          v6 = 0;
        }
      }
      else {
        while (1) {
          if (*(_QWORD*)v10 != 0) {
            v12 = game_GameModeData_instance_;
            if (game_GameModeData_instance_ != 0) {
              v13 = game_GameVariableTable_Find(
                  *(_QWORD**)(game_GameModeData_instance_ + 48),
                  (unsigned __int64*)v10);
              if (v13 != 0) {
                v14 = *(__int64 (**)(_QWORD))(v13 + 72);
                v15 = *(_QWORD*)(v13 + 80);
                v16 = (_QWORD*)(v13 + (v15 >> 1));
                if ((v15 & 1) != 0) {
                  v14 = *(__int64 (**)(_QWORD))((char*)v14 + *v16);
                }
                v2 = v14(v16);
              }
              else {
                v2 = 1;
              }
            }
            if (*(_BYTE*)(v10 + 16) != ((v12 == 0) | v2 & 1)) {
              break;
            }
          }
          v10 += 24;
          if (v10 == v11) {
            goto LABEL_6;
          }
        }
      }
      ++v5;
    } while (v5 != v4);
    v17 = v7 * v6 > 0;
    v18 = *(_QWORD*)(a1 + 56);
    if (v18 == 0) {
    LABEL_28:
      v20 = ui_LayoutAccessor_empty__ptr[0];
      if (!v17) {
        goto LABEL_29;
      }
    LABEL_24:
      v21 = GameHr_8a1dc0(*(__int64***)(a1 + 120));
      v22 = ui_LayoutAccessor_FindPane(v20, (__int64)"T_StockNum");
      if (v22 != 0) {
        v23 = __dynamic_cast(v22, GameData_212d670[0], GameData_212d690, 0);
        if (v23 != 0) {
          game_156c910(v23, "%d", 1, v21);
        }
      }
      goto LABEL_32;
    }
  }
  v19 = std___1___shared_weak_count_lock(v18);
  if (v19 == 0) {
    goto LABEL_28;
  }
  v20 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v20 == nullptr) {
      goto LABEL_28;
    }
  }
  else {
    v24 = v19;
    (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
    std___1___shared_weak_count___release_weak(v24);
    if (v20 == nullptr) {
      goto LABEL_28;
    }
  }
  if (v17) {
    goto LABEL_24;
  }
LABEL_29:
  v59_.v65 = -1;
  v59_.v66 = -1;
  v59_.v67 = -1;
  v59_.v68 = -1;
  v25 = *msg_MessageManager_instance__ptr[0];
  v59_.v69 = -1;
  v59_.v70 = -1;
  v59_.v71 = -1;
  v59_.v72 = -1;
  v59_.v73 = -1;
  v59_.v74 = -1;
  v59_.v75 = -1;
  v59_.v76 = -1;
  v59_.v59 = GameData_212e348 + 2;
  v59_.v60 = 0xFFFF0001FFFF0000LL;
  v59_.v61 = 0xFFFF0004FFFF0002LL;
  v59_.v62 = 0xFFFF0006FFFF0005LL;
  v59_.v77 = 8;
  v59_.v63 = -65529;
  v59_.v64 = -65528;
  v26 = task_a4dbe0(v25, "MID_Sys_unlimited", 0, &v59_.v59);
  if (v26 != nullptr) {
    v27 = (__int64)v26;
    v28 = ui_LayoutAccessor_FindTextBox(v20, (__int64)"T_StockNum");
    if (v28 != 0) {
      game_156c5d0(v28, v27, 0);
    }
  }
LABEL_32:
  v29 = *(_QWORD*)(a1 + 56);
  if (v29 == 0) {
    goto LABEL_36;
  }
  v30 = std___1___shared_weak_count_lock(v29);
  if (v30 == 0) {
    goto LABEL_36;
  }
  v31 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add((atomic_ullong* volatile)(v30 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    v56 = v30;
    (*(void (**)(__int64))(*(_QWORD*)v30 + 16LL))(v30);
    std___1___shared_weak_count___release_weak(v56);
    if (v31 != nullptr) {
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if (v31 == nullptr) {
  LABEL_36:
    v31 = ui_LayoutAccessor_empty__ptr[0];
  }
LABEL_37:
  v32 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 464LL))(a1);
  v33 = GameHr_8a1dc0(*(__int64***)(a1 + 120));
  v34 = 64;
  if ((v32 & 1) != 0) {
    v34 = 60;
  }
  v35 = 72;
  if ((v32 & 1) != 0) {
    v35 = 36;
  }
  if (v33 != 0) {
    v34 = v35;
  }
  v36 = *(_DWORD*)((char*)GameData_212da30 + v34);
  v37 = ui_LayoutAccessor_FindTextBox(v31, (__int64)"T_StockNum");
  if (v37 != 0) {
    v38 = Pane_58f8a0(v37);
    if (v38 != 0) {
      *(_DWORD*)(v38 + 12) = v36;
    }
  }
  v39 = *(_QWORD*)(a1 + 56);
  if (v39 == 0) {
    goto LABEL_50;
  }
  v40 = std___1___shared_weak_count_lock(v39);
  if (v40 == 0) {
    goto LABEL_50;
  }
  v41 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add((atomic_ullong* volatile)(v40 + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v41 != nullptr) {
      goto LABEL_51;
    }
    goto LABEL_50;
  }
  v57 = v40;
  (*(void (**)(__int64))(*(_QWORD*)v40 + 16LL))(v40);
  std___1___shared_weak_count___release_weak(v57);
  if (v41 == nullptr) {
  LABEL_50:
    v41 = ui_LayoutAccessor_empty__ptr[0];
  }
LABEL_51:
  v42 = *(_QWORD*)(a1 + 104);
  v43 = (unsigned __int16*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 560LL))(a1);
  v44 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 464LL))(a1);
  Util_1581060(v41, v42, v43, v44 & 1, 1u);
  v45 = *(_QWORD*)(a1 + 56);
  if (v45 == 0) {
    goto LABEL_55;
  }
  v46 = std___1___shared_weak_count_lock(v45);
  if (v46 == 0) {
    goto LABEL_55;
  }
  v47 = v46;
  v48 = (atomic_ullong*)(v46 + 8);
  v49 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add(v48, 0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v49 != nullptr) {
      goto LABEL_56;
    }
    goto LABEL_55;
  }
  v58 = v49;
  (*(void (**)(__int64))(*(_QWORD*)v47 + 16LL))(v47);
  std___1___shared_weak_count___release_weak(v47);
  v49 = v58;
  if (v58 == nullptr) {
  LABEL_55:
    v49 = ui_LayoutAccessor_empty__ptr[0];
  }
LABEL_56:
  LayoutAccessor_1560070((void*)(&v59_.v59), v49, "L_Icon");
  result = v59_.v60;
  if (v59_.v60 == 0) {
    return result;
  }
  v51 = std___1___shared_weak_count_lock(v59_.v60);
  v52 = (__int64)v59_.v59;
  result = v59_.v60;
  if (v59_.v60 != 0) {
    result = std___1___shared_weak_count___release_weak(v59_.v60);
  }
  if (v51 != 0 && v52 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v51 + 16), 1u,
                              memory_order_relaxed);
    v53 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 560LL))(a1);
    v54 = std___1___shared_weak_count_lock(v51);
    if (v54 != 0) {
      v55 = v54;
      ui_LayoutAccessor_SetPaneVisible(v52, (__int64)"IconLock",
                                       (*(_BYTE*)(v53 + 3) & 0x10) != 0);
      if (atomic_fetch_add((atomic_ullong* volatile)(v55 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v55 + 16LL))(v55);
        std___1___shared_weak_count___release_weak(v55);
      }
    }
    result = std___1___shared_weak_count___release_weak(v51);
  }
  else if (v51 == 0) {
    return result;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v51 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v51 + 16LL))(v51);
    return std___1___shared_weak_count___release_weak(v51);
  }
  return result;
}

__attribute__((swiftcall)) void game_facility_1950100(PSEUDO_X8 x8_, __int64 a1,
                                                      int8x16_t* a2, __int64 a3,
                                                      unsigned __int8 a4)
{

#pragma clang fp contract(off)
  __int64* a5 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned int v14;
  float32x4_t v15;
  unsigned int i;
  float32x4_t* v17;
  float j;
  __int64 v19;
  unsigned int v20;
  unsigned int v21;
  float v22;
  __int128 v23;
  __int64 v24;
  float32x4_t v25;
  struct {
    __int64 v26[2];
    __int64 v27;
  } v26_;

  if ((*(_BYTE*)a1 & 1) != 0) {
    fw_text_String_CopyTerminated(v26_.v26, *(_QWORD*)(a1 + 16),
                                  *(_QWORD*)(a1 + 8));
  }
  else {
    v9 = *(_QWORD*)(a1 + 8);
    v26_.v26[0] = *(_QWORD*)a1;
    v26_.v26[1] = v9;
    v26_.v27 = *(_QWORD*)(a1 + 16);
  }
  GameHr_1950380(a5, (__int64)v26_.v26);
  if ((v26_.v26[0] & 1) != 0 && v26_.v27 != 0) {
    v10 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v10 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v10,
                                  v26_.v27);
  }
  v11 = *(_QWORD*)*a5;
  if (v11 != 0 && *(_DWORD*)(v11 + 16) == *(_DWORD*)(*a5 + 8)) {
    if (GameData_226bb88 != 0) {
      Impl_1951600(GameData_226bb88, (__int64**)a5, a4);
    }
    if (LANES128(a2[1]).n128_u8[0] == 1) {
      game_13f9200((void*)(&v25), a2);
      v12 = *a5;
      v13 = *(_QWORD*)*a5;
      if (v13 != 0 && *(_DWORD*)(v13 + 16) == *(_DWORD*)(v12 + 8)) {
        v14 = *(_DWORD*)(v13 + 36);
        if (v14 != 0) {
          v15 = v25;
          for (i = 0; i < v14; ++i) {
            if ((int)v14 > (int)i) {
              v17 = *(float32x4_t**)(v13 + 40 + 8LL * (int)i);
              if (v17 != nullptr) {
                v17[1] = v15;
                LANES128(v17[8]).n128_u8[0] = 1;
                v14 = *(_DWORD*)(v13 + 36);
              }
            }
          }
        }
      }
      game_14a3920(v12);
    }
    if (*(_BYTE*)(a3 + 4) == 1) {
      for (j = *(float*)a3 + *(float*)(*(_QWORD*)GameData_212dce8 + 128LL);
           j < -0x1.6800000000000p+7f; j = j + 0x1.6800000000000p+8f)
        ;
      for (; j >= 0x1.6800000000000p+7f; j = j + -0x1.6800000000000p+8f)
        ;
      v19 = *(_QWORD*)*a5;
      if (v19 != 0 && *(_DWORD*)(v19 + 16) == *(_DWORD*)(*a5 + 8)) {
        v20 = *(_DWORD*)(v19 + 36);
        if (v20 != 0) {
          v21 = 0;
          v22 = j * 0x1.1df46a0000000p-6f;
          LODWORD(v23) = 0;
          *((_QWORD*)&v23 + 1) = 0;
          *((float*)&v23 + 1) = v22;
          do {
            if ((int)v20 > (int)v21) {
              v24 = *(_QWORD*)(v19 + 40 + 8LL * (int)v21);
              if (v24 != 0) {
                *(_OWORD*)(v24 + 48) = v23;
                *(_BYTE*)(v24 + 128) = 1;
                v20 = *(_DWORD*)(v19 + 36);
              }
            }
            ++v21;
          } while (v21 < v20);
        }
      }
    }
  }
}

__attribute__((swiftcall)) void

game_facility_1950740(PSEUDO_X8 x8_, __int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64* a4 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v7;
  __int64 v8;
  __int64 v9;
  struct {
    int8x16_t v10;
    char v11;
  } v10_;
  struct {
    __int64 v12[2];
    __int64 v13;
  } v12_;
  struct {
    int8x16_t v14;
    int v15;
    char gap84_[4];
    char v16;
    char gap89_[15];
    __int64 v17;
  } v14_;
  struct {
    int v18;
    char v19;
  } v18_;

  game_facility_140d160((void*)((__int128*)&v14_.v14), a2);
  if ((*(_BYTE*)a1 & 1) != 0) {
    fw_text_String_CopyTerminated(v12_.v12, *(_QWORD*)(a1 + 16),
                                  *(_QWORD*)(a1 + 8));
  }
  else {
    v7 = *(_QWORD*)(a1 + 8);
    v12_.v12[0] = *(_QWORD*)a1;
    v12_.v12[1] = v7;
    v12_.v13 = *(_QWORD*)(a1 + 16);
  }
  v10_.v11 = 1;
  v18_.v19 = 1;
  v10_.v10 = v14_.v14;
  v18_.v18 = v14_.v15;
  game_facility_1950100((void*)(a4), (__int64)v12_.v12, &v10_.v10,
                        (__int64)&v18_.v18, a3);
  if ((v12_.v12[0] & 1) != 0 && v12_.v13 != 0) {
    v8 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v8,
                                  v12_.v13);
  }
  if ((v14_.v16 & 1) != 0 && v14_.v17 != 0) {
    v9 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v9 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v9,
                                  v14_.v17);
  }
}

#pragma GCC visibility pop
