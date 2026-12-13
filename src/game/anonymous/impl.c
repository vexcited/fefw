#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 GameGlobalSkill_Destructor(_QWORD);
__int64 GameManager_a20000(__int64);
__int64 GameManager_a22fd0(__int64, __int64);
__int64 GameManager_a28c50(__int64);
__int64 SpineModel_64dde0(_QWORD, _QWORD, _QWORD);
__int64
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
        _QWORD, _QWORD, _QWORD);
__int64 GameHr_660280(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_6616e0(_QWORD, _QWORD);
__int64 GameHr_6e0f00(__int64, __int64, char);
__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj5EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 Impl_71bd40_rt(_QWORD, _QWORD);
__int64 Impl_fn_71e140_hr(_QWORD, _QWORD);
__int64 game_821570(_QWORD);
__int64 GameHr_82d390(_QWORD, _QWORD);
__int64 GameHr_82d4a0(_QWORD, __int64);
__int64
    _ZNSt3__15dequeIN4game16UnrecoveredValueILj0ELm12ELm4EEENS_9allocatorIS3_EEED2B8nn210108Ev(
        _QWORD);
__int64 GameHr_876a40(_QWORD, _QWORD);
__int64 GameHr_8aa110(_QWORD);
__int64 GameHr_8eb020(_QWORD, _QWORD);
__int64 GameHr_8eb7a0(_QWORD, _QWORD);
__int64 game_9a28e0(_QWORD);
__int64 List_93b820(_QWORD);
__int64 game_GetHero(_QWORD);
__int64 game_HashString32(_QWORD);
__int64 game_UnitPool_Find_6ead60(_QWORD, _QWORD);
__int64 game_Unit_Destroy_Unit(_QWORD);
__int64 game_VariableManager_SetFlag(_QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 (*GameData_1fa8960[])();
extern __int64 (*GameData_1fa89f0[])();
extern __int64 (*GameData_1fa8a70[])();
extern __int64 (*game_anonymous_Impl_vtable[])();
extern __int64 GameData_212daf0[7];
extern __int64 GameData_212db08[4];
extern __int64 GameData_21eea40;
extern __int64 GameData_21f49b8;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_sound_g_game_sound;
extern __int64* GameData_212d588[4];
extern __int64* GameData_212d6d0;
extern __int64* GameData_212d7e0[7];
extern __int64* GameData_212db68[4];
extern __int64* GameData_212db90[3];
extern __int64* GameData_212dd80[6];
extern __int64* GameData_212dda0[2];
extern __int64* GameData_212df70[4];
__int64 Impl_Destructor_6eb1e0(_QWORD* a1);
__int64 Impl_Unknown7_6eb5c0(__int64 result, __int64 a2);
__int64 Impl_DeletingDestructor_6fac90(_QWORD* a1);
__int64 Impl_Destructor_718a40(__int64 a1);
__int64 Impl_Unknown9_71b700(__int64 a1, __int64 a2);
__int64 Impl_Unknown10_71ba20(__int64 a1, __int64 a2);
__int64 Impl_DeletingDestructor_812220(_QWORD* a1);
__int64 Impl_Unknown4();
__int64 Impl_Unknown5_8122c0();
__int64 Impl_Unknown6();
__int64 Impl_Unknown7_812300(__int64, __int64);
_DWORD* Impl_Unknown9_812380(__int64 a1, __int64 a2);
__int64 Impl_Unknown10_8123a0(__int64 a1, __int64 a2);
__int64 Impl_Destructor_86a740(_QWORD* a1);
__int64 Impl_DeletingDestructor_86a7a0(_QWORD* a1);
__int64 Impl_Unknown5_86a840(__int64 result);
__int64 Impl_Unknown7_86a870(__int64 result, __int64 a2);
__int64 Impl_Unknown8_86aa40(__int64 result, __int64 a2);
__int64 Impl_Unknown5_8acbd0(__int64 result, __int64 a2);
__int64 Impl_Unknown7_8acc60(__int64 result, __int64 a2);
_DWORD* Impl_Unknown8_8acce0(_DWORD* result, __int64 a2, int a3);
__int64 GameConst_7f8610(_QWORD);
__int64 GameHr_12274e0(_QWORD, _QWORD);
__int64 GameHr_65d6c0(_QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_HashString(_QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
bool GameHr_876070(unsigned __int8*, __int64);
extern _UNKNOWN* GameData_1f9caf8;
extern _UNKNOWN* game_g_hero_ids;
extern __int64 (*GameData_1f933d8[])();
extern __int64 GameData_21c99c8;
extern __int64 GameData_22400f8;
extern char* GameData_1fa87c8[9];
extern int GameData_21d87f8;
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD, _QWORD, _QWORD,
                                                 _QWORD);
__int64 game_anonymous_Impl_UpdateRoute(__int64 a1);
__int64 Impl_71d2c0(__int64 a1, __int64 a2);
__int64 Impl_71f220(__int64 result);
__int64 game_anonymous_Impl_UpdateRoute_closure_Invoke(__int64 a1,
                                                       unsigned __int8* a2);
__int64 game_anonymous_Impl_UpdatePart_closure_Invoke(__int64 a1, __int64* a2,
                                                      unsigned __int8* a3);
__int64 game_anonymous_Impl_UpdateChapter_closure_Invoke(__int64 a1,
                                                         __int64* a2,
                                                         unsigned __int8* a3);
__int64 Impl_Destructor(_QWORD* a1);
__int64 game_anonymous_Impl_OnSerialize_closure_Invoke(__int64 a1, int* a2);
__int64 game_anonymous_Impl_OnDeserialize_closure_Invoke(__int64 a1, int* a2);
__int64 game_anonymous_Impl_Reset_closure_Invoke(__int64 result, int* a2);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj47EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
__int64* game_9a3180();
__int64 GameRecord_99e460(__int64, __int64);
__int64 GameRecord_99e5e0(__int64, __int64);
__int64 GameReliance_8e2280(__int64, __int64);
__int64 GameReliance_8e24a0(_QWORD*, __int64*);
__int64 game_65d530(__int64);
__int64 GameHr_65f240(__int64 result, __int64);
__int64 GameHr_682a20(__int64);
__int64 GameHr_6c47b0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameHr_6e9fa0(_QWORD);
__int64 GameHr_6ec020(_QWORD);
__int64 Impl_71bd40_rt_alt1(unsigned __int8*,
                            __int64) __asm__("Impl_71bd40_rt");
__int64 _ZN4game6Stream8ReadDataINS_15BattleFieldDataEEEPKT_v(__int64);
__int64 _ZN4game6Stream8ReadDataINS_13SideStoryDataEEEPKT_v(__int64);
__int64
_ZNSt3__15dequeIN4game16UnrecoveredValueILj2ELm1ELm1EEENS_9allocatorIS3_EEE19__add_back_capacityEv(
    __int64*);
__int64
_ZNSt3__15dequeIPN4game11UnrecoveredILj102EEENS_9allocatorIS4_EEE19__add_back_capacityEv(
    __int64*);
__int64 GameRoutine_8eb020_alt1(__int64, __int64) __asm__("GameHr_8eb020");
__int64 GameRoutine_8eb7a0_alt1(__int64, __int64) __asm__("GameHr_8eb7a0");
__int64 GameHr_90dd20(_DWORD*, unsigned __int64);
__int64 GameHr_90dea0(__int64, __int64*);
__int64 GameHr_973f40(__int64, unsigned __int64);
__int64 GameVariable_829aa0(__int64, __int64);
__int64 Impl_71e140(__int64, __int64*);
__int64 Impl_71e3e0(__int64, __int64*);
__int64 Impl_71e5c0(__int64);
__int64 Impl_71e760(__int64);
__int64 LegionPool_937fe0(__int64, unsigned __int64);
__int64 LegionPool_938160(__int64, __int64);
__int64 RidePool_93d360(__int64, __int64);
__int64 RidePool_93d4a0(__int64, __int64);
__int64 TimelineFile_890a20(__int64*);
__int64 TransporterConst_89c4e0(__int64, __int64);
__int64 TransporterConst_89c760(__int64, __int64);
__int64 Unit_6e1e20(__int64, __int64, __int64, __int64, __int64, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_120faa0(_QWORD);
__int64 game_GameVariableTable_Find_alt1(_QWORD*, unsigned __int64*) __asm__(
    "game_GameVariableTable_Find");
__int64 game_GameVariable_Deserialize(__int64, __int64*, __int64);
__int64 game_HasSkill(_QWORD, _QWORD);
__int64 game_HashString32_alt1(__int64 result) __asm__("game_HashString32");
__int64 game_HashString_alt1(__int64 result) __asm__("game_HashString");
__int64 game_Unit_GetJob(_QWORD);
__int64 nn_oe_GetProgramTotalActiveTime(_QWORD);
__int64 nn_os_ConvertToTick(_QWORD);
__n128
_ZNSt3__15dequeIN4game16UnrecoveredValueILj2ELm4ELm4EEENS_9allocatorIS3_EEED2B8nn210108Ev(
    _QWORD*);
__n128 Impl_1557060_hr(__int64***);
__n128 nn_mem_StandardAllocator_Free_alt1(_QWORD) __asm__(
    "nn_mem_StandardAllocator_Free");
extern _QWORD game_g_shared_system_skills_ptr;
extern __int64 (*GameData_1f932c8[])();
extern __int64 (*GameData_1f93358[])();
extern __int64 (*GameData_1f9fac0[])();
extern __int64 (*GameData_204c528[])();
extern __int64 GameData_21ca310;
extern __int64 GameData_21d8818;
extern __int64 GameData_21d8820;
extern __int64 GameData_21d8830;
extern __int64 GameData_21d8838;
extern __int64 GameData_21eea58;
extern __int64 GameData_2258178;
extern __int64 fw_memory_g_heap_manager;
extern __int64 game_g_game_setting_ptr;
extern char* GameData_1fb11a0[5];
extern char GameData_1a9f09e;
extern int GameData_21d8810;
extern int GameData_21d8828;
unsigned __int64 GameHr_65f3d0(unsigned __int64 result, int*);
void Impl_1556f00_hr(__int64*);
void GameRoutine_821570_alt1() __asm__("game_821570");
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
__int64 Impl_Unknown8_6ebe00_alt1(__int64 a1,
                                  __int64 a2) __asm__("Impl_Unknown8_6ebe00");
__int64 Impl_Unknown7(__int64 a1, unsigned __int64 a2);
void Impl_Unknown8_71a540(__int64 a1, __int64 a2, int a3);
__int64 Impl_71f080(__int64 a1);
__int64 game_anonymous_Impl_Impl();
void Impl_1551900();
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 game_15571e0(_QWORD, _QWORD, _QWORD);
__int64 game_8224a0(_QWORD);
extern _UNKNOWN* GameData_212c188;
extern _UNKNOWN* GameData_212c190;
extern _UNKNOWN GameData_1aa24ea;
extern _UNKNOWN GameData_21a60e8;
extern __int64 GameData_21a60e0;
extern __int64 as_g_base_frame_counter;
__int64 game_anonymous_Impl_Impl_closure_Invoke(__int64 result, __int64 a2,
                                                __int64 a3);
extern _UNKNOWN GameData_1aed8c8;
__int64 Impl_71bd40(unsigned __int8* a1, __int64 a2);
_QWORD* std_deque_dtor_15547e0_alt1(_QWORD* result) __asm__(
    "_ZNSt3__15dequeIN4game16UnrecoveredValueILj2ELm4ELm4EEENS_9allocatorIS3_"
    "EEED2B8nn210108Ev");
__int64 Impl_1557060_rt_alt1(__int64 result) __asm__("Impl_1557060_hr");
__int64 GameRoutine_876a40_alt1(_QWORD*, _QWORD*) __asm__("GameHr_876a40");
__int64 GameVariable_826320(_QWORD*);
__int64 game_Unit_Destroy_Unit_alt1(__int64) __asm__("game_Unit_Destroy_Unit");
void GameGlobalSkill_Destructor_alt1(_QWORD*) __asm__(
    "GameGlobalSkill_Destructor");
void std_deque_dtor_7188e0_alt1(__int64*) __asm__(
    "_ZNSt3__15dequeIPN4game11UnrecoveredILj5EEENS_9allocatorIS4_"
    "EEED2B8nn210108Ev");
void List_93b820_alt1(__int64*) __asm__("List_93b820");
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 GameRoutine_12274e0_alt1(__int64 result,
                                 unsigned __int64*) __asm__("GameHr_12274e0");
__int64 GameRoutine_6c47b0_alt1(__int64, _BYTE*, char,
                                char) __asm__("GameHr_6c47b0");
__int64 GameRoutine_6e9fa0_alt1(__int64) __asm__("GameHr_6e9fa0");
__int64 GameRoutine_8aa110_alt1(__int64) __asm__("GameHr_8aa110");
__int64 GameRoutine_8aa110_alt3(__int64, __int64) __asm__("GameHr_8aa110");
__int64 GameRoutine_8aa110_alt2(__int64, __int64) __asm__("GameHr_8aa110");
__int64 Unit_6e1e20_alt1(__int64, __int64*, char,
                         unsigned int) __asm__("Unit_6e1e20");
__int64 game_HasSkill_alt1(_QWORD*, unsigned int*) __asm__("game_HasSkill");
__int64 game_Unit_GetJob_alt1(__int64) __asm__("game_Unit_GetJob");
void GameRoutine_6ec020_alt1(__int64*) __asm__("GameHr_6ec020");
void __attribute__((noreturn)) std_throw_bad_function_call_alt1() __asm__(
    "_ZNSt3__125__throw_bad_function_callB8nn210108Ev");
void game_120faa0_alt1() __asm__("game_120faa0");
void Impl_Unknown8_6ebe00(__int64 a1, __int64 a2);
__int64 GameHr_716760(__int64);
__int64 Impl_fn_71e3e0_hr(__int64, __int64*);
__int64 GameHr_71e760(__int64);
__int64 GameHr_974180(__int64, __int64*);
__int64 GameRoutine_8eb7a0_alt2(__int64, __int64*) __asm__("GameHr_8eb7a0");
__int64 game_973a90(_QWORD*);
__int64 nn_oe_GetProgramTotalActiveTime_alt1() __asm__(
    "nn_oe_GetProgramTotalActiveTime");
const char*
game_HashString32_alt2(const char* result) __asm__("game_HashString32");
void std_deque_dtor_15547e0_alt2(__int64*) __asm__(
    "_ZNSt3__15dequeIN4game16UnrecoveredValueILj2ELm4ELm4EEENS_9allocatorIS3_"
    "EEED2B8nn210108Ev");
void Impl_1557060_rt_alt2(__int64***) __asm__("Impl_1557060_hr");
void std_deque_add_back_capacity_71e8e0_alt1(__int64*) __asm__(
    "_ZNSt3__15dequeIN4game16UnrecoveredValueILj2ELm1ELm1EEENS_9allocatorIS3_"
    "EEE19__add_back_capacityEv");
void std_deque_add_back_capacity_71ed40_alt1(__int64*) __asm__(
    "_ZNSt3__15dequeIPN4game11UnrecoveredILj102EEENS_9allocatorIS4_EEE19__add_"
    "back_capacityEv");
void TransporterConst_89c760_alt1(__int64,
                                  __int64) __asm__("TransporterConst_89c760");
void std_deque_dtor_15547e0_alt3(__int64*);
void Impl_1557060_rt_alt3(__int64***);
void nn_mem_StandardAllocator_Free_alt3(__int64, __int64);

__int64 _ZN4game12HashString32EPKc(_QWORD);
__int64 game_973a90_alt1(_QWORD);
__int64 Impl_fn_71e140(__int64 a1, __int64* a2);
const char* game_HashString32_alt3(const char* result);
__int64 memset(__int64, int, unsigned __int64);
__int64 Impl_fn_71e3e0(__int64 a1, __int64* a2);
extern __int64 GameData_212bf68;
__int64 KeyMap_1557b10(_QWORD, _QWORD);
__int64 _ZN2nn3mem17StandardAllocator4FreeEPv_plt(_QWORD, _QWORD);
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v_alt1(_QWORD);
__int64 fw_memory_HeapManager_Allocate_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 memcpy_plt(_QWORD, _QWORD, _QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_1559180(_QWORD);
__int64 Impl_1556f00(__int64* a1);
__int64 Impl_1557060(__int64 result);

__int64 fw_text_String_Assign_terminated_text(__int64, __int64);
__int64 Impl_Unknown8(__int64 a1, __int64 a2, int a3);

__int64 KeyMap_1559920(_QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate_alt1(
    _QWORD, _QWORD, _QWORD, _QWORD) __asm__("fw_memory_HeapManager_Allocate");
__int64 (***game_12a62a0(__int64 (***result)(_QWORD, int*)))(_QWORD, int*);
__int64 Impl_15571e0(__int64 result, unsigned int* a2, __int128* a3);

__int64 Impl_Destructor_6eb1e0(_QWORD* a1)
{
  __int64 v1;
  __int64 v3;
  char* v4;
  __int64 v5;
  char* v6;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  __int64 v10;
  _QWORD* v11;
  _QWORD* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 i;
  __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  char* v24;
  unsigned __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  _QWORD* v34;

  v1 = a1[6];
  *a1 = game_anonymous_Impl_vtable;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    do {
      v5 = a1[5];
      v6 = (char*)a1[2];
      v7 = v1 - 1;
      v8 = *(
          _QWORD**)(*(_QWORD*)&v6[8 * ((unsigned __int64)(v1 - 1 + v5) >> 9)] +
                    8 * ((v1 - 1 + v5) & 0x1FF));
      if (v8 != nullptr) {
        v9 = v8[69539];
        if (v9 != 0) {
          v8[69540] = v9;
          if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
            v10 = 128;
          }
          else {
            v10 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v10, v9);
        }
        v11 = (_QWORD*)v8[69532];
        if (v11 != nullptr) {
          do {
            v12 = (_QWORD*)*v11;
            if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
              v13 = 128;
            }
            else {
              v13 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v13, v11);
            v11 = v12;
          } while (v12 != nullptr);
        }
        v14 = v8[69530];
        v8[69530] = 0;
        if (v14 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
            v15 = 128;
          }
          else {
            v15 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v15, v14);
        }
        v16 = (__int64)(v8 + 69222);
        for (i = -556000; i != 0; i += 2224) {
          game_Unit_Destroy_Unit_alt1(v16);
          v16 -= 2224;
        }
        if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
          v18 = 128;
        }
        else {
          v18 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v18, v8);
        v19 = a1[6] + a1[5] - 1LL;
        *(_QWORD*)(*(_QWORD*)(a1[2] + 8 * (v19 >> 9)) + 8 * (v19 & 0x1FF)) = 0;
        v5 = a1[5];
        v1 = a1[6];
        v6 = (char*)a1[2];
        v7 = v1 - 1;
      }
      v4 = (char*)a1[3];
      v20 = v5 + v1;
      a1[6] = v7;
      if (v4 == v6) {
        v21 = 0;
      }
      else {
        v21 = ((v4 - v6) << 6) - 1;
      }
      if ((unsigned __int64)(v21 - v20 - 1023) <= 0xFFFFFFFFFFFFFBFFLL) {
        v22 = *((_QWORD*)v4 - 1);
        if (v22 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
            v23 = 128;
          }
          else {
            v23 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v23, v22);
          v4 = (char*)a1[3];
          v7 = a1[6];
        }
        v4 -= 8;
        a1[3] = v4;
      }
      v1 = v7;
    } while (v7 != 0);
  }
  else {
    v4 = (char*)a1[3];
  }
  v24 = (char*)a1[2];
  a1[6] = 0;
  a1[7] = 0;
  v25 = (v4 - v24) >> 3;
  if (v25 >= 3) {
    do {
      if (*(_QWORD*)v24 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
          v26 = 128;
        }
        else {
          v26 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v26, *(_QWORD*)v24);
        v24 = (char*)a1[2];
        v4 = (char*)a1[3];
      }
      v24 += 8;
      a1[2] = v24;
      v25 = (v4 - v24) >> 3;
    } while (v25 > 2);
  }
  if (v25 == 1) {
    v27 = 256;
  }
  else {
    if (v25 != 2) {
      goto LABEL_50;
    }
    v27 = 512;
  }
  a1[5] = v27;
LABEL_50:
  if (v24 != v4) {
    do {
      if (*(_QWORD*)v24 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
          v28 = 128;
        }
        else {
          v28 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v28, *(_QWORD*)v24);
      }
      v24 += 8;
    } while (v24 != v4);
    v29 = a1[3];
    v30 = a1[2] - v29;
    if (v30 != 0) {
      a1[3] = v29 + ((v30 + 7) & 0xFFFFFFFFFFFFFFF8LL);
    }
  }
  v31 = a1[1];
  if (v31 != 0) {
    v32 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v32 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v32, v31);
  }
  v34 = a1;
  *a1 = GameData_212d6d0 + 2;
  return GameRoutine_876a40_alt1(&GameData_21eea40, &v34);
}

__int64 Impl_Unknown7_6eb5c0(__int64 result, __int64 a2)
{
  __int64 v2;
  _QWORD* v4;
  __int64 v5;
  char v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  char v10;
  __int64 v11;
  __int64 v12;
  void (**v13)(__int64, int*);
  __int64 v14;
  __int64 v15;
  char v16;
  __int64 v17;
  __int64 v18;
  __int64 j;
  char v20;
  __int64 v21;
  __int64 v22;
  void (**v23)(__int64, int*);
  __int64 v24;
  __int64 v25;
  char v26;
  __int64 v27;
  __int64 v28;
  __int64 k;
  char v30;
  __int64 v31;
  __int64 v32;
  void (**v33)(__int64, int*);
  __int64 v34;
  __int64 v35;
  char v36;
  __int64 v37;
  __int64 v38;
  __int64 m;
  char v40;
  __int64 v41;
  __int64 v42;
  void (**v43)(__int64, int*);
  __int64 v44;
  __int64 v45;
  char v46;
  __int64 v47;
  __int64 v48;
  __int64 n;
  char v50;
  __int64 v51;
  __int64 v52;
  void (**v53)(__int64, int*);
  __int64 v54;
  __int64 v55;
  char v56;
  __int64 v57;
  __int64 v58;
  __int64 ii;
  char v60;
  __int64 v61;
  __int64 v62;
  void (**v63)(__int64, int*);
  __int64 v64;
  __int64 v65;
  char v66;
  __int64 v67;
  __int64 v68;
  __int64 jj;
  char v70;
  __int64 v71;
  __int64 v72;
  void (**v73)(__int64, int*);
  __int64 v74;
  __int64 v75;
  char v76;
  __int64 v77;
  __int64 v78;
  __int64 kk;
  char v80;
  __int64 v81;
  __int64 v82;
  void (**v83)(__int64, int*);
  __int64 v84;
  __int64 v85;
  char v86;
  __int64 v87;
  __int64 v88;
  __int64 mm;
  char v90;
  __int64 v91;
  __int64 v92;
  void (**v93)(__int64, int*);
  __int64 v94;
  __int64 v95;
  int v96;

  v2 = *(_QWORD*)(result + 56);
  v4 = (_QWORD*)(v2 + 552960);
  v5 = *(_QWORD*)(v2 + 556000);
  if (v5 != 0) {
    v6 = 0;
    do {
      v5 = *(_QWORD*)(v5 + 432);
      ++v6;
    } while (v5 != 0);
    v7 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v7 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v7) = 0;
    v8 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v8 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v8) = v6;
    for (i = v4[380]; i != 0; i = *(_QWORD*)(i + 432)) {
      v13 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v13)(a2, &v96);
      v14 = *(_QWORD*)(i + 440);
      v10 = v14 != 0 && *(unsigned __int8*)(v14 + 16) < 4u;
      v11 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v11 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v11) = 36;
      v12 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v12 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v12) = v10;
      GameHr_6e0f00(i, a2, v10);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v15 = v4[383];
  if (v15 != 0) {
    v16 = 0;
    do {
      v15 = *(_QWORD*)(v15 + 432);
      ++v16;
    } while (v15 != 0);
    v17 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v17 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v17) = 1;
    v18 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v18 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v18) = v16;
    for (j = v4[383]; j != 0; j = *(_QWORD*)(j + 432)) {
      v23 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v23)(a2, &v96);
      v24 = *(_QWORD*)(j + 440);
      v20 = v24 != 0 && *(unsigned __int8*)(v24 + 16) < 4u;
      v21 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v21 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v21) = 36;
      v22 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v22 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v22) = v20;
      GameHr_6e0f00(j, a2, v20);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v25 = v4[386];
  if (v25 != 0) {
    v26 = 0;
    do {
      v25 = *(_QWORD*)(v25 + 432);
      ++v26;
    } while (v25 != 0);
    v27 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v27 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v27) = 2;
    v28 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v28 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v28) = v26;
    for (k = v4[386]; k != 0; k = *(_QWORD*)(k + 432)) {
      v33 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v33)(a2, &v96);
      v34 = *(_QWORD*)(k + 440);
      v30 = v34 != 0 && *(unsigned __int8*)(v34 + 16) < 4u;
      v31 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v31 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v31) = 36;
      v32 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v32 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v32) = v30;
      GameHr_6e0f00(k, a2, v30);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v35 = v4[389];
  if (v35 != 0) {
    v36 = 0;
    do {
      v35 = *(_QWORD*)(v35 + 432);
      ++v36;
    } while (v35 != 0);
    v37 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v37 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v37) = 3;
    v38 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v38 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v38) = v36;
    for (m = v4[389]; m != 0; m = *(_QWORD*)(m + 432)) {
      v43 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v43)(a2, &v96);
      v44 = *(_QWORD*)(m + 440);
      v40 = v44 != 0 && *(unsigned __int8*)(v44 + 16) < 4u;
      v41 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v41 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v41) = 36;
      v42 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v42 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v42) = v40;
      GameHr_6e0f00(m, a2, v40);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v45 = v4[392];
  if (v45 != 0) {
    v46 = 0;
    do {
      v45 = *(_QWORD*)(v45 + 432);
      ++v46;
    } while (v45 != 0);
    v47 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v47 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v47) = 4;
    v48 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v48 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v48) = v46;
    for (n = v4[392]; n != 0; n = *(_QWORD*)(n + 432)) {
      v53 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v53)(a2, &v96);
      v54 = *(_QWORD*)(n + 440);
      v50 = v54 != 0 && *(unsigned __int8*)(v54 + 16) < 4u;
      v51 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v51 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v51) = 36;
      v52 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v52 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v52) = v50;
      GameHr_6e0f00(n, a2, v50);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v55 = v4[395];
  if (v55 != 0) {
    v56 = 0;
    do {
      v55 = *(_QWORD*)(v55 + 432);
      ++v56;
    } while (v55 != 0);
    v57 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v57 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v57) = 5;
    v58 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v58 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v58) = v56;
    for (ii = v4[395]; ii != 0; ii = *(_QWORD*)(ii + 432)) {
      v63 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v63)(a2, &v96);
      v64 = *(_QWORD*)(ii + 440);
      v60 = v64 != 0 && *(unsigned __int8*)(v64 + 16) < 4u;
      v61 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v61 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v61) = 36;
      v62 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v62 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v62) = v60;
      GameHr_6e0f00(ii, a2, v60);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v65 = v4[398];
  if (v65 != 0) {
    v66 = 0;
    do {
      v65 = *(_QWORD*)(v65 + 432);
      ++v66;
    } while (v65 != 0);
    v67 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v67 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v67) = 6;
    v68 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v68 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v68) = v66;
    for (jj = v4[398]; jj != 0; jj = *(_QWORD*)(jj + 432)) {
      v73 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v73)(a2, &v96);
      v74 = *(_QWORD*)(jj + 440);
      v70 = v74 != 0 && *(unsigned __int8*)(v74 + 16) < 4u;
      v71 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v71 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v71) = 36;
      v72 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v72 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v72) = v70;
      GameHr_6e0f00(jj, a2, v70);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v75 = v4[401];
  if (v75 != 0) {
    v76 = 0;
    do {
      v75 = *(_QWORD*)(v75 + 432);
      ++v76;
    } while (v75 != 0);
    v77 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v77 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v77) = 7;
    v78 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v78 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v78) = v76;
    for (kk = v4[401]; kk != 0; kk = *(_QWORD*)(kk + 432)) {
      v83 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v83)(a2, &v96);
      v84 = *(_QWORD*)(kk + 440);
      v80 = v84 != 0 && *(unsigned __int8*)(v84 + 16) < 4u;
      v81 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v81 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v81) = 36;
      v82 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v82 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v82) = v80;
      GameHr_6e0f00(kk, a2, v80);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v85 = v4[404];
  if (v85 != 0) {
    v86 = 0;
    do {
      v85 = *(_QWORD*)(v85 + 432);
      ++v86;
    } while (v85 != 0);
    v87 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v87 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v87) = 8;
    v88 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v88 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v88) = v86;
    for (mm = v4[404]; mm != 0; mm = *(_QWORD*)(mm + 432)) {
      v93 = *(void (***)(__int64, int*))a2;
      v96 = 0;
      (*v93)(a2, &v96);
      v94 = *(_QWORD*)(mm + 440);
      v90 = v94 != 0 && *(unsigned __int8*)(v94 + 16) < 4u;
      v91 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v91 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v91) = 36;
      v92 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v92 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v92) = v90;
      GameHr_6e0f00(mm, a2, v90);
      result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
  }
  v95 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v95 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v95) = -1;
  return result;
}

void Impl_Unknown8_6ebe00(__int64 a1, __int64 a2)
{
  __int64 v3;
  __int64 v4;
  int v5;
  int v6;
  __int64 v7;
  __int64 v8;
  int v9;
  char v10;
  __int64 v11;
  __int64 v12;
  char v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  char v21[4];
  _BYTE v22[4];
  int v23;
  int v24;

  GameRoutine_6e9fa0_alt1(*(_QWORD*)(a1 + 56));
  v3 = *(int*)(a2 + 20);
  v4 = *(_QWORD*)(a2 + 8);
  v5 = v3 + 1;
  *(_DWORD*)(a2 + 20) = v3 + 1;
  v6 = *(unsigned __int8*)(v4 + v3);
  if (v6 != 255) {
    LODWORD(v7) = v3;
    v8 = game_g_shared_system_skills_ptr;
    while (1) {
      *(_DWORD*)(a2 + 20) = v7 + 2;
      v9 = *(unsigned __int8*)(v4 + v5);
      if (*(_BYTE*)(v4 + v5) != 0) {
        break;
      }
    LABEL_4:
      v7 = *(int*)(a2 + 20);
      v4 = *(_QWORD*)(a2 + 8);
      v5 = v7 + 1;
      *(_DWORD*)(a2 + 20) = v7 + 1;
      v6 = *(unsigned __int8*)(v4 + v7);
      if (v6 == 255) {
        goto LABEL_2;
      }
    }
    while (1) {
      v22[0] = v6;
      v11 = *(_QWORD*)(GameData_21ca310 + 56);
      v12 = *(_QWORD*)(v11 + 556216);
      if (v12 == 0) {
        goto LABEL_4;
      }
      v13 = 1;
      GameRoutine_6c47b0_alt1(*(_QWORD*)(v11 + 556216), v22, 1, 0);
      v14 = *(_QWORD*)a2;
      v23 = 0;
      (*(void (**)(__int64, int*))(v14 + 16))(a2, &v23);
      v15 = *(int*)(a2 + 20);
      v16 = *(_QWORD*)(a2 + 8);
      *(_DWORD*)(a2 + 20) = v15 + 1;
      v17 = *(unsigned __int8*)(v16 + v15);
      if (v17 >= 0x19) {
        *(_DWORD*)(a2 + 20) = v15 + 2;
        v13 = *(_BYTE*)(v16 + v15 + 1) != 0;
      }
      Unit_6e1e20_alt1(v12, (__int64*)a2, v13, v17);
      (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
      v18 = *(_QWORD*)(v12 + 392);
      if (v18 == 0) {
        goto LABEL_16;
      }
      if (game_Unit_GetJob_alt1(v12) == 0) {
        break;
      }
    LABEL_9:
      if (--v9 == 0) {
        goto LABEL_4;
      }
    }
    v18 = *(_QWORD*)(v12 + 392);
  LABEL_16:
    v19 = game_GameModeData_instance_;
    v21[0] = 9;
    if (game_GameModeData_instance_ != 0) {
      v19 = *(_QWORD*)(game_GameModeData_instance_ + 96);
    }
    v10 = true;
    if (v18 != v19 && (*(_BYTE*)(v12 + 418) & 8) == 0) {
      v24 = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x4LL) + v8) & 0xFFF;
      if ((game_HasSkill_alt1((_QWORD*)(v12 + 1744), (unsigned int*)&v24) &
           1) != 0 &&
          v21[0] != 9) {
        v10 = false;
      }
    }
    GameRoutine_6c47b0_alt1(v12, v21, v10, 0);
    goto LABEL_9;
  }
LABEL_2:
  game_120faa0_alt1();
  GameRoutine_6ec020_alt1(*(__int64**)(a1 + 56));
}

__int64 Impl_DeletingDestructor_6fac90(_QWORD* a1)
{
  __int64 v2;
  _QWORD* v4;

  v4 = a1;
  *a1 = GameData_212d6d0 + 2;
  GameHr_876a40(&GameData_21eea40, &v4);
  v2 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v2 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v2, a1);
}

__int64 game_anonymous_Impl_UpdateRoute(__int64 a1)
{
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v5;
  unsigned __int64 v6;
  _QWORD* v7;
  _QWORD* v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  struct {
    _QWORD v14[4];
    _QWORD* v15;
  } v14_;

  v2 = game_HashString(*(&game_g_hero_ids + *(unsigned __int8*)(a1 + 15)));
  if (v2 == 0) {
    goto LABEL_25;
  }
  v3 = *(_QWORD*)(GameData_21c99c8 + 96);
  if (v3 == 0 || *(_QWORD*)(GameData_21c99c8 + 112) == 0) {
    goto LABEL_25;
  }
  v5 = v3 - 1;
  if ((v3 & (v3 - 1)) != 0) {
    v6 = v2;
    if (v2 >= v3) {
      v6 = v2 % v3;
    }
  }
  else {
    v6 = v5 & v2;
  }
  v7 = *(_QWORD**)(*(_QWORD*)(GameData_21c99c8 + 88) + 8 * v6);
  if (v7 == nullptr || (v8 = (_QWORD*)*v7) == nullptr) {
  LABEL_25:
    v10 = 0;
    goto LABEL_26;
  }
  if ((v3 & v5) == 0) {
    while (1) {
      v11 = v8[1];
      if (v11 == v2) {
        if (v8[2] == v2) {
          goto LABEL_32;
        }
      }
      else if ((v11 & v5) != v6) {
        goto LABEL_25;
      }
      v8 = (_QWORD*)*v8;
      v10 = 0;
      if (v8 == nullptr) {
        goto LABEL_26;
      }
    }
  }
  while (1) {
    v9 = v8[1];
    if (v9 == v2) {
      break;
    }
    if (v9 >= v3) {
      v9 %= v3;
    }
    if (v9 != v6) {
      goto LABEL_25;
    }
  LABEL_15:
    v8 = (_QWORD*)*v8;
    if (v8 == nullptr) {
      goto LABEL_25;
    }
  }
  if (v8[2] != v2) {
    goto LABEL_15;
  }
LABEL_32:
  v10 = v8[3];
LABEL_26:
  *(_QWORD*)(a1 + 96) = v10;
  v14_.v14[0] = GameData_1f933d8;
  v14_.v14[1] = a1;
  v14_.v15 = v14_.v14;
  GameConst_7f8610(v14_.v14);
  if (v14_.v15 == v14_.v14) {
    v12 = 32;
  LABEL_30:
    (*(void (**)(__int64))(*v14_.v15 + v12))((__int64)v14_.v15);
  }
  else if (v14_.v15 != nullptr) {
    v12 = 40;
    goto LABEL_30;
  }
  return Impl_71f220(a1);
}

__int64 Impl_Destructor_718a40(__int64 a1)
{
  __int64* v1;
  __int64* v2;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64* v17;
  __int64* v18;
  unsigned __int64 v19;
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
  char v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  _QWORD* v42;
  __int64 v43;
  __int64 v45;

  v1 = *(__int64**)(a1 + 2784);
  v2 = *(__int64**)(a1 + 2792);
  *(_QWORD*)(a1 + 2816) = 0;
  *(_QWORD*)a1 = game_anonymous_Impl_vtable;
  v4 = fw_memory_g_heap_manager_ptr;
  v5 = ((__int64)v2 - (__int64)v1) >> 3;
  if (v5 >= 3) {
    do {
      if (*v1 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
          v6 = 128;
        }
        else {
          v6 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v6, *v1);
        v1 = *(__int64**)(a1 + 2784);
        v2 = *(__int64**)(a1 + 2792);
      }
      *(_QWORD*)(a1 + 2784) = ++v1;
      v5 = ((__int64)v2 - (__int64)v1) >> 3;
    } while (v5 > 2);
  }
  if (v5 == 1) {
    v7 = 51;
  }
  else {
    if (v5 != 2) {
      goto LABEL_14;
    }
    v7 = 102;
  }
  *(_QWORD*)(a1 + 2808) = v7;
LABEL_14:
  if (v1 != v2) {
    do {
      if (*v1 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
          v8 = 128;
        }
        else {
          v8 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v8, *v1);
      }
      ++v1;
    } while (v1 != v2);
    v9 = *(_QWORD*)(a1 + 2792);
    v10 = *(_QWORD*)(a1 + 2784) - v9;
    if (v10 != 0) {
      *(_QWORD*)(a1 + 2792) = v9 + ((v10 + 7) & 0xFFFFFFFFFFFFFFF8LL);
    }
  }
  v11 = *(_QWORD*)(a1 + 2776);
  if (v11 != 0) {
    v12 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v12 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v12, v11);
  }
  v13 = *(__int64**)(a1 + 2768);
  *(_QWORD*)(a1 + 2760) = GameData_212dda0[0] + 2;
  if (v13 != nullptr) {
    List_93b820_alt1(v13);
    v14 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v14 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v14, (__int64)v13);
    *(_QWORD*)(a1 + 2768) = 0;
  }
  v15 = *(_QWORD*)(a1 + 2752);
  *(_QWORD*)(a1 + 2744) = GameData_212dd80[0] + 2;
  if (v15 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v15 + 8LL))(v15);
    *(_QWORD*)(a1 + 2752) = 0;
  }
  v16 = *(_QWORD*)(a1 + 2736);
  *(_QWORD*)(a1 + 2728) = GameData_212d7e0[0] + 2;
  if (v16 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v16 + 8LL))(v16);
    *(_QWORD*)(a1 + 2736) = 0;
  }
  v17 = *(__int64**)(a1 + 2664);
  v18 = *(__int64**)(a1 + 2672);
  *(_QWORD*)(a1 + 2696) = 0;
  v19 = ((__int64)v18 - (__int64)v17) >> 3;
  if (v19 >= 3) {
    do {
      if (*v17 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
          v20 = 128;
        }
        else {
          v20 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v20, *v17);
        v17 = *(__int64**)(a1 + 2664);
        v18 = *(__int64**)(a1 + 2672);
      }
      *(_QWORD*)(a1 + 2664) = ++v17;
      v19 = ((__int64)v18 - (__int64)v17) >> 3;
    } while (v19 > 2);
  }
  if (v19 == 1) {
    v21 = 2048;
  }
  else {
    if (v19 != 2) {
      goto LABEL_49;
    }
    v21 = 4096;
  }
  *(_QWORD*)(a1 + 2688) = v21;
LABEL_49:
  if (v17 != v18) {
    do {
      if (*v17 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
          v22 = 128;
        }
        else {
          v22 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v22, *v17);
      }
      ++v17;
    } while (v17 != v18);
    v23 = *(_QWORD*)(a1 + 2672);
    v24 = *(_QWORD*)(a1 + 2664) - v23;
    if (v24 != 0) {
      *(_QWORD*)(a1 + 2672) = v23 + ((v24 + 7) & 0xFFFFFFFFFFFFFFF8LL);
    }
  }
  v25 = *(_QWORD*)(a1 + 2656);
  if (v25 != 0) {
    v26 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v26 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v26, v25);
  }
  std_deque_dtor_7188e0_alt1((__int64*)(a1 + 264));
  if ((*(_BYTE*)(a1 + 240) & 1) != 0) {
    v27 = *(_QWORD*)(a1 + 256);
    if (v27 != 0) {
      v28 = 128;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
        v28 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v28, v27);
    }
  }
  v29 = *(_QWORD*)(a1 + 216);
  if (v29 != 0) {
    v30 = *(_QWORD*)(a1 + 224);
    if (v29 == v30) {
      goto LABEL_79;
    }
    v31 = *(_QWORD*)(a1 + 224);
    do {
      v32 = *(_BYTE*)(v31 - 24);
      v31 -= 24;
      if ((v32 & 1) != 0) {
        v33 = *(_QWORD*)(v30 - 8);
        if (v33 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
            v34 = 128;
          }
          else {
            v34 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v34, v33);
        }
      }
      v30 = v31;
    } while (v31 != v29);
    v35 = *(_QWORD*)(a1 + 216);
    *(_QWORD*)(a1 + 224) = v29;
    v29 = v35;
    if (v35 != 0) {
    LABEL_79:
      v36 = 128;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
        v36 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v36, v29);
    }
  }
  GameGlobalSkill_Destructor_alt1((_QWORD*)(a1 + 184));
  v37 = *(_QWORD*)(a1 + 176);
  *(_QWORD*)(a1 + 168) = GameData_212db08[0] + 16;
  if (v37 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v37 + 8LL))(v37);
    *(_QWORD*)(a1 + 176) = 0;
  }
  v38 = *(_QWORD*)(a1 + 160);
  *(_QWORD*)(a1 + 152) = GameData_212db90[0] + 2;
  if (v38 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v38 + 8LL))(v38);
    *(_QWORD*)(a1 + 160) = 0;
  }
  v39 = *(_QWORD*)(a1 + 144);
  *(_QWORD*)(a1 + 136) = GameData_212db68[0] + 2;
  if (v39 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v39 + 8LL))(v39);
    *(_QWORD*)(a1 + 144) = 0;
  }
  v40 = *(_QWORD*)(a1 + 128);
  *(_QWORD*)(a1 + 120) = GameData_212daf0[0] + 16;
  if (v40 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v40 + 8LL))(v40);
    *(_QWORD*)(a1 + 128) = 0;
  }
  v41 = *(_QWORD*)(a1 + 112);
  *(_QWORD*)(a1 + 104) = GameData_212df70[0] + 2;
  *(_QWORD*)(a1 + 112) = 0;
  if (v41 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v41 + 8LL))(v41);
  }
  v42 = *(_QWORD**)(a1 + 48);
  *(_QWORD*)(a1 + 40) = GameData_212d588[0] + 2;
  if (v42 != nullptr) {
    GameVariable_826320(v42);
    v43 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v43 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v43, (__int64)v42);
    *(_QWORD*)(a1 + 48) = 0;
  }
  v45 = a1;
  *(_QWORD*)a1 = GameData_212d6d0 + 2;
  return GameRoutine_876a40_alt1(&GameData_21eea40, &v45);
}

__int64 Impl_Unknown7(__int64 a1, unsigned __int64 a2)
{
  __int64 v2;
  char v3;
  __int64 v5;
  __int64 v6;
  char v7;
  __int64 v8;
  char v9;
  __int64 v10;
  char v11;
  __int64 v12;
  char v13;
  __int64 v14;
  int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  int v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  int v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  int v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  int v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  int v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  int v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  int v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  int v61;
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
  __int64 v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  __int64 v89;
  unsigned __int64 v90;
  __int64 v91;
  char* v92;
  char* v93;
  __int16 v94;
  char* v95;
  char* v96;
  signed __int64 v97;
  unsigned __int64 v98;
  __int64 v99;
  __int64 v100;
  char* v101;
  unsigned __int64 v102;
  char* v103;
  __int64* v104;
  __int64 v105;
  unsigned __int64 v106;
  char* v107;
  __int64 v108;
  unsigned __int64 v109;
  __int64 v110;
  __int64 v111;
  __int64* v112;
  signed __int64 v113;
  _QWORD* v114;
  _BYTE* v115;
  __int64 v116;
  unsigned __int64 v117;
  _BYTE* v118;
  _BYTE* v119;
  _BYTE* v120;
  __int64 v121;
  char* v122;
  unsigned __int64 v123;
  __int64 v124;
  _BYTE* v125;
  char* v126;
  _BYTE* v127;
  unsigned __int64 v128;
  __int64 v129;
  unsigned __int64 v130;
  __int64 v131;
  _BYTE* v132;
  char v133;
  char* v134;
  _BYTE* v135;
  char* v136;
  char v137;
  char* v138;
  char* v139;
  char v140;
  char* v141;
  char* v142;
  char v143;
  char* v144;
  char* v145;
  char v146;
  char* v147;
  char* v148;
  char v149;
  char* v150;
  char* v151;
  char v152;
  char* v153;
  char* v154;
  char v155;
  char* v156;
  char v157;
  char* v158;
  __int64 v159;
  unsigned __int64 v160;
  __int64 v161;
  __int64 v162;
  __int64 v163;
  __int64 v164;
  __int64 v165;
  __int64 v166;
  __int64 v167;
  __int64 v168;
  __int64 v169;
  __int64 v170;
  __int64 v171;
  __int64 v172;
  __int64 v173;
  unsigned __int64 v174;
  __int64 v175;
  __int64 v176;
  __int64 v177;
  __int64 (**v178)(unsigned __int64, _QWORD*);
  __int64 v179;
  __int64 v180;
  __int64 v181;
  int v182;
  __int64 (**v183)(unsigned __int64, _QWORD*);
  __int64 v184;
  _QWORD* v185;
  __int64 v186;
  __int64 v187;
  int v188;
  __int64 v189;
  __int64 v190;
  __int64 v191;
  __int64 v192;
  __int64 v193;
  __int64 v194;
  unsigned __int64 v195;
  __int64 v196;
  char* v197;
  __int64* v198;
  __int16 v199;
  char* v200;
  __int64 v201;
  __int64 v202;
  char* v203;
  __int64* v204;
  unsigned __int64 v205;
  __int64 v206;
  __int64 v207;
  __int64 v208;
  int v209;
  __int64 (**v210)(unsigned __int64, _QWORD*);
  __int64 result;
  __int64 v212;
  unsigned int v213;
  unsigned int v214;
  unsigned int v215;
  __int64 v216;
  __int64 v217;
  __int64 v218;
  __int64 v219;
  unsigned int v220;
  unsigned int v221;
  __int64 v222;
  __int64 v223;
  __int64 v224;
  unsigned __int64 v225;
  __int64 v226;
  __int64 v227;
  __int64 v228;
  char* v229;
  unsigned __int64 v230;
  __int64 v231;
  unsigned __int64 v232;
  char* v233;
  __int64 v234;
  unsigned __int64 v235;
  __int64 v236;
  __int64 v237;
  __int64* v238;
  signed __int64 v239;
  _QWORD* v240;
  _QWORD* v241;
  __int64 v242;
  _QWORD* v243;
  _QWORD* v244;
  _QWORD* v245;
  __int64 v246;
  char* v247;
  unsigned __int64 v248;
  __int64 v249;
  __int64 v250;
  char* v251;
  _QWORD* v252;
  __int64 v253;
  _QWORD* v254;
  __int64 v255;
  __int64* v256;
  __int64 v257;
  _QWORD* v258;
  __int64 v259;
  unsigned __int64 v260;
  __int64 v261;
  __int64 (**v262)(unsigned __int64, _QWORD*);
  __int64 v263;
  __int64 v264;
  __int64 v265;
  __int64 v266;
  __int64 v267;
  __int64 v268;
  signed __int64 v269;
  __int64 v270;
  __int64 v271;
  __int64 v272;
  unsigned __int64 v273;
  __int64 v274;
  __int64 v275;
  unsigned __int64 v276;
  unsigned __int64 v277;
  struct {
    _QWORD v278[4];
    _QWORD* v279;
  } v278_;

  v2 = *(int*)(a2 + 20);
  v3 = *(_BYTE*)(a1 + 12);
  v5 = a1;
  *(_DWORD*)(a2 + 20) = v2 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v2) = v3;
  v6 = *(int*)(a2 + 20);
  v7 = *(_BYTE*)(a1 + 13);
  *(_DWORD*)(a2 + 20) = v6 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v6) = v7;
  v8 = *(int*)(a2 + 20);
  v9 = *(_BYTE*)(a1 + 15);
  *(_DWORD*)(a2 + 20) = v8 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v8) = v9;
  v10 = *(int*)(a2 + 20);
  v11 = *(_DWORD*)(a1 + 60);
  *(_DWORD*)(a2 + 20) = v10 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v10) = v11;
  v12 = *(int*)(a2 + 20);
  v13 = *(_DWORD*)(a1 + 64);
  *(_DWORD*)(a2 + 20) = v12 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v12) = v13;
  v14 = *(int*)(a2 + 20);
  v15 = *(_DWORD*)(a1 + 72);
  *(_DWORD*)(a2 + 20) = v14 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v14) = v15;
  v16 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v16 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v16) = BYTE1(v15);
  v17 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v17 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v17) = BYTE2(v15);
  v18 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v18 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v18) = HIBYTE(v15);
  v19 = *(int*)(a2 + 20);
  v20 = *(_DWORD*)(a1 + 76);
  *(_DWORD*)(a2 + 20) = v19 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v19) = v20;
  v21 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v21 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v21) = BYTE1(v20);
  v22 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v22 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v22) = BYTE2(v20);
  v23 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v23 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v23) = HIBYTE(v20);
  v24 = *(int*)(a2 + 20);
  LOBYTE(v20) = *(_DWORD*)(a1 + 68);
  *(_DWORD*)(a2 + 20) = v24 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v24) = v20;
  v25 = *(int*)(a2 + 20);
  v26 = *(_DWORD*)(a1 + 80);
  *(_DWORD*)(a2 + 20) = v25 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v25) = v26;
  v27 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v27 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v27) = BYTE1(v26);
  v28 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v28 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v28) = BYTE2(v26);
  v29 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v29 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v29) = HIBYTE(v26);
  v30 = *(int*)(a2 + 20);
  v31 = *(_DWORD*)(a1 + 84);
  *(_DWORD*)(a2 + 20) = v30 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v30) = v31;
  v32 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v32 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v32) = BYTE1(v31);
  v33 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v33 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v33) = BYTE2(v31);
  v34 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v34 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v34) = HIBYTE(v31);
  v35 = *(int*)(a2 + 20);
  v36 = *(_DWORD*)(a1 + 88);
  *(_DWORD*)(a2 + 20) = v35 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v35) = v36;
  v37 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v37 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v37) = BYTE1(v36);
  v38 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v38 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v38) = BYTE2(v36);
  v39 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v39 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v39) = HIBYTE(v36);
  v40 = *(int*)(a2 + 20);
  v41 = *(_DWORD*)(a1 + 8);
  *(_DWORD*)(a2 + 20) = v40 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v40) = v41;
  v42 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v42 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v42) = BYTE1(v41);
  v43 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v43 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v43) = BYTE2(v41);
  v44 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v44 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v44) = HIBYTE(v41);
  v45 = *(int*)(a2 + 20);
  v46 = *(_DWORD*)(a1 + 2704);
  *(_DWORD*)(a2 + 20) = v45 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v45) = v46;
  v47 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v47 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v47) = BYTE1(v46);
  v48 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v48 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v48) = BYTE2(v46);
  v49 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v49 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v49) = HIBYTE(v46);
  v50 = *(int*)(a2 + 20);
  v51 = *(_DWORD*)(a1 + 2708);
  *(_DWORD*)(a2 + 20) = v50 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v50) = v51;
  v52 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v52 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v52) = BYTE1(v51);
  v53 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v53 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v53) = BYTE2(v51);
  v54 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v54 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v54) = HIBYTE(v51);
  v55 = *(int*)(a2 + 20);
  v56 = *(_DWORD*)(a1 + 2712);
  *(_DWORD*)(a2 + 20) = v55 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v55) = v56;
  v57 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v57 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v57) = BYTE1(v56);
  v58 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v58 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v58) = BYTE2(v56);
  v59 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v59 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v59) = HIBYTE(v56);
  v60 = *(int*)(a2 + 20);
  v61 = *(_DWORD*)(a1 + 2716);
  *(_DWORD*)(a2 + 20) = v60 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v60) = v61;
  v62 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v62 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v62) = BYTE1(v61);
  v63 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v63 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v63) = BYTE2(v61);
  v64 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v64 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v64) = HIBYTE(v61);
  v65 = *(int*)(a2 + 20);
  LOWORD(v61) = *(_WORD*)(a1 + 2720);
  *(_DWORD*)(a2 + 20) = v65 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v65) = v61;
  v66 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v66 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v66) = BYTE1(v61);
  v67 = *(int*)(a2 + 20);
  LOBYTE(v61) = *(_BYTE*)(a1 + 14);
  *(_DWORD*)(a2 + 20) = v67 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v67) = v61;
  GameHr_65f3d0(a2, *(int**)(a1 + 16));
  v68 = game_HashString_alt1(
      (__int64)GameData_1fb11a0[*(unsigned __int8*)(v5 + 56)]);
  v69 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v69 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v69) = v68;
  v70 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v70 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v70) = BYTE1(v68);
  v71 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v71 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v71) = BYTE2(v68);
  v72 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v72 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v72) = BYTE3(v68);
  v73 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v73 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v73) = BYTE4(v68);
  v74 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v74 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v74) = BYTE5(v68);
  v75 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v75 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v75) = BYTE6(v68);
  v76 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v76 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v76) = HIBYTE(v68);
  v77 = game_HashString_alt1(
      (__int64)GameData_1fb11a0[*(unsigned __int8*)(v5 + 57)]);
  v78 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v78 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v78) = v77;
  v79 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v79 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v79) = BYTE1(v77);
  v80 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v80 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v80) = BYTE2(v77);
  v81 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v81 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v81) = BYTE3(v77);
  v82 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v82 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v82) = BYTE4(v77);
  v83 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v83 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v83) = BYTE5(v77);
  v84 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v84 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v84) = BYTE6(v77);
  v85 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v85 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v85) = HIBYTE(v77);
  v86 = *(int*)(a2 + 20);
  v87 = *(_QWORD*)(v5 + 2696);
  *(_DWORD*)(a2 + 20) = v86 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v86) = v87;
  v88 = *(_QWORD*)(v5 + 2696);
  v89 = fw_memory_g_heap_manager_ptr;
  if (v88 != 0) {
    v90 = *(_QWORD*)(v5 + 2688);
    v91 = *(_QWORD*)(v5 + 2664);
    v271 = v5;
    v92 = (char*)(v91 + 8 * (v90 >> 12));
    if (*(_QWORD*)(v5 + 2672) == v91 ||
        (v93 = (char*)(*(_QWORD*)v92 + (*(_QWORD*)(v5 + 2688) & 0xFFFLL)),
         v94 = v90 + v88, v95 = (char*)(v91 + 8 * ((v90 + v88) >> 12)),
         v96 = (char*)(*(_QWORD*)v95 + (v94 & 0xFFF)), v93 == v96) ||
        (v97 = &v96[512 * (v95 - v92)] - &v93[*(_QWORD*)v95] + *(_QWORD*)v92) ==
            0) {
      v103 = nullptr;
      v104 = nullptr;
      v117 = 0;
    }
    else {
      v269 = v97;
      v98 = v97 + 1;
      if ((v98 & 0xFFF) != 0) {
        v99 = (v98 >> 12) + 1;
      }
      else {
        v99 = v98 >> 12;
      }
      v100 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, 8 * v99,
                                            16, 0);
      v101 = (char*)(v100 + 8 * v99);
      v102 = v100;
      v103 = (char*)v100;
      v104 = (__int64*)v100;
      do {
        v105 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 4096, 16, 0);
        if (v104 == (__int64*)v101) {
          if ((unsigned __int64)v103 <= v102) {
            v273 = v102;
            v275 = v105;
            if (v101 == (char*)v102) {
              v109 = 1;
            }
            else {
              v109 = (__int64)&v101[-v102] >> 2;
            }
            if (v109 >> 61 != 0) {
            LABEL_200:
              _ZSt28__throw_bad_array_new_lengthB8nn210108v();
            }
            v110 = fw_memory_HeapManager_Allocate(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v109, 16, 0);
            v111 = v110;
            v112 = (__int64*)(v110 + 8 * (v109 >> 2));
            v113 = v101 - v103;
            v104 = v112;
            if (v101 != v103) {
              v104 = (__int64*)((char*)v112 + v113);
              v114 = (_QWORD*)(v110 + 8 * (v109 >> 2));
              do {
                v115 = *(_BYTE**)v103;
                v103 += 8;
                v113 -= 8LL;
                *v114++ = v115;
              } while (v113 != 0);
            }
            v101 = (char*)(v110 + 8 * v109);
            v116 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v116 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v116, v273);
            v105 = v275;
            v103 = (char*)v112;
            v102 = v111;
          }
          else {
            v106 = (((__int64)&v103[-v102] >> 3) + 1 +
                    ((unsigned __int64)(((__int64)&v103[-v102] >> 3) + 1) >>
                     63)) >>
                   1;
            v107 = &v103[-8 * v106];
            if (v101 != v103) {
              v108 = v105;
              memmove(&v103[-8 * v106], v103, v101 - v103);
              v105 = v108;
            }
            v104 = (__int64*)&v107[v101 - v103];
            v103 = v107;
          }
        }
        *v104++ = v105;
        --v99;
      } while (v99 != 0);
      if (v104 == (__int64*)v103) {
        v118 = nullptr;
        v119 = nullptr;
      }
      else {
        v118 = *(_BYTE**)v103;
        v119 = *(_BYTE**)v103;
      }
      v120 = *(_BYTE**)v103;
      v121 = (__int64)&v118[v269 - *(_QWORD*)v103];
      if (v121 < 1) {
        v123 = 4095 - v121;
        LOWORD(v121) = ~(4095 - v121);
        v122 = &v103[-8 * (v123 >> 12)];
      }
      else {
        v122 = &v103[8 * ((unsigned __int64)v121 >> 12)];
      }
      v124 = *(_QWORD*)v122 + (v121 & 0xFFF);
      if (v119 != (_BYTE*)v124) {
        v125 = nullptr;
        v126 = v103;
        do {
          v127 = v120 + 4096;
          v128 = (unsigned __int64)v119;
          v129 = (__int64)v125;
          if (v126 == v122) {
            v127 = (_BYTE*)v124;
          }
          v130 = v119 - v127;
          if (v130 != 0) {
            v131 = ((int)v127 - (int)v128) & 7LL;
            if (v131 != 0) {
              v132 = (_BYTE*)v128;
              do {
                v133 = *v93++;
                *v132++ = v133;
                if (&v93[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v134 = *((char**)v92 + 1);
                  v92 += 8;
                  v93 = v134;
                }
                --v131;
              } while (v131 != 0);
            }
            else {
              v132 = (_BYTE*)v128;
            }
            if (v130 <= 0xFFFFFFFFFFFFFFF8LL) {
              do {
                v137 = *v93;
                v136 = v93 + 1;
                *v132 = v137;
                if (&v136[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v138 = *((char**)v92 + 1);
                  v92 += 8;
                  v136 = v138;
                }
                v140 = *v136;
                v139 = v136 + 1;
                v132[1] = v140;
                if (&v139[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v141 = *((char**)v92 + 1);
                  v92 += 8;
                  v139 = v141;
                }
                v143 = *v139;
                v142 = v139 + 1;
                v132[2] = v143;
                if (&v142[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v144 = *((char**)v92 + 1);
                  v92 += 8;
                  v142 = v144;
                }
                v146 = *v142;
                v145 = v142 + 1;
                v132[3] = v146;
                if (&v145[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v147 = *((char**)v92 + 1);
                  v92 += 8;
                  v145 = v147;
                }
                v149 = *v145;
                v148 = v145 + 1;
                v132[4] = v149;
                if (&v148[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v150 = *((char**)v92 + 1);
                  v92 += 8;
                  v148 = v150;
                }
                v152 = *v148;
                v151 = v148 + 1;
                v132[5] = v152;
                if (&v151[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v153 = *((char**)v92 + 1);
                  v92 += 8;
                  v151 = v153;
                }
                v155 = *v151;
                v154 = v151 + 1;
                v132[6] = v155;
                if (&v154[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v156 = *((char**)v92 + 1);
                  v92 += 8;
                  v154 = v156;
                }
                v157 = *v154;
                v93 = v154 + 1;
                v132[7] = v157;
                if (&v93[-*(_QWORD*)v92] == (char*)((char*)0x1000LL)) {
                  v158 = *((char**)v92 + 1);
                  v92 += 8;
                  v93 = v158;
                }
                v132 += 8;
              } while (v132 != v127);
            }
          }
          else {
            v127 = (_BYTE*)v128;
          }
          v125 = &v127[v129 - v128];
          if (v126 == v122) {
            break;
          }
          v135 = *((_BYTE**)v126 + 1);
          v126 += 8;
          v120 = v135;
          v119 = v135;
        } while (v135 != (_BYTE*)v124);
        if (v125 != nullptr) {
          v159 = v128 - (_QWORD)v127 - v129 + 1;
          v160 = (unsigned __int64)&v127[v129 + ~v128];
          do {
            if (v104 == (__int64*)v103) {
              v161 = 0;
            }
            else {
              v161 = (((char*)v104 - v103) << 9) - 1;
            }
            v162 = game_HashString_alt1((__int64)GameData_1fb11a0[*(
                unsigned __int8*)(*(_QWORD*)&v103[8 * (v160 >> 12)] +
                                  (v160 & 0xFFF))]);
            v163 = *(int*)(a2 + 20);
            *(_DWORD*)(a2 + 20) = v163 + 1;
            *(_BYTE*)(*(_QWORD*)(a2 + 8) + v163) = v162;
            v164 = *(int*)(a2 + 20);
            *(_DWORD*)(a2 + 20) = v164 + 1;
            *(_BYTE*)(*(_QWORD*)(a2 + 8) + v164) = BYTE1(v162);
            v165 = *(int*)(a2 + 20);
            *(_DWORD*)(a2 + 20) = v165 + 1;
            *(_BYTE*)(*(_QWORD*)(a2 + 8) + v165) = BYTE2(v162);
            v166 = *(int*)(a2 + 20);
            *(_DWORD*)(a2 + 20) = v166 + 1;
            *(_BYTE*)(*(_QWORD*)(a2 + 8) + v166) = BYTE3(v162);
            v167 = *(int*)(a2 + 20);
            *(_DWORD*)(a2 + 20) = v167 + 1;
            *(_BYTE*)(*(_QWORD*)(a2 + 8) + v167) = BYTE4(v162);
            v168 = *(int*)(a2 + 20);
            *(_DWORD*)(a2 + 20) = v168 + 1;
            *(_BYTE*)(*(_QWORD*)(a2 + 8) + v168) = BYTE5(v162);
            v169 = *(int*)(a2 + 20);
            *(_DWORD*)(a2 + 20) = v169 + 1;
            *(_BYTE*)(*(_QWORD*)(a2 + 8) + v169) = BYTE6(v162);
            v170 = *(int*)(a2 + 20);
            *(_DWORD*)(a2 + 20) = v170 + 1;
            *(_BYTE*)(*(_QWORD*)(a2 + 8) + v170) = HIBYTE(v162);
            if ((unsigned __int64)(v161 + v159) >= 0x2000) {
              v172 = *--v104;
              v171 = v172;
              if (v172 != 0) {
                if (*(_QWORD*)(fw_memory_g_heap_manager + 200) != 0) {
                  v173 = 128;
                }
                else {
                  v173 = 56;
                }
                nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v173,
                                              v171);
              }
            }
            ++v159;
            --v160;
          } while (v159 != 1);
        }
      }
      v117 = v102;
    }
    v5 = v271;
    v89 = fw_memory_g_heap_manager_ptr;
    if ((unsigned __int64)((char*)v104 - v103) >= 0x11) {
      v174 = (char*)v104 - v103;
      do {
        if (*(_QWORD*)v103 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v89 + 200LL) != 0) {
            v175 = 128;
          }
          else {
            v175 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v89 + v175, *(_QWORD*)v103);
        }
        v103 += 8;
        v174 -= 8LL;
      } while (v174 > 0x10);
    }
    for (; v103 != (char*)v104; v103 += 8) {
      if (*(_QWORD*)v103 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v89 + 200LL) != 0) {
          v176 = 128;
        }
        else {
          v176 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v89 + v176, *(_QWORD*)v103);
      }
    }
    if (v117 != 0) {
      v177 = 128;
      if (*(_QWORD*)(*(_QWORD*)v89 + 200LL) == 0) {
        v177 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v89 + v177, v117);
    }
  }
  v178 = *(__int64 (***)(unsigned __int64, _QWORD*))a2;
  LODWORD(v278_.v278[0]) = 0;
  v179 = *(_QWORD*)(v5 + 24);
  if (((*v178)(a2, v278_.v278) & 1) != 0) {
    v180 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v180 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v180) = 0;
    if (v179 != 0) {
      v181 = *(_QWORD*)(*(_QWORD*)(v179 + 24) + 40LL);
    }
    else {
      v181 = 0;
    }
    GameHr_65f240(a2, v181);
  }
  (*(void (**)(unsigned __int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
  GameHr_65f3d0(a2, *(int**)(v5 + 32));
  GameVariable_829aa0(v5 + 40, a2);
  GameReliance_8e2280(*(_QWORD*)(v5 + 128), a2);
  v182 = game_HashString32_alt1((__int64)"GameSituation");
  v183 = *(__int64 (***)(unsigned __int64, _QWORD*))a2;
  LODWORD(v278_.v278[0]) = v182;
  if (((*v183)(a2, v278_.v278) & 1) != 0) {
    v184 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v184 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v184) = 3;
  }
  (*(void (**)(unsigned __int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
  v278_.v279 = v278_.v278;
  v278_.v278[0] = GameData_1f932c8;
  v278_.v278[1] = v5;
  if (GameData_21eea58 != 0 && (*(_BYTE*)(GameData_21eea58 + 33) & 1) != 0) {
    v185 = v278_.v278;
  LABEL_113:
    v186 = 32;
    goto LABEL_114;
  }
  GameRoutine_8eb020_alt1(*(_QWORD*)(v5 + 176), a2);
  v185 = v278_.v279;
  if (v278_.v279 == v278_.v278) {
    goto LABEL_113;
  }
  if (v278_.v279 != nullptr) {
    v186 = 40;
  LABEL_114:
    (*(void (**)(__int64))(*v185 + v186))((__int64)v185);
  }
  GameRecord_99e460(*(_QWORD*)(v5 + 112), a2);
  v187 = *(int*)(a2 + 20);
  v188 = *(_DWORD*)(v5 + 92);
  *(_DWORD*)(a2 + 20) = v187 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v187) = v188;
  v189 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v189 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v189) = BYTE1(v188);
  v190 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v190 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v190) = BYTE2(v188);
  v191 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v191 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v191) = HIBYTE(v188);
  GameHr_90dd20(*(_DWORD**)(v5 + 160), a2);
  GameHr_973f40(v5 + 200, a2);
  v192 = *(int*)(a2 + 20);
  v193 = *(_QWORD*)(v5 + 304);
  *(_DWORD*)(a2 + 20) = v192 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v192) = v193;
  v194 = *(_QWORD*)(v5 + 304);
  if (v194 != 0) {
    v195 = *(_QWORD*)(v5 + 296);
    v196 = *(_QWORD*)(v5 + 272);
    v197 = (char*)(v196 + 8 * (v195 >> 9));
    if (*(_QWORD*)(v5 + 280) == v196 ||
        (v198 =
             (__int64*)(*(_QWORD*)v197 + 8 * (*(_QWORD*)(v5 + 296) & 0x1FFLL)),
         v199 = v195 + v194, v200 = (char*)(v196 + 8 * ((v195 + v194) >> 9)),
         v201 = *(_QWORD*)v200 + 8LL * (v199 & 0x1FF),
         v198 == (__int64*)v201) ||
        (v202 = ((8LL * (v199 & 0x1FF)) >> 3) + ((v200 - v197) << 6) -
                ((8 * (*(_QWORD*)(v5 + 296) & 0x1FFLL)) >> 3)) == 0) {
      v203 = nullptr;
      v204 = nullptr;
      v276 = 0;
    }
    else {
      v270 = ((v201 - *(_QWORD*)v200) >> 3) + ((v200 - v197) << 6) -
             ((8 * (*(_QWORD*)(v5 + 296) & 0x1FFLL)) >> 3);
      v272 = v5;
      v225 = v202 + 1;
      v226 = *(_QWORD*)v89;
      if ((v225 & 0x1FF) != 0) {
        v227 = (v225 >> 9) + 1;
      }
      else {
        v227 = v225 >> 9;
      }
      v228 = fw_memory_HeapManager_Allocate(v226, 8 * v227, 16, 0);
      v229 = (char*)(v228 + 8 * v227);
      v230 = v228;
      v203 = (char*)v228;
      v204 = (__int64*)v228;
      do {
        v231 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 4096, 16, 0);
        if (v204 == (__int64*)v229) {
          if ((unsigned __int64)v203 <= v230) {
            v274 = v231;
            v277 = v230;
            if (v229 == (char*)v230) {
              v235 = 1;
            }
            else {
              v235 = (__int64)&v229[-v230] >> 2;
            }
            if (v235 >> 61 != 0) {
              goto LABEL_200;
            }
            v236 = fw_memory_HeapManager_Allocate(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v235, 16, 0);
            v237 = v236;
            v238 = (__int64*)(v236 + 8 * (v235 >> 2));
            v239 = v229 - v203;
            v204 = v238;
            if (v229 != v203) {
              v204 = (__int64*)((char*)v238 + v239);
              v240 = (_QWORD*)(v236 + 8 * (v235 >> 2));
              do {
                v241 = *(_QWORD**)v203;
                v203 += 8;
                v239 -= 8LL;
                *v240++ = v241;
              } while (v239 != 0);
            }
            v229 = (char*)(v236 + 8 * v235);
            v242 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v242 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v242, v277);
            v231 = v274;
            v203 = (char*)v238;
            v230 = v237;
          }
          else {
            v232 = (((__int64)&v203[-v230] >> 3) + 1 +
                    ((unsigned __int64)(((__int64)&v203[-v230] >> 3) + 1) >>
                     63)) >>
                   1;
            v233 = &v203[-8 * v232];
            if (v229 != v203) {
              v234 = v231;
              memmove(&v203[-8 * v232], v203, v229 - v203);
              v231 = v234;
            }
            v204 = (__int64*)&v233[v229 - v203];
            v203 = v233;
          }
        }
        *v204++ = v231;
        --v227;
      } while (v227 != 0);
      v276 = v230;
      if (v204 == (__int64*)v203) {
        v243 = nullptr;
        v244 = nullptr;
      }
      else {
        v243 = *(_QWORD**)v203;
        v244 = *(_QWORD**)v203;
      }
      v5 = v272;
      v89 = fw_memory_g_heap_manager_ptr;
      v245 = *(_QWORD**)v203;
      v246 = v270 + (((__int64)v243 - *(_QWORD*)v203) >> 3);
      if (v246 < 1) {
        v248 = 511 - v246;
        LOWORD(v246) = ~(511 - v246);
        v247 = &v203[-8 * (v248 >> 9)];
      }
      else {
        v247 = &v203[8 * ((unsigned __int64)v246 >> 9)];
      }
      v249 = *(_QWORD*)v247 + 8 * (v246 & 0x1FF);
      if (v244 != (_QWORD*)v249) {
        v250 = 0;
        v251 = v203;
        do {
          v252 = v245 + 512;
          v253 = v250;
          if (v251 == v247) {
            v252 = (_QWORD*)v249;
          }
          if (v244 == v252) {
            v252 = v244;
          }
          else {
            v254 = v244;
            do {
              v255 = *v198++;
              *v254++ = v255;
              if ((char*)((char*)v198 - *(_QWORD*)v197) ==
                  (char*)((char*)0x1000LL)) {
                v256 = *((__int64**)v197 + 1);
                v197 += 8;
                v198 = v256;
              }
            } while (v254 != v252);
          }
          v257 = v252 - v244;
          v250 = v257 + v253;
          if (v251 == v247) {
            break;
          }
          v258 = *((_QWORD**)v251 + 1);
          v251 += 8;
          v245 = v258;
          v244 = v258;
        } while (v258 != (_QWORD*)v249);
        if (v250 != 0) {
          v259 = 1 - (v253 + v257);
          v260 = v253 + v257 - 1;
          do {
            v261 = *(_QWORD*)(*(_QWORD*)&v203[8 * (v260 >> 9)] +
                              8 * (v260 & 0x1FF));
            v262 = *(__int64 (***)(unsigned __int64, _QWORD*))a2;
            LODWORD(v278_.v278[0]) = 0;
            if (((*v262)(a2, v278_.v278) & 1) != 0) {
              v263 = *(int*)(a2 + 20);
              *(_DWORD*)(a2 + 20) = v263 + 1;
              *(_BYTE*)(*(_QWORD*)(a2 + 8) + v263) = 0;
              if (v261 != 0) {
                v264 = *(_QWORD*)(*(_QWORD*)(v261 + 24) + 40LL);
              }
              else {
                v264 = 0;
              }
              GameHr_65f240(a2, v264);
            }
            if (v204 == (__int64*)v203) {
              v265 = 0;
            }
            else {
              v265 = (((char*)v204 - v203) << 6) - 1;
            }
            (*(void (**)(unsigned __int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
            if ((unsigned __int64)(v265 + v259) >= 0x400) {
              v267 = *--v204;
              v266 = v267;
              if (v267 != 0) {
                if (*(_QWORD*)(*(_QWORD*)v89 + 200LL) != 0) {
                  v268 = 128;
                }
                else {
                  v268 = 56;
                }
                nn_mem_StandardAllocator_Free(*(_QWORD*)v89 + v268, v266);
              }
            }
            ++v259;
            --v260;
          } while (v259 != 1);
        }
      }
    }
    if ((unsigned __int64)((char*)v204 - v203) >= 0x11) {
      v205 = (char*)v204 - v203;
      do {
        if (*(_QWORD*)v203 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v89 + 200LL) != 0) {
            v206 = 128;
          }
          else {
            v206 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v89 + v206, *(_QWORD*)v203);
        }
        v203 += 8;
        v205 -= 8LL;
      } while (v205 > 0x10);
    }
    for (; v203 != (char*)v204; v203 += 8) {
      if (*(_QWORD*)v203 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v89 + 200LL) != 0) {
          v207 = 128;
        }
        else {
          v207 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v89 + v207, *(_QWORD*)v203);
      }
    }
    if (v276 != 0) {
      v208 = 128;
      if (*(_QWORD*)(*(_QWORD*)v89 + 200LL) == 0) {
        v208 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v89 + v208, v276);
    }
  }
  GameHr_682a20(a2);
  Impl_71bd40_rt_alt1((unsigned __int8*)(v5 + 328), a2);
  Impl_71d2c0(v5 + 404, a2);
  v209 = game_HashString32_alt1((__int64)"Storage");
  v210 = *(__int64 (***)(unsigned __int64, _QWORD*))a2;
  LODWORD(v278_.v278[0]) = v209;
  if (((*v210)(a2, v278_.v278) & 1) != 0) {
    TransporterConst_89c4e0(*(_QWORD*)(v5 + 2736), a2);
    LegionPool_937fe0(*(_QWORD*)(v5 + 2752), a2);
    RidePool_93d360(*(_QWORD*)(v5 + 2768), a2);
  }
  result =
      (*(__int64 (**)(unsigned __int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
  v212 = *(int*)(a2 + 20);
  v213 = GameData_21d8810;
  *(_DWORD*)(a2 + 20) = v212 + 1;
  v214 = HIWORD(v213);
  v215 = HIBYTE(v213);
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v212) = v213;
  v216 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v216 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v216) = BYTE1(v213);
  v217 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v217 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v217) = v214;
  v218 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v218 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v218) = v215;
  v219 = *(int*)(a2 + 20);
  LOWORD(v218) = GameData_21d8828;
  v220 = HIWORD(GameData_21d8828);
  v221 = HIBYTE(GameData_21d8828);
  *(_DWORD*)(a2 + 20) = v219 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v219) = v218;
  v222 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v222 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v222) = BYTE1(v218);
  v223 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v223 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v223) = v220;
  v224 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v224 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v224) = v221;
  return result;
}

void Impl_Unknown8_71a540(__int64 a1, __int64 a2, int a3)
{
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  int v13;
  int v14;
  int v15;
  __int64 v16;
  __int64 v17;
  int v18;
  int v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;
  int v25;
  int v26;
  __int64 v27;
  __int64 v28;
  int v29;
  int v30;
  int v31;
  __int64 v32;
  __int64 v33;
  int v34;
  int v35;
  int v36;
  int v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  bool v61;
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
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  char v76;
  __int64 v77;
  __int64 v78;
  __int64 v79;
  unsigned __int64 v80;
  char v81;
  __int64 v82;
  int v83;
  __int64* v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  __int64 v91;
  __int64 v92;
  __int64 v93;
  char v94;
  char* v95;
  __int64 v96;
  unsigned __int64 v97;
  char v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  char* v103;
  __int64 v104;
  __int16 v105;
  __int64 v106;
  unsigned __int64 v107;
  __int64 v108;
  __int64* v109;
  __int64 v110;
  __int64 v111;
  __int64 v112;
  __int64 v113;
  __int64 v114;
  int v115;
  int v116;
  int v117;
  __int64 v118;
  __int64 v119;
  int v120;
  int v121;
  int v122;
  __int64 v123;
  __int64 v124;
  int v125;
  int v126;
  int v127;
  __int64 v128;
  __int64 v129;
  int v130;
  int v131;
  int v132;
  __int64 v133;
  __int64 v134;
  __int16 v135;
  __int64 v136;
  __int64 v137;
  int v138;
  int v139;
  int v140;
  __int64* v141;
  unsigned __int64 v142;
  __int64 v143;
  __int64 v144;
  __int64 v145;
  __int64 v146;
  __int64 v147;
  __int64 v148;
  __int64 v149;
  unsigned int v150;
  __int64 v151;
  __int64 (***v152)();
  __int64 v153;
  __int64 v154;
  __int64 v155;
  int v156;
  int v157;
  int v158;
  __int64 v159;
  __int64 v160;
  __int64 v161;
  __int64 v162;
  __int64 v163;
  __int64 v164;
  __int64 v165;
  __int64 v166;
  __int64 v167;
  __int64 v168;
  __int64 v169;
  __int64 v170;
  int v171;
  __int64 v172;
  __int64* v173;
  __int64* v174;
  __int64* v175;
  __int64 v176;
  __int64 v177;
  unsigned __int64 v178;
  __int64 v179;
  __int64 v180;
  unsigned __int64 v181;
  __int64 v182;
  __int64 v183;
  __int64 v184;
  __int64 v185;
  unsigned __int64 v186;
  __int64 v187;
  __int64 v188;
  __int64 v189;
  __int64 v190;
  unsigned __int64 v191;
  __int64 v192;
  __int64 v193;
  __int64 v194;
  __int64 v195;
  __int64 v196;
  unsigned int v197;
  __int64 v198;
  unsigned int v199;
  __int64 v200;
  __int64 v201;
  __int64 v202;
  int v203;
  int v204;
  int v205;
  int v206;
  __int64 ProgramTotalActiveTimeEv;
  __int64 v208;
  __int64 v209;
  int v210;
  int v211;
  int v212;
  int v213;
  __int64 v214;
  __int64 v215;
  int v216;
  _QWORD v217[2];
  struct {
    __int64 (**v218)();
    char* v219;
    char* v220;
    __int64 v221;
    __int64* v222;
    __int64 v223;
  } v218_;

  GameHr_716760(a1);
  v6 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v6 + 1;
  *(_BYTE*)(a1 + 12) = *(_BYTE*)(*(_QWORD*)(a2 + 8) + v6);
  v7 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v7 + 1;
  *(_BYTE*)(a1 + 13) = *(_BYTE*)(*(_QWORD*)(a2 + 8) + v7);
  v8 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v8 + 1;
  *(_BYTE*)(a1 + 15) = *(_BYTE*)(*(_QWORD*)(a2 + 8) + v8);
  v9 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v9 + 1;
  *(_DWORD*)(a1 + 60) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v9);
  v10 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v10 + 1;
  *(_DWORD*)(a1 + 64) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v10);
  v11 = *(int*)(a2 + 20);
  v12 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v11 + 1;
  v13 = *(unsigned __int8*)(v12 + v11);
  *(_DWORD*)(a2 + 20) = v11 + 2;
  v14 = v13 | (*(unsigned __int8*)(v12 + v11 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v11 + 3;
  v15 = *(unsigned __int8*)(v12 + v11 + 2);
  *(_DWORD*)(a2 + 20) = v11 + 4;
  *(_DWORD*)(a1 + 72) =
      v14 | (v15 << 16) | (*(unsigned __int8*)(v12 + v11 + 3) << 24);
  v16 = *(int*)(a2 + 20);
  v17 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v16 + 1;
  v18 = *(unsigned __int8*)(v17 + v16);
  *(_DWORD*)(a2 + 20) = v16 + 2;
  v19 = v18 | (*(unsigned __int8*)(v17 + v16 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v16 + 3;
  v20 = *(unsigned __int8*)(v17 + v16 + 2);
  *(_DWORD*)(a2 + 20) = v16 + 4;
  *(_DWORD*)(a1 + 76) =
      v19 | (v20 << 16) | (*(unsigned __int8*)(v17 + v16 + 3) << 24);
  v21 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v21 + 1;
  *(_DWORD*)(a1 + 68) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v21);
  if (a3 <= 5) {
    if (a3 != 5 && a3 >= 2) {
      *(_DWORD*)(a2 + 20) += 4;
    }
    goto LABEL_9;
  }
  v22 = *(int*)(a2 + 20);
  v23 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v22 + 1;
  v24 = *(unsigned __int8*)(v23 + v22);
  *(_DWORD*)(a2 + 20) = v22 + 2;
  v25 = v24 | (*(unsigned __int8*)(v23 + v22 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v22 + 3;
  v26 = *(unsigned __int8*)(v23 + v22 + 2);
  *(_DWORD*)(a2 + 20) = v22 + 4;
  *(_DWORD*)(a1 + 80) =
      v25 | (v26 << 16) | (*(unsigned __int8*)(v23 + v22 + 3) << 24);
  if ((unsigned int)a3 < 0xC) {
    if (a3 != 6) {
      v136 = *(int*)(a2 + 20);
      v137 = *(_QWORD*)(a2 + 8);
      *(_DWORD*)(a2 + 20) = v136 + 1;
      v138 = *(unsigned __int8*)(v137 + v136);
      *(_DWORD*)(a2 + 20) = v136 + 2;
      v139 = v138 | (*(unsigned __int8*)(v137 + v136 + 1) << 8);
      *(_DWORD*)(a2 + 20) = v136 + 3;
      v140 = *(unsigned __int8*)(v137 + v136 + 2);
      *(_DWORD*)(a2 + 20) = v136 + 4;
      *(_DWORD*)(a1 + 8) =
          v139 | (v140 << 16) | (*(unsigned __int8*)(v137 + v136 + 3) << 24);
      goto LABEL_10;
    }
  LABEL_9:
    *(_DWORD*)(a1 + 8) = 0;
    goto LABEL_10;
  }
  v27 = *(int*)(a2 + 20);
  v28 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v27 + 1;
  v29 = *(unsigned __int8*)(v28 + v27);
  *(_DWORD*)(a2 + 20) = v27 + 2;
  v30 = v29 | (*(unsigned __int8*)(v28 + v27 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v27 + 3;
  v31 = *(unsigned __int8*)(v28 + v27 + 2);
  *(_DWORD*)(a2 + 20) = v27 + 4;
  *(_DWORD*)(a1 + 84) =
      v30 | (v31 << 16) | (*(unsigned __int8*)(v28 + v27 + 3) << 24);
  v32 = *(int*)(a2 + 20);
  v33 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v32 + 1;
  v34 = *(unsigned __int8*)(v33 + v32);
  *(_DWORD*)(a2 + 20) = v32 + 2;
  v35 = v34 | (*(unsigned __int8*)(v33 + v32 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v32 + 3;
  v36 = *(unsigned __int8*)(v33 + v32 + 2);
  *(_DWORD*)(a2 + 20) = v32 + 4;
  v37 = v35 | (v36 << 16) | (*(unsigned __int8*)(v33 + v32 + 3) << 24);
  if (a3 == 12) {
    *(_DWORD*)(a1 + 8) = v37;
    goto LABEL_10;
  }
  *(_DWORD*)(a1 + 88) = v37;
  v113 = *(int*)(a2 + 20);
  v114 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v113 + 1;
  v115 = *(unsigned __int8*)(v114 + v113);
  *(_DWORD*)(a2 + 20) = v113 + 2;
  v116 = v115 | (*(unsigned __int8*)(v114 + v113 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v113 + 3;
  v117 = *(unsigned __int8*)(v114 + v113 + 2);
  *(_DWORD*)(a2 + 20) = v113 + 4;
  *(_DWORD*)(a1 + 8) =
      v116 | (v117 << 16) | (*(unsigned __int8*)(v114 + v113 + 3) << 24);
  if ((unsigned int)a3 >= 0xE) {
    v118 = *(int*)(a2 + 20);
    v119 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v118 + 1;
    v120 = *(unsigned __int8*)(v119 + v118);
    *(_DWORD*)(a2 + 20) = v118 + 2;
    v121 = v120 | (*(unsigned __int8*)(v119 + v118 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v118 + 3;
    v122 = *(unsigned __int8*)(v119 + v118 + 2);
    *(_DWORD*)(a2 + 20) = v118 + 4;
    *(_DWORD*)(a1 + 2704) =
        v121 | (v122 << 16) | (*(unsigned __int8*)(v119 + v118 + 3) << 24);
    v123 = *(int*)(a2 + 20);
    v124 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v123 + 1;
    v125 = *(unsigned __int8*)(v124 + v123);
    *(_DWORD*)(a2 + 20) = v123 + 2;
    v126 = v125 | (*(unsigned __int8*)(v124 + v123 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v123 + 3;
    v127 = *(unsigned __int8*)(v124 + v123 + 2);
    *(_DWORD*)(a2 + 20) = v123 + 4;
    *(_DWORD*)(a1 + 2708) =
        v126 | (v127 << 16) | (*(unsigned __int8*)(v124 + v123 + 3) << 24);
    if ((unsigned int)a3 < 0x13) {
      if ((unsigned int)a3 < 0x11) {
        goto LABEL_10;
      }
    }
    else {
      v128 = *(int*)(a2 + 20);
      v129 = *(_QWORD*)(a2 + 8);
      *(_DWORD*)(a2 + 20) = v128 + 1;
      v130 = *(unsigned __int8*)(v129 + v128);
      *(_DWORD*)(a2 + 20) = v128 + 2;
      v131 = v130 | (*(unsigned __int8*)(v129 + v128 + 1) << 8);
      *(_DWORD*)(a2 + 20) = v128 + 3;
      v132 = *(unsigned __int8*)(v129 + v128 + 2);
      *(_DWORD*)(a2 + 20) = v128 + 4;
      *(_DWORD*)(a1 + 2712) =
          v131 | (v132 << 16) | (*(unsigned __int8*)(v129 + v128 + 3) << 24);
      if (a3 != 19) {
        *(_DWORD*)(a1 + 2716) = game_65d530(a2);
        if ((unsigned int)a3 >= 0x17) {
          v133 = *(int*)(a2 + 20);
          v134 = *(_QWORD*)(a2 + 8);
          *(_DWORD*)(a2 + 20) = v133 + 1;
          v135 = *(unsigned __int8*)(v134 + v133);
          *(_DWORD*)(a2 + 20) = v133 + 2;
          *(_WORD*)(a1 + 2720) =
              v135 | (*(unsigned __int8*)(v134 + v133 + 1) << 8);
        }
      }
    }
    v215 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v215 + 1;
    *(_BYTE*)(a1 + 14) = *(_BYTE*)(*(_QWORD*)(a2 + 8) + v215);
  }
LABEL_10:
  *(_QWORD*)(a1 + 16) =
      _ZN4game6Stream8ReadDataINS_15BattleFieldDataEEEPKT_v(a2);
  v38 = *(int*)(a2 + 20);
  v39 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v38 + 1;
  v40 = *(unsigned __int8*)(v39 + v38);
  *(_DWORD*)(a2 + 20) = v38 + 2;
  v41 = *(unsigned __int8*)(v39 + v38 + 1);
  *(_DWORD*)(a2 + 20) = v38 + 3;
  v42 = *(unsigned __int8*)(v39 + v38 + 2);
  *(_DWORD*)(a2 + 20) = v38 + 4;
  v43 = *(unsigned __int8*)(v39 + v38 + 3);
  *(_DWORD*)(a2 + 20) = v38 + 5;
  v44 = *(unsigned __int8*)(v39 + v38 + 4);
  *(_DWORD*)(a2 + 20) = v38 + 6;
  v45 = *(unsigned __int8*)(v39 + v38 + 5);
  *(_DWORD*)(a2 + 20) = v38 + 7;
  v46 = *(unsigned __int8*)(v39 + v38 + 6);
  *(_DWORD*)(a2 + 20) = v38 + 8;
  v218_.v218 = (__int64 (**)(void))(
      v40 | (v41 << 8) | (v42 << 16) | (v43 << 24) | (v44 << 32) | (v45 << 40) |
      (v46 << 48) |
      ((unsigned __int64)*(unsigned __int8*)(v39 + v38 + 7) << 56));
  v218_.v219 = &GameData_1a9f09e;
  *(_BYTE*)(a1 + 56) = game_973a90(&v218_.v218);
  v47 = *(int*)(a2 + 20);
  v48 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v47 + 1;
  v49 = *(unsigned __int8*)(v48 + v47);
  *(_DWORD*)(a2 + 20) = v47 + 2;
  v50 = *(unsigned __int8*)(v48 + v47 + 1);
  *(_DWORD*)(a2 + 20) = v47 + 3;
  v51 = *(unsigned __int8*)(v48 + v47 + 2);
  *(_DWORD*)(a2 + 20) = v47 + 4;
  v52 = *(unsigned __int8*)(v48 + v47 + 3);
  *(_DWORD*)(a2 + 20) = v47 + 5;
  v53 = *(unsigned __int8*)(v48 + v47 + 4);
  *(_DWORD*)(a2 + 20) = v47 + 6;
  v54 = *(unsigned __int8*)(v48 + v47 + 5);
  *(_DWORD*)(a2 + 20) = v47 + 7;
  v55 = *(unsigned __int8*)(v48 + v47 + 6);
  *(_DWORD*)(a2 + 20) = v47 + 8;
  v218_.v218 = (__int64 (**)(void))(
      v49 | (v50 << 8) | (v51 << 16) | (v52 << 24) | (v53 << 32) | (v54 << 40) |
      (v55 << 48) |
      ((unsigned __int64)*(unsigned __int8*)(v48 + v47 + 7) << 56));
  v218_.v219 = &GameData_1a9f09e;
  *(_BYTE*)(a1 + 57) = game_973a90(&v218_.v218);
  if (a3 >= 11) {
    v56 = *(_QWORD*)(a1 + 2696);
    if (v56 != 0) {
      v57 = *(_QWORD*)(a1 + 2672);
      v58 = fw_memory_g_heap_manager_ptr;
      do {
        v59 = *(_QWORD*)(a1 + 2664);
        v60 = v57 - v59;
        v61 = v57 == v59;
        v62 = v56 - 1;
        v63 = v56 + *(_QWORD*)(a1 + 2688);
        *(_QWORD*)(a1 + 2696) = v62;
        v64 = (v60 << 9) - 1;
        if (v61) {
          v64 = 0;
        }
        if ((unsigned __int64)(v64 - v63 + 1) >= 0x2000) {
          v65 = *(_QWORD*)(v57 - 8);
          if (v65 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v58 + 200LL) != 0) {
              v66 = 128;
            }
            else {
              v66 = 56;
            }
            nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v58 + v66, v65);
            v57 = *(_QWORD*)(a1 + 2672);
            v62 = *(_QWORD*)(a1 + 2696);
          }
          v57 -= 8;
          *(_QWORD*)(a1 + 2672) = v57;
        }
        v56 = v62;
      } while (v62 != 0);
    }
    v82 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v82 + 1;
    v83 = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v82);
    v218_.v222 = nullptr;
    v218_.v223 = 0;
    v218_.v220 = nullptr;
    v218_.v221 = 0;
    v218_.v218 = nullptr;
    v218_.v219 = nullptr;
    if (v83 != 0) {
      do {
        v85 = *(int*)(a2 + 20);
        v86 = *(_QWORD*)(a2 + 8);
        *(_DWORD*)(a2 + 20) = v85 + 1;
        v87 = *(unsigned __int8*)(v86 + v85);
        *(_DWORD*)(a2 + 20) = v85 + 2;
        v88 = *(unsigned __int8*)(v86 + v85 + 1);
        *(_DWORD*)(a2 + 20) = v85 + 3;
        v89 = *(unsigned __int8*)(v86 + v85 + 2);
        *(_DWORD*)(a2 + 20) = v85 + 4;
        v90 = *(unsigned __int8*)(v86 + v85 + 3);
        *(_DWORD*)(a2 + 20) = v85 + 5;
        v91 = *(unsigned __int8*)(v86 + v85 + 4);
        *(_DWORD*)(a2 + 20) = v85 + 6;
        v92 = *(unsigned __int8*)(v86 + v85 + 5);
        *(_DWORD*)(a2 + 20) = v85 + 7;
        v93 = *(unsigned __int8*)(v86 + v85 + 6);
        *(_DWORD*)(a2 + 20) = v85 + 8;
        v217[0] = v87 | (v88 << 8) | (v89 << 16) | (v90 << 24) | (v91 << 32) |
                  (v92 << 40) | (v93 << 48) |
                  ((unsigned __int64)*(unsigned __int8*)(v86 + v85 + 7) << 56);
        v217[1] = &GameData_1a9f09e;
        v94 = game_973a90(v217);
        if (v94 != 0) {
          v95 = v218_.v219;
          v96 = ((v218_.v220 - v218_.v219) << 9) - 1;
          if (v218_.v220 == v218_.v219) {
            v96 = 0;
          }
          v97 = (unsigned __int64)v218_.v222 + v218_.v223;
          if ((__int64*)v96 == (__int64*)((char*)v218_.v222 + v218_.v223)) {
            v98 = v94;
            std_deque_add_back_capacity_71e8e0_alt1((__int64*)&v218_.v218);
            v95 = v218_.v219;
            v94 = v98;
            v97 = (unsigned __int64)v218_.v222 + v218_.v223;
          }
          *(_BYTE*)(*(_QWORD*)&v95[8 * (v97 >> 12)] + (v97 & 0xFFF)) = v94;
          ++v218_.v223;
        }
        --v83;
      } while (v83 != 0);
      v99 = v218_.v223;
      if (v218_.v223 != 0) {
        v100 = fw_memory_g_heap_manager_ptr;
        do {
          v101 = *(_QWORD*)(a1 + 2672);
          v102 = *(_QWORD*)(a1 + 2664);
          v103 = (char*)v218_.v222 + v99;
          if (v101 == v102) {
            v104 = 0;
          }
          else {
            v104 = ((v101 - v102) << 9) - 1;
          }
          v105 = (_WORD)v103 - 1;
          v106 =
              *(_QWORD*)&v218_.v219[8 * ((unsigned __int64)(v103 - 1) >> 12)];
          v107 = *(_QWORD*)(a1 + 2696) + *(_QWORD*)(a1 + 2688);
          if (v104 == v107) {
            std_deque_add_back_capacity_71e8e0_alt1((__int64*)(a1 + 2656));
            v102 = *(_QWORD*)(a1 + 2664);
            v107 = *(_QWORD*)(a1 + 2696) + *(_QWORD*)(a1 + 2688);
          }
          *(_BYTE*)(*(_QWORD*)(v102 + 8 * (v107 >> 12)) + (v107 & 0xFFF)) =
              *(_BYTE*)(v106 + (v105 & 0xFFF));
          v84 = (__int64*)v218_.v220;
          v109 = v218_.v222;
          v108 = v218_.v223;
          v110 = ((v218_.v220 - v218_.v219) << 9) - 1;
          if (v218_.v220 == v218_.v219) {
            v110 = 0;
          }
          ++*(_QWORD*)(a1 + 2696);
          v99 = v108 - 1;
          v218_.v223 = v108 - 1;
          if ((unsigned __int64)(v110 - ((_QWORD)v109 + v108) + 1) >= 0x2000) {
            v111 = *(v84 - 1);
            if (v111 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v100 + 200LL) != 0) {
                v112 = 128;
              }
              else {
                v112 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v100 + v112, v111);
              v84 = (__int64*)v218_.v220;
              v99 = v218_.v223;
            }
            v218_.v220 = (char*)--v84;
          }
        } while (v99 != 0);
      }
      else {
        v84 = (__int64*)v218_.v220;
      }
    }
    else {
      v84 = nullptr;
    }
    v141 = (__int64*)v218_.v219;
    v218_.v223 = 0;
    v142 = ((char*)v84 - v218_.v219) >> 3;
    if (v142 >= 3) {
      v143 = fw_memory_g_heap_manager_ptr;
      do {
        if (*v141 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v143 + 200LL) != 0) {
            v144 = 128;
          }
          else {
            v144 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v143 + v144, *v141);
          v141 = (__int64*)v218_.v219;
          v84 = (__int64*)v218_.v220;
        }
        v218_.v219 = (char*)++v141;
        v142 = ((__int64)v84 - (__int64)v141) >> 3;
      } while (v142 > 2);
    }
    if (v142 == 1) {
      v145 = 2048;
    }
    else {
      if (v142 != 2) {
      LABEL_77:
        if (v141 != v84) {
          v146 = fw_memory_g_heap_manager_ptr;
          do {
            if (*v141 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v146 + 200LL) != 0) {
                v147 = 128;
              }
              else {
                v147 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v146 + v147, *v141);
            }
            ++v141;
          } while (v141 != v84);
          if (v218_.v219 != v218_.v220) {
            v218_.v220 += (v218_.v219 - v218_.v220 + 7) & 0xFFFFFFFFFFFFFFF8LL;
          }
        }
        if (v218_.v218 != nullptr) {
          v148 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v148 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v148,
              (__int64)v218_.v218);
        }
      LABEL_91:
        *(_QWORD*)(a1 + 24) = TimelineFile_890a20((__int64*)a2);
        if (a3 < 3) {
          goto LABEL_93;
        }
        goto LABEL_92;
      }
      v145 = 4096;
    }
    v218_.v222 = (__int64*)v145;
    goto LABEL_77;
  }
  if (a3 < 8) {
    goto LABEL_91;
  }
  v67 = *(int*)(a2 + 20);
  v68 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v67 + 1;
  v69 = *(unsigned __int8*)(v68 + v67);
  *(_DWORD*)(a2 + 20) = v67 + 2;
  v70 = *(unsigned __int8*)(v68 + v67 + 1);
  *(_DWORD*)(a2 + 20) = v67 + 3;
  v71 = *(unsigned __int8*)(v68 + v67 + 2);
  *(_DWORD*)(a2 + 20) = v67 + 4;
  v72 = *(unsigned __int8*)(v68 + v67 + 3);
  *(_DWORD*)(a2 + 20) = v67 + 5;
  v73 = *(unsigned __int8*)(v68 + v67 + 4);
  *(_DWORD*)(a2 + 20) = v67 + 6;
  v74 = *(unsigned __int8*)(v68 + v67 + 5);
  *(_DWORD*)(a2 + 20) = v67 + 7;
  v75 = *(unsigned __int8*)(v68 + v67 + 6);
  *(_DWORD*)(a2 + 20) = v67 + 8;
  v218_.v218 = (__int64 (**)(void))(
      v69 | (v70 << 8) | (v71 << 16) | (v72 << 24) | (v73 << 32) | (v74 << 40) |
      (v75 << 48) |
      ((unsigned __int64)*(unsigned __int8*)(v68 + v67 + 7) << 56));
  v218_.v219 = &GameData_1a9f09e;
  v76 = game_973a90(&v218_.v218);
  if (v76 != 0) {
    v77 = *(_QWORD*)(a1 + 2672);
    v78 = *(_QWORD*)(a1 + 2664);
    v79 = ((v77 - v78) << 9) - 1;
    if (v77 == v78) {
      v79 = 0;
    }
    v80 = *(_QWORD*)(a1 + 2696) + *(_QWORD*)(a1 + 2688);
    if (v79 == v80) {
      v81 = v76;
      std_deque_add_back_capacity_71e8e0_alt1((__int64*)(a1 + 2656));
      v78 = *(_QWORD*)(a1 + 2664);
      v76 = v81;
      v80 = *(_QWORD*)(a1 + 2696) + *(_QWORD*)(a1 + 2688);
    }
    *(_BYTE*)(*(_QWORD*)(v78 + 8 * (v80 >> 12)) + (v80 & 0xFFF)) = v76;
    ++*(_QWORD*)(a1 + 2696);
  }
  *(_QWORD*)(a1 + 24) = TimelineFile_890a20((__int64*)a2);
LABEL_92:
  *(_QWORD*)(a1 + 32) = _ZN4game6Stream8ReadDataINS_13SideStoryDataEEEPKT_v(a2);
LABEL_93:
  v218_.v218 = GameData_1f9fac0;
  v218_.v222 = (__int64*)&v218_.v218;
  game_GameVariable_Deserialize(a1 + 40, (__int64*)a2, (__int64)&v218_.v218);
  if (v218_.v222 == (__int64*)&v218_.v218) {
    v149 = 32;
  }
  else {
    if (v218_.v222 == nullptr) {
      goto LABEL_98;
    }
    v149 = 40;
  }
  (*(void (**)(__int64))(*v218_.v222 + v149))((__int64)v218_.v222);
LABEL_98:
  game_9a3180();
  GameReliance_8e24a0(*(_QWORD**)(a1 + 128), (__int64*)a2);
  v150 = (unsigned int)game_HashString32_alt2("GameSituation");
  v151 = *(_QWORD*)a2;
  LODWORD(v218_.v218) = v150;
  if (((*(__int64 (**)(__int64, __int64 (***)(void)))(v151 + 16))(a2,
                                                                  &v218_.v218) &
       1) != 0) {
    ++*(_DWORD*)(a2 + 20);
  }
  (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
  v218_.v222 = (__int64*)&v218_.v218;
  v218_.v218 = GameData_1f93358;
  v218_.v219 = (char*)a1;
  if (GameData_21eea58 != 0 && (*(_BYTE*)(GameData_21eea58 + 33) & 1) != 0) {
    v152 = &v218_.v218;
  LABEL_106:
    v153 = 4;
    goto LABEL_107;
  }
  GameRoutine_8eb7a0_alt2(*(_QWORD*)(a1 + 176), (__int64*)a2);
  v152 = (__int64 (***)(void))v218_.v222;
  if (v218_.v222 == (__int64*)&v218_.v218) {
    goto LABEL_106;
  }
  if (v218_.v222 != nullptr) {
    v153 = 5;
  LABEL_107:
    ((__int64 (*)(__int64))(*v152)[v153])((__int64)v152);
  }
  if (a3 >= 4) {
    GameRecord_99e5e0(*(_QWORD*)(a1 + 112), a2);
  }
  v154 = *(int*)(a2 + 20);
  v155 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v154 + 1;
  v156 = *(unsigned __int8*)(v155 + v154);
  *(_DWORD*)(a2 + 20) = v154 + 2;
  v157 = v156 | (*(unsigned __int8*)(v155 + v154 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v154 + 3;
  v158 = *(unsigned __int8*)(v155 + v154 + 2);
  *(_DWORD*)(a2 + 20) = v154 + 4;
  v159 = *(_QWORD*)(a1 + 160);
  *(_DWORD*)(a1 + 92) =
      v157 | (v158 << 16) | (*(unsigned __int8*)(v155 + v154 + 3) << 24);
  GameHr_90dea0(v159, (__int64*)a2);
  GameHr_974180(a1 + 200, (__int64*)a2);
  if (a3 < 1) {
    goto LABEL_186;
  }
  v160 = *(_QWORD*)(a1 + 304);
  v161 = fw_memory_g_heap_manager_ptr;
  if (v160 != 0) {
    v162 = *(_QWORD*)(a1 + 280);
    do {
      v163 = *(_QWORD*)(a1 + 272);
      v164 = v162 - v163;
      v61 = v162 == v163;
      v165 = v160 - 1;
      v166 = v160 + *(_QWORD*)(a1 + 296);
      *(_QWORD*)(a1 + 304) = v165;
      v167 = (v164 << 6) - 1;
      if (v61) {
        v167 = 0;
      }
      if ((unsigned __int64)(v167 - v166 + 1) >= 0x400) {
        v168 = *(_QWORD*)(v162 - 8);
        if (v168 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v161 + 200LL) != 0) {
            v169 = 128;
          }
          else {
            v169 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v161 + v169, v168);
          v162 = *(_QWORD*)(a1 + 280);
          v165 = *(_QWORD*)(a1 + 304);
        }
        v162 -= 8;
        *(_QWORD*)(a1 + 280) = v162;
      }
      v160 = v165;
    } while (v165 != 0);
  }
  v170 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v170 + 1;
  v171 = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v170);
  v218_.v222 = nullptr;
  v218_.v223 = 0;
  v218_.v220 = nullptr;
  v218_.v221 = 0;
  v218_.v218 = nullptr;
  v218_.v219 = nullptr;
  if (v171 != 0) {
    v172 = 0;
    v173 = nullptr;
    v174 = nullptr;
    v175 = nullptr;
    do {
      v176 = TimelineFile_890a20((__int64*)a2);
      if (v176 != 0) {
        if (v175 == v174) {
          v177 = 0;
        }
        else {
          v177 = (((char*)v175 - (char*)v174) << 6) - 1;
        }
        v178 = (unsigned __int64)v173 + v172;
        if ((__int64*)v177 == (__int64*)((char*)v173 + v172)) {
          v179 = v176;
          std_deque_add_back_capacity_71ed40_alt1((__int64*)&v218_.v218);
          v176 = v179;
          v173 = v218_.v222;
          v172 = v218_.v223;
          v174 = (__int64*)v218_.v219;
          v175 = (__int64*)v218_.v220;
          v178 = (unsigned __int64)v218_.v222 + v218_.v223;
        }
        ++v172;
        *(_QWORD*)(v174[v178 >> 9] + 8 * (v178 & 0x1FF)) = v176;
        v218_.v223 = v172;
      }
      --v171;
    } while (v171 != 0);
    if (v172 != 0) {
      v216 = a3;
      v180 = 1 - ((_QWORD)v173 + v172);
      v181 = (unsigned __int64)v173 + v172 - 1;
      do {
        v182 = *(_QWORD*)(a1 + 272);
        v183 = *(_QWORD*)(a1 + 280);
        v184 = v174[v181 >> 9];
        v185 = ((v183 - v182) << 6) - 1;
        if (v183 == v182) {
          v185 = 0;
        }
        v186 = *(_QWORD*)(a1 + 304) + *(_QWORD*)(a1 + 296);
        if (v185 == v186) {
          std_deque_add_back_capacity_71ed40_alt1((__int64*)(a1 + 264));
          v182 = *(_QWORD*)(a1 + 272);
          v186 = *(_QWORD*)(a1 + 304) + *(_QWORD*)(a1 + 296);
        }
        *(_QWORD*)(*(_QWORD*)(v182 + 8 * (v186 >> 9)) + 8 * (v186 & 0x1FF)) =
            *(_QWORD*)(v184 + 8 * (v181 & 0x1FF));
        ++*(_QWORD*)(a1 + 304);
        if (v175 == v174) {
          v187 = 0;
        }
        else {
          v187 = (((char*)v175 - (char*)v174) << 6) - 1;
        }
        if ((unsigned __int64)(v187 + v180) >= 0x400) {
          v189 = *--v175;
          v188 = v189;
          if (v189 != 0) {
            v190 = 128;
            if (*(_QWORD*)(*(_QWORD*)v161 + 200LL) == 0) {
              v190 = 56;
            }
            nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v161 + v190, v188);
          }
        }
        --v172;
        ++v180;
        --v181;
      } while (v172 != 0);
      a3 = v216;
      v218_.v220 = (char*)v175;
    }
  }
  else {
    v174 = nullptr;
    v175 = nullptr;
  }
  v218_.v223 = 0;
  v191 = ((__int64)v175 - (__int64)v174) >> 3;
  if (v191 >= 3) {
    v192 = (char*)v175 - (char*)v174 - 8;
    do {
      if (*v174 != 0) {
        if (*(_QWORD*)(*(_QWORD*)v161 + 200LL) != 0) {
          v193 = 128;
        }
        else {
          v193 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v161 + v193, *v174);
      }
      ++v174;
      v191 = v192 >> 3;
      v192 -= 8;
    } while (v191 > 2);
    v218_.v219 = (char*)v174;
  }
  if (v191 == 1) {
    v194 = 256;
  }
  else {
    if (v191 != 2) {
      goto LABEL_164;
    }
    v194 = 512;
  }
  v218_.v222 = (__int64*)v194;
LABEL_164:
  while (v174 != v175) {
    if (*v174 != 0) {
      if (*(_QWORD*)(*(_QWORD*)v161 + 200LL) != 0) {
        v195 = 128;
      }
      else {
        v195 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v161 + v195, *v174);
    }
    ++v174;
  }
  if (v218_.v218 != nullptr) {
    v196 = 128;
    if (*(_QWORD*)(*(_QWORD*)v161 + 200LL) == 0) {
      v196 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v161 + v196,
                                       (__int64)v218_.v218);
  }
  if (a3 >= 9) {
    v197 = (unsigned int)game_HashString32_alt2("CheckPerson");
    v198 = *(_QWORD*)a2;
    LODWORD(v218_.v218) = v197;
    (*(void (**)(__int64, __int64 (***)(void)))(v198 + 16))(a2, &v218_.v218);
    (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
    if (a3 != 9) {
      Impl_71e140(a1 + 328, (__int64*)a2);
      if ((unsigned int)a3 < 0x10) {
        if (a3 != 15) {
          goto LABEL_186;
        }
      }
      else {
        Impl_fn_71e3e0_hr(a1 + 404, (__int64*)a2);
      }
      v199 = (unsigned int)game_HashString32_alt2("Storage");
      v200 = *(_QWORD*)a2;
      LODWORD(v218_.v218) = v199;
      if (((*(__int64 (**)(__int64, __int64 (***)(void)))(v200 + 16))(
               a2, &v218_.v218) &
           1) != 0) {
        TransporterConst_89c760_alt1(*(_QWORD*)(a1 + 2736), a2);
        LegionPool_938160(*(_QWORD*)(a1 + 2752), a2);
        RidePool_93d4a0(*(_QWORD*)(a1 + 2768), a2);
      }
      (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
      if ((unsigned int)a3 >= 0x15) {
        v201 = *(int*)(a2 + 20);
        v202 = *(_QWORD*)(a2 + 8);
        *(_DWORD*)(a2 + 20) = v201 + 1;
        v203 = *(unsigned __int8*)(v202 + v201);
        *(_DWORD*)(a2 + 20) = v201 + 2;
        v204 = v203 | (*(unsigned __int8*)(v202 + v201 + 1) << 8);
        *(_DWORD*)(a2 + 20) = v201 + 3;
        v205 = *(unsigned __int8*)(v202 + v201 + 2);
        *(_DWORD*)(a2 + 20) = v201 + 4;
        v206 = *(unsigned __int8*)(v202 + v201 + 3);
        ProgramTotalActiveTimeEv = nn_oe_GetProgramTotalActiveTime_alt1();
        GameData_21d8818 = nn_os_ConvertToTick(ProgramTotalActiveTimeEv);
        GameData_21d8820 = 0;
        LOWORD(GameData_21d8810) = v204;
        BYTE2(GameData_21d8810) = v205;
        HIBYTE(GameData_21d8810) = v206;
        GameData_21d8820 = nn_os_ConvertToTick(
            1000000000LL * (unsigned int)(60 * v205 + 3600 * v204 + v206));
        if (a3 != 21) {
          v208 = *(int*)(a2 + 20);
          v209 = *(_QWORD*)(a2 + 8);
          *(_DWORD*)(a2 + 20) = v208 + 1;
          v210 = *(unsigned __int8*)(v209 + v208);
          *(_DWORD*)(a2 + 20) = v208 + 2;
          v211 = v210 | (*(unsigned __int8*)(v209 + v208 + 1) << 8);
          *(_DWORD*)(a2 + 20) = v208 + 3;
          v212 = *(unsigned __int8*)(v209 + v208 + 2);
          *(_DWORD*)(a2 + 20) = v208 + 4;
          v213 = *(unsigned __int8*)(v209 + v208 + 3);
          v214 = nn_oe_GetProgramTotalActiveTime_alt1();
          GameData_21d8830 = nn_os_ConvertToTick(v214);
          GameData_21d8838 = 0;
          LOWORD(GameData_21d8828) = v211;
          BYTE2(GameData_21d8828) = v212;
          HIBYTE(GameData_21d8828) = v213;
          GameData_21d8838 = nn_os_ConvertToTick(
              1000000000LL * (unsigned int)(60 * v212 + 3600 * v211 + v213));
        }
      }
    }
  }
LABEL_186:
  Impl_71e5c0(a1);
  GameHr_71e760(a1);
  GameRoutine_821570_alt1();
}

__int64 Impl_Unknown9_71b700(__int64 a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  bool v9;
  unsigned __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  unsigned int v14;
  __int64 v15;
  unsigned int v16;
  __int64 v17;
  unsigned int v18;
  __int64 v19;
  unsigned int v20;
  __int64 v21;
  unsigned int v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;
  unsigned int v26;
  __int64 v27;
  __int64 result;
  int v29;
  __int64 v30;

  v30 = game_GetHero(9);
  v29 = 241;
  v4 = game_UnitPool_Find_6ead60(&v30, &v29);
  if (v4 != 0 && *(_BYTE*)(v4 + 2136) != 0) {
    v5 = *(_QWORD*)(a1 + 176);
    if (v5 + 112 != v4 + 2104) {
      v6 = *(unsigned __int8*)(v4 + 2112);
      if ((*(_BYTE*)(v5 + 120) & 1) != 0) {
        v9 = (v6 & 1) == 0;
        v10 = v6 >> 1;
        v11 = v4;
        if (v9) {
          v12 = v4 + 2113;
        }
        else {
          v12 = *(_QWORD*)(v4 + 2128);
        }
        if (v9) {
          v13 = v10;
        }
        else {
          v13 = *(_QWORD*)(v4 + 2120);
        }
        SpineModel_64dde0(v5 + 120, v12, v13);
      }
      else {
        if ((v6 & 1) == 0) {
          v7 = *(_QWORD*)(v4 + 2112);
          v8 = *(_QWORD*)(v4 + 2128);
          *(_QWORD*)(v5 + 128) = *(_QWORD*)(v4 + 2120);
          *(_QWORD*)(v5 + 136) = v8;
          *(_QWORD*)(v5 + 120) = v7;
          goto LABEL_16;
        }
        v11 = v4;
        _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
            v5 + 120, *(_QWORD*)(v4 + 2128), *(_QWORD*)(v4 + 2120));
      }
      v4 = v11;
    }
  LABEL_16:
    *(_BYTE*)(v5 + 144) = *(_BYTE*)(v4 + 2136);
    *(_BYTE*)(v5 + 145) = *(_BYTE*)(v4 + 2137);
    *(_BYTE*)(v5 + 146) = *(_BYTE*)(v4 + 2138);
    *(_BYTE*)(v5 + 147) = *(_BYTE*)(v4 + 2139);
    *(_BYTE*)(v5 + 148) = *(_BYTE*)(v4 + 2140);
  }
  GameHr_82d390(a1 + 40, a2);
  GameReliance_8e2280(*(_QWORD*)(a1 + 128), a2);
  GameHr_8eb020(*(_QWORD*)(a1 + 176), a2);
  Impl_71bd40_rt(a1 + 328, a2);
  Impl_71d2c0(a1 + 404, a2);
  v14 = game_HashString32("GameMode");
  v15 = *(_QWORD*)(a2 + 120);
  v30 = __PAIR64__(*(_DWORD*)(a2 + 20), v14);
  game_6616e0(v15, &v30);
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + (int)(*(_DWORD*)(a2 + 20))++) =
      *(_BYTE*)(a1 + 12);
  v16 = game_HashString32("Difficulty");
  v17 = *(_QWORD*)(a2 + 120);
  v30 = __PAIR64__(*(_DWORD*)(a2 + 20), v16);
  game_6616e0(v17, &v30);
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + (int)(*(_DWORD*)(a2 + 20))++) =
      *(_BYTE*)(a1 + 13);
  v18 = game_HashString32("Causation");
  v19 = *(_QWORD*)(a2 + 120);
  v30 = __PAIR64__(*(_DWORD*)(a2 + 20), v18);
  game_6616e0(v19, &v30);
  *(_DWORD*)(*(_QWORD*)(a2 + 8) + *(int*)(a2 + 20)) = *(_DWORD*)(a1 + 80);
  *(_DWORD*)(a2 + 20) += 4;
  v20 = game_HashString32("Shareline");
  v21 = *(_QWORD*)(a2 + 120);
  v30 = __PAIR64__(*(_DWORD*)(a2 + 20), v20);
  game_6616e0(v21, &v30);
  *(_DWORD*)(*(_QWORD*)(a2 + 8) + *(int*)(a2 + 20)) = *(_DWORD*)(a1 + 2708);
  *(_DWORD*)(a2 + 20) += 4;
  v22 = game_HashString32("RideSerial");
  v23 = *(_QWORD*)(a2 + 120);
  v30 = __PAIR64__(*(_DWORD*)(a2 + 20), v22);
  game_6616e0(v23, &v30);
  *(_DWORD*)(*(_QWORD*)(a2 + 8) + *(int*)(a2 + 20)) = *(_DWORD*)(a1 + 2712);
  *(_DWORD*)(a2 + 20) += 4;
  v24 = game_HashString32("SaveCount");
  v25 = *(_QWORD*)(a2 + 120);
  v30 = __PAIR64__(*(_DWORD*)(a2 + 20), v24);
  game_6616e0(v25, &v30);
  *(_DWORD*)(*(_QWORD*)(a2 + 8) + *(int*)(a2 + 20)) = *(_DWORD*)(a1 + 2716);
  *(_DWORD*)(a2 + 20) += 4;
  v26 = game_HashString32("MakeCount");
  v27 = *(_QWORD*)(a2 + 120);
  v30 = __PAIR64__(*(_DWORD*)(a2 + 20), v26);
  result = game_6616e0(v27, &v30);
  *(_WORD*)(*(_QWORD*)(a2 + 8) + *(int*)(a2 + 20)) = *(_WORD*)(a1 + 2720);
  *(_DWORD*)(a2 + 20) += 2;
  return result;
}

__int64 Impl_Unknown10_71ba20(__int64 a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  bool v9;
  unsigned __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 i;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64* v20;
  __int64 v21;
  int v22;
  _BOOL4 v23;
  _BOOL4 v24;
  __int64 v25;
  __int64 v26;
  int v28;
  __int64 v29;

  GameHr_82d4a0(a1 + 40, (__int64)a2);
  GameReliance_8e24a0(*(_QWORD*)(a1 + 128), a2);
  GameHr_8eb7a0(*(_QWORD*)(a1 + 176), a2);
  Impl_fn_71e140_hr(a1 + 328, a2);
  Impl_fn_71e3e0_hr(a1 + 404, a2);
  LODWORD(v29) = game_HashString32("GameMode");
  GameHr_660280(a2, &v29, a1 + 12, 1);
  LODWORD(v29) = game_HashString32("Difficulty");
  GameHr_660280(a2, &v29, a1 + 13, 1);
  LODWORD(v29) = game_HashString32("Causation");
  GameHr_660280(a2, &v29, a1 + 80, 4);
  LODWORD(v29) = game_HashString32("Shareline");
  GameHr_660280(a2, &v29, a1 + 2708, 4);
  LODWORD(v29) = game_HashString32("RideSerial");
  GameHr_660280(a2, &v29, a1 + 2712, 4);
  LODWORD(v29) = game_HashString32("SaveCount");
  GameHr_660280(a2, &v29, a1 + 2716, 4);
  LODWORD(v29) = game_HashString32("MakeCount");
  GameHr_660280(a2, &v29, a1 + 2720, 2);
  v29 = game_GetHero(9);
  v28 = 241;
  v4 = game_UnitPool_Find_6ead60(&v29, &v28);
  if (v4 == 0 || *(_BYTE*)(v4 + 2136) == 0) {
    return game_821570(v4);
  }
  v5 = *(_QWORD*)(a1 + 176);
  if (*(_BYTE*)(v5 + 144) != 0) {
    if (v4 + 2104 != v5 + 112) {
      v6 = *(unsigned __int8*)(v5 + 120);
      if ((*(_BYTE*)(v4 + 2112) & 1) != 0) {
        v9 = (v6 & 1) == 0;
        v10 = v6 >> 1;
        v11 = v4;
        v12 = v4 + 2112;
        if (v9) {
          v13 = v5 + 121;
        }
        else {
          v13 = *(_QWORD*)(v5 + 136);
        }
        if (v9) {
          v14 = v10;
        }
        else {
          v14 = *(_QWORD*)(v5 + 128);
        }
        SpineModel_64dde0(v12, v13, v14);
      }
      else {
        if ((v6 & 1) == 0) {
          v7 = *(_QWORD*)(v5 + 120);
          v8 = *(_QWORD*)(v5 + 136);
          *(_QWORD*)(v4 + 2120) = *(_QWORD*)(v5 + 128);
          *(_QWORD*)(v4 + 2128) = v8;
          *(_QWORD*)(v4 + 2112) = v7;
          goto LABEL_17;
        }
        v11 = v4;
        _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
            v4 + 2112, *(_QWORD*)(v5 + 136), *(_QWORD*)(v5 + 128));
      }
      v4 = v11;
    }
  LABEL_17:
    *(_BYTE*)(v4 + 2136) = *(_BYTE*)(v5 + 144);
    *(_BYTE*)(v4 + 2137) = *(_BYTE*)(v5 + 145);
    *(_BYTE*)(v4 + 2138) = *(_BYTE*)(v5 + 146);
    *(_BYTE*)(v4 + 2139) = *(_BYTE*)(v5 + 147);
    *(_BYTE*)(v4 + 2140) = *(_BYTE*)(v5 + 148);
  }
  v15 = game_GetHero(9);
  if (v15 == 0) {
    goto LABEL_28;
  }
  for (i = v15; i != 0; i = *(_QWORD*)(i + 624)) {
    v17 = i;
  }
  if (*(_BYTE*)(v17 + 441) != 3) {
    goto LABEL_28;
  }
  v18 = *(_QWORD*)(v15 + 624);
  if (v18 == 0) {
    v18 = v15;
  }
  v29 = v18;
  v28 = 241;
  v19 = game_UnitPool_Find_6ead60(&v29, &v28);
  if (v19 == 0) {
    v21 = *(_QWORD*)(game_GameModeData_instance_ + 176);
    if (*(_BYTE*)(v21 + 144) != 0) {
      v20 = (__int64*)(v21 + 112);
      goto LABEL_29;
    }
  LABEL_28:
    v20 = &GameData_21f49b8;
    goto LABEL_29;
  }
  v20 = (__int64*)(v19 + 2104);

LABEL_29:
  v22 = *((unsigned __int8*)v20 + 32);
  v23 = v22 == 1;
  v24 = v22 != 1 && v22 == 2;
  v25 = game_9a28e0(7);
  game_VariableManager_SetFlag(v25, v23);
  v26 = game_9a28e0(8);
  v4 = game_VariableManager_SetFlag(v26, v24);
  return game_821570(v4);
}

__int64 Impl_71bd40(unsigned __int8* a1, __int64 a2)
{
  int v4;
  __int64 (**v5)(__int64, int*);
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
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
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
  __int64 v94;
  __int64 v95;
  __int64 v96;
  __int64 v97;
  __int64 v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  __int64 v106;
  __int64 v107;
  __int64 v108;
  __int64 v109;
  __int64 v110;
  __int64 v111;
  __int64 v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  __int64 v117;
  __int64 v118;
  __int64 v119;
  __int64 v120;
  __int64 v121;
  __int64 v122;
  __int64 v123;
  __int64 v124;
  __int64 v125;
  __int64 v126;
  __int64 v127;
  __int64 v128;
  __int64 v129;
  __int64 v130;
  __int64 v131;
  __int64 v132;
  __int64 v133;
  __int64 v134;
  __int64 v135;
  __int64 v136;
  __int64 v137;
  __int64 v138;
  __int64 v139;
  __int64 v140;
  __int64 v141;
  __int64 v142;
  __int64 v143;
  __int64 v144;
  __int64 v145;
  __int64 v146;
  __int64 v147;
  __int64 v148;
  __int64 v149;
  __int64 v150;
  __int64 v151;
  __int64 v152;
  __int64 v153;
  __int64 v154;
  __int64 v155;
  __int64 v156;
  __int64 v157;
  __int64 v158;
  __int64 v159;
  __int64 v160;
  __int64 v161;
  __int64 v162;
  __int64 v163;
  __int64 v164;
  __int64 v165;
  __int64 v166;
  __int64 v167;
  __int64 v168;
  __int64 v169;
  __int64 v170;
  __int64 v171;
  __int64 v172;
  __int64 v173;
  __int64 v174;
  __int64 v175;
  __int64 v176;
  __int64 v177;
  __int64 v178;
  __int64 v179;
  __int64 v180;
  __int64 v181;
  __int64 v182;
  __int64 v183;
  __int64 v184;
  __int64 v185;
  __int64 v186;
  __int64 v187;
  __int64 v188;
  __int64 v189;
  __int64 v190;
  __int64 v191;
  __int64 v192;
  __int64 v193;
  __int64 v194;
  __int64 v195;
  __int64 v196;
  __int64 v197;
  __int64 v198;
  __int64 v199;
  __int64 v200;
  __int64 v201;
  __int64 v202;
  __int64 v203;
  __int64 v204;
  __int64 v205;
  __int64 v206;
  __int64 v207;
  __int64 v208;
  __int64 v209;
  __int64 v210;
  __int64 v211;
  __int64 v212;
  __int64 v213;
  __int64 v214;
  __int64 v215;
  __int64 v216;
  __int64 v217;
  __int64 v218;
  __int64 v219;
  __int64 v220;
  __int64 v221;
  __int64 v222;
  __int64 v223;
  __int64 v224;
  __int64 v225;
  __int64 v226;
  __int64 v227;
  __int64 v228;
  __int64 v229;
  __int64 v230;
  __int64 v231;
  __int64 v232;
  __int64 v233;
  __int64 v234;
  __int64 v235;
  __int64 v236;
  __int64 v237;
  __int64 v238;
  __int64 v239;
  __int64 v240;
  __int64 v241;
  int v243;

  v4 = game_HashString32_alt1((__int64)"SequenceTime");
  v5 = *(__int64 (***)(__int64, int*))a2;
  v243 = v4;
  if (((*v5)(a2, &v243) & 1) != 0) {
    v6 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v6 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v6) = 0;
    v7 = game_HashString_alt1((__int64)GameData_1fb11a0[*a1]);
    v8 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v8 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v8) = v7;
    v9 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v9 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v9) = BYTE1(v7);
    v10 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v10 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v10) = BYTE2(v7);
    v11 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v11 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v11) = BYTE3(v7);
    v12 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v12 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v12) = BYTE4(v7);
    v13 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v13 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v13) = BYTE5(v7);
    v14 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v14 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v14) = BYTE6(v7);
    v15 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v15 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v15) = HIBYTE(v7);
    v16 = *(int*)(a2 + 20);
    LOWORD(v8) = *((_WORD*)a1 + 1);
    *(_DWORD*)(a2 + 20) = v16 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v16) = v8;
    v17 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v17 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v17) = BYTE1(v8);
    v18 = *(int*)(a2 + 20);
    LOBYTE(v8) = a1[4];
    *(_DWORD*)(a2 + 20) = v18 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v18) = v8;
    v19 = *(int*)(a2 + 20);
    LOBYTE(v8) = a1[5];
    *(_DWORD*)(a2 + 20) = v19 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v19) = v8;
    v20 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v20 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v20) = 17;
    v21 = game_HashString_alt1((__int64)"NONE");
    v22 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v22 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v22) = v21;
    v23 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v23 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v23) = BYTE1(v21);
    v24 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v24 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v24) = BYTE2(v21);
    v25 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v25 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v25) = BYTE3(v21);
    v26 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v26 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v26) = BYTE4(v21);
    v27 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v27 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v27) = BYTE5(v21);
    v28 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v28 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v28) = BYTE6(v21);
    v29 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v29 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v29) = HIBYTE(v21);
    v30 = *(int*)(a2 + 20);
    LOWORD(v22) = *((_WORD*)a1 + 3);
    *(_DWORD*)(a2 + 20) = v30 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v30) = v22;
    v31 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v31 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v31) = BYTE1(v22);
    v32 = *(int*)(a2 + 20);
    LOBYTE(v22) = a1[8];
    *(_DWORD*)(a2 + 20) = v32 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v32) = v22;
    v33 = *(int*)(a2 + 20);
    LOBYTE(v22) = a1[9];
    *(_DWORD*)(a2 + 20) = v33 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v33) = v22;
    v34 = game_HashString_alt1((__int64)"TITLE");
    v35 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v35 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v35) = v34;
    v36 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v36 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v36) = BYTE1(v34);
    v37 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v37 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v37) = BYTE2(v34);
    v38 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v38 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v38) = BYTE3(v34);
    v39 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v39 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v39) = BYTE4(v34);
    v40 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v40 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v40) = BYTE5(v34);
    v41 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v41 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v41) = BYTE6(v34);
    v42 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v42 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v42) = HIBYTE(v34);
    v43 = *(int*)(a2 + 20);
    LOWORD(v35) = *((_WORD*)a1 + 5);
    *(_DWORD*)(a2 + 20) = v43 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v43) = v35;
    v44 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v44 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v44) = BYTE1(v35);
    v45 = *(int*)(a2 + 20);
    LOBYTE(v35) = a1[12];
    *(_DWORD*)(a2 + 20) = v45 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v45) = v35;
    v46 = *(int*)(a2 + 20);
    LOBYTE(v35) = a1[13];
    *(_DWORD*)(a2 + 20) = v46 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v46) = v35;
    v47 = game_HashString_alt1((__int64)"MAP");
    v48 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v48 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v48) = v47;
    v49 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v49 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v49) = BYTE1(v47);
    v50 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v50 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v50) = BYTE2(v47);
    v51 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v51 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v51) = BYTE3(v47);
    v52 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v52 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v52) = BYTE4(v47);
    v53 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v53 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v53) = BYTE5(v47);
    v54 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v54 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v54) = BYTE6(v47);
    v55 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v55 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v55) = HIBYTE(v47);
    v56 = *(int*)(a2 + 20);
    LOWORD(v48) = *((_WORD*)a1 + 7);
    *(_DWORD*)(a2 + 20) = v56 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v56) = v48;
    v57 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v57 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v57) = BYTE1(v48);
    v58 = *(int*)(a2 + 20);
    LOBYTE(v48) = a1[16];
    *(_DWORD*)(a2 + 20) = v58 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v58) = v48;
    v59 = *(int*)(a2 + 20);
    LOBYTE(v48) = a1[17];
    *(_DWORD*)(a2 + 20) = v59 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v59) = v48;
    v60 = game_HashString_alt1((__int64)"UNUSED");
    v61 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v61 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v61) = v60;
    v62 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v62 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v62) = BYTE1(v60);
    v63 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v63 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v63) = BYTE2(v60);
    v64 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v64 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v64) = BYTE3(v60);
    v65 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v65 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v65) = BYTE4(v60);
    v66 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v66 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v66) = BYTE5(v60);
    v67 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v67 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v67) = BYTE6(v60);
    v68 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v68 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v68) = HIBYTE(v60);
    v69 = *(int*)(a2 + 20);
    LOWORD(v61) = *((_WORD*)a1 + 9);
    *(_DWORD*)(a2 + 20) = v69 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v69) = v61;
    v70 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v70 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v70) = BYTE1(v61);
    v71 = *(int*)(a2 + 20);
    LOBYTE(v61) = a1[20];
    *(_DWORD*)(a2 + 20) = v71 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v71) = v61;
    v72 = *(int*)(a2 + 20);
    LOBYTE(v61) = a1[21];
    *(_DWORD*)(a2 + 20) = v72 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v72) = v61;
    v73 = game_HashString_alt1((__int64)"GMAP");
    v74 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v74 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v74) = v73;
    v75 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v75 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v75) = BYTE1(v73);
    v76 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v76 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v76) = BYTE2(v73);
    v77 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v77 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v77) = BYTE3(v73);
    v78 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v78 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v78) = BYTE4(v73);
    v79 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v79 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v79) = BYTE5(v73);
    v80 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v80 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v80) = BYTE6(v73);
    v81 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v81 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v81) = HIBYTE(v73);
    v82 = *(int*)(a2 + 20);
    LOWORD(v74) = *((_WORD*)a1 + 11);
    *(_DWORD*)(a2 + 20) = v82 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v82) = v74;
    v83 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v83 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v83) = BYTE1(v74);
    v84 = *(int*)(a2 + 20);
    LOBYTE(v74) = a1[24];
    *(_DWORD*)(a2 + 20) = v84 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v84) = v74;
    v85 = *(int*)(a2 + 20);
    LOBYTE(v74) = a1[25];
    *(_DWORD*)(a2 + 20) = v85 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v85) = v74;
    v86 = game_HashString_alt1((__int64)&GameData_1aed8c8);
    v87 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v87 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v87) = v86;
    v88 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v88 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v88) = BYTE1(v86);
    v89 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v89 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v89) = BYTE2(v86);
    v90 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v90 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v90) = BYTE3(v86);
    v91 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v91 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v91) = BYTE4(v86);
    v92 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v92 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v92) = BYTE5(v86);
    v93 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v93 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v93) = BYTE6(v86);
    v94 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v94 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v94) = HIBYTE(v86);
    v95 = *(int*)(a2 + 20);
    LOWORD(v87) = *((_WORD*)a1 + 13);
    *(_DWORD*)(a2 + 20) = v95 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v95) = v87;
    v96 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v96 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v96) = BYTE1(v87);
    v97 = *(int*)(a2 + 20);
    LOBYTE(v87) = a1[28];
    *(_DWORD*)(a2 + 20) = v97 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v97) = v87;
    v98 = *(int*)(a2 + 20);
    LOBYTE(v87) = a1[29];
    *(_DWORD*)(a2 + 20) = v98 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v98) = v87;
    v99 = game_HashString_alt1((__int64)"DUNGEON");
    v100 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v100 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v100) = v99;
    v101 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v101 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v101) = BYTE1(v99);
    v102 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v102 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v102) = BYTE2(v99);
    v103 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v103 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v103) = BYTE3(v99);
    v104 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v104 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v104) = BYTE4(v99);
    v105 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v105 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v105) = BYTE5(v99);
    v106 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v106 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v106) = BYTE6(v99);
    v107 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v107 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v107) = HIBYTE(v99);
    v108 = *(int*)(a2 + 20);
    LOWORD(v100) = *((_WORD*)a1 + 15);
    *(_DWORD*)(a2 + 20) = v108 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v108) = v100;
    v109 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v109 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v109) = BYTE1(v100);
    v110 = *(int*)(a2 + 20);
    LOBYTE(v100) = a1[32];
    *(_DWORD*)(a2 + 20) = v110 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v110) = v100;
    v111 = *(int*)(a2 + 20);
    LOBYTE(v100) = a1[33];
    *(_DWORD*)(a2 + 20) = v111 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v111) = v100;
    v112 = game_HashString_alt1((__int64)"CMDBTL");
    v113 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v113 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v113) = v112;
    v114 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v114 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v114) = BYTE1(v112);
    v115 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v115 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v115) = BYTE2(v112);
    v116 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v116 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v116) = BYTE3(v112);
    v117 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v117 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v117) = BYTE4(v112);
    v118 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v118 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v118) = BYTE5(v112);
    v119 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v119 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v119) = BYTE6(v112);
    v120 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v120 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v120) = HIBYTE(v112);
    v121 = *(int*)(a2 + 20);
    LOWORD(v113) = *((_WORD*)a1 + 17);
    *(_DWORD*)(a2 + 20) = v121 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v121) = v113;
    v122 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v122 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v122) = BYTE1(v113);
    v123 = *(int*)(a2 + 20);
    LOBYTE(v113) = a1[36];
    *(_DWORD*)(a2 + 20) = v123 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v123) = v113;
    v124 = *(int*)(a2 + 20);
    LOBYTE(v113) = a1[37];
    *(_DWORD*)(a2 + 20) = v124 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v124) = v113;
    v125 = game_HashString_alt1((__int64)"TIMELINE");
    v126 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v126 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v126) = v125;
    v127 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v127 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v127) = BYTE1(v125);
    v128 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v128 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v128) = BYTE2(v125);
    v129 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v129 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v129) = BYTE3(v125);
    v130 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v130 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v130) = BYTE4(v125);
    v131 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v131 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v131) = BYTE5(v125);
    v132 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v132 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v132) = BYTE6(v125);
    v133 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v133 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v133) = HIBYTE(v125);
    v134 = *(int*)(a2 + 20);
    LOWORD(v126) = *((_WORD*)a1 + 19);
    *(_DWORD*)(a2 + 20) = v134 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v134) = v126;
    v135 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v135 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v135) = BYTE1(v126);
    v136 = *(int*)(a2 + 20);
    LOBYTE(v126) = a1[40];
    *(_DWORD*)(a2 + 20) = v136 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v136) = v126;
    v137 = *(int*)(a2 + 20);
    LOBYTE(v126) = a1[41];
    *(_DWORD*)(a2 + 20) = v137 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v137) = v126;
    v138 = game_HashString_alt1((__int64)"DEMO");
    v139 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v139 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v139) = v138;
    v140 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v140 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v140) = BYTE1(v138);
    v141 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v141 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v141) = BYTE2(v138);
    v142 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v142 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v142) = BYTE3(v138);
    v143 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v143 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v143) = BYTE4(v138);
    v144 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v144 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v144) = BYTE5(v138);
    v145 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v145 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v145) = BYTE6(v138);
    v146 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v146 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v146) = HIBYTE(v138);
    v147 = *(int*)(a2 + 20);
    LOWORD(v139) = *((_WORD*)a1 + 21);
    *(_DWORD*)(a2 + 20) = v147 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v147) = v139;
    v148 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v148 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v148) = BYTE1(v139);
    v149 = *(int*)(a2 + 20);
    LOBYTE(v139) = a1[44];
    *(_DWORD*)(a2 + 20) = v149 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v149) = v139;
    v150 = *(int*)(a2 + 20);
    LOBYTE(v139) = a1[45];
    *(_DWORD*)(a2 + 20) = v150 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v150) = v139;
    v151 = game_HashString_alt1((__int64)"MOVIE");
    v152 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v152 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v152) = v151;
    v153 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v153 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v153) = BYTE1(v151);
    v154 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v154 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v154) = BYTE2(v151);
    v155 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v155 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v155) = BYTE3(v151);
    v156 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v156 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v156) = BYTE4(v151);
    v157 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v157 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v157) = BYTE5(v151);
    v158 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v158 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v158) = BYTE6(v151);
    v159 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v159 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v159) = HIBYTE(v151);
    v160 = *(int*)(a2 + 20);
    LOWORD(v152) = *((_WORD*)a1 + 23);
    *(_DWORD*)(a2 + 20) = v160 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v160) = v152;
    v161 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v161 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v161) = BYTE1(v152);
    v162 = *(int*)(a2 + 20);
    LOBYTE(v152) = a1[48];
    *(_DWORD*)(a2 + 20) = v162 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v162) = v152;
    v163 = *(int*)(a2 + 20);
    LOBYTE(v152) = a1[49];
    *(_DWORD*)(a2 + 20) = v163 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v163) = v152;
    v164 = game_HashString_alt1((__int64)"CHAPTER");
    v165 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v165 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v165) = v164;
    v166 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v166 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v166) = BYTE1(v164);
    v167 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v167 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v167) = BYTE2(v164);
    v168 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v168 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v168) = BYTE3(v164);
    v169 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v169 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v169) = BYTE4(v164);
    v170 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v170 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v170) = BYTE5(v164);
    v171 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v171 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v171) = BYTE6(v164);
    v172 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v172 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v172) = HIBYTE(v164);
    v173 = *(int*)(a2 + 20);
    LOWORD(v165) = *((_WORD*)a1 + 25);
    *(_DWORD*)(a2 + 20) = v173 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v173) = v165;
    v174 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v174 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v174) = BYTE1(v165);
    v175 = *(int*)(a2 + 20);
    LOBYTE(v165) = a1[52];
    *(_DWORD*)(a2 + 20) = v175 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v175) = v165;
    v176 = *(int*)(a2 + 20);
    LOBYTE(v165) = a1[53];
    *(_DWORD*)(a2 + 20) = v176 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v176) = v165;
    v177 = game_HashString_alt1((__int64)"AUTOSAVE");
    v178 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v178 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v178) = v177;
    v179 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v179 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v179) = BYTE1(v177);
    v180 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v180 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v180) = BYTE2(v177);
    v181 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v181 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v181) = BYTE3(v177);
    v182 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v182 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v182) = BYTE4(v177);
    v183 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v183 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v183) = BYTE5(v177);
    v184 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v184 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v184) = BYTE6(v177);
    v185 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v185 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v185) = HIBYTE(v177);
    v186 = *(int*)(a2 + 20);
    LOWORD(v178) = *((_WORD*)a1 + 27);
    *(_DWORD*)(a2 + 20) = v186 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v186) = v178;
    v187 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v187 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v187) = BYTE1(v178);
    v188 = *(int*)(a2 + 20);
    LOBYTE(v178) = a1[56];
    *(_DWORD*)(a2 + 20) = v188 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v188) = v178;
    v189 = *(int*)(a2 + 20);
    LOBYTE(v178) = a1[57];
    *(_DWORD*)(a2 + 20) = v189 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v189) = v178;
    v190 = game_HashString_alt1((__int64)"MAP_COMPLETE");
    v191 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v191 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v191) = v190;
    v192 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v192 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v192) = BYTE1(v190);
    v193 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v193 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v193) = BYTE2(v190);
    v194 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v194 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v194) = BYTE3(v190);
    v195 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v195 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v195) = BYTE4(v190);
    v196 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v196 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v196) = BYTE5(v190);
    v197 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v197 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v197) = BYTE6(v190);
    v198 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v198 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v198) = HIBYTE(v190);
    v199 = *(int*)(a2 + 20);
    LOWORD(v191) = *((_WORD*)a1 + 29);
    *(_DWORD*)(a2 + 20) = v199 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v199) = v191;
    v200 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v200 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v200) = BYTE1(v191);
    v201 = *(int*)(a2 + 20);
    LOBYTE(v191) = a1[60];
    *(_DWORD*)(a2 + 20) = v201 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v201) = v191;
    v202 = *(int*)(a2 + 20);
    LOBYTE(v191) = a1[61];
    *(_DWORD*)(a2 + 20) = v202 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v202) = v191;
    v203 = game_HashString_alt1((__int64)"CMDBTL_COMPLETE");
    v204 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v204 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v204) = v203;
    v205 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v205 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v205) = BYTE1(v203);
    v206 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v206 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v206) = BYTE2(v203);
    v207 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v207 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v207) = BYTE3(v203);
    v208 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v208 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v208) = BYTE4(v203);
    v209 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v209 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v209) = BYTE5(v203);
    v210 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v210 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v210) = BYTE6(v203);
    v211 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v211 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v211) = HIBYTE(v203);
    v212 = *(int*)(a2 + 20);
    LOWORD(v204) = *((_WORD*)a1 + 31);
    *(_DWORD*)(a2 + 20) = v212 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v212) = v204;
    v213 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v213 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v213) = BYTE1(v204);
    v214 = *(int*)(a2 + 20);
    LOBYTE(v204) = a1[64];
    *(_DWORD*)(a2 + 20) = v214 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v214) = v204;
    v215 = *(int*)(a2 + 20);
    LOBYTE(v204) = a1[65];
    *(_DWORD*)(a2 + 20) = v215 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v215) = v204;
    v216 = game_HashString_alt1((__int64)"MAKE");
    v217 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v217 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v217) = v216;
    v218 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v218 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v218) = BYTE1(v216);
    v219 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v219 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v219) = BYTE2(v216);
    v220 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v220 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v220) = BYTE3(v216);
    v221 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v221 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v221) = BYTE4(v216);
    v222 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v222 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v222) = BYTE5(v216);
    v223 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v223 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v223) = BYTE6(v216);
    v224 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v224 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v224) = HIBYTE(v216);
    v225 = *(int*)(a2 + 20);
    LOWORD(v217) = *((_WORD*)a1 + 33);
    *(_DWORD*)(a2 + 20) = v225 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v225) = v217;
    v226 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v226 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v226) = BYTE1(v217);
    v227 = *(int*)(a2 + 20);
    LOBYTE(v217) = a1[68];
    *(_DWORD*)(a2 + 20) = v227 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v227) = v217;
    v228 = *(int*)(a2 + 20);
    LOBYTE(v217) = a1[69];
    *(_DWORD*)(a2 + 20) = v228 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v228) = v217;
    v229 = game_HashString_alt1((__int64)"MAKE_COMPLETE");
    v230 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v230 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v230) = v229;
    v231 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v231 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v231) = BYTE1(v229);
    v232 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v232 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v232) = BYTE2(v229);
    v233 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v233 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v233) = BYTE3(v229);
    v234 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v234 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v234) = BYTE4(v229);
    v235 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v235 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v235) = BYTE5(v229);
    v236 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v236 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v236) = BYTE6(v229);
    v237 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v237 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v237) = HIBYTE(v229);
    v238 = *(int*)(a2 + 20);
    LOWORD(v230) = *((_WORD*)a1 + 35);
    *(_DWORD*)(a2 + 20) = v238 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v238) = v230;
    v239 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v239 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v239) = BYTE1(v230);
    v240 = *(int*)(a2 + 20);
    LOBYTE(v230) = a1[72];
    *(_DWORD*)(a2 + 20) = v240 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v240) = v230;
    v241 = *(int*)(a2 + 20);
    LOBYTE(v230) = a1[73];
    *(_DWORD*)(a2 + 20) = v241 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v241) = v230;
  }
  return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
}

__int64 Impl_71d2c0(__int64 a1, __int64 a2)
{
  int v4;
  __int64 (**v5)(__int64, int*);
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
  char* v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  char v22;
  __int64 v23;
  unsigned int v24;
  unsigned int v25;
  __int64 v26;
  int v27;
  int v29;

  v4 = game_HashString32("SectionTime");
  v5 = *(__int64 (***)(__int64, int*))a2;
  v29 = v4;
  if (((*v5)(a2, &v29) & 1) != 0) {
    v6 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v6 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v6) = 0;
    v7 = *(int*)(a2 + 20);
    LODWORD(v6) = *(_DWORD*)a1;
    *(_DWORD*)(a2 + 20) = v7 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v7) = v6;
    v8 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v8 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v8) = BYTE1(v6);
    v9 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v9 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v9) = BYTE2(v6);
    v10 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v10 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v10) = BYTE3(v6);
    v11 = *(int*)(a2 + 20);
    LOWORD(v6) = *(_WORD*)(a1 + 4);
    *(_DWORD*)(a2 + 20) = v11 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v11) = v6;
    v12 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v12 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v12) = BYTE1(v6);
    v13 = *(int*)(a2 + 20);
    LOBYTE(v6) = *(_BYTE*)(a1 + 6);
    *(_DWORD*)(a2 + 20) = v13 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v13) = v6;
    v14 = *(int*)(a2 + 20);
    LOBYTE(v6) = *(_BYTE*)(a1 + 7);
    *(_DWORD*)(a2 + 20) = v14 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v14) = v6;
    v15 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v15 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v15) = 48;
    v16 = *(int*)(a2 + 20);
    v17 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v16 + 1;
    *(_BYTE*)(v17 + v16) = 2;
    v18 = (char*)(a1 + 11);
    v19 = 560;
    do {
      v27 = (unsigned __int8)*(v18 - 1);
      if (((3600 * *(unsigned __int16*)(v18 - 3) + 60 * v27) |
           (unsigned __int8)*v18) != 0) {
        v20 = *(int*)(a2 + 20);
        *(_DWORD*)(a2 + 20) = v20 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v20) = v27 | 0x80;
        v21 = *(int*)(a2 + 20);
        v22 = *v18;
        *(_DWORD*)(a2 + 20) = v21 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v21) = v22;
        v23 = *(int*)(a2 + 20);
        v24 = *(unsigned __int16*)(v18 - 3);
        *(_DWORD*)(a2 + 20) = v23 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v23) = v24;
        v25 = v24 >> 8;
      }
      else {
        LOBYTE(v25) = 0;
      }
      v26 = *(int*)(a2 + 20);
      --v19;
      v18 += 4;
      *(_DWORD*)(a2 + 20) = v26 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v26) = v25;
    } while (v19 != 0);
  }
  return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
}

__int64 Impl_71f080(__int64 a1)
{
  int v1;
  int v2;
  __int64 v3;
  __int64 result;
  _QWORD* v5;
  __int64* v6;
  __int64* v7;
  int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 (*v13)(_QWORD);
  __int64 v14;
  _QWORD* v15;
  __int64 v16;

  v1 = *(unsigned __int8*)(a1 + 88);
  v2 = *(unsigned __int8*)(a1 + 89);
  v3 = a1;
  while (*(unsigned __int8*)(v3 + 88) == v1 &&
         *(unsigned __int8*)(v3 + 89) == v2) {
    result = *(_QWORD*)(v3 + 136);
    if (result != 0 &&
        (*(_BYTE*)(result + 275) != 0 ||
         game_GameModeData_instance_ != 0 &&
             *(int*)(game_GameModeData_instance_ + 68) >= 1) &&
        (v1 == 3 || *(_BYTE*)(v3 + 32) == 0)) {
      return result;
    }
    if (*(_BYTE*)(v3 + 33) != 3) {
      goto LABEL_2;
    }
    v5 = *(_QWORD**)(v3 + 24);
    v7 = (__int64*)v5[38];
    v6 = (__int64*)v5[39];
    if (v6 == v7) {
      goto LABEL_27;
    }
    v8 = 0;
    do {
      v9 = *v7;
      v10 = v7[1];
      if (v10 == *v7) {
      LABEL_12:
        ++v8;
      }
      else {
        while (1) {
          if (*(_QWORD*)v9 != 0) {
            v11 = game_GameModeData_instance_;
            if (game_GameModeData_instance_ != 0) {
              v12 = game_GameVariableTable_Find_alt1(
                  *(_QWORD**)(game_GameModeData_instance_ + 48),
                  (unsigned __int64*)v9);
              if (v12 != 0) {
                v13 = *(__int64 (**)(_QWORD))(v12 + 72);
                v14 = *(_QWORD*)(v12 + 80);
                v15 = (_QWORD*)(v12 + (v14 >> 1));
                if ((v14 & 1) != 0) {
                  v13 = *(__int64 (**)(_QWORD))((char*)v13 + *v15);
                }
                LOBYTE(result) = v13(v15);
              }
              else {
                LOBYTE(result) = 1;
              }
            }
            if (*(_BYTE*)(v9 + 16) != ((v11 == 0) | result & 1)) {
              break;
            }
          }
          v9 += 24;
          if (v9 == v10) {
            goto LABEL_12;
          }
        }
      }
      v7 += 6;
    } while (v7 != v6);
    if (v8 != 0) {
      v5 = *(_QWORD**)(v3 + 24);
    LABEL_27:
      v16 = v5[3];
      if (v16 != 0) {
        result = Impl_71f080(v16);
        if (result != 0) {
          return result;
        }
      }
    }
  LABEL_2:
    v3 = *(_QWORD*)(*(_QWORD*)(v3 + 24) + 16LL);
    if (v3 == 0) {
      return 0;
    }
  }
  return 0;
}

__int64 Impl_71f220(__int64 result)
{
  int v1;
  int v2;
  __int64 v3;
  int v4;
  int v5;
  int v6;
  __int64 v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;

  v1 = 14 * *(_DWORD*)(result + 60) + 56 * *(unsigned __int8*)(result + 15) +
       *(_DWORD*)(result + 64);
  v2 = v1 & ~(v1 >> 31);
  if (v2 >= 560) {
    v2 = 560;
  }
  v3 = *(int*)(result + 404);
  if ((_DWORD)v3 != v2) {
    v4 = *(unsigned __int16*)(result + 408);
    v5 = *(unsigned __int8*)(result + 410);
    v6 = *(unsigned __int8*)(result + 411);
    v7 = result + 412;
    v8 = GameData_21d87f8;
    if (3600 * v4 + 60 * v5 + v6 >=
        (unsigned int)(HIBYTE(GameData_21d87f8) +
                       3600 * (unsigned __int16)GameData_21d87f8 +
                       60 * BYTE2(GameData_21d87f8))) {
      v11 = *(_DWORD*)(v7 + 4 * v3);
    }
    else {
      v9 = HIBYTE(GameData_21d87f8) - v6 +
           3600 * ((unsigned __int16)GameData_21d87f8 - v4) +
           60 * (BYTE2(GameData_21d87f8) - v5);
      if ((int)v9 < 1) {
        v10 = 0;
      }
      else {
        v10 =
            ((v9 / 0x3C -
              60 *
                  ((unsigned int)((143165577 * (unsigned __int64)(v9 / 0x3C)) >>
                                  32) >>
                   1))
             << 16) |
            ((v9 % 0x3C) << 24) | (unsigned __int16)(v9 / 0xE10);
      }
      v12 = HIBYTE(*(_DWORD*)(v7 + 4 * v3)) + HIBYTE(v10) +
            3600 * ((unsigned __int16)*(_DWORD*)(v7 + 4 * v3) +
                    (unsigned __int16)v10) +
            60 * ((unsigned __int8)BYTE2(*(_DWORD*)(v7 + 4 * v3)) + BYTE2(v10));
      if (v12 > 0xE0FF1EF) {
        v11 = 0xFFFF;
      }
      else {
        v11 = ((v12 / 0xE10) | ((v12 % 0x3C) << 24)) +
              ((v12 / 0x3C -
                60 * ((unsigned int)((143165577 *
                                      (unsigned __int64)(v12 / 0x3C)) >>
                                     32) >>
                      1))
               << 16);
      }
    }
    *(_DWORD*)(v7 + 4 * v3) = v11;
    *(_DWORD*)(result + 408) = v8;
    *(_DWORD*)(result + 404) = v2;
  }
  return result;
}

__int64 game_anonymous_Impl_UpdateRoute_closure_Invoke(__int64 a1,
                                                       unsigned __int8* a2)
{
  int v2;
  __int64 v3;
  __int64 v4;
  int v5;
  bool v6;
  __int64 v7;
  int v8;
  __int64 result;
  unsigned __int64* v10;
  unsigned __int64 i;
  unsigned __int64 v12;
  __int64 v13;
  struct {
    __int64 v14;
    __int64 v15;
  } v14_;
  unsigned __int64* v16;

  v2 = *a2;
  v3 = *(_QWORD*)(a1 + 8);
  v14_.v15 = (__int64)*(&GameData_1f9caf8 + *a2);
  v4 = game_HashString_alt1(v14_.v15);
  v5 = *(unsigned __int8*)(v3 + 15);
  v14_.v14 = v4;
  v6 = v2 == v5;
  v7 = *(_QWORD*)(v3 + 48);
  v8 = v6;
  result = game_GameVariableTable_Find_alt1(*(_QWORD**)(v3 + 48),
                                            (unsigned __int64*)&v14_.v14);
  if (result != 0) {
    v10 = (unsigned __int64*)result;
    if (*(_DWORD*)(result + 32) != v8) {
      *(_DWORD*)(result + 32) = v8;
      if ((*(_BYTE*)(v7 + 3932768) & 0xAE) == 0) {
        result = GameData_22400f8;
        if (GameData_22400f8 != 0) {
          result = GameRoutine_12274e0_alt1(GameData_22400f8, v10);
        }
      }
      v12 = v10[11];
      for (i = v10[12]; v12 != i; v12 += 48LL) {
        v16 = v10;
        v13 = *(_QWORD*)(v12 + 32);
        if (v13 == 0) {
          std_throw_bad_function_call_alt1();
        }
        result = (*(__int64 (**)(__int64, unsigned __int64**))(
            *(_QWORD*)v13 + 48LL))(v13, &v16);
      }
    }
  }
  return result;
}

__int64 game_anonymous_Impl_UpdatePart_closure_Invoke(__int64 a1, __int64* a2,
                                                      unsigned __int8* a3)
{
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 result;
  unsigned __int64* v8;
  unsigned __int64 i;
  unsigned __int64 v10;
  __int64 v11;
  struct {
    __int64 v12;
    __int64 v13;
  } v12_;
  unsigned __int64* v14;

  v3 = *(_QWORD*)(a1 + 8);
  v4 = *a3;
  v12_.v13 = *a2;
  v5 = game_HashString_alt1(v12_.v13);
  v6 = *(_QWORD*)(v3 + 48);
  v12_.v12 = v5;
  result = game_GameVariableTable_Find_alt1((_QWORD*)v6,
                                            (unsigned __int64*)&v12_.v12);
  if (result != 0) {
    v8 = (unsigned __int64*)result;
    if (*(_DWORD*)(result + 32) != v4) {
      *(_DWORD*)(result + 32) = v4;
      if ((*(_BYTE*)(v6 + 3932768) & 0xAE) == 0) {
        result = GameData_22400f8;
        if (GameData_22400f8 != 0) {
          result = GameRoutine_12274e0_alt1(GameData_22400f8, v8);
        }
      }
      v10 = v8[11];
      for (i = v8[12]; v10 != i; v10 += 48LL) {
        v14 = v8;
        v11 = *(_QWORD*)(v10 + 32);
        if (v11 == 0) {
          std_throw_bad_function_call_alt1();
        }
        result = (*(__int64 (**)(__int64, unsigned __int64**))(
            *(_QWORD*)v11 + 48LL))(v11, &v14);
      }
    }
  }
  return result;
}

__int64 game_anonymous_Impl_UpdateChapter_closure_Invoke(__int64 a1,
                                                         __int64* a2,
                                                         unsigned __int8* a3)
{
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 result;
  unsigned __int64* v8;
  unsigned __int64 i;
  unsigned __int64 v10;
  __int64 v11;
  struct {
    __int64 v12;
    __int64 v13;
  } v12_;
  unsigned __int64* v14;

  v3 = *(_QWORD*)(a1 + 8);
  v4 = *a3;
  v12_.v13 = *a2;
  v5 = game_HashString_alt1(v12_.v13);
  v6 = *(_QWORD*)(v3 + 48);
  v12_.v12 = v5;
  result = game_GameVariableTable_Find_alt1((_QWORD*)v6,
                                            (unsigned __int64*)&v12_.v12);
  if (result != 0) {
    v8 = (unsigned __int64*)result;
    if (*(_DWORD*)(result + 32) != v4) {
      *(_DWORD*)(result + 32) = v4;
      if ((*(_BYTE*)(v6 + 3932768) & 0xAE) == 0) {
        result = GameData_22400f8;
        if (GameData_22400f8 != 0) {
          result = GameRoutine_12274e0_alt1(GameData_22400f8, v8);
        }
      }
      v10 = v8[11];
      for (i = v8[12]; v10 != i; v10 += 48LL) {
        v14 = v8;
        v11 = *(_QWORD*)(v10 + 32);
        if (v11 == 0) {
          std_throw_bad_function_call_alt1();
        }
        result = (*(__int64 (**)(__int64, unsigned __int64**))(
            *(_QWORD*)v11 + 48LL))(v11, &v14);
      }
    }
  }
  return result;
}

__int64 Impl_DeletingDestructor_812220(_QWORD* a1)
{
  __int64 v2;
  _QWORD* v4;

  v4 = a1;
  *a1 = GameData_212d6d0 + 2;
  GameHr_876a40(&GameData_21eea40, &v4);
  v2 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v2 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v2, a1);
}

__int64 Impl_Unknown4()
{
  if (game_sound_g_game_sound != 0) {
    return 7;
  }
  else {
    return 0;
  }
}

__int64 Impl_Unknown5_8122c0()
{
  __int64 result;

  result = game_sound_g_game_sound;
  if (game_sound_g_game_sound != 0) {
    return GameManager_a20000(game_sound_g_game_sound);
  }
  return result;
}

__int64 Impl_Unknown6()
{
  __int64 result;

  result = game_sound_g_game_sound;
  if (game_sound_g_game_sound != 0) {
    return GameManager_a28c50(game_sound_g_game_sound);
  }
  return result;
}

__int64 Impl_Unknown7_812300(__int64 a1, __int64 a2)
{
  __int64 result;

  result = game_sound_g_game_sound;
  if (game_sound_g_game_sound != 0) {
    return GameManager_a22fd0(game_sound_g_game_sound, a2);
  }
  return result;
}

_DWORD* Impl_Unknown9_812380(__int64 a1, __int64 a2)
{
  _DWORD* result;
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  int v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  int v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  int v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  int v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;

  result = (_DWORD*)game_sound_g_game_sound;
  if (game_sound_g_game_sound != 0) {
    v3 = *(int*)(a2 + 20);
    v4 = *(_DWORD*)(game_sound_g_game_sound + 2548);
    *(_DWORD*)(a2 + 20) = v3 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v3) = v4;
    v5 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v5 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v5) = BYTE1(v4);
    v6 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v6 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v6) = BYTE2(v4);
    v7 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v7 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v7) = HIBYTE(v4);
    v8 = *(int*)(a2 + 20);
    v9 = result[638];
    *(_DWORD*)(a2 + 20) = v8 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v8) = v9;
    v10 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v10 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v10) = BYTE1(v9);
    v11 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v11 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v11) = BYTE2(v9);
    v12 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v12 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v12) = HIBYTE(v9);
    v13 = *(int*)(a2 + 20);
    v14 = result[639];
    *(_DWORD*)(a2 + 20) = v13 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v13) = v14;
    v15 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v15 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v15) = BYTE1(v14);
    v16 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v16 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v16) = BYTE2(v14);
    v17 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v17 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v17) = HIBYTE(v14);
    v18 = *(int*)(a2 + 20);
    v19 = result[640];
    *(_DWORD*)(a2 + 20) = v18 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v18) = v19;
    v20 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v20 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v20) = BYTE1(v19);
    v21 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v21 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v21) = BYTE2(v19);
    v22 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v22 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v22) = HIBYTE(v19);
    v23 = *(int*)(a2 + 20);
    v24 = result[641];
    *(_DWORD*)(a2 + 20) = v23 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v23) = v24;
    v25 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v25 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v25) = BYTE1(v24);
    v26 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v26 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v26) = BYTE2(v24);
    v27 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v27 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v27) = HIBYTE(v24);
    v28 = *(int*)(a2 + 20);
    v29 = result[642];
    *(_DWORD*)(a2 + 20) = v28 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v28) = v29;
    v30 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v30 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v30) = BYTE1(v29);
    v31 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v31 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v31) = BYTE2(v29);
    v32 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v32 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v32) = HIBYTE(v29);
    v33 = *(int*)(a2 + 20);
    v34 = result[643];
    *(_DWORD*)(a2 + 20) = v33 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v33) = v34;
    v35 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v35 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v35) = BYTE1(v34);
    v36 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v36 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v36) = BYTE2(v34);
    v37 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v37 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v37) = HIBYTE(v34);
    v38 = *(int*)(a2 + 20);
    v39 = result[644];
    *(_DWORD*)(a2 + 20) = v38 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v38) = v39;
    v40 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v40 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v40) = BYTE1(v39);
    v41 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v41 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v41) = BYTE2(v39);
    v42 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v42 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v42) = HIBYTE(v39);
  }
  return result;
}

__int64 Impl_Unknown10_8123a0(__int64 a1, __int64 a2)
{
  __int64 result;
  __int64 v3;
  __int64 v4;
  int v5;
  int v6;
  int v7;
  __int64 v8;
  __int64 v9;
  int v10;
  int v11;
  int v12;
  __int64 v13;
  __int64 v14;
  int v15;
  int v16;
  int v17;
  __int64 v18;
  __int64 v19;
  int v20;
  int v21;
  int v22;
  __int64 v23;
  __int64 v24;
  int v25;
  int v26;
  int v27;
  __int64 v28;
  __int64 v29;
  int v30;
  int v31;
  int v32;
  __int64 v33;
  __int64 v34;
  int v35;
  int v36;
  int v37;
  __int64 v38;
  __int64 v39;
  int v40;
  int v41;
  int v42;

  result = game_sound_g_game_sound;
  if (game_sound_g_game_sound != 0) {
    *(_QWORD*)(game_sound_g_game_sound + 2564) = 0;
    *(_QWORD*)(result + 2572) = 0;
    *(_QWORD*)(result + 2548) = 0;
    *(_QWORD*)(result + 2556) = 0;
    v3 = *(int*)(a2 + 20);
    v4 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v3 + 1;
    v5 = *(unsigned __int8*)(v4 + v3);
    *(_DWORD*)(a2 + 20) = v3 + 2;
    v6 = v5 | (*(unsigned __int8*)(v4 + v3 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v3 + 3;
    v7 = *(unsigned __int8*)(v4 + v3 + 2);
    *(_DWORD*)(a2 + 20) = v3 + 4;
    *(_DWORD*)(result + 2548) =
        v6 | (v7 << 16) | (*(unsigned __int8*)(v4 + v3 + 3) << 24);
    v8 = *(int*)(a2 + 20);
    v9 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v8 + 1;
    v10 = *(unsigned __int8*)(v9 + v8);
    *(_DWORD*)(a2 + 20) = v8 + 2;
    v11 = v10 | (*(unsigned __int8*)(v9 + v8 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v8 + 3;
    v12 = *(unsigned __int8*)(v9 + v8 + 2);
    *(_DWORD*)(a2 + 20) = v8 + 4;
    *(_DWORD*)(result + 2552) =
        v11 | (v12 << 16) | (*(unsigned __int8*)(v9 + v8 + 3) << 24);
    v13 = *(int*)(a2 + 20);
    v14 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v13 + 1;
    v15 = *(unsigned __int8*)(v14 + v13);
    *(_DWORD*)(a2 + 20) = v13 + 2;
    v16 = v15 | (*(unsigned __int8*)(v14 + v13 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v13 + 3;
    v17 = *(unsigned __int8*)(v14 + v13 + 2);
    *(_DWORD*)(a2 + 20) = v13 + 4;
    *(_DWORD*)(result + 2556) =
        v16 | (v17 << 16) | (*(unsigned __int8*)(v14 + v13 + 3) << 24);
    v18 = *(int*)(a2 + 20);
    v19 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v18 + 1;
    v20 = *(unsigned __int8*)(v19 + v18);
    *(_DWORD*)(a2 + 20) = v18 + 2;
    v21 = v20 | (*(unsigned __int8*)(v19 + v18 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v18 + 3;
    v22 = *(unsigned __int8*)(v19 + v18 + 2);
    *(_DWORD*)(a2 + 20) = v18 + 4;
    *(_DWORD*)(result + 2560) =
        v21 | (v22 << 16) | (*(unsigned __int8*)(v19 + v18 + 3) << 24);
    v23 = *(int*)(a2 + 20);
    v24 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v23 + 1;
    v25 = *(unsigned __int8*)(v24 + v23);
    *(_DWORD*)(a2 + 20) = v23 + 2;
    v26 = v25 | (*(unsigned __int8*)(v24 + v23 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v23 + 3;
    v27 = *(unsigned __int8*)(v24 + v23 + 2);
    *(_DWORD*)(a2 + 20) = v23 + 4;
    *(_DWORD*)(result + 2564) =
        v26 | (v27 << 16) | (*(unsigned __int8*)(v24 + v23 + 3) << 24);
    v28 = *(int*)(a2 + 20);
    v29 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v28 + 1;
    v30 = *(unsigned __int8*)(v29 + v28);
    *(_DWORD*)(a2 + 20) = v28 + 2;
    v31 = v30 | (*(unsigned __int8*)(v29 + v28 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v28 + 3;
    v32 = *(unsigned __int8*)(v29 + v28 + 2);
    *(_DWORD*)(a2 + 20) = v28 + 4;
    *(_DWORD*)(result + 2568) =
        v31 | (v32 << 16) | (*(unsigned __int8*)(v29 + v28 + 3) << 24);
    v33 = *(int*)(a2 + 20);
    v34 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v33 + 1;
    v35 = *(unsigned __int8*)(v34 + v33);
    *(_DWORD*)(a2 + 20) = v33 + 2;
    v36 = v35 | (*(unsigned __int8*)(v34 + v33 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v33 + 3;
    v37 = *(unsigned __int8*)(v34 + v33 + 2);
    *(_DWORD*)(a2 + 20) = v33 + 4;
    *(_DWORD*)(result + 2572) =
        v36 | (v37 << 16) | (*(unsigned __int8*)(v34 + v33 + 3) << 24);
    v38 = *(int*)(a2 + 20);
    v39 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a2 + 20) = v38 + 1;
    v40 = *(unsigned __int8*)(v39 + v38);
    *(_DWORD*)(a2 + 20) = v38 + 2;
    v41 = v40 | (*(unsigned __int8*)(v39 + v38 + 1) << 8);
    *(_DWORD*)(a2 + 20) = v38 + 3;
    v42 = *(unsigned __int8*)(v39 + v38 + 2);
    *(_DWORD*)(a2 + 20) = v38 + 4;
    *(_DWORD*)(result + 2576) =
        v41 | (v42 << 16) | (*(unsigned __int8*)(v39 + v38 + 3) << 24);
  }
  return result;
}

__int64 Impl_Destructor_86a740(_QWORD* a1)
{
  _QWORD* v3;

  *a1 = game_anonymous_Impl_vtable;
  _ZNSt3__15dequeIN4game16UnrecoveredValueILj0ELm12ELm4EEENS_9allocatorIS3_EEED2B8nn210108Ev(
      a1 + 7);
  v3 = a1;
  *a1 = GameData_212d6d0 + 2;
  return GameHr_876a40(&GameData_21eea40, &v3);
}

__int64 Impl_DeletingDestructor_86a7a0(_QWORD* a1)
{
  __int64 v2;
  _QWORD* v4;

  *a1 = game_anonymous_Impl_vtable;
  _ZNSt3__15dequeIN4game16UnrecoveredValueILj0ELm12ELm4EEENS_9allocatorIS3_EEED2B8nn210108Ev(
      a1 + 7);
  v4 = a1;
  *a1 = GameData_212d6d0 + 2;
  GameHr_876a40(&GameData_21eea40, &v4);
  v2 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v2 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v2, a1);
}

__int64 Impl_Unknown5_86a840(__int64 result)
{
  *(_DWORD*)(result + 48) = 0;
  *(_QWORD*)(result + 32) = 0;
  *(_QWORD*)(result + 40) = 0;
  *(_QWORD*)(result + 16) = 0;
  *(_QWORD*)(result + 24) = 0;
  *(_QWORD*)(result + 8) = 0;
  return result;
}

__int64 Impl_Unknown7_86a870(__int64 result, __int64 a2)
{
  __int64 v2;
  __int16 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int16 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;

  v2 = *(int*)(a2 + 20);
  v3 = *(_WORD*)(result + 8);
  *(_DWORD*)(a2 + 20) = v2 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v2) = v3;
  v4 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v4 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v4) = HIBYTE(v3);
  v5 = *(int*)(a2 + 20);
  LOBYTE(v3) = *(_BYTE*)(result + 10);
  *(_DWORD*)(a2 + 20) = v5 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v5) = v3;
  v6 = *(int*)(a2 + 20);
  LOBYTE(v3) = *(_BYTE*)(result + 12);
  *(_DWORD*)(a2 + 20) = v6 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v6) = v3;
  v7 = *(int*)(a2 + 20);
  LOBYTE(v3) = *(_BYTE*)(result + 14);
  *(_DWORD*)(a2 + 20) = v7 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v7) = v3;
  v8 = *(int*)(a2 + 20);
  LOBYTE(v3) = *(_BYTE*)(result + 16);
  *(_DWORD*)(a2 + 20) = v8 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v8) = v3;
  v9 = *(int*)(a2 + 20);
  LOBYTE(v3) = *(_BYTE*)(result + 18);
  *(_DWORD*)(a2 + 20) = v9 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v9) = v3;
  v10 = *(int*)(a2 + 20);
  v11 = *(_WORD*)(result + 20);
  *(_DWORD*)(a2 + 20) = v10 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v10) = v11;
  v12 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v12 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v12) = HIBYTE(v11);
  v13 = *(int*)(a2 + 20);
  LOBYTE(v11) = *(_BYTE*)(result + 22);
  *(_DWORD*)(a2 + 20) = v13 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v13) = v11;
  v14 = *(int*)(a2 + 20);
  LOBYTE(v11) = *(_BYTE*)(result + 24);
  *(_DWORD*)(a2 + 20) = v14 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v14) = v11;
  v15 = *(int*)(a2 + 20);
  LOBYTE(v11) = *(_BYTE*)(result + 26);
  *(_DWORD*)(a2 + 20) = v15 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v15) = v11;
  v16 = *(int*)(a2 + 20);
  LOBYTE(v11) = *(_BYTE*)(result + 28);
  *(_DWORD*)(a2 + 20) = v16 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v16) = v11;
  v17 = *(int*)(a2 + 20);
  LOBYTE(v11) = *(_BYTE*)(result + 30);
  *(_DWORD*)(a2 + 20) = v17 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v17) = v11;
  v18 = *(int*)(a2 + 20);
  v19 = *(_DWORD*)(result + 44);
  *(_DWORD*)(a2 + 20) = v18 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v18) = v19;
  v20 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v20 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v20) = BYTE1(v19);
  v21 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v21 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v21) = BYTE2(v19);
  v22 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v22 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v22) = HIBYTE(v19);
  v23 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v23 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v23) = 0;
  return result;
}

__int64 Impl_Unknown8_86aa40(__int64 result, __int64 a2)
{
  __int64 v2;
  __int64 v3;
  __int16 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int16 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  int v21;
  int v22;

  v2 = *(int*)(a2 + 20);
  v3 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v2 + 1;
  v4 = *(unsigned __int8*)(v3 + v2);
  *(_DWORD*)(a2 + 20) = v2 + 2;
  *(_WORD*)(result + 8) = v4 | (*(unsigned __int8*)(v3 + v2 + 1) << 8);
  v5 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v5 + 1;
  *(_WORD*)(result + 10) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v5);
  v6 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v6 + 1;
  *(_WORD*)(result + 12) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v6);
  v7 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v7 + 1;
  *(_WORD*)(result + 14) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v7);
  v8 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v8 + 1;
  *(_WORD*)(result + 16) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v8);
  v9 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v9 + 1;
  *(_WORD*)(result + 18) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v9);
  v10 = *(int*)(a2 + 20);
  v11 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v10 + 1;
  v12 = *(unsigned __int8*)(v11 + v10);
  *(_DWORD*)(a2 + 20) = v10 + 2;
  *(_WORD*)(result + 20) = v12 | (*(unsigned __int8*)(v11 + v10 + 1) << 8);
  v13 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v13 + 1;
  *(_WORD*)(result + 22) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v13);
  v14 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v14 + 1;
  *(_WORD*)(result + 24) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v14);
  v15 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v15 + 1;
  *(_WORD*)(result + 26) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v15);
  v16 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v16 + 1;
  *(_WORD*)(result + 28) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v16);
  v17 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v17 + 1;
  *(_WORD*)(result + 30) = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v17);
  v18 = *(int*)(a2 + 20);
  v19 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v18 + 1;
  v20 = *(unsigned __int8*)(v19 + v18);
  *(_DWORD*)(a2 + 20) = v18 + 2;
  v21 = v20 | (*(unsigned __int8*)(v19 + v18 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v18 + 3;
  v22 = *(unsigned __int8*)(v19 + v18 + 2);
  *(_DWORD*)(a2 + 20) = v18 + 4;
  *(_DWORD*)(result + 44) =
      v21 | (v22 << 16) | (*(unsigned __int8*)(v19 + v18 + 3) << 24);
  ++*(_DWORD*)(a2 + 20);
  return result;
}

__int64 Impl_Destructor(_QWORD* a1)
{
  _QWORD* v3;

  *a1 = game_anonymous_Impl_vtable;
  GameHr_65d6c0(a1 + 417);
  GameHr_65d6c0(a1 + 401);
  GameHr_65d6c0(a1 + 385);
  GameHr_65d6c0(a1 + 355);
  GameHr_65d6c0(a1 + 339);
  GameHr_65d6c0(a1 + 309);
  GameHr_65d6c0(a1 + 293);
  GameHr_65d6c0(a1 + 263);
  GameHr_65d6c0(a1 + 247);
  GameHr_65d6c0(a1 + 217);
  GameHr_65d6c0(a1 + 201);
  GameHr_65d6c0(a1 + 171);
  GameHr_65d6c0(a1 + 155);
  GameHr_65d6c0(a1 + 125);
  GameHr_65d6c0(a1 + 109);
  GameHr_65d6c0(a1 + 79);
  GameHr_65d6c0(a1 + 63);
  GameHr_65d6c0(a1 + 33);
  GameHr_65d6c0(a1 + 17);
  v3 = a1;
  *a1 = GameData_212d6d0 + 2;
  return GameHr_876a40(&GameData_21eea40, &v3);
}

__int64 Impl_Unknown5_8acbd0(__int64 result, __int64 a2)
{
  __int64 v3;
  struct {
    _QWORD v4[4];
    _QWORD* v5;
  } v4_;

  if (*(_DWORD*)(result + 12) == 0) {
    v4_.v4[0] = GameData_1fa8a70;
    v4_.v4[1] = result;
    v4_.v5 = v4_.v4;
    GameRoutine_8aa110_alt3((__int64)v4_.v4, a2);
    result = (__int64)v4_.v5;
    if (v4_.v5 == v4_.v4) {
      v3 = 32;
    }
    else {
      if (v4_.v5 == nullptr) {
        return result;
      }
      v3 = 40;
    }
    return (*(__int64 (**)(__int64))(*v4_.v5 + v3))((__int64)v4_.v5);
  }
  return result;
}

__int64 Impl_Unknown7_8acc60(__int64 result, __int64 a2)
{
  __int64 v4;
  struct {
    _QWORD v5[4];
    _QWORD* v6;
  } v5_;

  if (*(_DWORD*)(result + 12) == 0) {
    v5_.v5[2] = a2;
    v5_.v5[0] = GameData_1fa8960;
    v5_.v5[1] = result;
    v5_.v6 = v5_.v5;
    GameRoutine_8aa110_alt2((__int64)v5_.v5, a2);
    result = (__int64)v5_.v6;
    if (v5_.v6 == v5_.v5) {
      v4 = 32;
    }
    else {
      if (v5_.v6 == nullptr) {
        return result;
      }
      v4 = 40;
    }
    return (*(__int64 (**)(__int64))(*v5_.v6 + v4))((__int64)v5_.v6);
  }
  return result;
}

_DWORD* Impl_Unknown8_8acce0(_DWORD* result, __int64 a2, int a3)
{
  _DWORD* v7;
  __int64 v8;
  struct {
    _QWORD v9[4];
    _QWORD* v10;
  } v9_;

  if (result[3] == 0) {
    v7 = result;
    result =
        (_DWORD*)(*(__int64 (**)(_DWORD*))(*(_QWORD*)result + 32LL))(result);
    if (a3 == (_DWORD)result) {
      v9_.v9[2] = a2;
      v9_.v9[0] = GameData_1fa89f0;
      v9_.v9[1] = v7;
      v9_.v10 = v9_.v9;
      GameRoutine_8aa110_alt1((__int64)v9_.v9);
      result = v9_.v10;
      if (v9_.v10 == v9_.v9) {
        v8 = 32;
      }
      else {
        if (v9_.v10 == nullptr) {
          return result;
        }
        v8 = 40;
      }
      return (_DWORD*)(*(__int64 (**)(__int64))(*v9_.v10 + v8))(
          (__int64)v9_.v10);
    }
  }
  return result;
}

__int64 game_anonymous_Impl_OnSerialize_closure_Invoke(__int64 a1, int* a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64 (**v6)(__int64, int*);
  __int64 v7;
  int v8;
  __int64 (**v9)(__int64, int*);
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64 (**v16)(__int64, int*);
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  int v23;
  int v24;
  int v25;

  v2 = *a2;
  v4 = *(_QWORD*)(a1 + 8);
  v3 = *(_QWORD*)(a1 + 16);
  v5 = game_HashString32(GameData_1fa87c8[v2]);
  v6 = *(__int64 (***)(__int64, int*))v3;
  v25 = v5;
  if (((*v6)(v3, &v25) & 1) != 0) {
    v7 = v4 + 368LL * (int)v2;
    v8 = game_HashString32("Header");
    v9 = *(__int64 (***)(__int64, int*))v3;
    v24 = v8;
    if (((*v9)(v3, &v24) & 1) != 0) {
      v10 = *(int*)(v3 + 20);
      v11 = *(unsigned int*)(v7 + 156);
      *(_DWORD*)(v3 + 20) = v10 + 1;
      *(_BYTE*)(*(_QWORD*)(v3 + 8) + v10) = v11;
      v12 = *(int*)(v3 + 20);
      *(_DWORD*)(v3 + 20) = v12 + 1;
      *(_BYTE*)(*(_QWORD*)(v3 + 8) + v12) = BYTE1(v11);
      v13 = *(int*)(v3 + 20);
      *(_DWORD*)(v3 + 20) = v13 + 1;
      *(_BYTE*)(*(_QWORD*)(v3 + 8) + v13) = BYTE2(v11);
      v14 = *(int*)(v3 + 20);
      *(_DWORD*)(v3 + 20) = v14 + 1;
      *(_BYTE*)(*(_QWORD*)(v3 + 8) + v14) = BYTE3(v11);
      if ((int)v11 >= 1) {
        memmove(*(_QWORD*)(v3 + 8) + *(int*)(v3 + 20), *(_QWORD*)(v7 + 144),
                v11);
        *(_DWORD*)(v3 + 20) += v11;
      }
    }
    (*(void (**)(__int64, _QWORD))(*(_QWORD*)v3 + 8LL))(v3, 0);
    v15 = game_HashString32("Data");
    v16 = *(__int64 (***)(__int64, int*))v3;
    v23 = v15;
    if (((*v16)(v3, &v23) & 1) != 0) {
      v17 = *(int*)(v3 + 20);
      v18 = *(unsigned int*)(v7 + 284);
      *(_DWORD*)(v3 + 20) = v17 + 1;
      *(_BYTE*)(*(_QWORD*)(v3 + 8) + v17) = v18;
      v19 = *(int*)(v3 + 20);
      *(_DWORD*)(v3 + 20) = v19 + 1;
      *(_BYTE*)(*(_QWORD*)(v3 + 8) + v19) = BYTE1(v18);
      v20 = *(int*)(v3 + 20);
      *(_DWORD*)(v3 + 20) = v20 + 1;
      *(_BYTE*)(*(_QWORD*)(v3 + 8) + v20) = BYTE2(v18);
      v21 = *(int*)(v3 + 20);
      *(_DWORD*)(v3 + 20) = v21 + 1;
      *(_BYTE*)(*(_QWORD*)(v3 + 8) + v21) = BYTE3(v18);
      if ((int)v18 >= 1) {
        memmove(*(_QWORD*)(v3 + 8) + *(int*)(v3 + 20), *(_QWORD*)(v7 + 272),
                v18);
        *(_DWORD*)(v3 + 20) += v18;
      }
    }
    (*(void (**)(__int64, _QWORD))(*(_QWORD*)v3 + 8LL))(v3, 0);
  }
  return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v3 + 8LL))(v3, 0);
}

__int64 game_anonymous_Impl_OnDeserialize_closure_Invoke(__int64 a1, int* a2)
{
  __int64* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int v6;
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  int v13;
  int v14;
  __int64 v15;
  __int64 v16;
  int v17;
  int v18;
  int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;
  int v25;
  __int64 v26;
  __int64 v27;
  int v28;
  int v29;
  int v31;
  int v32;
  int v33;

  v2 = *(__int64**)(a1 + 16);
  v3 = *a2;
  v4 = *(_QWORD*)(a1 + 8) + 368LL * (int)v3;
  *(_WORD*)(v4 + 24) = 0;
  v5 = v4 + 24;
  *(_QWORD*)(v5 + 4) = 0x10000000000LL;
  *(_BYTE*)(v5 + 12) = 0;
  *(_QWORD*)(v5 + 14) = 0;
  *(_QWORD*)(v5 + 22) = 0;
  *(_QWORD*)(v5 + 30) = 0;
  *(_DWORD*)(v5 + 37) = 0;
  *(_QWORD*)(v5 + 42) = 0;
  *(_DWORD*)(v5 + 50) = 0;
  *(_DWORD*)(v5 + 72) = 0;
  *(_BYTE*)(v5 + 76) = 0;
  *(_DWORD*)(v5 + 78) = 0;
  *(_DWORD*)(v5 + 84) = 0;
  *(_WORD*)(v5 + 88) = 0;
  *(_QWORD*)(v5 + 96) = 0;
  *(_BYTE*)(v5 + 104) = 0;
  *(_QWORD*)(v5 + 56) = 0;
  *(_QWORD*)(v5 + 63) = 0;
  *(_DWORD*)(v5 + 132) = 0;
  *(_DWORD*)(v5 + 260) = 0;
  v6 = game_HashString32(GameData_1fa87c8[v3]);
  v7 = *v2;
  v33 = v6;
  if (((*(__int64 (**)(__int64*, int*))(v7 + 16))(v2, &v33) & 1) != 0) {
    v8 = game_HashString32("Header");
    v9 = *v2;
    v32 = v8;
    if (((*(__int64 (**)(__int64*, int*))(v9 + 16))(v2, &v32) & 1) != 0) {
      v10 = *((int*)v2 + 5);
      v11 = v2[1];
      v12 = v10 + 2;
      *((_DWORD*)v2 + 5) = v10 + 1;
      v13 = *(unsigned __int8*)(v11 + v10);
      *((_DWORD*)v2 + 5) = v10 + 2;
      v14 = v13 | (*(unsigned __int8*)(v11 + v10 + 1) << 8);
      v15 = v10 + 3;
      v16 = v10 + 4;
      *((_DWORD*)v2 + 5) = v15;
      v17 = *(unsigned __int8*)(v11 + v12);
      *((_DWORD*)v2 + 5) = v16;
      v18 = v14 | (v17 << 16) | (*(unsigned __int8*)(v11 + v15) << 24);
      if (v18 >= 1) {
        memmove(*(_QWORD*)(v5 + 120), v11 + v16,
                v14 | (v17 << 16) | (*(unsigned __int8*)(v11 + v15) << 24));
        *((_DWORD*)v2 + 5) += v18;
      }
      *(_DWORD*)(v5 + 132) = v18;
    }
    (*(void (**)(__int64*, _QWORD))(*v2 + 24))(v2, 0);
    v19 = game_HashString32("Data");
    v20 = *v2;
    v31 = v19;
    if (((*(__int64 (**)(__int64*, int*))(v20 + 16))(v2, &v31) & 1) != 0) {
      v21 = *((int*)v2 + 5);
      v22 = v2[1];
      v23 = v21 + 2;
      *((_DWORD*)v2 + 5) = v21 + 1;
      v24 = *(unsigned __int8*)(v22 + v21);
      *((_DWORD*)v2 + 5) = v21 + 2;
      v25 = v24 | (*(unsigned __int8*)(v22 + v21 + 1) << 8);
      v26 = v21 + 3;
      v27 = v21 + 4;
      *((_DWORD*)v2 + 5) = v26;
      v28 = *(unsigned __int8*)(v22 + v23);
      *((_DWORD*)v2 + 5) = v27;
      v29 = v25 | (v28 << 16) | (*(unsigned __int8*)(v22 + v26) << 24);
      if (v29 >= 1) {
        memmove(*(_QWORD*)(v5 + 248), v22 + v27,
                v25 | (v28 << 16) | (*(unsigned __int8*)(v22 + v26) << 24));
        *((_DWORD*)v2 + 5) += v29;
      }
      *(_DWORD*)(v5 + 260) = v29;
    }
    (*(void (**)(__int64*, _QWORD))(*v2 + 24))(v2, 0);
    GameHr_876070((unsigned __int8*)v5, v5 + 112);
  }
  return (*(__int64 (**)(__int64*, _QWORD))(*v2 + 24))(v2, 0);
}

__int64 game_anonymous_Impl_Reset_closure_Invoke(__int64 result, int* a2)
{
  __int64 v2;

  v2 = *(_QWORD*)(result + 8) + 368LL * *a2;
  *(_WORD*)(v2 + 24) = 0;
  *(_QWORD*)(v2 + 28) = 0x10000000000LL;
  *(_BYTE*)(v2 + 36) = 0;
  *(_QWORD*)(v2 + 38) = 0;
  *(_QWORD*)(v2 + 46) = 0;
  *(_QWORD*)(v2 + 54) = 0;
  *(_DWORD*)(v2 + 61) = 0;
  *(_QWORD*)(v2 + 66) = 0;
  *(_DWORD*)(v2 + 74) = 0;
  *(_DWORD*)(v2 + 96) = 0;
  *(_BYTE*)(v2 + 100) = 0;
  *(_DWORD*)(v2 + 102) = 0;
  *(_DWORD*)(v2 + 108) = 0;
  *(_WORD*)(v2 + 112) = 0;
  *(_QWORD*)(v2 + 120) = 0;
  *(_BYTE*)(v2 + 128) = 0;
  *(_QWORD*)(v2 + 80) = 0;
  *(_QWORD*)(v2 + 87) = 0;
  *(_DWORD*)(v2 + 156) = 0;
  *(_DWORD*)(v2 + 284) = 0;
  return result;
}

__int64 game_anonymous_Impl_Impl()
{
  __int64* v0;
  __int64 v1;
  __int64 v2;
  _QWORD* v3;
  __int64* v4;
  __int64 v5;
  _BYTE* v6;
  __int64 v7;
  __int64 result;
  __int64 v9;
  _BYTE* v10;
  char v11;
  struct {
    _QWORD v12[4];
    _QWORD* v13;
  } v12_;
  struct {
    _QWORD v14[4];
    _QWORD* v15;
  } v14_;

  v0 = (__int64*)fw_memory_g_heap_manager_ptr;
  v1 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      608, 16, 0);
  *(_QWORD*)(v1 + 32) = 0;
  *(_QWORD*)(v1 + 80) = 0;
  *(_QWORD*)(v1 + 128) = 0;
  *(_QWORD*)(v1 + 144) = 0;
  *(_QWORD*)(v1 + 152) = 0;
  *(_QWORD*)(v1 + 160) = 0;
  *(_QWORD*)(v1 + 168) = 0;
  *(_QWORD*)(v1 + 176) = 0;
  *(_QWORD*)(v1 + 184) = 0;
  *(_QWORD*)(v1 + 528) = 0;
  *(_QWORD*)(v1 + 520) = 0;
  *(_QWORD*)(v1 + 504) = 0;
  *(_QWORD*)(v1 + 512) = 0;
  *(_DWORD*)(v1 + 296) = 990057071;
  *(_DWORD*)(v1 + 396) = 990057071;
  *(_QWORD*)(v1 + 488) = 0;
  *(_QWORD*)(v1 + 496) = 0;
  *(_QWORD*)(v1 + 472) = 0;
  *(_QWORD*)(v1 + 480) = 0;
  *(_QWORD*)(v1 + 456) = 0;
  *(_QWORD*)(v1 + 464) = 0;
  *(_QWORD*)(v1 + 440) = 0;
  *(_QWORD*)(v1 + 448) = 0;
  *(_QWORD*)(v1 + 424) = 0;
  *(_QWORD*)(v1 + 432) = 0;
  *(_QWORD*)(v1 + 408) = 0;
  *(_QWORD*)(v1 + 416) = 0;
  *(_QWORD*)(v1 + 400) = 0;
  *(_BYTE*)(v1 + 556) = 0;
  *(_QWORD*)(v1 + 560) = 0;
  *(_WORD*)(v1 + 598) = 0;
  *(_QWORD*)(v1 + 240) = 0x3B449BA63B03126FLL;
  *(_QWORD*)(v1 + 248) = 0;
  *(_QWORD*)(v1 + 256) = 0;
  *(_QWORD*)(v1 + 264) = 0x3B449BA63B03126FLL;
  *(_QWORD*)(v1 + 272) = 0x3B03126F00000000LL;
  *(_QWORD*)(v1 + 280) = 998445679;
  *(_QWORD*)(v1 + 288) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 208) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 216) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 224) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 232) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 192) = 0;
  *(_QWORD*)(v1 + 200) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 380) = 998445679;
  *(_QWORD*)(v1 + 388) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 348) = 0;
  *(_QWORD*)(v1 + 356) = 0;
  *(_QWORD*)(v1 + 364) = 0x3B449BA63B03126FLL;
  *(_QWORD*)(v1 + 372) = 0x3B03126F00000000LL;
  *(_QWORD*)(v1 + 316) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 324) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 332) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 340) = 0x3B449BA63B03126FLL;
  *(_QWORD*)(v1 + 300) = 0x3B03126F3B03126FLL;
  *(_QWORD*)(v1 + 308) = 0x3B03126F3B03126FLL;
  v2 = *v0;
  *(_DWORD*)(v1 + 536) = 1176256512;
  *(_QWORD*)(v1 + 540) = 0;
  *(_QWORD*)(v1 + 548) = 0;
  *(_QWORD*)(v1 + 568) = 0x41F0000041900000LL;
  *(_DWORD*)(v1 + 576) = 1106247680;
  *(_QWORD*)(v1 + 580) = 0;
  *(_QWORD*)(v1 + 586) = 0;
  *(_DWORD*)(v1 + 594) = 65537;
  v3 = (_QWORD*)fw_memory_HeapManager_Allocate(v2, 8, 16, 0);
  v4 = (__int64*)fw_memory_HeapManager_Allocate(*v0, 24, 16, 0);
  Impl_1556f00_hr(v4);
  *v3 = v4;
  v5 = game_g_game_setting_ptr;
  *(_QWORD*)(v1 + 144) = v3;
  v12_.v12[0] = GameData_204c528;
  v12_.v12[1] = v1;
  v12_.v13 = v12_.v12;
  v6 = *(_BYTE**)v5;
  v14_.v15 = v14_.v14;
  v14_.v14[0] = GameData_204c528;
  v14_.v14[1] = v1;
  _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj47EEEEE4swapB8nn210108ERS7_(
      v14_.v14, (_QWORD*)v6 + 28);
  if (v14_.v15 == v14_.v14) {
    v7 = 32;
  }
  else {
    if (v14_.v15 == nullptr) {
      goto LABEL_6;
    }
    v7 = 40;
  }
  (*(void (**)(__int64))(*v14_.v15 + v7))((__int64)v14_.v15);
LABEL_6:
  result = (__int64)v12_.v13;
  if (v12_.v13 == v12_.v12) {
    v9 = 32;
  }
  else {
    if (v12_.v13 == nullptr) {
      goto LABEL_11;
    }
    v9 = 40;
  }
  result = (*(__int64 (**)(__int64))(*v12_.v13 + v9))((__int64)v12_.v13);
LABEL_11:
  GameData_2258178 = v1;
  v10 = *(_BYTE**)v5;
  v11 = *(_BYTE*)(*(_QWORD*)v5 + 940LL);
  *(_BYTE*)(*(_QWORD*)v5 + 941LL) = 0;
  if ((v11 & 1) == 0) {
    v10[940] = 1;
  }
  v10[901] = 0;
  v10[805] = 1;
  return result;
}

void Impl_1551900()
{

#pragma clang fp contract(on)

  _QWORD* v0;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64**** v4;
  __int64 v5;
  __int64*** v6;
  __int64 v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  _QWORD* v11;
  __int64 v12;
  _QWORD* v13;
  __int64 v14;
  __int64 v15;
  struct {
    _QWORD v16[4];
    _QWORD* v17;
  } v16_;

  v0 = (_QWORD*)GameData_2258178;
  v1 = game_g_game_setting_ptr;
  if (GameData_2258178 == 0) {
    goto LABEL_33;
  }
  v2 = *(_QWORD*)game_g_game_setting_ptr;
  v16_.v17 = nullptr;
  _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj47EEEEE4swapB8nn210108ERS7_(
      v16_.v16, (_QWORD*)(v2 + 224));
  if (v16_.v17 == v16_.v16) {
    v3 = 32;
  }
  else {
    if (v16_.v17 == nullptr) {
      goto LABEL_7;
    }
    v3 = 40;
  }
  (*(void (**)(__int64))(*v16_.v17 + v3))((__int64)v16_.v17);
LABEL_7:
  std_deque_dtor_15547e0_alt3(v0 + 19);
  v4 = (__int64****)v0[18];
  v0[18] = 0;
  v5 = fw_memory_g_heap_manager_ptr;
  if (v4 != nullptr) {
    v6 = *v4;
    if (*v4 != nullptr) {
      Impl_1557060_rt_alt3(*v4);
      v7 = 128;
      if (*(_QWORD*)(*(_QWORD*)v5 + 200LL) == 0) {
        v7 = 56;
      }
      nn_mem_StandardAllocator_Free_alt3(*(_QWORD*)v5 + v7, (__int64)v6);
      *v4 = nullptr;
    }
    v8 = 128;
    if (*(_QWORD*)(*(_QWORD*)v5 + 200LL) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(*(_QWORD*)v5 + v8, (__int64)v4);
  }
  v9 = (_QWORD*)v0[16];
  if (v9 == v0 + 12) {
    v10 = 32;
  }
  else {
    if (v9 == nullptr) {
      goto LABEL_20;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v9 + v10))((__int64)v9);
LABEL_20:
  v11 = (_QWORD*)v0[10];
  if (v11 == v0 + 6) {
    v12 = 32;
  }
  else {
    if (v11 == nullptr) {
      goto LABEL_25;
    }
    v12 = 40;
  }
  (*(void (**)(__int64))(*v11 + v12))((__int64)v11);
LABEL_25:
  v13 = (_QWORD*)v0[4];
  if (v13 == v0) {
    v14 = 32;
    goto LABEL_29;
  }
  if (v13 != nullptr) {
    v14 = 40;
  LABEL_29:
    (*(void (**)(__int64))(*v13 + v14))((__int64)v13);
  }
  v15 = 128;
  if (*(_QWORD*)(*(_QWORD*)v5 + 200LL) == 0) {
    v15 = 56;
  }
  nn_mem_StandardAllocator_Free_alt3(*(_QWORD*)v5 + v15, (__int64)v0);
  GameData_2258178 = 0;
LABEL_33:
  *(_BYTE*)(*(_QWORD*)v1 + 941LL) = 1;
}

__int64 game_anonymous_Impl_Impl_closure_Invoke(__int64 result, __int64 a2,
                                                __int64 a3)
{
  __int64 v3;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  int v11;
  int v12;
  unsigned int v15;
  char* v16;
  char v17;
  __int64 v18;
  char v19;
  int v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  int v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  float* v45;
  float v46;
  float v47;
  float v48;
  __int64 v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  int v59;
  float v60;
  float v61;
  __int64 v62;
  float v63;
  __int64 v64;
  float v65;
  float v66;
  float v67;
  float v68;
  int v69;
  float* v70;
  __int64 v71;
  bool v72;
  int v73;
  int v74;
  _BOOL4 v75;
  _BOOL4 v76;
  char v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  int v83;
  int v84;
  float v85;
  float v86;
  int v87;
  __int64 v88;
  float* v89;
  __int64 v90;
  int v91;
  int v92;
  bool v93;
  _BOOL4 v94;
  char v95;
  int v96;
  int v97;
  int v98;
  int v99;
  int v100;
  int v101;
  float v102;
  float v103;
  int v104;
  __int64 v105;
  _BYTE* v106;
  int v107;
  __int64 v108;
  int v109;
  int v110;
  int v111;
  int v112;
  float v113;
  struct {
    _QWORD v114[2];
    __int64 v115;
  } v114_;

  v3 = *(_QWORD*)(result + 8);
  v6 = GameData_2258178;
  v7 = game_g_game_setting_ptr;
  if (GameData_2258178 != 0) {
    v8 = game_8224a0(38);
    if (game_GameModeData_instance_ == 0) {
      goto LABEL_23;
    }
    v9 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), v8);
    if (v9 == 0) {
      goto LABEL_23;
    }
    v10 = *(_QWORD*)v7;
    if (*(_DWORD*)(v9 + 32) != 1) {
      goto LABEL_24;
    }
    v11 = *(_DWORD*)(v10 + 944);
    v12 = *(_DWORD*)(v10 + 952);
    if (((v11 & 0x28000000) == 0 || (v12 & 0x50000000) == 0) &&
        ((v11 & 0x50000000) == 0 || (v12 & 0x28000000) == 0)) {
      goto LABEL_24;
    }
    if (*(_BYTE*)(v10 + 807) != 1) {
      goto LABEL_24;
    }
    if ((*(_BYTE*)(v10 + 804) & 1) != 0) {
      goto LABEL_16;
    }
    if (*(_BYTE*)(v10 + 940) != 1) {
      v15 = 1;
      *(_BYTE*)(v10 + 940) = 1;
      goto LABEL_22;
    }
    if (*(_BYTE*)(v10 + 805) == 1 && (*(_BYTE*)(v10 + 806) & 1) != 0) {
    LABEL_16:
      v15 = 0;
    }
    else {
      v15 = 1;
    }
  LABEL_22:
    *(_BYTE*)(v10 + 805) = v15;
    *(_BYTE*)(v10 + 804) = v15;
    v114_.v114[1] = &GameData_1aa24ea;
    v114_.v114[0] = game_HashString(&GameData_1aa24ea);
    game_VariableManager_SetFlag(v114_.v114, v15);
  LABEL_23:
    v10 = *(_QWORD*)v7;
  LABEL_24:
    if (*(_BYTE*)(v10 + 807) != 1) {
      goto LABEL_31;
    }
    if ((*(_BYTE*)(v10 + 804) & 1) != 0) {
      if (*(_BYTE*)(v6 + 599) != 0) {
        goto LABEL_37;
      }
      v16 = (char*)(v6 + 599);
      goto LABEL_34;
    }
    if (*(_BYTE*)(v10 + 940) == 1 && *(_BYTE*)(v10 + 805) == 1) {
      v17 = *(_BYTE*)(v10 + 806);
    }
    else {
    LABEL_31:
      v17 = 0;
    }
    if (*(_BYTE*)(v6 + 599) == (v17 & 1)) {
      goto LABEL_37;
    }
    v16 = (char*)(v6 + 599);
    if ((v17 & 1) == 0) {
      v18 = *(_QWORD*)(v6 + 80);
      v19 = 0;
      if (v18 == 0) {
        goto LABEL_36;
      }
      goto LABEL_35;
    }
  LABEL_34:
    v18 = *(_QWORD*)(v6 + 32);
    v19 = 1;
    if (v18 == 0) {
    LABEL_36:
      *v16 = v19;
      v10 = *(_QWORD*)v7;
    LABEL_37:
      v20 = *(_DWORD*)(v6 + 588);
      *(_DWORD*)(v6 + 588) = 0;
      *(_BYTE*)(v6 + 598) = 0;
      if ((*(_BYTE*)(v10 + 807) != 1 ||
           (*(_BYTE*)(v10 + 804) & 1) == 0 &&
               (*(_BYTE*)(v10 + 940) != 1 || (*(_BYTE*)(v10 + 805) & 1) == 0 ||
                (*(_BYTE*)(v10 + 806) & 1) == 0)) &&
          (*(_BYTE*)(v10 + 903) != 1 ||
           (*(_BYTE*)(v10 + 900) & 1) == 0 &&
               (*(_BYTE*)(v10 + 940) != 1 || (*(_BYTE*)(v10 + 901) & 1) == 0 ||
                (*(_BYTE*)(v10 + 902) & 1) == 0))) {
        v31 = *(_DWORD*)(v6 + 572);
        *(_QWORD*)(v6 + 580) = 0;
        *(_DWORD*)(v6 + 576) = v31;
        if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a60e8,
                                  memory_order_acquire) &
             1) == 0 &&
            (unsigned int)__cxa_guard_acquire(&GameData_21a60e8) != 0) {
          GameData_21a60e0 = 0;
          __cxa_guard_release(&GameData_21a60e8);
        }
        v32 = GameData_21a60e0;
        if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a60e8,
                                  memory_order_acquire) &
             1) == 0) {
          v114_.v115 = v32;
          v107 = __cxa_guard_acquire(&GameData_21a60e8);
          v32 = v114_.v115;
          if (v107 != 0) {
            GameData_21a60e0 = 0;
            __cxa_guard_release(&GameData_21a60e8);
            v32 = v114_.v115;
          }
        }
        v33 = GameData_21a60e0;
        v34 = *(_QWORD*)v7;
        *(_QWORD*)(v6 + 520) = v32;
        *(_QWORD*)(v6 + 528) = v33;
        goto LABEL_190;
      }
      v21 =
          (float)(*(float*)(v6 + 564) * 0x1.1df46a0000000p-6f) +
          (float)(roundf((float)(*(float*)(v6 + 564) * 0x1.1df46a0000000p-6f) *
                         0x1.45f3060000000p-3f) *
                  -0x1.921fb60000000p+2f);
      if (v21 < -0x1.921fb60000000p+0f) {
        v22 = -1.0f;
      }
      else {
        v22 = 1.0f;
      }
      v23 = -0x1.921fb60000000p+1f - v21;
      if (!(v21 < -0x1.921fb60000000p+0f)) {
        v23 = v21;
      }
      if (v21 > 0x1.921fb60000000p+0f) {
        v24 = -1.0f;
      }
      else {
        v24 = v22;
      }
      if (v21 > 0x1.921fb60000000p+0f) {
        v23 = 0x1.921fb60000000p+1f - v21;
      }
      v25 = v23 * v23;
      if (!(v21 > 0x1.921fb60000000p+0f)) {
        if (v21 >= -0x1.921fb60000000p+0f) {
        LABEL_59:
          v27 =
              v24 *
              (float)((float)((float)-(
                                  float)(*(float*)((char*)((__int128*)0x10LL) +
                                                   (_QWORD)GameData_212c188) -
                                         (float)((float)(*(float*)((char*)((
                                                                       _UNKNOWN**)0x8LL) +
                                                                   (_QWORD)
                                                                       GameData_212c188 +
                                                                   4) +
                                                         (float)((float)-(
                                                                     float)(*(float*)((char*)((
                                                                                          _UNKNOWN**)0x8LL) +
                                                                                      (_QWORD)
                                                                                          GameData_212c188) -
                                                                            (float)((float)(*((float*)
                                                                                                  GameData_212c188 +
                                                                                              1) -
                                                                                            (float)(*(float*)
                                                                                                        GameData_212c188 *
                                                                                                    v25)) *
                                                                                    v25)) *
                                                                 v25)) *
                                                 v25)) *
                              v25) +
                      1.0f);
          v28 =
              v21 *
              (float)((float)((float)-(
                                  float)(*(float*)((char*)((__int128*)0x10LL) +
                                                   (_QWORD)GameData_212c190) -
                                         (float)((float)(*(float*)((char*)((
                                                                       _UNKNOWN**)0x8LL) +
                                                                   (_QWORD)
                                                                       GameData_212c190 +
                                                                   4) +
                                                         (float)((float)-(
                                                                     float)(*(float*)((char*)((
                                                                                          _UNKNOWN**)0x8LL) +
                                                                                      (_QWORD)
                                                                                          GameData_212c190) -
                                                                            (float)((float)(*((float*)
                                                                                                  GameData_212c190 +
                                                                                              1) -
                                                                                            (float)(*(float*)
                                                                                                        GameData_212c190 *
                                                                                                    (float)(v21 *
                                                                                                            v21))) *
                                                                                    (float)(v21 *
                                                                                            v21))) *
                                                                 (float)(v21 *
                                                                         v21))) *
                                                 (float)(v21 * v21))) *
                              (float)(v21 * v21)) +
                      1.0f);
          if (*(_BYTE*)(v10 + 807) == 0 ||
              (*(_BYTE*)(v10 + 804) & 1) == 0 &&
                  (*(_BYTE*)(v10 + 940) != 1 || *(_BYTE*)(v10 + 805) != 1 ||
                   *(_BYTE*)(v10 + 806) != 1)) {
            if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a60e8,
                                      memory_order_acquire) &
                 1) == 0) {
              v112 = v20;
              v108 = v10;
              *(float*)&v114_.v115 = v27;
              v113 = v28;
              v109 = __cxa_guard_acquire(&GameData_21a60e8);
              v28 = v113;
              v27 = *(float*)&v114_.v115;
              v20 = v112;
              v10 = v108;
              if (v109 != 0) {
                GameData_21a60e0 = 0;
                __cxa_guard_release(&GameData_21a60e8);
                v28 = v113;
                v27 = *(float*)&v114_.v115;
                v20 = v112;
                v10 = v108;
              }
            }
            v35 = *((float*)&GameData_21a60e0 + 1);
            v34 = *(_QWORD*)v7;
            *(_DWORD*)(v6 + 520) = GameData_21a60e0;
            v36 = v35;
          LABEL_84:
            *(float*)(v6 + 524) = v36;
            if (*(_BYTE*)(v34 + 903) != 1 ||
                (*(_BYTE*)(v34 + 900) & 1) == 0 &&
                    (*(_BYTE*)(v34 + 940) != 1 || *(_BYTE*)(v34 + 901) != 1 ||
                     *(_BYTE*)(v34 + 902) != 1)) {
              if ((atomic_load_explicit(
                       (atomic_uchar* volatile)&GameData_21a60e8,
                       memory_order_acquire) &
                   1) == 0) {
                v110 = v20;
                v111 = __cxa_guard_acquire(&GameData_21a60e8);
                v20 = v110;
                if (v111 != 0) {
                  GameData_21a60e0 = 0;
                  __cxa_guard_release(&GameData_21a60e8);
                  v20 = v110;
                }
              }
              v34 = *(_QWORD*)v7;
              v40 = *((float*)&GameData_21a60e0 + 1);
              *(_DWORD*)(v6 + 528) = GameData_21a60e0;
            LABEL_109:
              *(float*)(v6 + 532) = v40;
              if (*(_BYTE*)(v34 + 807) == 1 &&
                  ((*(_BYTE*)(v34 + 804) & 1) != 0 ||
                   *(_BYTE*)(v34 + 940) == 1 && *(_BYTE*)(v34 + 805) == 1 &&
                       *(_BYTE*)(v34 + 806) == 1)) {
                v42 = *(_QWORD*)(v6 + 520);
              }
              else {
                LODWORD(v42) = 0;
                if (*(_BYTE*)(v34 + 903) == 1 &&
                    ((*(_BYTE*)(v34 + 900) & 1) != 0 ||
                     *(_BYTE*)(v34 + 940) == 1 && *(_BYTE*)(v34 + 901) == 1 &&
                         *(_BYTE*)(v34 + 902) == 1)) {
                  v42 = *(_QWORD*)(v6 + 528);
                }
              }
              v43 = *(_QWORD*)(v6 + 192);
              if (v43 != 0) {
                v44 =
                    *(int*)(*(_QWORD*)(*(_QWORD*)(v6 + 160) +
                                       8 * ((unsigned __int64)(v43 +
                                                               *(_QWORD*)(v6 +
                                                                          184) -
                                                               1) >>
                                            10)) +
                            4 * ((v43 + *(_QWORD*)(v6 + 184) - 1) & 0x3FF));
              }
              else {
                v44 = 0;
              }
              v45 = (float*)(v6 + 300);
              v46 = *(float*)&v42 * *(float*)(v6 + 300 + 4 * v44);
              if (*(_BYTE*)(v34 + 807) != 0 &&
                  ((*(_BYTE*)(v34 + 804) & 1) != 0 ||
                   *(_BYTE*)(v34 + 940) == 1 && *(_BYTE*)(v34 + 805) == 1 &&
                       *(_BYTE*)(v34 + 806) == 1)) {
                v47 = *(float*)(v6 + 524);
              }
              else {
                v47 = 0.0f;
                if (*(_BYTE*)(v34 + 903) == 1 &&
                    ((*(_BYTE*)(v34 + 900) & 1) != 0 ||
                     *(_BYTE*)(v34 + 940) == 1 && *(_BYTE*)(v34 + 901) == 1 &&
                         *(_BYTE*)(v34 + 902) == 1)) {
                  v47 = v40;
                }
              }
              v48 = fabsf(v46);
              if (v43 != 0) {
                v49 =
                    *(int*)(*(_QWORD*)(*(_QWORD*)(v6 + 160) +
                                       8 * ((unsigned __int64)(v43 +
                                                               *(_QWORD*)(v6 +
                                                                          184) -
                                                               1) >>
                                            10)) +
                            4 * ((v43 + *(_QWORD*)(v6 + 184) - 1) & 0x3FF));
                v50 = v47 * v45[v49];
                v51 = fabsf(v50);
                if (((unsigned int)(v49 - 2) < 9 ||
                     (unsigned int)v49 <= 0x18 &&
                         ((1 << v49) & 0x1900000) != 0) &&
                    *(_BYTE*)(v6 + 593) == 1 && *(float*)(v6 + 576) == 0.0f) {
                  if (v20 > 2) {
                    if (v20 == 3) {
                      if (*(_BYTE*)(v34 + 807) != 0 &&
                          ((*(_BYTE*)(v34 + 804) & 1) != 0 ||
                           *(_BYTE*)(v34 + 940) == 1 &&
                               *(_BYTE*)(v34 + 805) == 1 &&
                               *(_BYTE*)(v34 + 806) == 1)) {
                        v64 = *(_QWORD*)(v6 + 520);
                      }
                      else {
                        LODWORD(v64) = 0;
                        if (*(_BYTE*)(v34 + 903) == 1 &&
                            ((*(_BYTE*)(v34 + 900) & 1) != 0 ||
                             *(_BYTE*)(v34 + 940) == 1 &&
                                 *(_BYTE*)(v34 + 901) == 1 &&
                                 *(_BYTE*)(v34 + 902) == 1)) {
                          v64 = *(_QWORD*)(v6 + 528);
                        }
                      }
                      if (*(float*)&v64 < (float)-*(float*)(v6 + 560)) {
                        *(_DWORD*)(v6 + 588) = 3;
                        goto LABEL_190;
                      }
                    }
                    else if (v20 == 4) {
                      if (*(_BYTE*)(v34 + 807) != 0 &&
                          ((*(_BYTE*)(v34 + 804) & 1) != 0 ||
                           *(_BYTE*)(v34 + 940) == 1 &&
                               *(_BYTE*)(v34 + 805) == 1 &&
                               *(_BYTE*)(v34 + 806) == 1)) {
                        v62 = *(_QWORD*)(v6 + 520);
                      }
                      else {
                        LODWORD(v62) = 0;
                        if (*(_BYTE*)(v34 + 903) == 1 &&
                            ((*(_BYTE*)(v34 + 900) & 1) != 0 ||
                             *(_BYTE*)(v34 + 940) == 1 &&
                                 *(_BYTE*)(v34 + 901) == 1 &&
                                 *(_BYTE*)(v34 + 902) == 1)) {
                          v62 = *(_QWORD*)(v6 + 528);
                        }
                      }
                      if (*(float*)&v62 > *(float*)(v6 + 560)) {
                        *(_DWORD*)(v6 + 588) = 4;
                        goto LABEL_190;
                      }
                    }
                  }
                  else if (v20 == 1) {
                    if (*(_BYTE*)(v34 + 807) != 0 &&
                        ((*(_BYTE*)(v34 + 804) & 1) != 0 ||
                         *(_BYTE*)(v34 + 940) == 1 &&
                             *(_BYTE*)(v34 + 805) == 1 &&
                             *(_BYTE*)(v34 + 806) == 1)) {
                      v63 = *(float*)(v6 + 524);
                    }
                    else {
                      v63 = 0.0f;
                      if (*(_BYTE*)(v34 + 903) == 1 &&
                          ((*(_BYTE*)(v34 + 900) & 1) != 0 ||
                           *(_BYTE*)(v34 + 940) == 1 &&
                               *(_BYTE*)(v34 + 901) == 1 &&
                               *(_BYTE*)(v34 + 902) == 1)) {
                        v63 = v40;
                      }
                    }
                    if (v63 < (float)-*(float*)(v6 + 560)) {
                      *(_DWORD*)(v6 + 588) = 1;
                      goto LABEL_190;
                    }
                  }
                  else if (v20 == 2) {
                    if (*(_BYTE*)(v34 + 807) != 0 &&
                        ((*(_BYTE*)(v34 + 804) & 1) != 0 ||
                         *(_BYTE*)(v34 + 940) == 1 &&
                             *(_BYTE*)(v34 + 805) == 1 &&
                             *(_BYTE*)(v34 + 806) == 1)) {
                      v52 = *(float*)(v6 + 524);
                    }
                    else {
                      v52 = 0.0f;
                      if (*(_BYTE*)(v34 + 903) == 1 &&
                          ((*(_BYTE*)(v34 + 900) & 1) != 0 ||
                           *(_BYTE*)(v34 + 940) == 1 &&
                               *(_BYTE*)(v34 + 901) == 1 &&
                               *(_BYTE*)(v34 + 902) == 1)) {
                        v52 = v40;
                      }
                    }
                    if (v52 > *(float*)(v6 + 560)) {
                      *(_DWORD*)(v6 + 588) = 2;
                      goto LABEL_190;
                    }
                  }
                }
              }
              else {
                v50 = v47 * *v45;
                v51 = fabsf(v50);
              }
              v53 = *(float*)(v6 + 560);
              if (v48 <= v53 && v51 <= v53) {
                v54 = *(float*)(v6 + 576);
                v55 = *(float*)(as_g_base_frame_counter + 104);
                *(_QWORD*)(v6 + 580) = 0;
                *(float*)(v6 + 576) = v55 + v54;
              LABEL_190:
                v70 = (float*)(v6 + 400);
                v71 = -5;
                while (1) {
                  if (*(_BYTE*)(v34 + 807) != 1) {
                  LABEL_205:
                    v76 = false;
                    v75 = false;
                    v73 = 1 << (v71 + 5);
                  LABEL_206:
                    v79 = ~v73;
                    v77 = 0;
                    v78 = *(_DWORD*)(v6 + 444) & ~v73;
                    goto LABEL_207;
                  }
                  if (*(_BYTE*)(v34 + 804) == 1) {
                    break;
                  }
                  if (*(_BYTE*)(v34 + 940) != 1 || *(_BYTE*)(v34 + 805) != 1) {
                    goto LABEL_205;
                  }
                  v73 = 1 << (v71 + 5);
                  if (*(_BYTE*)(v34 + 806) == 1) {
                    v75 = (*(_DWORD*)(v34 + 760) & v73) != 0;
                    if ((*(_BYTE*)(v34 + 806) & 1) == 0) {
                      goto LABEL_203;
                    }
                  }
                  else {
                    v75 = false;
                    if ((*(_BYTE*)(v34 + 806) & 1) == 0) {
                    LABEL_203:
                      v76 = *(_BYTE*)(v34 + 806) == 1 &&
                            (*(_DWORD*)(v34 + 768) & v73) != 0;
                      goto LABEL_206;
                    }
                  }
                  v74 = *(_DWORD*)(v34 + 764) & v73;
                  if ((*(_BYTE*)(v34 + 806) & 1) != 0) {
                    goto LABEL_197;
                  }
                  v76 = false;
                  if (v74 == 0) {
                    goto LABEL_206;
                  }
                LABEL_198:
                  v77 = 1;
                  v78 = *(_DWORD*)(v6 + 444) | v73;
                  v79 = ~v73;
                LABEL_207:
                  v80 = *(_DWORD*)(v6 + 440);
                  v81 = *(_DWORD*)(v6 + 448);
                  *(_DWORD*)(v6 + 444) = v78;
                  v82 = v81 & v79;
                  *(_DWORD*)(v6 + 440) = v80 & v79;
                  v83 = *(_DWORD*)(v6 + 452);
                  *(_DWORD*)(v6 + 448) = v82;
                  v84 = v83 & v79;
                  *(_DWORD*)(v6 + 452) = v84;
                  if (v75) {
                    v85 = *v70;
                    if (*v70 >= 10.0f) {
                      v86 = v70[5];
                      if (v86 >= 4.0f) {
                        *(_DWORD*)(v6 + 444) = v78 | v73;
                        v86 = v70[5] + -4.0f;
                        v85 = *v70;
                        v70[5] = v86;
                      }
                      v70[5] = v86 + *(float*)(as_g_base_frame_counter + 104);
                    }
                    if (v85 >= *(float*)(v6 + 568)) {
                      *(_DWORD*)(v6 + 440) |= v73;
                    }
                    if ((v77 & 1) == 0) {
                      *v70 = *(float*)(as_g_base_frame_counter + 104) + *v70;
                    }
                  }
                  else {
                    if (v76) {
                      if ((float)(*v70 +
                                  *(float*)(as_g_base_frame_counter + 104)) >=
                          *(float*)(v6 + 568)) {
                        *(_DWORD*)(v6 + 452) = v84 | v73;
                        *(_DWORD*)(v6 + 456) &= v79;
                      }
                      else {
                        v87 = *(_DWORD*)(v6 + 456);
                        if ((v87 & v73) != 0) {
                          *(_DWORD*)(v6 + 456) = v87 & v79;
                          v88 = *(_QWORD*)v7;
                          if (*(_BYTE*)(*(_QWORD*)v7 + 807LL) == 1 &&
                              ((*(_BYTE*)(v88 + 804) & 1) != 0 ||
                               *(_BYTE*)(v88 + 940) == 1 &&
                                   *(_BYTE*)(v88 + 805) == 1 &&
                                   *(_BYTE*)(v88 + 806) == 1)) {
                            *(_DWORD*)(v88 + 768) &= v79;
                          }
                        }
                        else {
                          *(_DWORD*)(v6 + 448) = v82 | v73;
                        }
                      }
                    }
                    *v70 = 0.0f;
                    v70[5] = 0.0f;
                  }
                  v72 = __CFADD__(v71++, 1);
                  ++v70;
                  if (v72) {
                    v89 = (float*)(v6 + 460);
                    v90 = -5;
                    while (1) {
                      if (*(_BYTE*)(v34 + 903) != 1) {
                      LABEL_247:
                        v94 = false;
                        v93 = false;
                        v91 = 1 << (v90 + 5);
                      LABEL_248:
                        v97 = ~v91;
                        v95 = 0;
                        v96 = *(_DWORD*)(v6 + 504) & ~v91;
                        goto LABEL_249;
                      }
                      if (*(_BYTE*)(v34 + 900) == 1) {
                        break;
                      }
                      if (*(_BYTE*)(v34 + 940) != 1 ||
                          *(_BYTE*)(v34 + 901) != 1) {
                        goto LABEL_247;
                      }
                      v91 = 1 << (v90 + 5);
                      if (*(_BYTE*)(v34 + 902) == 1) {
                        v93 = (*(_DWORD*)(v34 + 856) & v91) != 0;
                        if ((*(_BYTE*)(v34 + 902) & 1) == 0) {
                          goto LABEL_245;
                        }
                      }
                      else {
                        v93 = false;
                        if ((*(_BYTE*)(v34 + 902) & 1) == 0) {
                        LABEL_245:
                          v94 = *(_BYTE*)(v34 + 902) == 1 &&
                                (*(_DWORD*)(v34 + 864) & v91) != 0;
                          goto LABEL_248;
                        }
                      }
                      v92 = *(_DWORD*)(v34 + 860) & v91;
                      if ((*(_BYTE*)(v34 + 902) & 1) != 0) {
                        goto LABEL_239;
                      }
                      v94 = false;
                      if (v92 == 0) {
                        goto LABEL_248;
                      }
                    LABEL_240:
                      v95 = 1;
                      v96 = *(_DWORD*)(v6 + 504) | v91;
                      v97 = ~v91;
                    LABEL_249:
                      v98 = *(_DWORD*)(v6 + 500);
                      v99 = *(_DWORD*)(v6 + 508);
                      *(_DWORD*)(v6 + 504) = v96;
                      v100 = v99 & v97;
                      *(_DWORD*)(v6 + 500) = v98 & v97;
                      v101 = *(_DWORD*)(v6 + 512);
                      *(_DWORD*)(v6 + 508) = v100;
                      result = v101 & (unsigned int)v97;
                      *(_DWORD*)(v6 + 512) = result;
                      if (v93) {
                        v102 = *v89;
                        if (!(*v89 < 10.0f)) {
                          v103 = v89[5];
                          if (v103 >= 4.0f) {
                            *(_DWORD*)(v6 + 504) = v96 | v91;
                            v103 = v89[5] + -4.0f;
                            v102 = *v89;
                            v89[5] = v103;
                          }
                          v89[5] =
                              v103 + *(float*)(as_g_base_frame_counter + 104);
                        }
                        if (v102 >= *(float*)(v6 + 568)) {
                          *(_DWORD*)(v6 + 500) |= v91;
                        }
                        if ((v95 & 1) == 0) {
                          *v89 =
                              *(float*)(as_g_base_frame_counter + 104) + *v89;
                        }
                      }
                      else {
                        if (v94) {
                          if ((float)(*v89 + *(float*)(as_g_base_frame_counter +
                                                       104)) >=
                              *(float*)(v6 + 568)) {
                            *(_DWORD*)(v6 + 512) = result | v91;
                            *(_DWORD*)(v6 + 516) &= v97;
                          }
                          else {
                            v104 = *(_DWORD*)(v6 + 516);
                            if ((v104 & v91) != 0) {
                              *(_DWORD*)(v6 + 516) = v104 & v97;
                              v105 = *(_QWORD*)v7;
                              if (*(_BYTE*)(*(_QWORD*)v7 + 903LL) == 1 &&
                                  ((*(_BYTE*)(v105 + 900) & 1) != 0 ||
                                   *(_BYTE*)(v105 + 940) == 1 &&
                                       *(_BYTE*)(v105 + 901) == 1 &&
                                       *(_BYTE*)(v105 + 902) == 1)) {
                                *(_DWORD*)(v105 + 864) &= v97;
                              }
                            }
                            else {
                              *(_DWORD*)(v6 + 508) = v100 | v91;
                            }
                          }
                        }
                        *v89 = 0.0f;
                        v89[5] = 0.0f;
                      }
                      v72 = __CFADD__(v90++, 1);
                      ++v89;
                      if (v72) {
                        goto LABEL_274;
                      }
                    }
                    v91 = 1 << (v90 + 5);
                    v92 = *(_DWORD*)(v34 + 860) & v91;
                    v93 = (*(_DWORD*)(v34 + 856) & v91) != 0;
                  LABEL_239:
                    v94 = (*(_DWORD*)(v34 + 864) & v91) != 0;
                    if (v92 == 0) {
                      goto LABEL_248;
                    }
                    goto LABEL_240;
                  }
                }
                v73 = 1 << (v71 + 5);
                v74 = *(_DWORD*)(v34 + 764) & v73;
                v75 = (*(_DWORD*)(v34 + 760) & v73) != 0;
              LABEL_197:
                v76 = (*(_DWORD*)(v34 + 768) & v73) != 0;
                if (v74 == 0) {
                  goto LABEL_206;
                }
                goto LABEL_198;
              }
              v56 = *(float*)(v6 + 576);
              v57 = *(float*)(v6 + 572);
              v58 = *(float*)(v6 + 580);
              v59 = *(unsigned __int8*)(v6 + 597);
              if (v56 >= v57 && *(_BYTE*)(v6 + 597) != 0) {
                v60 = *(float*)(v6 + 584);
              }
              else {
                if ((float)(v46 * v58) < 0.0f) {
                  if (v58 <= 0.0f) {
                    v61 = 1.0f;
                  }
                  else {
                    v61 = -1.0f;
                  }
                  v58 = v58 + v61;
                }
                v60 = *(float*)(v6 + 584);
                if ((float)(v50 * v60) < 0.0f) {
                  if (v60 <= 0.0f) {
                    v65 = 1.0f;
                  }
                  else {
                    v65 = -1.0f;
                  }
                  v60 = v60 + v65;
                }
              }
              v66 = v46 + v58;
              v67 = v50 + v60;
              *(float*)(v6 + 580) = v66;
              v68 = 1.0f;
              *(float*)(v6 + 584) = v67;
              if (v56 >= v57 && v59 != 0) {
                v68 = 0x1.eb851e0000000p-6f;
                if (v53 < 0x1.eb851e0000000p-6f) {
                  v68 = v53;
                  if (!(v53 > 0.0f)) {
                    goto LABEL_190;
                  }
                }
              }
              if (fabsf(v66) <= fabsf(v67)) {
                if (v67 >= v68) {
                  v69 = 2;
                }
                else {
                  if (!(v67 <= (float)-v68)) {
                    goto LABEL_190;
                  }
                  v69 = 1;
                }
              }
              else if (!(v66 < v68)) {
                v69 = 4;
              }
              else {
                if (v66 > (float)-v68) {
                  goto LABEL_190;
                }
                v69 = 3;
              }
              *(_DWORD*)(v6 + 588) = v69;
              *(_DWORD*)(v6 + 584) = 0;
              *(_QWORD*)(v6 + 576) = 0;
              *(_BYTE*)(v6 + 598) = v56 >= v57;
              goto LABEL_190;
            }
            v37 = 0.0f;
            v38 = 0.0f;
            v39 = 0.0f;
            if (*(_BYTE*)(v10 + 903) == 1) {
              if (*(_BYTE*)(v10 + 900) == 1) {
                v38 = (float)*(int*)(v10 + 868);
              LABEL_89:
                v39 = (float)*(int*)(v10 + 872);
                goto LABEL_99;
              }
              if (*(_BYTE*)(v10 + 940) == 1 && *(_BYTE*)(v10 + 901) == 1 &&
                  *(_BYTE*)(v10 + 902) == 1) {
                v38 = (float)*(int*)(v10 + 868);
                goto LABEL_89;
              }
            }
          LABEL_99:
            *(float*)(v6 + 528) =
                __builtin_fmaf(v27, v38, (float)(v39 * (float)-v28));
            if (*(_BYTE*)(v10 + 903) == 1) {
              if (*(_BYTE*)(v10 + 900) == 1) {
                v37 = (float)*(int*)(v10 + 868);
              LABEL_102:
                v41 = (float)*(int*)(v10 + 872);
              LABEL_108:
                v40 = __builtin_fmaf(v28, v37, (float)(v27 * v41));
                goto LABEL_109;
              }
              if (*(_BYTE*)(v10 + 940) == 1) {
                v41 = 0.0f;
                if (*(_BYTE*)(v10 + 901) != 1 || *(_BYTE*)(v10 + 902) != 1) {
                  goto LABEL_108;
                }
                v37 = (float)*(int*)(v10 + 868);
                goto LABEL_102;
              }
            }
            v41 = 0.0f;
            goto LABEL_108;
          }
          v29 = 0.0f;
          // These sums fuse the product the original fuses.
          *(float*)(v6 + 520) =
              __builtin_fmaf(v27, (float)*(int*)(v10 + 772),
                             (float)(v28 * (float)*(int*)(v10 + 776)));
          if (*(_BYTE*)(v10 + 807) == 1) {
            if (*(_BYTE*)(v10 + 804) == 1) {
              v29 = (float)*(int*)(v10 + 772);
            LABEL_64:
              v30 = (float)*(int*)(v10 + 776);
            LABEL_83:
              v34 = v10;
              v36 = __builtin_fmaf((float)-v28, v29, (float)(v27 * v30));
              goto LABEL_84;
            }
            if (*(_BYTE*)(v10 + 940) == 1) {
              v30 = 0.0f;
              if (*(_BYTE*)(v10 + 805) != 1 || *(_BYTE*)(v10 + 806) != 1) {
                goto LABEL_83;
              }
              v29 = (float)*(int*)(v10 + 772);
              goto LABEL_64;
            }
          }
          v30 = 0.0f;
          goto LABEL_83;
        }
        v26 = -0x1.921fb60000000p+1f;
      }
      else {
        v26 = 0x1.921fb60000000p+1f;
      }
      v21 = v26 - v21;
      goto LABEL_59;
    }
  LABEL_35:
    (*(void (**)(__int64))(*(_QWORD*)v18 + 48LL))(v18);
    goto LABEL_36;
  }
LABEL_274:
  v106 = *(_BYTE**)v7;
  if (*(_BYTE*)(*(_QWORD*)v7 + 807LL) == 1 &&
          ((v106[804] & 1) != 0 ||
           v106[940] == 1 && (v106[805] & 1) != 0 && (v106[806] & 1) != 0) ||
      v106[903] == 1 &&
          ((v106[900] & 1) != 0 ||
           v106[940] == 1 && (v106[901] & 1) != 0 && v106[902] == 1)) {
    return game_15571e0(**(_QWORD**)(v3 + 144), a2, a3);
  }
  return result;
}

__int64 Impl_fn_71e140(__int64 a1, __int64* a2)
{
  int v4;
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
  __int16 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  int v22;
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
  int v33;
  int v34;
  int v35;
  int v36;
  _QWORD v38[2];

  *(_BYTE*)a1 = 0;
  *(_QWORD*)(a1 + 2) = 0;
  *(_QWORD*)(a1 + 10) = 0;
  *(_QWORD*)(a1 + 18) = 0;
  *(_QWORD*)(a1 + 26) = 0;
  *(_QWORD*)(a1 + 34) = 0;
  *(_QWORD*)(a1 + 42) = 0;
  *(_QWORD*)(a1 + 50) = 0;
  *(_QWORD*)(a1 + 58) = 0;
  *(_QWORD*)(a1 + 66) = 0;
  v4 = _ZN4game12HashString32EPKc("SequenceTime");
  v5 = *a2;
  LODWORD(v38[0]) = v4;
  if (((*(__int64 (**)(__int64*, _QWORD*))(v5 + 16))(a2, v38) & 1) != 0) {
    v6 = *((int*)a2 + 5);
    v7 = a2[1];
    *((_DWORD*)a2 + 5) = v6 + 2;
    v8 = *(unsigned __int8*)(v7 + v6 + 1);
    *((_DWORD*)a2 + 5) = v6 + 3;
    v9 = *(unsigned __int8*)(v7 + v6 + 2);
    *((_DWORD*)a2 + 5) = v6 + 4;
    v10 = *(unsigned __int8*)(v7 + v6 + 3);
    *((_DWORD*)a2 + 5) = v6 + 5;
    v11 = *(unsigned __int8*)(v7 + v6 + 4);
    *((_DWORD*)a2 + 5) = v6 + 6;
    v12 = *(unsigned __int8*)(v7 + v6 + 5);
    *((_DWORD*)a2 + 5) = v6 + 7;
    v13 = *(unsigned __int8*)(v7 + v6 + 6);
    *((_DWORD*)a2 + 5) = v6 + 8;
    v14 = *(unsigned __int8*)(v7 + v6 + 7);
    *((_DWORD*)a2 + 5) = v6 + 9;
    v38[0] = v8 | (v9 << 8) | (v10 << 16) | (v11 << 24) | (v12 << 32) |
             (v13 << 40) | (v14 << 48) |
             ((unsigned __int64)*(unsigned __int8*)(v7 + v6 + 8) << 56);
    v38[1] = &GameData_1a9f09e;
    *(_BYTE*)a1 = game_973a90_alt1(v38);
    v15 = *((int*)a2 + 5);
    v16 = a2[1];
    *((_DWORD*)a2 + 5) = v15 + 1;
    v17 = *(unsigned __int8*)(v16 + v15);
    *((_DWORD*)a2 + 5) = v15 + 2;
    *(_WORD*)(a1 + 2) = v17 | (*(unsigned __int8*)(v16 + v15 + 1) << 8);
    v18 = *((int*)a2 + 5);
    *((_DWORD*)a2 + 5) = v18 + 1;
    *(_BYTE*)(a1 + 4) = *(_BYTE*)(a2[1] + v18);
    v19 = *((int*)a2 + 5);
    *((_DWORD*)a2 + 5) = v19 + 1;
    *(_BYTE*)(a1 + 5) = *(_BYTE*)(a2[1] + v19);
    v20 = *((int*)a2 + 5);
    *((_DWORD*)a2 + 5) = v20 + 1;
    v21 = a2[1];
    v22 = *(unsigned __int8*)(v21 + v20);
    if (*(_BYTE*)(v21 + v20) != 0) {
      v23 = a1 + 6;
      do {
        v24 = *((int*)a2 + 5);
        v25 = a2[1];
        *((_DWORD*)a2 + 5) = v24 + 1;
        v26 = *(unsigned __int8*)(v25 + v24);
        *((_DWORD*)a2 + 5) = v24 + 2;
        v27 = *(unsigned __int8*)(v25 + v24 + 1);
        *((_DWORD*)a2 + 5) = v24 + 3;
        v28 = *(unsigned __int8*)(v25 + v24 + 2);
        *((_DWORD*)a2 + 5) = v24 + 4;
        v29 = *(unsigned __int8*)(v25 + v24 + 3);
        *((_DWORD*)a2 + 5) = v24 + 5;
        v30 = *(unsigned __int8*)(v25 + v24 + 4);
        *((_DWORD*)a2 + 5) = v24 + 6;
        v31 = *(unsigned __int8*)(v25 + v24 + 5);
        *((_DWORD*)a2 + 5) = v24 + 7;
        v32 = *(unsigned __int8*)(v25 + v24 + 6);
        *((_DWORD*)a2 + 5) = v24 + 8;
        v38[0] = v26 | (v27 << 8) | (v28 << 16) | (v29 << 24) | (v30 << 32) |
                 (v31 << 40) | (v32 << 48) |
                 ((unsigned __int64)*(unsigned __int8*)(v25 + v24 + 7) << 56);
        v38[1] = &GameData_1a9f09e;
        *((_DWORD*)a2 + 5) = v24 + 9;
        v33 = *(unsigned __int8*)(v25 + v24 + 8);
        *((_DWORD*)a2 + 5) = v24 + 10;
        v34 = *(unsigned __int8*)(v25 + v24 + 9);
        *((_DWORD*)a2 + 5) = v24 + 11;
        v35 = *(unsigned __int8*)(v25 + v24 + 10);
        *((_DWORD*)a2 + 5) = v24 + 12;
        v36 = *(unsigned __int8*)(v25 + v24 + 11);
        --v22;
        *(_DWORD*)(v23 + 4LL * (unsigned __int8)game_973a90_alt1(v38)) =
            v33 | (v34 << 8) | (v35 << 16) | (v36 << 24);
      } while (v22 != 0);
    }
  }
  return (*(__int64 (**)(__int64*, _QWORD))(*a2 + 24))(a2, 0);
}

__int64 Impl_fn_71e3e0(__int64 a1, __int64* a2)
{
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  int v8;
  int v9;
  int v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  int v17;
  _BYTE* v18;
  __int64 i;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int16 v23;
  unsigned int v25;

  memset(a1, 0, 0x8C8u);
  v4 = (unsigned int)game_HashString32_alt3("SectionTime");
  v5 = *a2;
  v25 = v4;
  if (((*(__int64 (**)(__int64*, unsigned int*))(v5 + 16))(a2, &v25) & 1) !=
      0) {
    v6 = *((int*)a2 + 5);
    v7 = a2[1];
    *((_DWORD*)a2 + 5) = v6 + 2;
    v8 = *(unsigned __int8*)(v7 + v6 + 1);
    *((_DWORD*)a2 + 5) = v6 + 3;
    v9 = v8 | (*(unsigned __int8*)(v7 + v6 + 2) << 8);
    *((_DWORD*)a2 + 5) = v6 + 4;
    v10 = *(unsigned __int8*)(v7 + v6 + 3);
    *((_DWORD*)a2 + 5) = v6 + 5;
    *(_DWORD*)a1 = v9 | (v10 << 16) | (*(unsigned __int8*)(v7 + v6 + 4) << 24);
    v11 = *((int*)a2 + 5);
    v12 = a2[1];
    *((_DWORD*)a2 + 5) = v11 + 1;
    LOWORD(v8) = *(unsigned __int8*)(v12 + v11);
    *((_DWORD*)a2 + 5) = v11 + 2;
    *(_WORD*)(a1 + 4) = v8 | (*(unsigned __int8*)(v12 + v11 + 1) << 8);
    v13 = *((int*)a2 + 5);
    *((_DWORD*)a2 + 5) = v13 + 1;
    *(_BYTE*)(a1 + 6) = *(_BYTE*)(a2[1] + v13);
    v14 = *((int*)a2 + 5);
    *((_DWORD*)a2 + 5) = v14 + 1;
    *(_BYTE*)(a1 + 7) = *(_BYTE*)(a2[1] + v14);
    v15 = *((int*)a2 + 5);
    v16 = a2[1];
    *((_DWORD*)a2 + 5) = v15 + 1;
    v17 = *(unsigned __int8*)(v16 + v15);
    *((_DWORD*)a2 + 5) = v15 + 2;
    if ((v17 | (*(unsigned __int8*)(v16 + v15 + 1) << 8)) == 0x230) {
      v18 = (_BYTE*)(a1 + 11);
      for (i = 560; i != 0; --i) {
        v20 = *((int*)a2 + 5);
        *((_DWORD*)a2 + 5) = v20 + 1;
        LODWORD(v20) = *(unsigned __int8*)(a2[1] + v20);
        if ((_DWORD)v20 != 0) {
          *(v18 - 1) = v20 & 0x7F;
          v21 = *((int*)a2 + 5);
          *((_DWORD*)a2 + 5) = v21 + 1;
          *v18 = *(_BYTE*)(a2[1] + v21);
          v20 = *((int*)a2 + 5);
          v22 = a2[1];
          *((_DWORD*)a2 + 5) = v20 + 1;
          v23 = *(unsigned __int8*)(v22 + v20);
          *((_DWORD*)a2 + 5) = v20 + 2;
          LOWORD(v20) = v23 | (*(unsigned __int8*)(v22 + v20 + 1) << 8);
        }
        else {
          *(_WORD*)(v18 - 1) = 0;
        }
        *(_WORD*)(v18 - 3) = v20;
        v18 += 4;
      }
    }
  }
  return (*(__int64 (**)(__int64*, _QWORD))(*a2 + 24))(a2, 0);
}

__int64 Impl_1556f00(__int64* a1)
{
  unsigned int v2;
  _QWORD* v3;
  __int64 v4;
  __int64 v5;
  __int64 result;
  unsigned __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 v17;

  a1[2] = 0;
  v2 = 0;
  v3 = (_QWORD*)GameData_212bf68;
  *a1 = 0;
  a1[1] = 0;
  do {
    v5 = fw_memory_HeapManager_Allocate_651b90(*v3, 56, 16, 0);
    result = KeyMap_1557b10(v5, v2);
    v8 = (__int64*)a1[1];
    v7 = a1[2];
    if ((unsigned __int64)v8 < v7) {
      *v8 = v5;
      v4 = (__int64)(v8 + 1);
    }
    else {
      v9 = *a1;
      v10 = (__int64)v8 - *a1;
      v11 = (v10 >> 3) + 1;
      if (v11 >> 61 != 0) {
        std_vector_throw_length_error_1559180(result);
      }
      v12 = v7 - v9;
      if (v12 >> 2 > v11) {
        v11 = v12 >> 2;
      }
      if ((unsigned __int64)v12 >= 0x7FFFFFFFFFFFFFF8LL) {
        v13 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v13 = v11;
      }
      if (v13 != 0) {
        if (v13 >> 61 != 0) {
          _ZSt28__throw_bad_array_new_lengthB8nn210108v_alt1(result);
        }
        v14 = fw_memory_HeapManager_Allocate_651b90(*v3, 8 * v13, 16, 0);
      }
      else {
        v14 = 0;
      }
      v15 = v14 + 8 * v13;
      v16 = v14 + v10 - 8 * (v10 >> 3);
      *(_QWORD*)(v14 + v10) = v5;
      v4 = v14 + v10 + 8;
      result = memcpy_plt(v16, v9, v10);
      *a1 = v16;
      a1[1] = v4;
      a1[2] = v15;
      if (v9 != 0) {
        v17 = 56;
        if (*(_QWORD*)(*v3 + 200LL) != 0) {
          v17 = 128;
        }
        result = _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*v3 + v17, v9);
      }
    }
    ++v2;
    a1[1] = v4;
  } while (v2 != 25);
  return result;
}

__int64 Impl_1557060(__int64 result)
{
  __int64** v1;
  __int64** v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64* v6;
  _QWORD* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  _QWORD* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;

  v1 = *(__int64***)result;
  v2 = *(__int64***)(result + 8);
  v3 = result;
  if (*(__int64***)result != v2) {
    v4 = GameData_212bf68;
    do {
      v6 = *v1;
      if (*v1 != nullptr) {
        v7 = (_QWORD*)v6[2];
        if (v7 != nullptr) {
          do {
            v11 = (_QWORD*)*v7;
            v12 = v7[3];
            if (v12 != 0) {
              v13 = *(_QWORD*)v4;
              v7[4] = v12;
              if (*(_QWORD*)(v13 + 200) != 0) {
                v14 = 128;
              }
              else {
                v14 = 56;
              }
              _ZN2nn3mem17StandardAllocator4FreeEPv_plt(v13 + v14, v12);
            }
            if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
              v10 = 128;
            }
            else {
              v10 = 56;
            }
            _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*(_QWORD*)v4 + v10, v7);
            v7 = v11;
          } while (v11 != nullptr);
        }
        v8 = *v6;
        *v6 = 0;
        if (v8 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
            v9 = 128;
          }
          else {
            v9 = 56;
          }
          _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*(_QWORD*)v4 + v9, v8);
        }
        if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
          v5 = 128;
        }
        else {
          v5 = 56;
        }
        result =
            _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*(_QWORD*)v4 + v5, v6);
      }
      ++v1;
    } while (v1 != v2);
    v1 = *(__int64***)v3;
  }
  *(_QWORD*)(v3 + 8) = v1;
  if (v1 != nullptr) {
    v15 = 128;
    if (*(_QWORD*)(*(_QWORD*)GameData_212bf68 + 200LL) == 0) {
      v15 = 56;
    }
    return _ZN2nn3mem17StandardAllocator4FreeEPv_plt(
        *(_QWORD*)GameData_212bf68 + v15, v1);
  }
  return result;
}

__int64 Impl_Unknown8(__int64 a1, __int64 a2, int a3)
{

#pragma clang fp contract(off)
  __int64 result;
  __int64 v6;
  __int64 v7;
  __int64* v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  int* v12;
  __int64 v13;
  int v14;
  __int64 v15;
  int v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  int v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  int v26;
  __int64 v27;
  int v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  int v37;
  __int64 v38;
  int v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  int v43;
  __int64 v44;
  int v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  int v49;
  __int64 v50;
  int v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  int v55;
  __int64 v56;
  int v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  int v61;
  __int64 v62;
  int v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  int v67;
  __int64 v68;
  int v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  int v73;
  __int64 v74;
  int v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  int v79;
  __int64 v80;
  int v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  int v85;
  __int64 v86;
  int v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  int v91;
  __int64 v92;
  int v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  int v97;
  __int64 v98;
  int v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  int v103;
  __int64 v104;
  int v105;
  __int64 v106;
  __int64 v107;
  __int64 v108;
  int v109;
  __int64 v110;
  int v111;
  __int64 v112;
  __int64 v113;
  __int64 v114;
  int v115;
  __int64 v116;
  int v117;
  __int64 v118;
  __int64 v119;
  __int64 v120;
  int v121;
  __int64 v122;
  int v123;
  __int64 v124;
  __int64 v125;
  __int64 v126;
  int v127;
  __int64 v128;
  int v129;
  __int64 v130;
  __int64 v131;
  __int64 v132;
  int v133;
  __int64 v134;
  int v135;
  _BYTE* v136;
  _BYTE* v137;
  _BYTE* v138;
  _BYTE* v139;
  _BYTE* v140;
  _BYTE* v141;
  _BYTE* v142;
  _BYTE* v143;
  _BYTE* v144;
  _BYTE* v145;
  _BYTE* v146;
  _BYTE* v147;
  _BYTE* v148;
  _BYTE* v149;
  _BYTE* v150;
  _BYTE* v151;
  __int64 v152;
  __int64 v153;
  __int64 v154;
  __int64 v155;
  int v156;
  __int64 v157;
  int v158;
  __int64 v159;
  __int64 v160;
  __int64 v161;
  __int64 v162;
  int v163;
  __int64 v164;
  int v165;
  __int64 v166;
  __int64 v167;
  __int64 v168;
  __int64 v169;
  int v170;
  __int64 v171;
  int v172;
  __int64 v173;
  __int64 v174;
  __int64 v175;
  __int64 v176;
  int v177;
  __int64 v178;
  int v179;
  __int64 v180;
  __int64 v181;
  __int64 v182;
  __int64 v183;
  int v184;
  __int64 v185;
  int v186;
  __int64 v187;
  __int64 v188;
  __int64 v189;
  __int64 v190;
  int v191;
  __int64 v192;
  int v193;
  __int64 v194;
  __int64 v195;
  __int64 v196;
  __int64 v197;
  int v198;
  __int64 v199;
  int v200;
  __int64 v201;
  __int64 v202;
  __int64 v203;
  __int64 v204;
  int v205;
  __int64 v206;
  int v207;
  __int64 v208;
  __int64 v209;
  __int64 v210;
  __int64 v211;
  int v212;
  __int64 v213;
  int v214;
  __int64 v215;
  __int64 v216;
  __int64 v217;
  __int64 v218;
  int v219;
  __int64 v220;
  int v221;
  __int64 v222;
  __int64 v223;
  __int64 v224;
  __int64 v225;
  int v226;
  __int64 v227;
  int v228;
  __int64 v229;
  __int64 v230;
  __int64 v231;
  __int64 v232;
  int v233;
  __int64 v234;
  int v235;
  __int64 v236;
  __int64 v237;
  __int64 v238;
  __int64 v239;
  int v240;
  __int64 v241;
  int v242;
  __int64 v243;
  __int64 v244;
  __int64 v245;
  __int64 v246;
  int v247;
  __int64 v248;
  int v249;
  __int64 v250;
  __int64 v251;
  __int64 v252;
  __int64 v253;
  int v254;
  __int64 v255;
  int v256;
  __int64 v257;
  __int64 v258;
  __int64 v259;
  __int64 v260;
  int v261;
  __int64 v262;
  int v263;
  __int64 v264;
  __int64 v265;
  __int64 v266;
  __int64 v267;
  __int64 v268;
  __int64 v269;
  __int64 v270;
  __int64 v271;
  __int64 v272;
  __int64 v273;
  __int64 v274;
  __int64 v275;
  __int64 v276;
  __int64 v277;
  __int64 v278;
  __int64 v279;
  __int64 v280;
  __int64 v281;
  __int64 v282;
  __int64 v283;
  __int64 v284;
  __int64 v285;
  __int64 v286;
  __int64 v287;
  __int64 v288;
  __int64 v289;
  __int64 v290;
  __int64 v291;
  __int64 v292;
  __int64 v293;
  __int64 v294;
  __int64 v295;
  __int64 v296;
  __int64 v297;
  __int64 v298;
  __int64 v299;
  __int64 v300;
  __int64 v301;
  __int64 v302;
  __int64 v303;
  __int64 v304;
  __int64 v305;
  __int64 v306;
  __int64 v307;
  __int64 v308;
  __int64 v309;
  __int64 v310;
  __int64 v311;
  __int64 v312;
  __int64 v313;
  int v314;
  __int64 v315;
  int v316;
  __int64 v317;
  __int64 v318;
  __int64 v319;
  int v320;
  __int64 v321;
  int v322;
  __int64 v323;
  __int64 v324;
  __int64 v325;
  int v326;
  int v327;
  int v328;
  __int64 v329;
  __int64 v330;
  __int64 v331;
  __int64 v332;
  int v333;
  __int64 v334;
  int v335;
  __int64 v336;
  __int64 v337;
  __int64 v338;
  __int64 v339;
  __int64 v340;
  __int64 v341;
  int v342;
  __int64 v343;
  int v344;
  __int64 v345;
  __int64 v346;
  int v347;
  int v348;
  int v349;
  __int64 v350;
  __int64 v351;
  __int64 v352;
  __int64 v353;
  int v354;
  __int64 v355;
  int v356;
  __int64 v357;
  __int64 v358;
  __int64 v359;
  __int64 v360;
  __int64 v361;
  __int64 v362;
  int v363;
  __int64 v364;
  int v365;
  __int64 v366;
  __int64 v367;
  int v368;
  int v369;
  int v370;
  __int64 v371;
  __int64 v372;
  int v373;
  int v374;
  int v375;
  __int64 v376;
  __int64 v377;
  int v378;
  int v379;
  int v380;
  __int64 v381;
  __int64 v382;
  int v383;
  int v384;
  int v385;
  __int64 v386;
  __int64 v387;
  int v388;
  int v389;
  int v390;
  __int64 v391;
  __int64 v392;
  int v393;
  int v394;
  int v395;
  __int64 v396;
  __int64 v397;
  int v398;
  int v399;
  int v400;
  __int64 v401;
  __int64 v402;
  int v403;
  int v404;
  int v405;
  __int64 v406;
  __int64 v407;
  __int64 v408;
  int v409;
  __int64 v410;
  int v411;
  __int64 v412;
  __int64 v413;
  __int64 v414;
  int v415;
  __int64 v416;
  int v417;
  __int64 v418;
  __int64 v419;
  __int64 v420;
  int v421;
  __int64 v422;
  int v423;
  __int64 v424;
  __int64 v425;
  __int64 v426;
  int v427;
  __int64 v428;
  int v429;
  __int64 v430;
  __int64 v431;
  __int64 v432;
  int v433;
  __int64 v434;
  int v435;
  __int64 v436;
  __int64 v437;
  __int64 v438;
  int v439;
  __int64 v440;
  int v441;
  __int64 v442;
  __int64 v443;
  __int64 v444;
  int v445;
  __int64 v446;
  int v447;
  __int64 v448;
  __int64 v449;
  __int64 v450;
  int v451;
  __int64 v452;
  int v453;
  __int64 v454;
  __int64 v455;
  __int64 v456;
  int v457;
  __int64 v458;
  int v459;
  __int64 v460;
  __int64 v461;
  __int64 v462;
  int v463;
  __int64 v464;
  int v465;
  __int64 v466;
  __int64 v467;
  __int64 v468;
  int v469;
  __int64 v470;
  int v471;
  __int64 v472;
  __int64 v473;
  __int64 v474;
  int v475;
  __int64 v476;
  int v477;
  __int64 v478;
  __int64 v479;
  __int64 v480;
  int v481;
  __int64 v482;
  int v483;
  __int64 v484;
  __int64 v485;
  __int64 v486;
  int v487;
  __int64 v488;
  int v489;
  __int64 v490;
  __int64 v491;
  __int64 v492;
  int v493;
  __int64 v494;
  int v495;
  __int64 v496;
  __int64 v497;
  __int64 v498;
  int v499;
  __int64 v500;
  int v501;
  __int64 v502;
  __int64 v503;
  __int64 v504;
  int v505;
  __int64 v506;
  int v507;
  __int64 v508;
  __int64 v509;
  __int64 v510;
  int v511;
  __int64 v512;
  int v513;
  __int64 v514;
  __int64 v515;
  __int64 v516;
  int v517;
  __int64 v518;
  int v519;
  __int64 v520;
  __int64 v521;
  __int64 v522;
  int v523;
  __int64 v524;
  int v525;
  __int64 v526;
  __int64 v527;
  __int64 v528;
  int v529;
  __int64 v530;
  int v531;
  __int64 v532;
  __int64 v533;
  __int64 v534;
  int v535;
  __int64 v536;
  int v537;
  __int64 v538;
  __int64 v539;
  __int64 v540;
  int v541;
  __int64 v542;
  int v543;
  __int64 v544;
  __int64 v545;
  __int64 v546;
  int v547;
  __int64 v548;
  int v549;
  __int64 v550;
  __int64 v551;
  __int64 v552;
  int v553;
  __int64 v554;
  int v555;
  __int64 v556;
  __int64 v557;
  __int64 v558;
  int v559;
  __int64 v560;
  int v561;
  __int64 v562;
  __int64 v563;
  __int64 v564;
  int v565;
  __int64 v566;
  int v567;
  __int64 v568;
  __int64 v569;
  __int64 v570;
  int v571;
  __int64 v572;
  int v573;
  __int64 v574;
  __int64 v575;
  __int64 v576;
  int v577;
  __int64 v578;
  int v579;
  __int64 v580;
  __int64 v581;
  __int64 v582;
  int v583;
  __int64 v584;
  int v585;
  __int64 v586;
  __int64 v587;
  __int64 v588;
  int v589;
  __int64 v590;
  int v591;

  result = game_sound_g_game_sound;
  if (game_sound_g_game_sound != 0) {
    GameManager_a20000(game_sound_g_game_sound);
    result = game_sound_g_game_sound;
    v6 = a2;
    if (a3 >= 1) {
      v8 = (__int64*)(a2 + 8);
      v7 = *(_QWORD*)(v6 + 8);
      v9 = a3;
      v10 = game_sound_g_game_sound;
      v12 = (int*)(v6 + 20);
      v11 = *(int*)(v6 + 20);
      v13 = v11 + 1;
      *(_DWORD*)(v6 + 20) = v11 + 1;
      v14 = *(unsigned __int8*)(v7 + v11);
      v15 = v11 + 2;
      *(_DWORD*)(v6 + 20) = v15;
      v16 = v14 | (*(unsigned __int8*)(v7 + v13) << 8);
      if (v16 != 0) {
        *v12 = v15 + v16;
        result = fw_text_String_Assign_terminated_text(result + 2824, v7 + v15);
      }
      else if ((*(_BYTE*)(result + 2824) & 1) != 0) {
        **(_BYTE**)(result + 2840) = 0;
        *(_QWORD*)(result + 2832) = 0;
      }
      else {
        *(_WORD*)(result + 2824) = 0;
      }
      v17 = *v12;
      v18 = *v8;
      v19 = v17 + 1;
      *v12 = v17 + 1;
      v20 = *(unsigned __int8*)(v18 + v17);
      v21 = v17 + 2;
      *v12 = v21;
      v22 = v20 | (*(unsigned __int8*)(v18 + v19) << 8);
      if (v22 != 0) {
        *v12 = v21 + v22;
        result = fw_text_String_Assign_terminated_text(v10 + 2456, v18 + v21);
      }
      else if ((*(_BYTE*)(v10 + 2456) & 1) != 0) {
        **(_BYTE**)(v10 + 2472) = 0;
        *(_QWORD*)(v10 + 2464) = 0;
      }
      else {
        *(_WORD*)(v10 + 2456) = 0;
      }
      v23 = *v12;
      v24 = *v8;
      v25 = v23 + 1;
      *v12 = v23 + 1;
      v26 = *(unsigned __int8*)(v24 + v23);
      v27 = v23 + 2;
      *v12 = v27;
      v28 = v26 | (*(unsigned __int8*)(v24 + v25) << 8);
      if (v28 != 0) {
        *v12 = v27 + v28;
        result = fw_text_String_Assign_terminated_text(v10 + 2760, v24 + v27);
      }
      else if ((*(_BYTE*)(v10 + 2760) & 1) != 0) {
        **(_BYTE**)(v10 + 2776) = 0;
        *(_QWORD*)(v10 + 2768) = 0;
      }
      else {
        *(_WORD*)(v10 + 2760) = 0;
      }
      v29 = *v12;
      *v12 = v29 + 1;
      *(_DWORD*)(v10 + 2812) = *(unsigned __int8*)(*v8 + v29);
      v30 = *v12;
      *v12 = v30 + 1;
      *(_DWORD*)(v10 + 2808) = *(unsigned __int8*)(*v8 + v30);
      v31 = *v12;
      *v12 = v31 + 1;
      *(_BYTE*)(v10 + 2848) = *(_BYTE*)(*v8 + v31) != 0;
      v32 = *v12;
      *v12 = v32 + 1;
      *(_DWORD*)(v10 + 2180) = *(unsigned __int8*)(*v8 + v32);
      if (v9 <= 3) {
        *(_DWORD*)(v10 + 2184) = 0;
      }
      else {
        v33 = *v12;
        *v12 = v33 + 1;
        *(_DWORD*)(v10 + 2184) = *(unsigned __int8*)(*v8 + v33);
        if (v9 > 5) {
          v34 = *v12;
          v35 = *v8;
          v36 = v34 + 1;
          *v12 = v34 + 1;
          v37 = *(unsigned __int8*)(v35 + v34);
          v38 = v34 + 2;
          *v12 = v38;
          v39 = v37 | (*(unsigned __int8*)(v35 + v36) << 8);
          if (v39 != 0) {
            *v12 = v38 + v39;
            result =
                fw_text_String_Assign_terminated_text(v10 + 712, v35 + v38);
          }
          else if ((*(_BYTE*)(v10 + 712) & 1) != 0) {
            **(_BYTE**)(v10 + 728) = 0;
            *(_QWORD*)(v10 + 720) = 0;
          }
          else {
            *(_WORD*)(v10 + 712) = 0;
          }
          v406 = *v12;
          v407 = *v8;
          v408 = v406 + 1;
          *v12 = v406 + 1;
          v409 = *(unsigned __int8*)(v407 + v406);
          v410 = v406 + 2;
          *v12 = v410;
          v411 = v409 | (*(unsigned __int8*)(v407 + v408) << 8);
          if (v411 != 0) {
            *v12 = v410 + v411;
            result =
                fw_text_String_Assign_terminated_text(v10 + 736, v407 + v410);
          }
          else if ((*(_BYTE*)(v10 + 736) & 1) != 0) {
            **(_BYTE**)(v10 + 752) = 0;
            *(_QWORD*)(v10 + 744) = 0;
          }
          else {
            *(_WORD*)(v10 + 736) = 0;
          }
          v412 = *v12;
          v413 = *v8;
          v414 = v412 + 1;
          *v12 = v412 + 1;
          v415 = *(unsigned __int8*)(v413 + v412);
          v416 = v412 + 2;
          *v12 = v416;
          v417 = v415 | (*(unsigned __int8*)(v413 + v414) << 8);
          if (v417 != 0) {
            *v12 = v416 + v417;
            result =
                fw_text_String_Assign_terminated_text(v10 + 760, v413 + v416);
          }
          else if ((*(_BYTE*)(v10 + 760) & 1) != 0) {
            **(_BYTE**)(v10 + 776) = 0;
            *(_QWORD*)(v10 + 768) = 0;
          }
          else {
            *(_WORD*)(v10 + 760) = 0;
          }
          v418 = *v12;
          v419 = *v8;
          v420 = v418 + 1;
          *v12 = v418 + 1;
          v421 = *(unsigned __int8*)(v419 + v418);
          v422 = v418 + 2;
          *v12 = v422;
          v423 = v421 | (*(unsigned __int8*)(v419 + v420) << 8);
          if (v423 != 0) {
            *v12 = v422 + v423;
            result =
                fw_text_String_Assign_terminated_text(v10 + 784, v419 + v422);
          }
          else if ((*(_BYTE*)(v10 + 784) & 1) != 0) {
            **(_BYTE**)(v10 + 800) = 0;
            *(_QWORD*)(v10 + 792) = 0;
          }
          else {
            *(_WORD*)(v10 + 784) = 0;
          }
          v424 = *v12;
          v425 = *v8;
          v426 = v424 + 1;
          *v12 = v424 + 1;
          v427 = *(unsigned __int8*)(v425 + v424);
          v428 = v424 + 2;
          *v12 = v428;
          v429 = v427 | (*(unsigned __int8*)(v425 + v426) << 8);
          if (v429 != 0) {
            *v12 = v428 + v429;
            result =
                fw_text_String_Assign_terminated_text(v10 + 808, v425 + v428);
          }
          else if ((*(_BYTE*)(v10 + 808) & 1) != 0) {
            **(_BYTE**)(v10 + 824) = 0;
            *(_QWORD*)(v10 + 816) = 0;
          }
          else {
            *(_WORD*)(v10 + 808) = 0;
          }
          v430 = *v12;
          v431 = *v8;
          v432 = v430 + 1;
          *v12 = v430 + 1;
          v433 = *(unsigned __int8*)(v431 + v430);
          v434 = v430 + 2;
          *v12 = v434;
          v435 = v433 | (*(unsigned __int8*)(v431 + v432) << 8);
          if (v435 != 0) {
            *v12 = v434 + v435;
            result =
                fw_text_String_Assign_terminated_text(v10 + 832, v431 + v434);
          }
          else if ((*(_BYTE*)(v10 + 832) & 1) != 0) {
            **(_BYTE**)(v10 + 848) = 0;
            *(_QWORD*)(v10 + 840) = 0;
          }
          else {
            *(_WORD*)(v10 + 832) = 0;
          }
          v436 = *v12;
          v437 = *v8;
          v438 = v436 + 1;
          *v12 = v436 + 1;
          v439 = *(unsigned __int8*)(v437 + v436);
          v440 = v436 + 2;
          *v12 = v440;
          v441 = v439 | (*(unsigned __int8*)(v437 + v438) << 8);
          if (v441 != 0) {
            *v12 = v440 + v441;
            result =
                fw_text_String_Assign_terminated_text(v10 + 856, v437 + v440);
          }
          else if ((*(_BYTE*)(v10 + 856) & 1) != 0) {
            **(_BYTE**)(v10 + 872) = 0;
            *(_QWORD*)(v10 + 864) = 0;
          }
          else {
            *(_WORD*)(v10 + 856) = 0;
          }
          v442 = *v12;
          v443 = *v8;
          v444 = v442 + 1;
          *v12 = v442 + 1;
          v445 = *(unsigned __int8*)(v443 + v442);
          v446 = v442 + 2;
          *v12 = v446;
          v447 = v445 | (*(unsigned __int8*)(v443 + v444) << 8);
          if (v447 != 0) {
            *v12 = v446 + v447;
            result =
                fw_text_String_Assign_terminated_text(v10 + 880, v443 + v446);
          }
          else if ((*(_BYTE*)(v10 + 880) & 1) != 0) {
            **(_BYTE**)(v10 + 896) = 0;
            *(_QWORD*)(v10 + 888) = 0;
          }
          else {
            *(_WORD*)(v10 + 880) = 0;
          }
          v448 = *v12;
          v449 = *v8;
          v450 = v448 + 1;
          *v12 = v448 + 1;
          v451 = *(unsigned __int8*)(v449 + v448);
          v452 = v448 + 2;
          *v12 = v452;
          v453 = v451 | (*(unsigned __int8*)(v449 + v450) << 8);
          if (v453 != 0) {
            *v12 = v452 + v453;
            result =
                fw_text_String_Assign_terminated_text(v10 + 904, v449 + v452);
          }
          else if ((*(_BYTE*)(v10 + 904) & 1) != 0) {
            **(_BYTE**)(v10 + 920) = 0;
            *(_QWORD*)(v10 + 912) = 0;
          }
          else {
            *(_WORD*)(v10 + 904) = 0;
          }
          v454 = *v12;
          v455 = *v8;
          v456 = v454 + 1;
          *v12 = v454 + 1;
          v457 = *(unsigned __int8*)(v455 + v454);
          v458 = v454 + 2;
          *v12 = v458;
          v459 = v457 | (*(unsigned __int8*)(v455 + v456) << 8);
          if (v459 != 0) {
            *v12 = v458 + v459;
            result =
                fw_text_String_Assign_terminated_text(v10 + 928, v455 + v458);
          }
          else if ((*(_BYTE*)(v10 + 928) & 1) != 0) {
            **(_BYTE**)(v10 + 944) = 0;
            *(_QWORD*)(v10 + 936) = 0;
          }
          else {
            *(_WORD*)(v10 + 928) = 0;
          }
          v460 = *v12;
          v461 = *v8;
          v462 = v460 + 1;
          *v12 = v460 + 1;
          v463 = *(unsigned __int8*)(v461 + v460);
          v464 = v460 + 2;
          *v12 = v464;
          v465 = v463 | (*(unsigned __int8*)(v461 + v462) << 8);
          if (v465 != 0) {
            *v12 = v464 + v465;
            result =
                fw_text_String_Assign_terminated_text(v10 + 952, v461 + v464);
          }
          else if ((*(_BYTE*)(v10 + 952) & 1) != 0) {
            **(_BYTE**)(v10 + 968) = 0;
            *(_QWORD*)(v10 + 960) = 0;
          }
          else {
            *(_WORD*)(v10 + 952) = 0;
          }
          v466 = *v12;
          v467 = *v8;
          v468 = v466 + 1;
          *v12 = v466 + 1;
          v469 = *(unsigned __int8*)(v467 + v466);
          v470 = v466 + 2;
          *v12 = v470;
          v471 = v469 | (*(unsigned __int8*)(v467 + v468) << 8);
          if (v471 != 0) {
            *v12 = v470 + v471;
            result =
                fw_text_String_Assign_terminated_text(v10 + 976, v467 + v470);
          }
          else if ((*(_BYTE*)(v10 + 976) & 1) != 0) {
            **(_BYTE**)(v10 + 992) = 0;
            *(_QWORD*)(v10 + 984) = 0;
          }
          else {
            *(_WORD*)(v10 + 976) = 0;
          }
          v472 = *v12;
          v473 = *v8;
          v474 = v472 + 1;
          *v12 = v472 + 1;
          v475 = *(unsigned __int8*)(v473 + v472);
          v476 = v472 + 2;
          *v12 = v476;
          v477 = v475 | (*(unsigned __int8*)(v473 + v474) << 8);
          if (v477 != 0) {
            *v12 = v476 + v477;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1000, v473 + v476);
          }
          else if ((*(_BYTE*)(v10 + 1000) & 1) != 0) {
            **(_BYTE**)(v10 + 1016) = 0;
            *(_QWORD*)(v10 + 1008) = 0;
          }
          else {
            *(_WORD*)(v10 + 1000) = 0;
          }
          v478 = *v12;
          v479 = *v8;
          v480 = v478 + 1;
          *v12 = v478 + 1;
          v481 = *(unsigned __int8*)(v479 + v478);
          v482 = v478 + 2;
          *v12 = v482;
          v483 = v481 | (*(unsigned __int8*)(v479 + v480) << 8);
          if (v483 != 0) {
            *v12 = v482 + v483;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1024, v479 + v482);
          }
          else if ((*(_BYTE*)(v10 + 1024) & 1) != 0) {
            **(_BYTE**)(v10 + 1040) = 0;
            *(_QWORD*)(v10 + 1032) = 0;
          }
          else {
            *(_WORD*)(v10 + 1024) = 0;
          }
          v484 = *v12;
          v485 = *v8;
          v486 = v484 + 1;
          *v12 = v484 + 1;
          v487 = *(unsigned __int8*)(v485 + v484);
          v488 = v484 + 2;
          *v12 = v488;
          v489 = v487 | (*(unsigned __int8*)(v485 + v486) << 8);
          if (v489 != 0) {
            *v12 = v488 + v489;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1048, v485 + v488);
          }
          else if ((*(_BYTE*)(v10 + 1048) & 1) != 0) {
            **(_BYTE**)(v10 + 1064) = 0;
            *(_QWORD*)(v10 + 1056) = 0;
          }
          else {
            *(_WORD*)(v10 + 1048) = 0;
          }
          v490 = *v12;
          v491 = *v8;
          v492 = v490 + 1;
          *v12 = v490 + 1;
          v493 = *(unsigned __int8*)(v491 + v490);
          v494 = v490 + 2;
          *v12 = v494;
          v495 = v493 | (*(unsigned __int8*)(v491 + v492) << 8);
          if (v495 != 0) {
            *v12 = v494 + v495;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1072, v491 + v494);
          }
          else if ((*(_BYTE*)(v10 + 1072) & 1) != 0) {
            **(_BYTE**)(v10 + 1088) = 0;
            *(_QWORD*)(v10 + 1080) = 0;
          }
          else {
            *(_WORD*)(v10 + 1072) = 0;
          }
          v496 = *v12;
          v497 = *v8;
          v498 = v496 + 1;
          *v12 = v496 + 1;
          v499 = *(unsigned __int8*)(v497 + v496);
          v500 = v496 + 2;
          *v12 = v500;
          v501 = v499 | (*(unsigned __int8*)(v497 + v498) << 8);
          if (v501 != 0) {
            *v12 = v500 + v501;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1096, v497 + v500);
          }
          else if ((*(_BYTE*)(v10 + 1096) & 1) != 0) {
            **(_BYTE**)(v10 + 1112) = 0;
            *(_QWORD*)(v10 + 1104) = 0;
          }
          else {
            *(_WORD*)(v10 + 1096) = 0;
          }
          v502 = *v12;
          v503 = *v8;
          v504 = v502 + 1;
          *v12 = v502 + 1;
          v505 = *(unsigned __int8*)(v503 + v502);
          v506 = v502 + 2;
          *v12 = v506;
          v507 = v505 | (*(unsigned __int8*)(v503 + v504) << 8);
          if (v507 != 0) {
            *v12 = v506 + v507;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1120, v503 + v506);
          }
          else if ((*(_BYTE*)(v10 + 1120) & 1) != 0) {
            **(_BYTE**)(v10 + 1136) = 0;
            *(_QWORD*)(v10 + 1128) = 0;
          }
          else {
            *(_WORD*)(v10 + 1120) = 0;
          }
          v508 = *v12;
          v509 = *v8;
          v510 = v508 + 1;
          *v12 = v508 + 1;
          v511 = *(unsigned __int8*)(v509 + v508);
          v512 = v508 + 2;
          *v12 = v512;
          v513 = v511 | (*(unsigned __int8*)(v509 + v510) << 8);
          if (v513 != 0) {
            *v12 = v512 + v513;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1144, v509 + v512);
          }
          else if ((*(_BYTE*)(v10 + 1144) & 1) != 0) {
            **(_BYTE**)(v10 + 1160) = 0;
            *(_QWORD*)(v10 + 1152) = 0;
          }
          else {
            *(_WORD*)(v10 + 1144) = 0;
          }
          v514 = *v12;
          v515 = *v8;
          v516 = v514 + 1;
          *v12 = v514 + 1;
          v517 = *(unsigned __int8*)(v515 + v514);
          v518 = v514 + 2;
          *v12 = v518;
          v519 = v517 | (*(unsigned __int8*)(v515 + v516) << 8);
          if (v519 != 0) {
            *v12 = v518 + v519;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1168, v515 + v518);
          }
          else if ((*(_BYTE*)(v10 + 1168) & 1) != 0) {
            **(_BYTE**)(v10 + 1184) = 0;
            *(_QWORD*)(v10 + 1176) = 0;
          }
          else {
            *(_WORD*)(v10 + 1168) = 0;
          }
          v520 = *v12;
          v521 = *v8;
          v522 = v520 + 1;
          *v12 = v520 + 1;
          v523 = *(unsigned __int8*)(v521 + v520);
          v524 = v520 + 2;
          *v12 = v524;
          v525 = v523 | (*(unsigned __int8*)(v521 + v522) << 8);
          if (v525 != 0) {
            *v12 = v524 + v525;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1192, v521 + v524);
          }
          else if ((*(_BYTE*)(v10 + 1192) & 1) != 0) {
            **(_BYTE**)(v10 + 1208) = 0;
            *(_QWORD*)(v10 + 1200) = 0;
          }
          else {
            *(_WORD*)(v10 + 1192) = 0;
          }
          v526 = *v12;
          v527 = *v8;
          v528 = v526 + 1;
          *v12 = v526 + 1;
          v529 = *(unsigned __int8*)(v527 + v526);
          v530 = v526 + 2;
          *v12 = v530;
          v531 = v529 | (*(unsigned __int8*)(v527 + v528) << 8);
          if (v531 != 0) {
            *v12 = v530 + v531;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1216, v527 + v530);
          }
          else if ((*(_BYTE*)(v10 + 1216) & 1) != 0) {
            **(_BYTE**)(v10 + 1232) = 0;
            *(_QWORD*)(v10 + 1224) = 0;
          }
          else {
            *(_WORD*)(v10 + 1216) = 0;
          }
          v532 = *v12;
          v533 = *v8;
          v534 = v532 + 1;
          *v12 = v532 + 1;
          v535 = *(unsigned __int8*)(v533 + v532);
          v536 = v532 + 2;
          *v12 = v536;
          v537 = v535 | (*(unsigned __int8*)(v533 + v534) << 8);
          if (v537 != 0) {
            *v12 = v536 + v537;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1240, v533 + v536);
          }
          else if ((*(_BYTE*)(v10 + 1240) & 1) != 0) {
            **(_BYTE**)(v10 + 1256) = 0;
            *(_QWORD*)(v10 + 1248) = 0;
          }
          else {
            *(_WORD*)(v10 + 1240) = 0;
          }
          v538 = *v12;
          v539 = *v8;
          v540 = v538 + 1;
          *v12 = v538 + 1;
          v541 = *(unsigned __int8*)(v539 + v538);
          v542 = v538 + 2;
          *v12 = v542;
          v543 = v541 | (*(unsigned __int8*)(v539 + v540) << 8);
          if (v543 != 0) {
            *v12 = v542 + v543;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1264, v539 + v542);
          }
          else if ((*(_BYTE*)(v10 + 1264) & 1) != 0) {
            **(_BYTE**)(v10 + 1280) = 0;
            *(_QWORD*)(v10 + 1272) = 0;
          }
          else {
            *(_WORD*)(v10 + 1264) = 0;
          }
          v544 = *v12;
          v545 = *v8;
          v546 = v544 + 1;
          *v12 = v544 + 1;
          v547 = *(unsigned __int8*)(v545 + v544);
          v548 = v544 + 2;
          *v12 = v548;
          v549 = v547 | (*(unsigned __int8*)(v545 + v546) << 8);
          if (v549 != 0) {
            *v12 = v548 + v549;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1288, v545 + v548);
          }
          else if ((*(_BYTE*)(v10 + 1288) & 1) != 0) {
            **(_BYTE**)(v10 + 1304) = 0;
            *(_QWORD*)(v10 + 1296) = 0;
          }
          else {
            *(_WORD*)(v10 + 1288) = 0;
          }
          v550 = *v12;
          v551 = *v8;
          v552 = v550 + 1;
          *v12 = v550 + 1;
          v553 = *(unsigned __int8*)(v551 + v550);
          v554 = v550 + 2;
          *v12 = v554;
          v555 = v553 | (*(unsigned __int8*)(v551 + v552) << 8);
          if (v555 != 0) {
            *v12 = v554 + v555;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1312, v551 + v554);
          }
          else if ((*(_BYTE*)(v10 + 1312) & 1) != 0) {
            **(_BYTE**)(v10 + 1328) = 0;
            *(_QWORD*)(v10 + 1320) = 0;
          }
          else {
            *(_WORD*)(v10 + 1312) = 0;
          }
          v556 = *v12;
          v557 = *v8;
          v558 = v556 + 1;
          *v12 = v556 + 1;
          v559 = *(unsigned __int8*)(v557 + v556);
          v560 = v556 + 2;
          *v12 = v560;
          v561 = v559 | (*(unsigned __int8*)(v557 + v558) << 8);
          if (v561 != 0) {
            *v12 = v560 + v561;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1336, v557 + v560);
          }
          else if ((*(_BYTE*)(v10 + 1336) & 1) != 0) {
            **(_BYTE**)(v10 + 1352) = 0;
            *(_QWORD*)(v10 + 1344) = 0;
          }
          else {
            *(_WORD*)(v10 + 1336) = 0;
          }
          v562 = *v12;
          v563 = *v8;
          v564 = v562 + 1;
          *v12 = v562 + 1;
          v565 = *(unsigned __int8*)(v563 + v562);
          v566 = v562 + 2;
          *v12 = v566;
          v567 = v565 | (*(unsigned __int8*)(v563 + v564) << 8);
          if (v567 != 0) {
            *v12 = v566 + v567;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1360, v563 + v566);
          }
          else if ((*(_BYTE*)(v10 + 1360) & 1) != 0) {
            **(_BYTE**)(v10 + 1376) = 0;
            *(_QWORD*)(v10 + 1368) = 0;
          }
          else {
            *(_WORD*)(v10 + 1360) = 0;
          }
          v568 = *v12;
          v569 = *v8;
          v570 = v568 + 1;
          *v12 = v568 + 1;
          v571 = *(unsigned __int8*)(v569 + v568);
          v572 = v568 + 2;
          *v12 = v572;
          v573 = v571 | (*(unsigned __int8*)(v569 + v570) << 8);
          if (v573 != 0) {
            *v12 = v572 + v573;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1384, v569 + v572);
          }
          else if ((*(_BYTE*)(v10 + 1384) & 1) != 0) {
            **(_BYTE**)(v10 + 1400) = 0;
            *(_QWORD*)(v10 + 1392) = 0;
          }
          else {
            *(_WORD*)(v10 + 1384) = 0;
          }
          v574 = *v12;
          v575 = *v8;
          v576 = v574 + 1;
          *v12 = v574 + 1;
          v577 = *(unsigned __int8*)(v575 + v574);
          v578 = v574 + 2;
          *v12 = v578;
          v579 = v577 | (*(unsigned __int8*)(v575 + v576) << 8);
          if (v579 != 0) {
            *v12 = v578 + v579;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1408, v575 + v578);
          }
          else if ((*(_BYTE*)(v10 + 1408) & 1) != 0) {
            **(_BYTE**)(v10 + 1424) = 0;
            *(_QWORD*)(v10 + 1416) = 0;
          }
          else {
            *(_WORD*)(v10 + 1408) = 0;
          }
          v580 = *v12;
          v581 = *v8;
          v582 = v580 + 1;
          *v12 = v580 + 1;
          v583 = *(unsigned __int8*)(v581 + v580);
          v584 = v580 + 2;
          *v12 = v584;
          v585 = v583 | (*(unsigned __int8*)(v581 + v582) << 8);
          if (v585 != 0) {
            *v12 = v584 + v585;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1432, v581 + v584);
          }
          else if ((*(_BYTE*)(v10 + 1432) & 1) != 0) {
            **(_BYTE**)(v10 + 1448) = 0;
            *(_QWORD*)(v10 + 1440) = 0;
          }
          else {
            *(_WORD*)(v10 + 1432) = 0;
          }
          v586 = *v12;
          v587 = *v8;
          v588 = v586 + 1;
          *v12 = v586 + 1;
          v589 = *(unsigned __int8*)(v587 + v586);
          v590 = v586 + 2;
          *v12 = v590;
          v591 = v589 | (*(unsigned __int8*)(v587 + v588) << 8);
          if (v591 != 0) {
            *v12 = v590 + v591;
            result =
                fw_text_String_Assign_terminated_text(v10 + 1456, v587 + v590);
          }
          else if ((*(_BYTE*)(v10 + 1456) & 1) != 0) {
            **(_BYTE**)(v10 + 1472) = 0;
            *(_QWORD*)(v10 + 1464) = 0;
          }
          else {
            *(_WORD*)(v10 + 1456) = 0;
          }
          goto LABEL_154;
        }
      }
      v40 = *v12;
      v41 = *v8;
      v42 = v40 + 1;
      *v12 = v40 + 1;
      v43 = *(unsigned __int8*)(v41 + v40);
      v44 = v40 + 2;
      *v12 = v44;
      v45 = v43 | (*(unsigned __int8*)(v41 + v42) << 8);
      if (v45 != 0) {
        *v12 = v44 + v45;
        result = fw_text_String_Assign_terminated_text(v10 + 712, v41 + v44);
      }
      else if ((*(_BYTE*)(v10 + 712) & 1) != 0) {
        **(_BYTE**)(v10 + 728) = 0;
        *(_QWORD*)(v10 + 720) = 0;
      }
      else {
        *(_WORD*)(v10 + 712) = 0;
      }
      v46 = *v12;
      v47 = *v8;
      v48 = v46 + 1;
      *v12 = v46 + 1;
      v49 = *(unsigned __int8*)(v47 + v46);
      v50 = v46 + 2;
      *v12 = v50;
      v51 = v49 | (*(unsigned __int8*)(v47 + v48) << 8);
      if (v51 != 0) {
        *v12 = v50 + v51;
        result = fw_text_String_Assign_terminated_text(v10 + 736, v47 + v50);
      }
      else if ((*(_BYTE*)(v10 + 736) & 1) != 0) {
        **(_BYTE**)(v10 + 752) = 0;
        *(_QWORD*)(v10 + 744) = 0;
      }
      else {
        *(_WORD*)(v10 + 736) = 0;
      }
      v52 = *v12;
      v53 = *v8;
      v54 = v52 + 1;
      *v12 = v52 + 1;
      v55 = *(unsigned __int8*)(v53 + v52);
      v56 = v52 + 2;
      *v12 = v56;
      v57 = v55 | (*(unsigned __int8*)(v53 + v54) << 8);
      if (v57 != 0) {
        *v12 = v56 + v57;
        result = fw_text_String_Assign_terminated_text(v10 + 760, v53 + v56);
      }
      else if ((*(_BYTE*)(v10 + 760) & 1) != 0) {
        **(_BYTE**)(v10 + 776) = 0;
        *(_QWORD*)(v10 + 768) = 0;
      }
      else {
        *(_WORD*)(v10 + 760) = 0;
      }
      v58 = *v12;
      v59 = *v8;
      v60 = v58 + 1;
      *v12 = v58 + 1;
      v61 = *(unsigned __int8*)(v59 + v58);
      v62 = v58 + 2;
      *v12 = v62;
      v63 = v61 | (*(unsigned __int8*)(v59 + v60) << 8);
      if (v63 != 0) {
        *v12 = v62 + v63;
        result = fw_text_String_Assign_terminated_text(v10 + 784, v59 + v62);
      }
      else if ((*(_BYTE*)(v10 + 784) & 1) != 0) {
        **(_BYTE**)(v10 + 800) = 0;
        *(_QWORD*)(v10 + 792) = 0;
      }
      else {
        *(_WORD*)(v10 + 784) = 0;
      }
      v64 = *v12;
      v65 = *v8;
      v66 = v64 + 1;
      *v12 = v64 + 1;
      v67 = *(unsigned __int8*)(v65 + v64);
      v68 = v64 + 2;
      *v12 = v68;
      v69 = v67 | (*(unsigned __int8*)(v65 + v66) << 8);
      if (v69 != 0) {
        *v12 = v68 + v69;
        result = fw_text_String_Assign_terminated_text(v10 + 808, v65 + v68);
      }
      else if ((*(_BYTE*)(v10 + 808) & 1) != 0) {
        **(_BYTE**)(v10 + 824) = 0;
        *(_QWORD*)(v10 + 816) = 0;
      }
      else {
        *(_WORD*)(v10 + 808) = 0;
      }
      v70 = *v12;
      v71 = *v8;
      v72 = v70 + 1;
      *v12 = v70 + 1;
      v73 = *(unsigned __int8*)(v71 + v70);
      v74 = v70 + 2;
      *v12 = v74;
      v75 = v73 | (*(unsigned __int8*)(v71 + v72) << 8);
      if (v75 != 0) {
        *v12 = v74 + v75;
        result = fw_text_String_Assign_terminated_text(v10 + 832, v71 + v74);
      }
      else if ((*(_BYTE*)(v10 + 832) & 1) != 0) {
        **(_BYTE**)(v10 + 848) = 0;
        *(_QWORD*)(v10 + 840) = 0;
      }
      else {
        *(_WORD*)(v10 + 832) = 0;
      }
      v76 = *v12;
      v77 = *v8;
      v78 = v76 + 1;
      *v12 = v76 + 1;
      v79 = *(unsigned __int8*)(v77 + v76);
      v80 = v76 + 2;
      *v12 = v80;
      v81 = v79 | (*(unsigned __int8*)(v77 + v78) << 8);
      if (v81 != 0) {
        *v12 = v80 + v81;
        result = fw_text_String_Assign_terminated_text(v10 + 856, v77 + v80);
      }
      else if ((*(_BYTE*)(v10 + 856) & 1) != 0) {
        **(_BYTE**)(v10 + 872) = 0;
        *(_QWORD*)(v10 + 864) = 0;
      }
      else {
        *(_WORD*)(v10 + 856) = 0;
      }
      v82 = *v12;
      v83 = *v8;
      v84 = v82 + 1;
      *v12 = v82 + 1;
      v85 = *(unsigned __int8*)(v83 + v82);
      v86 = v82 + 2;
      *v12 = v86;
      v87 = v85 | (*(unsigned __int8*)(v83 + v84) << 8);
      if (v87 != 0) {
        *v12 = v86 + v87;
        result = fw_text_String_Assign_terminated_text(v10 + 880, v83 + v86);
      }
      else if ((*(_BYTE*)(v10 + 880) & 1) != 0) {
        **(_BYTE**)(v10 + 896) = 0;
        *(_QWORD*)(v10 + 888) = 0;
      }
      else {
        *(_WORD*)(v10 + 880) = 0;
      }
      v88 = *v12;
      v89 = *v8;
      v90 = v88 + 1;
      *v12 = v88 + 1;
      v91 = *(unsigned __int8*)(v89 + v88);
      v92 = v88 + 2;
      *v12 = v92;
      v93 = v91 | (*(unsigned __int8*)(v89 + v90) << 8);
      if (v93 != 0) {
        *v12 = v92 + v93;
        result = fw_text_String_Assign_terminated_text(v10 + 904, v89 + v92);
      }
      else if ((*(_BYTE*)(v10 + 904) & 1) != 0) {
        **(_BYTE**)(v10 + 920) = 0;
        *(_QWORD*)(v10 + 912) = 0;
      }
      else {
        *(_WORD*)(v10 + 904) = 0;
      }
      v94 = *v12;
      v95 = *v8;
      v96 = v94 + 1;
      *v12 = v94 + 1;
      v97 = *(unsigned __int8*)(v95 + v94);
      v98 = v94 + 2;
      *v12 = v98;
      v99 = v97 | (*(unsigned __int8*)(v95 + v96) << 8);
      if (v99 != 0) {
        *v12 = v98 + v99;
        result = fw_text_String_Assign_terminated_text(v10 + 928, v95 + v98);
      }
      else if ((*(_BYTE*)(v10 + 928) & 1) != 0) {
        **(_BYTE**)(v10 + 944) = 0;
        *(_QWORD*)(v10 + 936) = 0;
      }
      else {
        *(_WORD*)(v10 + 928) = 0;
      }
      v100 = *v12;
      v101 = *v8;
      v102 = v100 + 1;
      *v12 = v100 + 1;
      v103 = *(unsigned __int8*)(v101 + v100);
      v104 = v100 + 2;
      *v12 = v104;
      v105 = v103 | (*(unsigned __int8*)(v101 + v102) << 8);
      if (v105 != 0) {
        *v12 = v104 + v105;
        result = fw_text_String_Assign_terminated_text(v10 + 952, v101 + v104);
      }
      else if ((*(_BYTE*)(v10 + 952) & 1) != 0) {
        **(_BYTE**)(v10 + 968) = 0;
        *(_QWORD*)(v10 + 960) = 0;
      }
      else {
        *(_WORD*)(v10 + 952) = 0;
      }
      v106 = *v12;
      v107 = *v8;
      v108 = v106 + 1;
      *v12 = v106 + 1;
      v109 = *(unsigned __int8*)(v107 + v106);
      v110 = v106 + 2;
      *v12 = v110;
      v111 = v109 | (*(unsigned __int8*)(v107 + v108) << 8);
      if (v111 != 0) {
        *v12 = v110 + v111;
        result = fw_text_String_Assign_terminated_text(v10 + 976, v107 + v110);
      }
      else if ((*(_BYTE*)(v10 + 976) & 1) != 0) {
        **(_BYTE**)(v10 + 992) = 0;
        *(_QWORD*)(v10 + 984) = 0;
      }
      else {
        *(_WORD*)(v10 + 976) = 0;
      }
      v112 = *v12;
      v113 = *v8;
      v114 = v112 + 1;
      *v12 = v112 + 1;
      v115 = *(unsigned __int8*)(v113 + v112);
      v116 = v112 + 2;
      *v12 = v116;
      v117 = v115 | (*(unsigned __int8*)(v113 + v114) << 8);
      if (v117 != 0) {
        *v12 = v116 + v117;
        result = fw_text_String_Assign_terminated_text(v10 + 1000, v113 + v116);
      }
      else if ((*(_BYTE*)(v10 + 1000) & 1) != 0) {
        **(_BYTE**)(v10 + 1016) = 0;
        *(_QWORD*)(v10 + 1008) = 0;
      }
      else {
        *(_WORD*)(v10 + 1000) = 0;
      }
      v118 = *v12;
      v119 = *v8;
      v120 = v118 + 1;
      *v12 = v118 + 1;
      v121 = *(unsigned __int8*)(v119 + v118);
      v122 = v118 + 2;
      *v12 = v122;
      v123 = v121 | (*(unsigned __int8*)(v119 + v120) << 8);
      if (v123 != 0) {
        *v12 = v122 + v123;
        result = fw_text_String_Assign_terminated_text(v10 + 1024, v119 + v122);
      }
      else if ((*(_BYTE*)(v10 + 1024) & 1) != 0) {
        **(_BYTE**)(v10 + 1040) = 0;
        *(_QWORD*)(v10 + 1032) = 0;
      }
      else {
        *(_WORD*)(v10 + 1024) = 0;
      }
      v124 = *v12;
      v125 = *v8;
      v126 = v124 + 1;
      *v12 = v124 + 1;
      v127 = *(unsigned __int8*)(v125 + v124);
      v128 = v124 + 2;
      *v12 = v128;
      v129 = v127 | (*(unsigned __int8*)(v125 + v126) << 8);
      if (v129 != 0) {
        *v12 = v128 + v129;
        result = fw_text_String_Assign_terminated_text(v10 + 1048, v125 + v128);
      }
      else if ((*(_BYTE*)(v10 + 1048) & 1) != 0) {
        **(_BYTE**)(v10 + 1064) = 0;
        *(_QWORD*)(v10 + 1056) = 0;
      }
      else {
        *(_WORD*)(v10 + 1048) = 0;
      }
      v130 = *v12;
      v131 = *v8;
      v132 = v130 + 1;
      *v12 = v130 + 1;
      v133 = *(unsigned __int8*)(v131 + v130);
      v134 = v130 + 2;
      *v12 = v134;
      v135 = v133 | (*(unsigned __int8*)(v131 + v132) << 8);
      if (v135 != 0) {
        *v12 = v134 + v135;
        result = fw_text_String_Assign_terminated_text(v10 + 1072, v131 + v134);
        if ((*(_BYTE*)(v10 + 1096) & 1) == 0) {
          goto LABEL_107;
        }
      LABEL_105:
        v136 = *(_BYTE**)(v10 + 1112);
        *(_QWORD*)(v10 + 1104) = 0;
      LABEL_108:
        *v136 = 0;
        if ((*(_BYTE*)(v10 + 1120) & 1) != 0) {
          v137 = *(_BYTE**)(v10 + 1136);
          *(_QWORD*)(v10 + 1128) = 0;
        }
        else {
          v137 = (_BYTE*)(v10 + 1121);
          *(_BYTE*)(v10 + 1120) = 0;
        }
        *v137 = 0;
        if ((*(_BYTE*)(v10 + 1144) & 1) != 0) {
          v138 = *(_BYTE**)(v10 + 1160);
          *(_QWORD*)(v10 + 1152) = 0;
        }
        else {
          v138 = (_BYTE*)(v10 + 1145);
          *(_BYTE*)(v10 + 1144) = 0;
        }
        *v138 = 0;
        if ((*(_BYTE*)(v10 + 1168) & 1) != 0) {
          v139 = *(_BYTE**)(v10 + 1184);
          *(_QWORD*)(v10 + 1176) = 0;
        }
        else {
          v139 = (_BYTE*)(v10 + 1169);
          *(_BYTE*)(v10 + 1168) = 0;
        }
        *v139 = 0;
        if ((*(_BYTE*)(v10 + 1192) & 1) != 0) {
          v140 = *(_BYTE**)(v10 + 1208);
          *(_QWORD*)(v10 + 1200) = 0;
        }
        else {
          v140 = (_BYTE*)(v10 + 1193);
          *(_BYTE*)(v10 + 1192) = 0;
        }
        *v140 = 0;
        if ((*(_BYTE*)(v10 + 1216) & 1) != 0) {
          v141 = *(_BYTE**)(v10 + 1232);
          *(_QWORD*)(v10 + 1224) = 0;
        }
        else {
          v141 = (_BYTE*)(v10 + 1217);
          *(_BYTE*)(v10 + 1216) = 0;
        }
        *v141 = 0;
        if ((*(_BYTE*)(v10 + 1240) & 1) != 0) {
          v142 = *(_BYTE**)(v10 + 1256);
          *(_QWORD*)(v10 + 1248) = 0;
        }
        else {
          v142 = (_BYTE*)(v10 + 1241);
          *(_BYTE*)(v10 + 1240) = 0;
        }
        *v142 = 0;
        if ((*(_BYTE*)(v10 + 1264) & 1) != 0) {
          v143 = *(_BYTE**)(v10 + 1280);
          *(_QWORD*)(v10 + 1272) = 0;
        }
        else {
          v143 = (_BYTE*)(v10 + 1265);
          *(_BYTE*)(v10 + 1264) = 0;
        }
        *v143 = 0;
        if ((*(_BYTE*)(v10 + 1288) & 1) != 0) {
          v144 = *(_BYTE**)(v10 + 1304);
          *(_QWORD*)(v10 + 1296) = 0;
        }
        else {
          v144 = (_BYTE*)(v10 + 1289);
          *(_BYTE*)(v10 + 1288) = 0;
        }
        *v144 = 0;
        if ((*(_BYTE*)(v10 + 1312) & 1) != 0) {
          v145 = *(_BYTE**)(v10 + 1328);
          *(_QWORD*)(v10 + 1320) = 0;
        }
        else {
          v145 = (_BYTE*)(v10 + 1313);
          *(_BYTE*)(v10 + 1312) = 0;
        }
        *v145 = 0;
        if ((*(_BYTE*)(v10 + 1336) & 1) != 0) {
          v146 = *(_BYTE**)(v10 + 1352);
          *(_QWORD*)(v10 + 1344) = 0;
        }
        else {
          v146 = (_BYTE*)(v10 + 1337);
          *(_BYTE*)(v10 + 1336) = 0;
        }
        *v146 = 0;
        if ((*(_BYTE*)(v10 + 1360) & 1) != 0) {
          v147 = *(_BYTE**)(v10 + 1376);
          *(_QWORD*)(v10 + 1368) = 0;
        }
        else {
          v147 = (_BYTE*)(v10 + 1361);
          *(_BYTE*)(v10 + 1360) = 0;
        }
        *v147 = 0;
        if ((*(_BYTE*)(v10 + 1384) & 1) != 0) {
          v148 = *(_BYTE**)(v10 + 1400);
          *(_QWORD*)(v10 + 1392) = 0;
        }
        else {
          v148 = (_BYTE*)(v10 + 1385);
          *(_BYTE*)(v10 + 1384) = 0;
        }
        *v148 = 0;
        if ((*(_BYTE*)(v10 + 1408) & 1) != 0) {
          v149 = *(_BYTE**)(v10 + 1424);
          *(_QWORD*)(v10 + 1416) = 0;
        }
        else {
          v149 = (_BYTE*)(v10 + 1409);
          *(_BYTE*)(v10 + 1408) = 0;
        }
        *v149 = 0;
        if ((*(_BYTE*)(v10 + 1432) & 1) != 0) {
          v150 = *(_BYTE**)(v10 + 1448);
          *(_QWORD*)(v10 + 1440) = 0;
        }
        else {
          v150 = (_BYTE*)(v10 + 1433);
          *(_BYTE*)(v10 + 1432) = 0;
        }
        *v150 = 0;
        if ((*(_BYTE*)(v10 + 1456) & 1) != 0) {
          v151 = *(_BYTE**)(v10 + 1472);
          *(_QWORD*)(v10 + 1464) = 0;
        }
        else {
          v151 = (_BYTE*)(v10 + 1457);
          *(_BYTE*)(v10 + 1456) = 0;
        }
        *v151 = 0;
      LABEL_154:
        v152 = *v12;
        *v12 = v152 + 1;
        *(_BYTE*)(v10 + 1480) = *(_BYTE*)(*v8 + v152);
        v153 = *v12;
        v154 = *v8;
        v155 = v153 + 1;
        *v12 = v153 + 1;
        v156 = *(unsigned __int8*)(v154 + v153);
        v157 = v153 + 2;
        *v12 = v157;
        v158 = v156 | (*(unsigned __int8*)(v154 + v155) << 8);
        if (v158 != 0) {
          *v12 = v157 + v158;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1488, v154 + v157);
        }
        else if ((*(_BYTE*)(v10 + 1488) & 1) != 0) {
          **(_BYTE**)(v10 + 1504) = 0;
          *(_QWORD*)(v10 + 1496) = 0;
        }
        else {
          *(_WORD*)(v10 + 1488) = 0;
        }
        v159 = *v12;
        *v12 = v159 + 1;
        *(_BYTE*)(v10 + 1512) = *(_BYTE*)(*v8 + v159);
        v160 = *v12;
        v161 = *v8;
        v162 = v160 + 1;
        *v12 = v160 + 1;
        v163 = *(unsigned __int8*)(v161 + v160);
        v164 = v160 + 2;
        *v12 = v164;
        v165 = v163 | (*(unsigned __int8*)(v161 + v162) << 8);
        if (v165 != 0) {
          *v12 = v164 + v165;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1520, v161 + v164);
        }
        else if ((*(_BYTE*)(v10 + 1520) & 1) != 0) {
          **(_BYTE**)(v10 + 1536) = 0;
          *(_QWORD*)(v10 + 1528) = 0;
        }
        else {
          *(_WORD*)(v10 + 1520) = 0;
        }
        v166 = *v12;
        *v12 = v166 + 1;
        *(_BYTE*)(v10 + 1544) = *(_BYTE*)(*v8 + v166);
        v167 = *v12;
        v168 = *v8;
        v169 = v167 + 1;
        *v12 = v167 + 1;
        v170 = *(unsigned __int8*)(v168 + v167);
        v171 = v167 + 2;
        *v12 = v171;
        v172 = v170 | (*(unsigned __int8*)(v168 + v169) << 8);
        if (v172 != 0) {
          *v12 = v171 + v172;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1552, v168 + v171);
        }
        else if ((*(_BYTE*)(v10 + 1552) & 1) != 0) {
          **(_BYTE**)(v10 + 1568) = 0;
          *(_QWORD*)(v10 + 1560) = 0;
        }
        else {
          *(_WORD*)(v10 + 1552) = 0;
        }
        v173 = *v12;
        *v12 = v173 + 1;
        *(_BYTE*)(v10 + 1576) = *(_BYTE*)(*v8 + v173);
        v174 = *v12;
        v175 = *v8;
        v176 = v174 + 1;
        *v12 = v174 + 1;
        v177 = *(unsigned __int8*)(v175 + v174);
        v178 = v174 + 2;
        *v12 = v178;
        v179 = v177 | (*(unsigned __int8*)(v175 + v176) << 8);
        if (v179 != 0) {
          *v12 = v178 + v179;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1584, v175 + v178);
        }
        else if ((*(_BYTE*)(v10 + 1584) & 1) != 0) {
          **(_BYTE**)(v10 + 1600) = 0;
          *(_QWORD*)(v10 + 1592) = 0;
        }
        else {
          *(_WORD*)(v10 + 1584) = 0;
        }
        v180 = *v12;
        *v12 = v180 + 1;
        *(_BYTE*)(v10 + 1608) = *(_BYTE*)(*v8 + v180);
        v181 = *v12;
        v182 = *v8;
        v183 = v181 + 1;
        *v12 = v181 + 1;
        v184 = *(unsigned __int8*)(v182 + v181);
        v185 = v181 + 2;
        *v12 = v185;
        v186 = v184 | (*(unsigned __int8*)(v182 + v183) << 8);
        if (v186 != 0) {
          *v12 = v185 + v186;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1616, v182 + v185);
        }
        else if ((*(_BYTE*)(v10 + 1616) & 1) != 0) {
          **(_BYTE**)(v10 + 1632) = 0;
          *(_QWORD*)(v10 + 1624) = 0;
        }
        else {
          *(_WORD*)(v10 + 1616) = 0;
        }
        v187 = *v12;
        *v12 = v187 + 1;
        *(_BYTE*)(v10 + 1640) = *(_BYTE*)(*v8 + v187);
        v188 = *v12;
        v189 = *v8;
        v190 = v188 + 1;
        *v12 = v188 + 1;
        v191 = *(unsigned __int8*)(v189 + v188);
        v192 = v188 + 2;
        *v12 = v192;
        v193 = v191 | (*(unsigned __int8*)(v189 + v190) << 8);
        if (v193 != 0) {
          *v12 = v192 + v193;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1648, v189 + v192);
        }
        else if ((*(_BYTE*)(v10 + 1648) & 1) != 0) {
          **(_BYTE**)(v10 + 1664) = 0;
          *(_QWORD*)(v10 + 1656) = 0;
        }
        else {
          *(_WORD*)(v10 + 1648) = 0;
        }
        v194 = *v12;
        *v12 = v194 + 1;
        *(_BYTE*)(v10 + 1672) = *(_BYTE*)(*v8 + v194);
        v195 = *v12;
        v196 = *v8;
        v197 = v195 + 1;
        *v12 = v195 + 1;
        v198 = *(unsigned __int8*)(v196 + v195);
        v199 = v195 + 2;
        *v12 = v199;
        v200 = v198 | (*(unsigned __int8*)(v196 + v197) << 8);
        if (v200 != 0) {
          *v12 = v199 + v200;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1680, v196 + v199);
        }
        else if ((*(_BYTE*)(v10 + 1680) & 1) != 0) {
          **(_BYTE**)(v10 + 1696) = 0;
          *(_QWORD*)(v10 + 1688) = 0;
        }
        else {
          *(_WORD*)(v10 + 1680) = 0;
        }
        v201 = *v12;
        *v12 = v201 + 1;
        *(_BYTE*)(v10 + 1704) = *(_BYTE*)(*v8 + v201);
        v202 = *v12;
        v203 = *v8;
        v204 = v202 + 1;
        *v12 = v202 + 1;
        v205 = *(unsigned __int8*)(v203 + v202);
        v206 = v202 + 2;
        *v12 = v206;
        v207 = v205 | (*(unsigned __int8*)(v203 + v204) << 8);
        if (v207 != 0) {
          *v12 = v206 + v207;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1712, v203 + v206);
        }
        else if ((*(_BYTE*)(v10 + 1712) & 1) != 0) {
          **(_BYTE**)(v10 + 1728) = 0;
          *(_QWORD*)(v10 + 1720) = 0;
        }
        else {
          *(_WORD*)(v10 + 1712) = 0;
        }
        v208 = *v12;
        *v12 = v208 + 1;
        *(_BYTE*)(v10 + 1736) = *(_BYTE*)(*v8 + v208);
        v209 = *v12;
        v210 = *v8;
        v211 = v209 + 1;
        *v12 = v209 + 1;
        v212 = *(unsigned __int8*)(v210 + v209);
        v213 = v209 + 2;
        *v12 = v213;
        v214 = v212 | (*(unsigned __int8*)(v210 + v211) << 8);
        if (v214 != 0) {
          *v12 = v213 + v214;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1744, v210 + v213);
        }
        else if ((*(_BYTE*)(v10 + 1744) & 1) != 0) {
          **(_BYTE**)(v10 + 1760) = 0;
          *(_QWORD*)(v10 + 1752) = 0;
        }
        else {
          *(_WORD*)(v10 + 1744) = 0;
        }
        v215 = *v12;
        *v12 = v215 + 1;
        *(_BYTE*)(v10 + 1768) = *(_BYTE*)(*v8 + v215);
        v216 = *v12;
        v217 = *v8;
        v218 = v216 + 1;
        *v12 = v216 + 1;
        v219 = *(unsigned __int8*)(v217 + v216);
        v220 = v216 + 2;
        *v12 = v220;
        v221 = v219 | (*(unsigned __int8*)(v217 + v218) << 8);
        if (v221 != 0) {
          *v12 = v220 + v221;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1776, v217 + v220);
        }
        else if ((*(_BYTE*)(v10 + 1776) & 1) != 0) {
          **(_BYTE**)(v10 + 1792) = 0;
          *(_QWORD*)(v10 + 1784) = 0;
        }
        else {
          *(_WORD*)(v10 + 1776) = 0;
        }
        v222 = *v12;
        *v12 = v222 + 1;
        *(_BYTE*)(v10 + 1800) = *(_BYTE*)(*v8 + v222);
        v223 = *v12;
        v224 = *v8;
        v225 = v223 + 1;
        *v12 = v223 + 1;
        v226 = *(unsigned __int8*)(v224 + v223);
        v227 = v223 + 2;
        *v12 = v227;
        v228 = v226 | (*(unsigned __int8*)(v224 + v225) << 8);
        if (v228 != 0) {
          *v12 = v227 + v228;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1808, v224 + v227);
        }
        else if ((*(_BYTE*)(v10 + 1808) & 1) != 0) {
          **(_BYTE**)(v10 + 1824) = 0;
          *(_QWORD*)(v10 + 1816) = 0;
        }
        else {
          *(_WORD*)(v10 + 1808) = 0;
        }
        v229 = *v12;
        *v12 = v229 + 1;
        *(_BYTE*)(v10 + 1832) = *(_BYTE*)(*v8 + v229);
        v230 = *v12;
        v231 = *v8;
        v232 = v230 + 1;
        *v12 = v230 + 1;
        v233 = *(unsigned __int8*)(v231 + v230);
        v234 = v230 + 2;
        *v12 = v234;
        v235 = v233 | (*(unsigned __int8*)(v231 + v232) << 8);
        if (v235 != 0) {
          *v12 = v234 + v235;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1840, v231 + v234);
        }
        else if ((*(_BYTE*)(v10 + 1840) & 1) != 0) {
          **(_BYTE**)(v10 + 1856) = 0;
          *(_QWORD*)(v10 + 1848) = 0;
        }
        else {
          *(_WORD*)(v10 + 1840) = 0;
        }
        v236 = *v12;
        *v12 = v236 + 1;
        *(_BYTE*)(v10 + 1864) = *(_BYTE*)(*v8 + v236);
        v237 = *v12;
        v238 = *v8;
        v239 = v237 + 1;
        *v12 = v237 + 1;
        v240 = *(unsigned __int8*)(v238 + v237);
        v241 = v237 + 2;
        *v12 = v241;
        v242 = v240 | (*(unsigned __int8*)(v238 + v239) << 8);
        if (v242 != 0) {
          *v12 = v241 + v242;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1872, v238 + v241);
        }
        else if ((*(_BYTE*)(v10 + 1872) & 1) != 0) {
          **(_BYTE**)(v10 + 1888) = 0;
          *(_QWORD*)(v10 + 1880) = 0;
        }
        else {
          *(_WORD*)(v10 + 1872) = 0;
        }
        v243 = *v12;
        *v12 = v243 + 1;
        *(_BYTE*)(v10 + 1896) = *(_BYTE*)(*v8 + v243);
        v244 = *v12;
        v245 = *v8;
        v246 = v244 + 1;
        *v12 = v244 + 1;
        v247 = *(unsigned __int8*)(v245 + v244);
        v248 = v244 + 2;
        *v12 = v248;
        v249 = v247 | (*(unsigned __int8*)(v245 + v246) << 8);
        if (v249 != 0) {
          *v12 = v248 + v249;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1904, v245 + v248);
        }
        else if ((*(_BYTE*)(v10 + 1904) & 1) != 0) {
          **(_BYTE**)(v10 + 1920) = 0;
          *(_QWORD*)(v10 + 1912) = 0;
        }
        else {
          *(_WORD*)(v10 + 1904) = 0;
        }
        v250 = *v12;
        *v12 = v250 + 1;
        *(_BYTE*)(v10 + 1928) = *(_BYTE*)(*v8 + v250);
        v251 = *v12;
        v252 = *v8;
        v253 = v251 + 1;
        *v12 = v251 + 1;
        v254 = *(unsigned __int8*)(v252 + v251);
        v255 = v251 + 2;
        *v12 = v255;
        v256 = v254 | (*(unsigned __int8*)(v252 + v253) << 8);
        if (v256 != 0) {
          *v12 = v255 + v256;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1936, v252 + v255);
        }
        else if ((*(_BYTE*)(v10 + 1936) & 1) != 0) {
          **(_BYTE**)(v10 + 1952) = 0;
          *(_QWORD*)(v10 + 1944) = 0;
        }
        else {
          *(_WORD*)(v10 + 1936) = 0;
        }
        v257 = *v12;
        *v12 = v257 + 1;
        *(_BYTE*)(v10 + 1960) = *(_BYTE*)(*v8 + v257);
        v258 = *v12;
        v259 = *v8;
        v260 = v258 + 1;
        *v12 = v258 + 1;
        v261 = *(unsigned __int8*)(v259 + v258);
        v262 = v258 + 2;
        *v12 = v262;
        v263 = v261 | (*(unsigned __int8*)(v259 + v260) << 8);
        if (v263 != 0) {
          *v12 = v262 + v263;
          result =
              fw_text_String_Assign_terminated_text(v10 + 1968, v259 + v262);
        }
        else if ((*(_BYTE*)(v10 + 1968) & 1) != 0) {
          **(_BYTE**)(v10 + 1984) = 0;
          *(_QWORD*)(v10 + 1976) = 0;
        }
        else {
          *(_WORD*)(v10 + 1968) = 0;
        }
        v264 = *v12;
        *v12 = v264 + 1;
        *(_DWORD*)(v10 + 1992) = *(char*)(*v8 + v264);
        v265 = *v12;
        *v12 = v265 + 1;
        *(_DWORD*)(v10 + 1996) = *(char*)(*v8 + v265);
        v266 = *v12;
        *v12 = v266 + 1;
        *(_DWORD*)(v10 + 2000) = *(char*)(*v8 + v266);
        v267 = *v12;
        *v12 = v267 + 1;
        *(_DWORD*)(v10 + 2004) = *(char*)(*v8 + v267);
        v268 = *v12;
        *v12 = v268 + 1;
        *(_DWORD*)(v10 + 2008) = *(char*)(*v8 + v268);
        v269 = *v12;
        *v12 = v269 + 1;
        *(_DWORD*)(v10 + 2012) = *(char*)(*v8 + v269);
        v270 = *v12;
        *v12 = v270 + 1;
        *(_DWORD*)(v10 + 2016) = *(char*)(*v8 + v270);
        v271 = *v12;
        *v12 = v271 + 1;
        *(_DWORD*)(v10 + 2020) = *(char*)(*v8 + v271);
        v272 = *v12;
        *v12 = v272 + 1;
        *(_DWORD*)(v10 + 2024) = *(char*)(*v8 + v272);
        v273 = *v12;
        *v12 = v273 + 1;
        *(_DWORD*)(v10 + 2028) = *(char*)(*v8 + v273);
        v274 = *v12;
        *v12 = v274 + 1;
        *(_DWORD*)(v10 + 2032) = *(char*)(*v8 + v274);
        v275 = *v12;
        *v12 = v275 + 1;
        *(_DWORD*)(v10 + 2036) = *(char*)(*v8 + v275);
        v276 = *v12;
        *v12 = v276 + 1;
        *(_DWORD*)(v10 + 2040) = *(char*)(*v8 + v276);
        v277 = *v12;
        *v12 = v277 + 1;
        *(_DWORD*)(v10 + 2044) = *(char*)(*v8 + v277);
        v278 = *v12;
        *v12 = v278 + 1;
        *(_DWORD*)(v10 + 2048) = *(char*)(*v8 + v278);
        v279 = *v12;
        *v12 = v279 + 1;
        *(_DWORD*)(v10 + 2052) = *(char*)(*v8 + v279);
        v280 = *v12;
        *v12 = v280 + 1;
        *(_DWORD*)(v10 + 2056) = *(char*)(*v8 + v280);
        v281 = *v12;
        *v12 = v281 + 1;
        *(_DWORD*)(v10 + 2060) = *(char*)(*v8 + v281);
        v282 = *v12;
        *v12 = v282 + 1;
        *(_DWORD*)(v10 + 2064) = *(char*)(*v8 + v282);
        v283 = *v12;
        *v12 = v283 + 1;
        *(_DWORD*)(v10 + 2068) = *(char*)(*v8 + v283);
        v284 = *v12;
        *v12 = v284 + 1;
        *(_DWORD*)(v10 + 2072) = *(char*)(*v8 + v284);
        v285 = *v12;
        *v12 = v285 + 1;
        *(_DWORD*)(v10 + 2076) = *(char*)(*v8 + v285);
        v286 = *v12;
        *v12 = v286 + 1;
        *(_DWORD*)(v10 + 2080) = *(char*)(*v8 + v286);
        v287 = *v12;
        *v12 = v287 + 1;
        *(_DWORD*)(v10 + 2084) = *(char*)(*v8 + v287);
        v288 = *v12;
        *v12 = v288 + 1;
        *(_DWORD*)(v10 + 2088) = *(char*)(*v8 + v288);
        v289 = *v12;
        *v12 = v289 + 1;
        *(_DWORD*)(v10 + 2092) = *(char*)(*v8 + v289);
        v290 = *v12;
        *v12 = v290 + 1;
        *(_DWORD*)(v10 + 2096) = *(char*)(*v8 + v290);
        v291 = *v12;
        *v12 = v291 + 1;
        *(_DWORD*)(v10 + 2100) = *(char*)(*v8 + v291);
        v292 = *v12;
        *v12 = v292 + 1;
        *(_DWORD*)(v10 + 2104) = *(char*)(*v8 + v292);
        v293 = *v12;
        *v12 = v293 + 1;
        *(_DWORD*)(v10 + 2108) = *(char*)(*v8 + v293);
        v294 = *v12;
        *v12 = v294 + 1;
        *(_DWORD*)(v10 + 2112) = *(char*)(*v8 + v294);
        v295 = *v12;
        *v12 = v295 + 1;
        *(_DWORD*)(v10 + 2116) = *(char*)(*v8 + v295);
        v296 = *v12;
        *v12 = v296 + 1;
        *(_DWORD*)(v10 + 2120) = *(char*)(*v8 + v296);
        v297 = *v12;
        *v12 = v297 + 1;
        *(_DWORD*)(v10 + 2124) = *(char*)(*v8 + v297);
        v298 = *v12;
        *v12 = v298 + 1;
        *(_DWORD*)(v10 + 2128) = *(char*)(*v8 + v298);
        v299 = *v12;
        *v12 = v299 + 1;
        *(_DWORD*)(v10 + 2132) = *(char*)(*v8 + v299);
        if (v9 <= 3) {
          *(_QWORD*)(v10 + 2152) = -1;
          *(_QWORD*)(v10 + 2160) = -1;
          *(_QWORD*)(v10 + 2136) = -1;
          *(_QWORD*)(v10 + 2144) = -1;
          *(_DWORD*)(v10 + 2168) = -1;
        }
        else {
          v300 = *v12;
          *v12 = v300 + 1;
          *(_DWORD*)(v10 + 2136) = *(char*)(*v8 + v300);
          v301 = *v12;
          *v12 = v301 + 1;
          *(_DWORD*)(v10 + 2140) = *(char*)(*v8 + v301);
          v302 = *v12;
          *v12 = v302 + 1;
          *(_DWORD*)(v10 + 2144) = *(char*)(*v8 + v302);
          v303 = *v12;
          *v12 = v303 + 1;
          *(_DWORD*)(v10 + 2148) = *(char*)(*v8 + v303);
          v304 = *v12;
          *v12 = v304 + 1;
          *(_DWORD*)(v10 + 2152) = *(char*)(*v8 + v304);
          v305 = *v12;
          *v12 = v305 + 1;
          *(_DWORD*)(v10 + 2156) = *(char*)(*v8 + v305);
          v306 = *v12;
          *v12 = v306 + 1;
          *(_DWORD*)(v10 + 2160) = *(char*)(*v8 + v306);
          v307 = *v12;
          *v12 = v307 + 1;
          *(_DWORD*)(v10 + 2164) = *(char*)(*v8 + v307);
          v308 = *v12;
          *v12 = v308 + 1;
          *(_DWORD*)(v10 + 2168) = *(char*)(*v8 + v308);
        }
        v309 = *v12;
        *v12 = v309 + 1;
        *(_DWORD*)(v10 + 2188) = *(char*)(*v8 + v309);
        v310 = *v12;
        *v12 = v310 + 1;
        *(_DWORD*)(v10 + 2192) = *(char*)(*v8 + v310);
        v311 = *v12;
        v312 = *v8;
        v313 = v311 + 1;
        *v12 = v311 + 1;
        v314 = *(unsigned __int8*)(v312 + v311);
        v315 = v311 + 2;
        *v12 = v315;
        v316 = v314 | (*(unsigned __int8*)(v312 + v313) << 8);
        if (v316 != 0) {
          *v12 = v315 + v316;
          result =
              fw_text_String_Assign_terminated_text(v10 + 3080, v312 + v315);
        }
        else if ((*(_BYTE*)(v10 + 3080) & 1) != 0) {
          **(_BYTE**)(v10 + 3096) = 0;
          *(_QWORD*)(v10 + 3088) = 0;
        }
        else {
          *(_WORD*)(v10 + 3080) = 0;
        }
        v317 = *v12;
        v318 = *v8;
        v319 = v317 + 1;
        *v12 = v317 + 1;
        v320 = *(unsigned __int8*)(v318 + v317);
        v321 = v317 + 2;
        *v12 = v321;
        v322 = v320 | (*(unsigned __int8*)(v318 + v319) << 8);
        if (v322 != 0) {
          *v12 = v321 + v322;
          result =
              fw_text_String_Assign_terminated_text(v10 + 3104, v318 + v321);
        }
        else if ((*(_BYTE*)(v10 + 3104) & 1) != 0) {
          **(_BYTE**)(v10 + 3120) = 0;
          *(_QWORD*)(v10 + 3112) = 0;
        }
        else {
          *(_WORD*)(v10 + 3104) = 0;
        }
        v323 = *v12;
        *v12 = v323 + 1;
        *(_BYTE*)(v10 + 2816) = *(_BYTE*)(*v8 + v323) != 0;
        v324 = *v12;
        v325 = *v8;
        *v12 = v324 + 1;
        v326 = *(unsigned __int8*)(v325 + v324);
        *v12 = v324 + 2;
        v327 = v326 | (*(unsigned __int8*)(v325 + v324 + 1) << 8);
        *v12 = v324 + 3;
        v328 = *(unsigned __int8*)(v325 + v324 + 2);
        *v12 = v324 + 4;
        *(float*)(v10 + 2892) =
            (float)(unsigned int)(v327 | (v328 << 16) |
                                  (*(unsigned __int8*)(v325 + v324 + 3) << 24));
        v329 = *v12;
        *v12 = v329 + 1;
        *(_DWORD*)(v10 + 2852) = *(unsigned __int8*)(*v8 + v329);
        v330 = *v12;
        v331 = *v8;
        v332 = v330 + 1;
        *v12 = v330 + 1;
        v333 = *(unsigned __int8*)(v331 + v330);
        v334 = v330 + 2;
        *v12 = v334;
        v335 = v333 | (*(unsigned __int8*)(v331 + v332) << 8);
        if (v335 != 0) {
          *v12 = v334 + v335;
          result =
              fw_text_String_Assign_terminated_text(v10 + 2856, v331 + v334);
        }
        else if ((*(_BYTE*)(v10 + 2856) & 1) != 0) {
          **(_BYTE**)(v10 + 2872) = 0;
          *(_QWORD*)(v10 + 2864) = 0;
        }
        else {
          *(_WORD*)(v10 + 2856) = 0;
        }
        v336 = *v12;
        *v12 = v336 + 1;
        *(_DWORD*)(v10 + 2880) = *(unsigned __int8*)(*v8 + v336);
        v337 = *v12;
        *v12 = v337 + 1;
        *(_DWORD*)(v10 + 2884) = *(unsigned __int8*)(*v8 + v337);
        v338 = *v12;
        *v12 = v338 + 1;
        *(_BYTE*)(v10 + 2888) = *(_BYTE*)(*v8 + v338) != 0;
        v339 = *v12;
        v340 = *v8;
        v341 = v339 + 1;
        *v12 = v339 + 1;
        v342 = *(unsigned __int8*)(v340 + v339);
        v343 = v339 + 2;
        *v12 = v343;
        v344 = v342 | (*(unsigned __int8*)(v340 + v341) << 8);
        if (v344 != 0) {
          *v12 = v343 + v344;
          result =
              fw_text_String_Assign_terminated_text(v10 + 2896, v340 + v343);
          if (v9 < 5) {
            goto LABEL_271;
          }
        }
        else if ((*(_BYTE*)(v10 + 2896) & 1) != 0) {
          **(_BYTE**)(v10 + 2912) = 0;
          *(_QWORD*)(v10 + 2904) = 0;
          if (v9 < 5) {
          LABEL_271:
            v366 = *v12;
            v367 = *v8;
            *v12 = v366 + 1;
            v368 = *(unsigned __int8*)(v367 + v366);
            *v12 = v366 + 2;
            v369 = v368 | (*(unsigned __int8*)(v367 + v366 + 1) << 8);
            *v12 = v366 + 3;
            v370 = *(unsigned __int8*)(v367 + v366 + 2);
            *v12 = v366 + 4;
            *(_DWORD*)(v10 + 2548) =
                v369 | (v370 << 16) |
                (*(unsigned __int8*)(v367 + v366 + 3) << 24);
            v371 = *v12;
            v372 = *v8;
            *v12 = v371 + 1;
            v373 = *(unsigned __int8*)(v372 + v371);
            *v12 = v371 + 2;
            v374 = v373 | (*(unsigned __int8*)(v372 + v371 + 1) << 8);
            *v12 = v371 + 3;
            v375 = *(unsigned __int8*)(v372 + v371 + 2);
            *v12 = v371 + 4;
            *(_DWORD*)(v10 + 2552) =
                v374 | (v375 << 16) |
                (*(unsigned __int8*)(v372 + v371 + 3) << 24);
            v376 = *v12;
            v377 = *v8;
            *v12 = v376 + 1;
            v378 = *(unsigned __int8*)(v377 + v376);
            *v12 = v376 + 2;
            v379 = v378 | (*(unsigned __int8*)(v377 + v376 + 1) << 8);
            *v12 = v376 + 3;
            v380 = *(unsigned __int8*)(v377 + v376 + 2);
            *v12 = v376 + 4;
            *(_DWORD*)(v10 + 2556) =
                v379 | (v380 << 16) |
                (*(unsigned __int8*)(v377 + v376 + 3) << 24);
            v381 = *v12;
            v382 = *v8;
            *v12 = v381 + 1;
            v383 = *(unsigned __int8*)(v382 + v381);
            *v12 = v381 + 2;
            v384 = v383 | (*(unsigned __int8*)(v382 + v381 + 1) << 8);
            *v12 = v381 + 3;
            v385 = *(unsigned __int8*)(v382 + v381 + 2);
            *v12 = v381 + 4;
            *(_DWORD*)(v10 + 2560) =
                v384 | (v385 << 16) |
                (*(unsigned __int8*)(v382 + v381 + 3) << 24);
            v386 = *v12;
            v387 = *v8;
            *v12 = v386 + 1;
            v388 = *(unsigned __int8*)(v387 + v386);
            *v12 = v386 + 2;
            v389 = v388 | (*(unsigned __int8*)(v387 + v386 + 1) << 8);
            *v12 = v386 + 3;
            v390 = *(unsigned __int8*)(v387 + v386 + 2);
            *v12 = v386 + 4;
            *(_DWORD*)(v10 + 2564) =
                v389 | (v390 << 16) |
                (*(unsigned __int8*)(v387 + v386 + 3) << 24);
            v391 = *v12;
            v392 = *v8;
            *v12 = v391 + 1;
            v393 = *(unsigned __int8*)(v392 + v391);
            *v12 = v391 + 2;
            v394 = v393 | (*(unsigned __int8*)(v392 + v391 + 1) << 8);
            *v12 = v391 + 3;
            v395 = *(unsigned __int8*)(v392 + v391 + 2);
            *v12 = v391 + 4;
            *(_DWORD*)(v10 + 2568) =
                v394 | (v395 << 16) |
                (*(unsigned __int8*)(v392 + v391 + 3) << 24);
            v396 = *v12;
            v397 = *v8;
            *v12 = v396 + 1;
            v398 = *(unsigned __int8*)(v397 + v396);
            *v12 = v396 + 2;
            v399 = v398 | (*(unsigned __int8*)(v397 + v396 + 1) << 8);
            *v12 = v396 + 3;
            v400 = *(unsigned __int8*)(v397 + v396 + 2);
            *v12 = v396 + 4;
            *(_DWORD*)(v10 + 2572) =
                v399 | (v400 << 16) |
                (*(unsigned __int8*)(v397 + v396 + 3) << 24);
            v401 = *v12;
            v402 = *v8;
            *v12 = v401 + 1;
            v403 = *(unsigned __int8*)(v402 + v401);
            *v12 = v401 + 2;
            v404 = v403 | (*(unsigned __int8*)(v402 + v401 + 1) << 8);
            *v12 = v401 + 3;
            v405 = *(unsigned __int8*)(v402 + v401 + 2);
            *v12 = v401 + 4;
            *(_DWORD*)(v10 + 2576) =
                v404 | (v405 << 16) |
                (*(unsigned __int8*)(v402 + v401 + 3) << 24);
            return result;
          }
        }
        else {
          *(_WORD*)(v10 + 2896) = 0;
          if (v9 < 5) {
            goto LABEL_271;
          }
        }
        v345 = *v12;
        v346 = *v8;
        *v12 = v345 + 1;
        v347 = *(unsigned __int8*)(v346 + v345);
        *v12 = v345 + 2;
        v348 = v347 | (*(unsigned __int8*)(v346 + v345 + 1) << 8);
        *v12 = v345 + 3;
        v349 = *(unsigned __int8*)(v346 + v345 + 2);
        *v12 = v345 + 4;
        *(float*)(v10 + 2964) =
            (float)(unsigned int)(v348 | (v349 << 16) |
                                  (*(unsigned __int8*)(v346 + v345 + 3) << 24));
        v350 = *v12;
        *v12 = v350 + 1;
        *(_DWORD*)(v10 + 2920) = *(unsigned __int8*)(*v8 + v350);
        v351 = *v12;
        v352 = *v8;
        v353 = v351 + 1;
        *v12 = v351 + 1;
        v354 = *(unsigned __int8*)(v352 + v351);
        v355 = v351 + 2;
        *v12 = v355;
        v356 = v354 | (*(unsigned __int8*)(v352 + v353) << 8);
        if (v356 != 0) {
          *v12 = v355 + v356;
          result =
              fw_text_String_Assign_terminated_text(v10 + 2928, v352 + v355);
        }
        else if ((*(_BYTE*)(v10 + 2928) & 1) != 0) {
          **(_BYTE**)(v10 + 2944) = 0;
          *(_QWORD*)(v10 + 2936) = 0;
        }
        else {
          *(_WORD*)(v10 + 2928) = 0;
        }
        v357 = *v12;
        *v12 = v357 + 1;
        *(_DWORD*)(v10 + 2952) = *(unsigned __int8*)(*v8 + v357);
        v358 = *v12;
        *v12 = v358 + 1;
        *(_DWORD*)(v10 + 2956) = *(unsigned __int8*)(*v8 + v358);
        v359 = *v12;
        *v12 = v359 + 1;
        *(_BYTE*)(v10 + 2960) = *(_BYTE*)(*v8 + v359) != 0;
        v360 = *v12;
        v361 = *v8;
        v362 = v360 + 1;
        *v12 = v360 + 1;
        v363 = *(unsigned __int8*)(v361 + v360);
        v364 = v360 + 2;
        *v12 = v364;
        v365 = v363 | (*(unsigned __int8*)(v361 + v362) << 8);
        if (v365 != 0) {
          *v12 = v364 + v365;
          result =
              fw_text_String_Assign_terminated_text(v10 + 2968, v361 + v364);
        }
        else if ((*(_BYTE*)(v10 + 2968) & 1) != 0) {
          **(_BYTE**)(v10 + 2984) = 0;
          *(_QWORD*)(v10 + 2976) = 0;
        }
        else {
          *(_WORD*)(v10 + 2968) = 0;
        }
        goto LABEL_271;
      }
      if ((*(_BYTE*)(v10 + 1072) & 1) != 0) {
        **(_BYTE**)(v10 + 1088) = 0;
        *(_QWORD*)(v10 + 1080) = 0;
        if ((*(_BYTE*)(v10 + 1096) & 1) != 0) {
          goto LABEL_105;
        }
      }
      else {
        *(_WORD*)(v10 + 1072) = 0;
        if ((*(_BYTE*)(v10 + 1096) & 1) != 0) {
          goto LABEL_105;
        }
      }
    LABEL_107:
      v136 = (_BYTE*)(v10 + 1097);
      *(_BYTE*)(v10 + 1096) = 0;
      goto LABEL_108;
    }
  }
  return result;
}

__int64 Impl_15571e0(__int64 result, unsigned int* a2, __int128* a3)
{
  unsigned __int64 v3;
  _BYTE* v5;
  __int64 v6;
  __int64 v7;
  unsigned int v8;
  __int128 v9;
  __int128 v10;
  __int64* v11;
  int v12;
  int v13;
  int v14;
  int v15;
  unsigned int v16;
  int v17;
  unsigned int v18;
  __int64* v19;
  unsigned __int64 v20;
  _QWORD* v21;
  unsigned __int64 v22;
  unsigned __int64 v23;
  __int64* v24;
  __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  float v28;
  float v29;
  float v30;
  _BOOL8 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  unsigned __int64 v34;
  __int64 v35;
  __int64* v36;
  __int64 v37;
  unsigned __int64 v38;
  __int64 v39;
  __int64 v40;
  _BYTE* v41;
  __int64 v43;
  unsigned int v44;
  int v45;
  __int64 v46;
  unsigned int v47;
  int v48;

  v5 = *(_BYTE**)game_g_game_setting_ptr;
  if (*(_BYTE*)(*(_QWORD*)game_g_game_setting_ptr + 807LL) == 1 &&
          ((v5[804] & 1) != 0 ||
           v5[940] == 1 && (v5[805] & 1) != 0 && (v5[806] & 1) != 0) ||
      v5[903] == 1 && ((v5[900] & 1) != 0 ||
                       v5[940] == 1 && (v5[901] & 1) != 0 && v5[902] == 1)) {
    v6 = GameData_2258178;
    if (GameData_2258178 != 0) {
      v7 = *(_QWORD*)(GameData_2258178 + 192);
      if (v7 != 0) {
        v6 = *(
            int*)(*(_QWORD*)(*(_QWORD*)(GameData_2258178 + 160) +
                             8 * ((unsigned __int64)(v7 +
                                                     *(_QWORD*)(GameData_2258178 +
                                                                184) -
                                                     1) >>
                                  10)) +
                  4 * ((v7 + *(_QWORD*)(GameData_2258178 + 184) - 1) & 0x3FF));
      }
      else {
        v6 = 0;
      }
    }
    v8 = *a2;
    v9 = *a3;
    LODWORD(v10) = 0;
    v11 = *(__int64**)(*(_QWORD*)result + 8 * v6);
    *a2 = 0;
    *(_QWORD*)a3 = 0;
    *((_QWORD*)a3 + 1) = 0;
    v12 = *((_DWORD*)v11 + 10);
    if (v12 > 1) {
      if (v12 == 2) {
        LODWORD(v10) = DWORD2(v9);
      }
      else if (v12 == 3) {
        LODWORD(v10) = DWORD3(v9);
      }
    }
    else if (v12 != 0) {
      if (v12 == 1) {
        LODWORD(v10) = DWORD1(v9);
      }
    }
    else {
      LODWORD(v10) = v9;
    }
    v13 = *((_DWORD*)v11 + 11);
    v14 = 0;
    if (v13 > 1) {
      if (v13 == 2) {
        v14 = DWORD2(v9);
      }
      else if (v13 == 3) {
        v14 = DWORD3(v9);
      }
    }
    else if (v13 != 0) {
      if (v13 == 1) {
        v14 = DWORD1(v9);
      }
    }
    else {
      v14 = v9;
    }
    v15 = *((_DWORD*)v11 + 12);
    v16 = 0;
    if (v15 > 1) {
      if (v15 == 2) {
        v16 = DWORD2(v9);
      }
      else if (v15 == 3) {
        v16 = DWORD3(v9);
      }
    }
    else if (v15 != 0) {
      if (v15 == 1) {
        v16 = DWORD1(v9);
      }
    }
    else {
      v16 = v9;
    }
    v17 = *((_DWORD*)v11 + 13);
    v18 = 0;
    if (v17 > 1) {
      if (v17 == 2) {
        v18 = DWORD2(v9);
      }
      else if (v17 == 3) {
        v18 = DWORD3(v9);
      }
    }
    else if (v17 != 0) {
      if (v17 == 1) {
        v18 = DWORD1(v9);
      }
    }
    else {
      v18 = v9;
    }
    DWORD1(v10) = v14;
    v19 = v11 + 2;
    v20 = 0;
    *((_QWORD*)&v10 + 1) = __PAIR64__(v18, v16);
    *a3 = v10;
    v21 = (_QWORD*)fw_memory_g_heap_manager_ptr;
    while (1) {
      v22 = v11[1];
      if (v22 != 0) {
        v23 = v22 - 1;
        if ((v22 & (v22 - 1)) != 0) {
          v3 = v20;
          if (v22 <= v20) {
            v3 = v20 % v22;
          }
        }
        else {
          v3 = (v22 + 31) & v20;
        }
        v24 = *(__int64**)(*v11 + 8 * v3);
        if (v24 != nullptr) {
          v25 = *v24;
          if (*v24 != 0) {
            if ((v22 & v23) == 0) {
              while (1) {
                v27 = *(_QWORD*)(v25 + 8);
                if (v27 == v20) {
                  if (v20 == *(_DWORD*)(v25 + 16)) {
                    goto LABEL_96;
                  }
                }
                else if ((v27 & v23) != v3) {
                  goto LABEL_75;
                }
                v25 = *(_QWORD*)v25;
                if (v25 == 0) {
                  goto LABEL_75;
                }
              }
            }
            do {
              v26 = *(_QWORD*)(v25 + 8);
              if (v26 == v20) {
                if (v20 == *(_DWORD*)(v25 + 16)) {
                  goto LABEL_96;
                }
              }
              else {
                if (v26 >= v22) {
                  v26 %= v22;
                }
                if (v26 != v3) {
                  break;
                }
              }
              v25 = *(_QWORD*)v25;
            } while (v25 != 0);
          }
        }
      }
    LABEL_75:
      result = fw_memory_HeapManager_Allocate_alt1(*v21, 48, 16, 0);
      *(_QWORD*)(result + 8) = v20;
      *(_DWORD*)(result + 16) = v20;
      v25 = result;
      *(_QWORD*)(result + 24) = 0;
      *(_QWORD*)(result + 32) = 0;
      *(_QWORD*)(result + 40) = 0;
      v28 = *((float*)v11 + 8);
      v29 = (float)(unsigned __int64)(v11[3] + 1);
      if (v22 == 0 || (float)(v28 * (float)v22) < v29) {
        v30 = v29 / v28;
        v31 = (v22 & (v22 - 1)) != 0;
        if (v22 < 3) {
          v31 = true;
        }
        v32 = v31 | (2 * v22);
        v33 = vcvtps_u64_f32(v30);
        if (v32 <= v33) {
          v34 = v33;
        }
        else {
          v34 = v32;
        }
        result = KeyMap_1559920(v11, v34);
        v22 = v11[1];
        if ((v22 & (v22 - 1)) != 0) {
          if (v22 <= v20) {
            v3 = v20 % v22;
          }
          else {
            v3 = v20;
          }
        }
        else {
          v3 = (v22 + 31) & v20;
        }
      }
      v35 = *v11;
      v36 = *(__int64**)(*v11 + 8 * v3);
      if (v36 != nullptr) {
        *(_QWORD*)v25 = *v36;
        *v36 = v25;
      }
      else {
        v37 = *v19;
        *(_QWORD*)v25 = *v19;
        *v19 = v25;
        *(_QWORD*)(v35 + 8 * v3) = v19;
        if (v37 != 0) {
          v38 = *(_QWORD*)(v37 + 8);
          if ((v22 & (v22 - 1)) != 0) {
            if (v38 >= v22) {
              v38 %= v22;
            }
          }
          else {
            v38 &= v22 - 1;
          }
          *(_QWORD*)(*v11 + 8 * v38) = v25;
        }
      }
      ++v11[3];
    LABEL_96:
      v39 = *(_QWORD*)(v25 + 24);
      v40 = *(_QWORD*)(v25 + 32);
      if (v39 != v40) {
        break;
      }
    LABEL_54:
      if (++v20 == 31) {
        return result;
      }
    }
    v41 = *(_BYTE**)game_g_game_setting_ptr;
    while (1) {
      if (*(_BYTE*)(v39 + 12) == 1) {
        if (GameData_2258178 == 0) {
          goto LABEL_99;
        }
        if (v41[807] == 1 &&
            ((v41[804] & 1) != 0 ||
             v41[940] == 1 && v41[805] == 1 && (v41[806] & 1) != 0)) {
          if ((*(_BYTE*)(GameData_2258178 + 440) & 1) == 0) {
            goto LABEL_99;
          }
        }
        else if (v41[903] != 1 ||
                 (v41[900] & 1) == 0 &&
                     (v41[940] != 1 || v41[901] != 1 || v41[902] != 1) ||
                 (*(_BYTE*)(GameData_2258178 + 500) & 1) == 0) {
          goto LABEL_99;
        }
      }
      if (*(_BYTE*)(v39 + 20) == 1 && GameData_2258178 != 0) {
        if (v41[807] == 1 &&
            ((v41[804] & 1) != 0 ||
             v41[940] == 1 && v41[805] == 1 && (v41[806] & 1) != 0)) {
          v43 = 440;
        }
        else {
          if (v41[903] != 1 ||
              (v41[900] & 1) == 0 &&
                  (v41[940] != 1 || v41[901] != 1 || v41[902] != 1)) {
            goto LABEL_134;
          }
          v43 = 500;
        }
        if ((*(_BYTE*)(GameData_2258178 + v43) & 1) != 0) {
          goto LABEL_99;
        }
      }
    LABEL_134:
      if (*(_DWORD*)v39 <= 0x1Eu) {
        if (((v8 >> *(_DWORD*)v39) & 1) != 0) {
          goto LABEL_53;
        }
        goto LABEL_99;
      }
      v44 = *(_DWORD*)(v39 + 4);
      if (v44 <= 5) {
        if ((v41[807] != 1 ||
             (v41[804] & 1) == 0 && (v41[940] != 1 || (v41[805] & 1) == 0 ||
                                     (v41[806] & 1) == 0)) &&
            (v41[903] != 1 ||
             (v41[900] & 1) == 0 &&
                 (v41[940] != 1 || (v41[901] & 1) == 0 || v41[902] != 1))) {
          goto LABEL_99;
        }
        v45 = *(_DWORD*)(v39 + 16);
        if (v45 == 3) {
          if (GameData_2258178 == 0) {
            goto LABEL_99;
          }
          if (v41[807] != 0 &&
              ((v41[804] & 1) != 0 ||
               v41[940] == 1 && v41[805] == 1 && (v41[806] & 1) != 0)) {
            v47 = *(_DWORD*)(GameData_2258178 + 440);
          }
          else {
            if (v41[903] != 1 ||
                (v41[900] & 1) == 0 &&
                    (v41[940] != 1 || v41[901] != 1 || v41[902] != 1)) {
              goto LABEL_99;
            }
            v47 = *(_DWORD*)(GameData_2258178 + 500);
          }
        }
        else if (v45 == 2) {
          if (GameData_2258178 == 0) {
            goto LABEL_99;
          }
          if (v41[807] != 0 &&
              ((v41[804] & 1) != 0 ||
               v41[940] == 1 && v41[805] == 1 && (v41[806] & 1) != 0)) {
            v47 = *(_DWORD*)(GameData_2258178 + 448);
          }
          else {
            if (v41[903] != 1 ||
                (v41[900] & 1) == 0 &&
                    (v41[940] != 1 || v41[901] != 1 || v41[902] != 1)) {
              goto LABEL_99;
            }
            v47 = *(_DWORD*)(GameData_2258178 + 508);
          }
        }
        else {
          if (v45 != 1 || GameData_2258178 == 0) {
            goto LABEL_99;
          }
          if (v41[807] == 0) {
            goto LABEL_217;
          }
          if ((v41[804] & 1) != 0) {
            goto LABEL_149;
          }
          if (v41[940] == 1 && (v41[805] & 1) != 0 && (v41[806] & 1) != 0) {
          LABEL_196:
            if (v41[805] != 1 || (v41[806] & 1) == 0) {
              goto LABEL_204;
            }
          LABEL_149:
            v46 = 48;
          }
          else {
          LABEL_217:
            if (v41[903] != 1 ||
                (v41[900] & 1) == 0 &&
                    (v41[940] != 1 || (v41[901] & 1) == 0 || v41[902] != 1)) {
              goto LABEL_99;
            }
            if (v41[807] != 0) {
              if ((v41[804] & 1) != 0) {
                goto LABEL_149;
              }
              if (v41[940] == 1) {
                goto LABEL_196;
              }
            }
          LABEL_204:
            if (v41[903] != 1 ||
                (v41[900] & 1) == 0 &&
                    (v41[940] != 1 || v41[901] != 1 || v41[902] != 1)) {
              goto LABEL_99;
            }
            v46 = 144;
          }
          v47 = *(_DWORD*)(*(_QWORD*)game_g_game_setting_ptr + 712LL + v46);
        }
        if (((v47 >> v44) & 1) != 0) {
          goto LABEL_53;
        }
        goto LABEL_99;
      }
      v48 = *(_DWORD*)(v39 + 8);
      if (v48 != 0 &&
          (v41[807] == 1 &&
               ((v41[804] & 1) != 0 ||
                v41[940] == 1 && (v41[805] & 1) != 0 && (v41[806] & 1) != 0) ||
           v41[903] == 1 &&
               ((v41[900] & 1) != 0 ||
                v41[940] == 1 && (v41[901] & 1) != 0 && v41[902] == 1)) &&
          GameData_2258178 != 0 && *(_DWORD*)(GameData_2258178 + 588) == v48) {
      LABEL_53:
        *a2 |= 1 << v20;
        goto LABEL_54;
      }
    LABEL_99:
      v39 += 24;
      if (v39 == v40) {
        goto LABEL_54;
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
