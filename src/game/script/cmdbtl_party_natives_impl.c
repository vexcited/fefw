#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

struct PseudoSret {
  _QWORD words[3];
};
__int64 CmdBtlUnit_e79df0(_QWORD);
__int64 CmdbtlPartyNatives_e9cb40(_QWORD, _QWORD);
__int64 CmdbtlPartyNatives_eb8a30(_QWORD, _QWORD);
__int64 _ZnwmRKSt9nothrow_t_plt(_QWORD, _QWORD);
__int64 game_script_e73e20(_QWORD);
__int64 game_script_e74040(_QWORD, _QWORD);
__int64 game_cmdbtl_e790e0(_QWORD, _QWORD, _QWORD);
__int64 game_cmdbtl_CmdBtlUnit_SetupLookToEnemy(_QWORD);
__int64 game_ebabe0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_HashString(_QWORD);
__int64 game_UnitPool_CountAll(_QWORD);
__int64 game_UnitPool_Find_6ead60(_QWORD, _QWORD);
__int64 game_UnitPool_GetFirst(_QWORD);
__int64 game_VariableManager_SetFlag(_QWORD, _QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
extern _QWORD GameData_1b91af0[3];
extern _QWORD GameData_1b94450[3];
extern _UNKNOWN GameData_1ad7123;
extern _UNKNOWN GameData_1af5ec9;
extern _UNKNOWN GameData_2216780;
extern __int64 (*GameData_1fe7b78[])();
extern __int64 (*GameData_1fe7ec8[])();
extern __int64 (*GameData_1fec818[])();
extern __int64 (*GameData_1fec998[])();
extern __int64 (*GameData_1feca18[])();
extern __int64 (*GameData_1fecc18[])();
extern __int64 GameData_212c060;
extern __int64 GameData_21c99c8;
extern __int64 GameData_21ca310;
extern __int64 GameData_21f4cc0;
extern __int64 GameData_2203490;
extern __int64 GameData_22190c8;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64* GameData_212ea58;
extern __int64* GameData_212f2e0;
extern char GameData_2216858;
extern int GameData_216772c;
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD, _QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_6e5c60(_QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_705570(_QWORD);
void __attribute__((noreturn)) GameHr_8123d0(void);
bool CmdbtlPartyNatives_e73070(_QWORD* a1, __int64* a2);
__int64 CmdbtlPartyNatives_e738c0(__int64 a1, unsigned int a2);
__int64 CmdbtlPartyNatives_e73d00(__int64 a1, __int64 a2);
__int64 CmdbtlPartyNatives_e749a0(__int64 result, _QWORD* a2);
__int64 CmdbtlPartyNatives_e77d30(__int64 result, int a2);
_QWORD* CmdbtlPartyNatives_e9a800(_QWORD* a1, __int64 a2);
_QWORD* CmdbtlPartyNatives_e9aba0(_QWORD* a1, __int64 a2);
__int64 CmdbtlPartyNatives_e9ba00(__int64 a1, __int64 a2, unsigned int a3,
                                  unsigned __int8 a4, __int64* a5, float a6);
__int64 CmdbtlPartyNatives_e9c620(_QWORD* a1, char a2);
__int64 CmdbtlPartyNatives_e9cce0(__int64 result);
unsigned __int64 CmdbtlPartyNatives_eb4500(__int64 a1);
__int64 CmdbtlPartyNatives_eb7a80(__int64 result);
__int64 CmdbtlPartyNatives_eb8c40(__int64 a1);
_QWORD* CmdbtlPartyNatives_eba910(_QWORD* a1, __int64* a2);
__int64* CmdbtlPartyNatives_ebaa20(__int64* result, _QWORD* a2);
__int64 CharacterAnimator_1079e10(_QWORD);
__int64 CmdBtlUnit_e7ada0(_QWORD);
__int64 CmdBtlUnit_e7da80(_QWORD, _QWORD, float);
__int64
    CmdbtlPartyNatives_e73070_alt1(_QWORD,
                                   _QWORD) __asm__("CmdbtlPartyNatives_e73070");
__int64
    CmdbtlPartyNatives_e9a800_alt1(_QWORD,
                                   _QWORD) __asm__("CmdbtlPartyNatives_e9a800");
__int64
    CmdbtlPartyNatives_eb4500_alt1(_QWORD) __asm__("CmdbtlPartyNatives_eb4500");
__int64 GameHr_842b40(_QWORD, _QWORD);
__int64 CmdBtlUnit_e7bed0(_QWORD, _QWORD);
__int64 Manager_66cc20(_QWORD, _QWORD);
__int64 UnitActor_81d740(_QWORD);
__int64 Unit_6cb080(_QWORD, _QWORD);
__int64 fw_text_String_CopyTerminated(_QWORD, _QWORD, _QWORD);
__int64 game_HasSkill(_QWORD, _QWORD);
__int64 game_UnitItemList_Find_70f780(_QWORD);
__int64 game_Unit_CheckEquipment(_QWORD);
__int64 game_Unit_EquipFirstWeapon(_QWORD);
__int64 game_Unit_EquipItem_6d8f40(_QWORD, _QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free_alt1(_QWORD) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 std___1___shared_weak_count___release_weak_alt1(_QWORD) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt1(void) __asm__(
    "std___1___shared_weak_count_lock");
__int64 strlen(_QWORD);
extern __int64 (*GameData_1fed038[])();
extern __int64 GameData_21c99b8;
extern __int64 as_g_script_manager;
extern __int64 as_g_thread_info;
extern __int64* as_g_script_manager_ptr;
void __attribute__((noreturn)) String_60a1d0(void);
__int64 cmdbtl_party_SetLeaderId(int a1, int a2);
__int64 cmdbtl_party_SetLockTargetLeader(int a1, int a2);
__int64 cmdbtl_party_GetUnitHp(int a1);
bool cmdbtl_party_IsPossession(int a1, __int64 a2);
__int64 cmdbtl_party_Equip_alt1(int a1,
                                __int64 a2) __asm__("cmdbtl_party_Equip");
__int64 cmdbtl_party_HasSkill(int a1, __int64 a2);
__int64 cmdbtl_party_RemovePrivateSkill(int a1, char* a2);
__int64 cmdbtl_party_AddPrivateSkillOnce_alt1(int a1, __int64 a2) __asm__(
    "cmdbtl_party_AddPrivateSkillOnce");
__int64 cmdbtl_party_PlayMotion_eb2160_alt1(int a1, __int64 a2) __asm__(
    "cmdbtl_party_PlayMotion_eb2160");
__int64 cmdbtl_party_PlayMotion_eb2360_alt1(
    int a1, __int64 a2, float a3) __asm__("cmdbtl_party_PlayMotion_eb2360");
__int64 cmdbtl_party_PlayMotionDetail(int a1, __int64 a2, float a3, float a4,
                                      float a5);
__int64
cmdbtl_party_PlayFacial_alt1(int a1, __int64 a2,
                             float a3) __asm__("cmdbtl_party_PlayFacial");
__int64 cmdbtl_party_PlayDefaultFacial_alt1(int a1, float a2) __asm__(
    "cmdbtl_party_PlayDefaultFacial");
__int64 cmdbtl_party_SetEnableFacialUpdate(int a1, char a2);
__int64 cmdbtl_party_SetHeadLookToTarget(int a1, int a2);
__int64 cmdbtl_party_IsIdle(int a1);
_QWORD* cmdbtl_party_WaitIdle(int a1);
__int64 cmdbtl_party_SetAngle_alt1(int a1,
                                   int* a2) __asm__("cmdbtl_party_SetAngle");
_QWORD*
cmdbtl_party_PlayVoice_alt1(int a1,
                            __int64 a2) __asm__("cmdbtl_party_PlayVoice");
__int64 cmdbtl_party_AddTemporaryUnit_alt1(__int64 a1) __asm__(
    "cmdbtl_party_AddTemporaryUnit");
__int64 cmdbtl_party_AddTemporaryGuest_alt1(__int64 a1) __asm__(
    "cmdbtl_party_AddTemporaryGuest");
__attribute__((swiftcall)) void CmdBtlUnit_e7de70(PSEUDO_X8, __int64, __int64);
__attribute__((swiftcall)) void game_character_1085a10(PSEUDO_X8, _QWORD,
                                                       _QWORD, _QWORD, _QWORD);
__int64 _ZN2as9allocatorIcE10deallocateEPcm(_QWORD, _QWORD);
__int64
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC2B8nn190107ILi0EEEPKc(
        _QWORD, _QWORD);
__int64 GameHr_cb2f70(__int64*, __int64, unsigned __int64);
__int64 Unit_6ca760(__int64, _WORD*);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 game_HashString_alt1(__int64 result) __asm__("game_HashString");
__n128 nn_mem_StandardAllocator_Free_alt2(_QWORD) __asm__(
    "nn_mem_StandardAllocator_Free");
__n128 std___1___shared_weak_count___release_weak_alt2(_QWORD) __asm__(
    "std___1___shared_weak_count___release_weak");
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN GameData_21a6130;
extern __int128 GameData_21a6120;
extern __int64 (*GameData_1fedf48[])();
extern __int64* GameData_212c878[6];
extern char GameData_1a9f09e;
unsigned int*
GameRoutine_842b40_alt1(unsigned int* result,
                        unsigned __int64*) __asm__("GameHr_842b40");
void CmdBtlUnit_e7bed0_rt_alt1(__int64, char) __asm__("CmdBtlUnit_e7bed0");
void __attribute__((noreturn)) String_60a1d0_alt1() __asm__("String_60a1d0");
__int64 cmdbtl_party_GetIdByPID(__int64 a1);
__attribute__((swiftcall)) void cmdbtl_party_GetEquipIID(PSEUDO_X8 x8_, int a1);
__n128 cmdbtl_party_AddPrivateSkill(int a1, char* a2);
__attribute__((swiftcall)) void cmdbtl_party_GetPosition(PSEUDO_X8 x8_, int a1);
__n128 cmdbtl_party_SetPosition(int a1, _DWORD* a2);
__n128 cmdbtl_party_PlayVoiceDirectLabel_alt1(int a1, __int64 a2) __asm__(
    "cmdbtl_party_PlayVoiceDirectLabel");
_QWORD* CmdbtlPartyNatives_eb7a80_alt1(_QWORD* result) __asm__(
    "CmdbtlPartyNatives_eb7a80");
__int64 GameRoutine_ebabe0_alt1(__int64 result, _QWORD*, unsigned __int64,
                                __int64, signed __int64) __asm__("game_ebabe0");
_QWORD* Manager_66cc20_alt1(__int64*, _QWORD*) __asm__("Manager_66cc20");
__attribute__((swiftcall)) void CmdBtlUnit_e7dd50(PSEUDO_X8, __int64, __int64);
__int64
CharacterAnimator_1079e10_alt1(__int64) __asm__("CharacterAnimator_1079e10");
__int64 CmdBtlUnit_e7c3f0(__int64, int, __int16, float);
__int64 CmdBtlUnit_e7da80_alt1(__int64, _QWORD*,
                               float) __asm__("CmdBtlUnit_e7da80");
__int64 GameHr_e80220(__int64, __int64*, __int64*, __int64, __int64, float);
__int64 Unit_6ddce0(__int64);
__int64 fw_text_String_CopyTerminated_alt1(
    __int64*, __int64,
    unsigned __int64) __asm__("fw_text_String_CopyTerminated");
__int64 game_HasSkill_alt1(_QWORD*, unsigned int*) __asm__("game_HasSkill");
__int64 game_UnitItemList_Find_70f780_alt1(unsigned __int16*, __int64) __asm__(
    "game_UnitItemList_Find_70f780");
__int64
game_Unit_CheckEquipment_alt1(__int64) __asm__("game_Unit_CheckEquipment");
__int64
game_Unit_EquipFirstWeapon_alt1(__int64) __asm__("game_Unit_EquipFirstWeapon");
__int64 game_Unit_EquipItem_6d8f40_alt1(__int64, unsigned int) __asm__(
    "game_Unit_EquipItem_6d8f40");
__int64 game_character_1084940(__int64 result, char, float);
__int64 game_cmdbtl_Manager_UnitRelocationImpl(_QWORD*, __int64);
__int64 memmove_alt1(__int64, __int64, unsigned __int64) __asm__("memmove");
__int64 std___1___shared_weak_count___release_weak_alt3(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt2(__int64) __asm__(
    "std___1___shared_weak_count_lock");
int __cxa_guard_acquire_alt1(__int64) __asm__("__cxa_guard_acquire");
unsigned __int64 std_basic_string_ctor_alt1(__int64*, const char*) __asm__(
    "_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_"
    "9allocatorIcEEEC2B8nn190107ILi0EEEPKc");
unsigned __int64 strlen_alt1(const char*) __asm__("strlen");
void CmdBtlUnit_e7ada0_alt1(__int64) __asm__("CmdBtlUnit_e7ada0");
void CmdbtlPartyNatives_eb4500_alt2(__int64) __asm__(
    "CmdbtlPartyNatives_eb4500");
void UnitActor_fn_81d740(__int64);
void GameHr_ff7420(unsigned __int8**, __int64*);
void __attribute__((noreturn)) std_throw_bad_function_call_alt1() __asm__(
    "_ZNSt3__125__throw_bad_function_callB8nn210108Ev");
void __cxa_guard_release_alt1(__int64) __asm__("__cxa_guard_release");
void game_ff7720(unsigned __int8**, __int64*);
void nn_mem_StandardAllocator_Free_alt3(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void cmdbtl_party_Equip(int a1, __int64 a2);
void cmdbtl_party_AddPrivateSkillOnce(int a1, __int64 a2);
void cmdbtl_party_PlayMotion_eb2160(int a1, __int64 a2);
void cmdbtl_party_PlayMotion_eb2360(int a1, __int64 a2, float a3);
void cmdbtl_party_PlayFacial(int a1, __int64 a2, float a3);
void cmdbtl_party_PlayDefaultFacial(int a1, float a2);
void cmdbtl_party_SetAngle(int a1, int* a2);
void cmdbtl_party_PlayVoice(int a1, __int64 a2);
void cmdbtl_party_PlayVoiceDirectLabel(int a1, __int64 a2);
void cmdbtl_party_AddTemporaryUnit(__int64 a1);
void cmdbtl_party_AddTemporaryGuest(__int64 a1);
__int64 Unit_6cb080_alt1(__int64, _WORD*) __asm__("Unit_6cb080");

__int64
CmdbtlPartyNatives_eb8c40_reloc1(__int64) __asm__("CmdbtlPartyNatives_eb8c40");
extern _UNKNOWN GameData_1a8a0fb;
extern __int64 GameData_212bf68;
__int64 CmdbtlPartyNatives_eba740_hr(_QWORD, _QWORD);
__int64 _ZN2nn3mem17StandardAllocator4FreeEPv_plt(_QWORD, _QWORD);
__int64 _ZN4game10HashStringEPKc(_QWORD);
__int64 CmdbtlPartyNatives_eb8d80(__int64 a1);
__int64 fw_memory_HeapManager_Allocate_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_6c1f60(void);
__int64
    _ZNSt3__16vectorIPN4game11UnrecoveredILj10EEENS_9allocatorIS4_EEE18__assign_with_sizeB8nn210108IPS4_S9_EEvT_T0_l(
        _QWORD, _QWORD, _QWORD, _QWORD);
__int64 memcpy_plt(_QWORD, _QWORD, _QWORD);
__int64 CmdbtlPartyNatives_eb8f90(__int64 a1, __int64* a2);
_QWORD* CmdbtlPartyNatives_eb90a0(_QWORD* result);
extern __int64 GameData_21c9cc0;
__int64 CmdbtlPartyNatives_eb9120(__int64 a1);
extern __int64 GameData_21caab0;
extern __int64 GameData_21d9968;
extern __int64 GameData_21d9970;
extern __int64 GameData_21d99a8;
extern __int64 GameData_21d99b0;
__int64 _ZNK4game17GameVariableTable4FindERKNS_12HashedStringE(_QWORD, _QWORD);
__int64 game_9a28e0(_QWORD);
__int64 CmdbtlPartyNatives_eb9230(__int64 result);
__int64 GameHr_65f3d0(_QWORD, _QWORD);
__int64 memmove_plt(_QWORD, _QWORD, _QWORD);
__int64 CmdbtlPartyNatives_eb9380(unsigned __int8* a1, __int64 a2);
extern __int64 GameData_21c9cd0;
__int64 fw_text_String_Assign_terminated_text(_QWORD, _QWORD);
__int64 fw_text_String_CopyTerminated_60a270(_QWORD, _QWORD, _QWORD);
__int64 CmdbtlPartyNatives_eba740_rt(_QWORD, _QWORD);
__int64 _ZN4game6Stream8ReadDataINS_10PersonDataEEEPKT_v(_QWORD);
__int64 _ZN4game6Stream8ReadDataINS_12GmapSpotDataEEEPKT_v(_QWORD);
__int64 _ZN4game6Stream8ReadDataINS_8ItemDataEEEPKT_v(_QWORD);
__int64 _ZN4game6Stream8ReadDataINS_9SkillDataEEEPKT_v(_QWORD);
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
__int64 CmdbtlPartyNatives_eb9b60(__int64 a1, __int64* a2);

_QWORD* CmdbtlPartyNatives_eba910_alt1(_QWORD*, __int64*);
void CmdbtlPartyNatives_ebaa20_alt1(_QWORD*, _QWORD*);
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void __attribute__((noreturn))
std_vector_throw_length_error_e67c30_alt1() __asm__(
    "std_vector_throw_length_error_e67c30");
__int64 fw_memory_HeapManager_Allocate_alt2(__int64, __int64, __int64,
                                            unsigned int);
void nn_mem_StandardAllocator_Free_alt4(__int64, __int64);
__int64 CmdbtlPartyNatives_eba740(__int64* a1, __int64* a2);

bool CmdbtlPartyNatives_e73070(_QWORD* a1, __int64* a2)
{
  __int64 v2;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  bool v10;
  unsigned __int64 add;
  _BOOL4 v12;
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
  __int64 v32[2];

  v2 = a1[11];
  if (v2 != 0) {
    v5 = a1[10];
    v6 = a1[11];
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v2 + 16), 1u,
                              memory_order_relaxed);
    v7 = std___1___shared_weak_count_lock_alt2(v6);
    if (v7 == 0) {
      v5 = 0;
    }
    v8 = a2[1];
    if (v8 == 0) {
      goto LABEL_13;
    }
  }
  else {
    v7 = 0;
    v5 = 0;
    v8 = a2[1];
    if (v8 == 0) {
    LABEL_13:
      v12 = v5 == 0;
      goto LABEL_14;
    }
  }
  v9 = std___1___shared_weak_count_lock_alt2(v8);
  if (v9 == 0) {
    goto LABEL_13;
  }
  v10 = v5 == *a2;
  add =
      atomic_fetch_add((atomic_ullong* volatile)(v9 + 8), 0xFFFFFFFFFFFFFFFFLL);
  v12 = v10;
  if (add == 0) {
    v13 = v9;
    (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
    std___1___shared_weak_count___release_weak_alt3(v13);
  }
LABEL_14:
  if (v7 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
    std___1___shared_weak_count___release_weak_alt3(v7);
  }
  if (v2 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v2);
  }
  if (!v12) {
    v14 = a1[11];
    if (v14 == 0) {
      goto LABEL_31;
    }
    v15 = a1[10];
    v16 = a1[11];
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v14 + 16), 1u,
                              memory_order_relaxed);
    v17 = std___1___shared_weak_count_lock_alt2(v16);
    std___1___shared_weak_count___release_weak_alt3(v14);
    if (v17 == 0) {
      goto LABEL_31;
    }
    if (v15 != 0) {
      v32[0] = (__int64)"Leader";
      v32[1] = 6;
      game_ff7720((unsigned __int8**)(v15 + 344), v32);
      v18 = *(_QWORD*)(v15 + 216);
      v19 = *(_QWORD*)(v15 + 224);
      if (v19 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v19 + 8), 1u,
                                  memory_order_relaxed);
      }
      if (v18 != 0) {
        *(_BYTE*)(v18 + 60) = *(_QWORD*)(v15 + 352) != *(_QWORD*)(v15 + 344);
      }
      if (v19 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
        std___1___shared_weak_count___release_weak_alt3(v19);
      }
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v17 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v17 + 16LL))(v17);
      std___1___shared_weak_count___release_weak_alt3(v17);
      v20 = a1[9];
      if (v20 == 0) {
        goto LABEL_33;
      }
    }
    else {
    LABEL_31:
      v20 = a1[9];
      if (v20 == 0) {
        goto LABEL_33;
      }
    }
    if (*(_QWORD*)(v20 + 8) != -1) {
    LABEL_37:
      v24 = *a2;
      v23 = a2[1];
      if (v23 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v23 + 16), 1u,
                                  memory_order_relaxed);
      }
      v25 = a1[11];
      a1[10] = v24;
      a1[11] = v23;
      if (v25 != 0) {
        std___1___shared_weak_count___release_weak_alt3(v25);
        v23 = a1[11];
      }
      if (v23 != 0) {
        v26 = std___1___shared_weak_count_lock_alt2(v23);
        if (v26 != 0) {
          v27 = a1[10];
          v28 = v26;
          if (v27 != 0) {
            v32[0] = (__int64)"Leader";
            v32[1] = 6;
            GameHr_ff7420((unsigned __int8**)(v27 + 344), v32);
            v29 = *(_QWORD*)(v27 + 216);
            v30 = *(_QWORD*)(v27 + 224);
            if (v30 != 0) {
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v30 + 8), 1u,
                                        memory_order_relaxed);
            }
            if (v29 != 0) {
              *(_BYTE*)(v29 + 60) =
                  *(_QWORD*)(v27 + 352) != *(_QWORD*)(v27 + 344);
            }
            if (v30 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v30 + 8),
                                             0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v30 + 16LL))(v30);
              std___1___shared_weak_count___release_weak_alt3(v30);
            }
          }
          if (atomic_fetch_add((atomic_ullong* volatile)(v28 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v28 + 16LL))(v28);
            std___1___shared_weak_count___release_weak_alt3(v28);
          }
        }
      }
      CmdbtlPartyNatives_e9cce0(GameData_2203490);
      return !v12;
    }
  LABEL_33:
    v22 = *a2;
    v21 = a2[1];
    if (v21 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v21 + 16), 1u,
                                memory_order_relaxed);
      v20 = a1[9];
    }
    a1[8] = v22;
    a1[9] = v21;
    if (v20 != 0) {
      std___1___shared_weak_count___release_weak_alt3(v20);
    }
    goto LABEL_37;
  }
  return !v12;
}

__int64 CmdbtlPartyNatives_e738c0(__int64 a1, unsigned int a2)
{
  __int64* v2;
  __int64* v3;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned int v11;
  _QWORD* v12;
  _QWORD* v13;
  _QWORD* v14;
  atomic_ullong* v15;
  __int64 result;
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
  __int64* v28;
  __int64 v29;
  struct __attribute__((aligned(16))) {
    char pad0_[12];
    unsigned int v30;
    __int64 v31[2];
    __int64 v32[2];
    __int64 v33;
    __int64 v34;
    __int64 v35[2];
    _QWORD v36[2];
    _QWORD v37[4];
    _QWORD* v38;
    char pad88_[16];
    __int64 v39;
  } f_;

  v2 = *(__int64**)(a1 + 40);
  v3 = *(__int64**)(a1 + 48);
  if (v2 != v3) {
    do {
      v6 = *v2;
      v2 += 2;
      CmdBtlUnit_e79df0(v6);
    } while (v2 != v3);
    v2 = *(__int64**)(a1 + 40);
    v3 = *(__int64**)(a1 + 48);
  }
  for (; v3 != v2; v3 -= 2) {
    v7 = *(v3 - 1);
    if (v7 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                                    0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
      std___1___shared_weak_count___release_weak_alt3(v7);
    }
  }
  *(_QWORD*)(a1 + 48) = v2;
  *(_DWORD*)(a1 + 28) = 0;
  game_script_e73e20(a1);
  *(_DWORD*)(a1 + 8) = a2;
  *(_DWORD*)(a1 + 20) = 0;
  *(_QWORD*)(a1 + 12) = 0;
  f_.v30 = a2;
  if (a2 > 2) {
    v8 = 8;
  }
  else {
    v8 = GameData_1b91af0[a2];
  }
  v9 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + 24 * v8 + 556000);
  while (v9 != 0) {
    v10 = v9;
    v9 = *(_QWORD*)(v9 + 432);
    v11 = *(_DWORD*)(*GameData_212ea58 + 1224);
    *(_DWORD*)(*GameData_212ea58 + 1224) = v11 + 1;
    v12 = (_QWORD*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, 560,
                                                  16, 0);
    v13 = v12 + 4;
    v14 = v12;
    v12[1] = 0;
    v15 = (atomic_ullong*)(v12 + 1);
    v12[2] = 0;
    *v12 = GameData_1fe7b78;
    game_cmdbtl_e790e0(v12 + 4, v11, v10);
    f_.v36[0] = v13;
    f_.v36[1] = v14;
    atomic_fetch_add_explicit(v15, 1u, memory_order_relaxed);
    game_script_e74040(a1, f_.v36);
    if (atomic_fetch_add(v15, 0xFFFFFFFFFFFFFFFFLL) != 0) {
      if (atomic_fetch_add(v15, 0xFFFFFFFFFFFFFFFFLL) == 0) {
        goto LABEL_20;
      }
    }
    else {
      (*(void (**)(_QWORD*))(*v14 + 16LL))(v14);
      std___1___shared_weak_count___release_weak_alt3((__int64)v14);
      if (atomic_fetch_add(v15, 0xFFFFFFFFFFFFFFFFLL) == 0) {
      LABEL_20:
        (*(void (**)(_QWORD*))(*v14 + 16LL))(v14);
        std___1___shared_weak_count___release_weak_alt3((__int64)v14);
      }
    }
  }
  f_.v35[0] = 0;
  f_.v35[1] = 0;
  result = CmdbtlPartyNatives_e73070((_QWORD*)a1, f_.v35);
  if (f_.v30 >= 2) {
    return result;
  }
  if (*(_QWORD*)(GameData_22190c8 + 8LL * *(int*)(a1 + 8) + 192) != 0) {
    f_.v39 = *(_QWORD*)(GameData_22190c8 + 8LL * *(int*)(a1 + 8) + 192);
    f_.v33 = 0;
    f_.v34 = 0;
    f_.v38 = f_.v37;
    v17 = *GameData_212ea58;
    f_.v37[0] = GameData_1fec818;
    f_.v37[1] = &f_.v39;
    f_.v37[2] = &f_.v33;
    CmdbtlPartyNatives_e9a800(v17, f_.v37);
    result = (__int64)f_.v38;
    if (f_.v38 == f_.v37) {
      v18 = 32;
    }
    else {
      if (f_.v38 == nullptr) {
        goto LABEL_28;
      }
      v18 = 40;
    }
    result = (*(__int64 (**)(void*))(*f_.v38 + v18))(f_.v38);
  LABEL_28:
    if (f_.v33 != 0) {
      f_.v32[0] = f_.v33;
      f_.v32[1] = f_.v34;
      if (f_.v34 == 0) {
        result = CmdbtlPartyNatives_e73070((_QWORD*)a1, f_.v32);
        v19 = f_.v34;
        if (f_.v34 == 0) {
          goto LABEL_35;
        }
        goto LABEL_32;
      }
      atomic_fetch_add_explicit((atomic_ullong* volatile)(f_.v34 + 16), 1u,
                                memory_order_relaxed);
      CmdbtlPartyNatives_e73070((_QWORD*)a1, f_.v32);
      result = std___1___shared_weak_count___release_weak_alt3(f_.v34);
    }
    v19 = f_.v34;
    if (f_.v34 == 0) {
      goto LABEL_35;
    }
  LABEL_32:
    if (atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
      result = std___1___shared_weak_count___release_weak_alt3(v19);
    }
  }

LABEL_35:
  v20 = *(_QWORD*)(a1 + 88);
  if (v20 == 0) {
    if (*(_QWORD*)(a1 + 48) == *(_QWORD*)(a1 + 40)) {
      return result;
    }
    goto LABEL_47;
  }
  v21 = *(_QWORD*)(a1 + 80);
  v22 = *(_QWORD*)(a1 + 88);
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v20 + 16), 1u,
                            memory_order_relaxed);
  v23 = std___1___shared_weak_count_lock(v22);
  if (v23 == 0) {
    v25 = *(_QWORD*)(a1 + 40);
    v24 = *(_QWORD*)(a1 + 48);
    result = std___1___shared_weak_count___release_weak_alt3(v22);
    if (v24 == v25) {
      return result;
    }
    goto LABEL_47;
  }
  if (v21 != 0) {
    if (atomic_fetch_add((atomic_ullong* volatile)(v23 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
      std___1___shared_weak_count___release_weak_alt3(v23);
    }
    return std___1___shared_weak_count___release_weak_alt3(v22);
  }
  v27 = *(_QWORD*)(a1 + 40);
  v26 = *(_QWORD*)(a1 + 48);
  if (atomic_fetch_add((atomic_ullong* volatile)(v23 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
    std___1___shared_weak_count___release_weak_alt3(v23);
  }
  result = std___1___shared_weak_count___release_weak_alt3(v22);
  if (v26 != v27) {
  LABEL_47:
    v28 = *(__int64**)(a1 + 40);
    v29 = v28[1];
    f_.v31[0] = *v28;
    f_.v31[1] = v29;
    if (v29 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v29 + 16), 1u,
                                memory_order_relaxed);
      CmdbtlPartyNatives_e73070((_QWORD*)a1, f_.v31);
      return std___1___shared_weak_count___release_weak_alt3(v29);
    }
    return CmdbtlPartyNatives_e73070((_QWORD*)a1, f_.v31);
  }
  return result;
}

__int64 CmdbtlPartyNatives_e73d00(__int64 a1, __int64 a2)
{
  __int64* v2;
  __int64* v3;
  __int64 v4;
  __int64 v5;
  _QWORD* v6;
  __int64 v7;
  struct {
    _QWORD v9[4];
    _QWORD* v10;
  } v9_;
  struct {
    __int64 v11;
    __int64 v12;
  } v11_;
  unsigned __int8 v13;

  v2 = *(__int64**)(a1 + 40);
  v3 = *(__int64**)(a1 + 48);
  v13 = 0;
  v9_.v9[0] = GameData_1fe7ec8;
  v9_.v9[1] = &v13;
  v9_.v10 = v9_.v9;
  if (v2 == v3) {
    v6 = v9_.v9;
  LABEL_14:
    v7 = 32;
    goto LABEL_15;
  }
  do {
    v11_.v11 = *v2;
    v4 = v2[1];
    v11_.v12 = v4;
    if (v4 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v4 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v9_.v10 == nullptr) {
      std_throw_bad_function_call_alt1();
    }
    (*(void (**)(_QWORD*, __int64*))(*v9_.v10 + 48LL))(v9_.v10, &v11_.v11);
    v5 = v11_.v12;
    if (v11_.v12 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v11_.v12 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      std___1___shared_weak_count___release_weak_alt3(v5);
    }
    v2 += 2;
  } while (v2 != v3);
  v6 = v9_.v10;
  if (v9_.v10 == v9_.v9) {
    goto LABEL_14;
  }
  if (v9_.v10 != nullptr) {
    v7 = 40;
  LABEL_15:
    (*(void (**)(_QWORD*, __int64))(*v6 + v7))(v6, a2);
  }
  return v13;
}

__int64 CmdbtlPartyNatives_e749a0(__int64 result, _QWORD* a2)
{
  __int64* v2;
  __int64* v3;
  __int64 v5;
  __int64* v6;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;

  v2 = *(__int64**)result;
  v3 = *(__int64**)(result + 8);
  v5 = result;
  if (*(__int64**)result != v3) {
    while (*v2 != *a2) {
      v2 += 2;
      if (v2 == v3) {
        return result;
      }
    }
  }
  v6 = v2 + 2;
  if (v2 != v3 && v6 != v3) {
    do {
      v8 = *v6;
      if (*v6 != *a2) {
        v9 = v6[1];
        *v6 = 0;
        v6[1] = 0;
        v10 = v2[1];
        *v2 = v8;
        v2[1] = v9;
        if (v10 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
          result = std___1___shared_weak_count___release_weak(v10);
        }
        v2 += 2;
      }
      v6 += 2;
    } while (v6 != v3);
    v3 = *(__int64**)(v5 + 8);
  }
  if (v2 != v3) {
    do {
      v11 = *(v3 - 1);
      if (v11 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
        result = std___1___shared_weak_count___release_weak(v11);
      }
      v3 -= 2;
    } while (v3 != v2);
    *(_QWORD*)(v5 + 8) = v2;
  }
  return result;
}

__int64 CmdbtlPartyNatives_e77d30(__int64 result, int a2)
{
  __int64 v2;
  __int64 v3;
  int v5;
  __int64 v6;
  unsigned int v7;
  struct {
    __int64 v8;
    void* v9;
    __int64 v10;
    __int64 v11;
  } v8_;

  if (*(_DWORD*)(result + 8) == 0 &&
      (*(_BYTE*)(GameData_21f4cc0 + 12) & 1) == 0) {
    v8_.v10 = v2;
    v8_.v11 = v3;
    v8_.v9 = &GameData_1ad7123;
    v8_.v8 = game_HashString(&GameData_1ad7123);
    v5 = game_GameModeData_instance_;
    if (game_GameModeData_instance_ != 0) {
      v6 = game_GameVariableTable_Find(
          *(_QWORD*)(game_GameModeData_instance_ + 48), &v8_.v8);
      if (v6 != 0) {
        v5 = *(_DWORD*)(v6 + 32);
      }
      else {
        v5 = 0;
      }
    }
    if (v5 >= a2) {
      v5 = a2;
    }
    v8_.v9 = &GameData_1af5ec9;
    if (a2 >= 0) {
      v7 = v5;
    }
    else {
      v7 = 0;
    }
    v8_.v8 = game_HashString(&GameData_1af5ec9);
    return game_VariableManager_SetFlag(&v8_.v8, v7);
  }
  return result;
}

_QWORD* CmdbtlPartyNatives_e9a800(_QWORD* a1, __int64 a2)
{
  __int64* v2;
  __int64* v3;
  __int64 v6;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  __int64* v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  _QWORD* v14;
  __int64 v15;
  __int64* v16;
  __int64* v17;
  __int64 v18;
  __int64 v19;
  _QWORD* v20;
  __int64 v21;
  __int64* v22;
  __int64* v23;
  __int64 v24;
  __int64 v25;
  _QWORD* result;
  __int64 v27;
  struct {
    _QWORD v28[4];
    _QWORD* v29;
  } v28_;
  struct {
    __int64 v30;
    __int64 v31;
  } v30_;

  v2 = (__int64*)a1[89];
  v3 = (__int64*)a1[90];
  v28_.v28[0] = GameData_1fec998;
  v28_.v28[1] = a2;
  v28_.v29 = v28_.v28;
  if (v2 == v3) {
    v8 = v28_.v28;
  LABEL_14:
    v9 = 32;
    goto LABEL_15;
  }
  do {
    v30_.v30 = *v2;
    v6 = v2[1];
    v30_.v31 = v6;
    if (v6 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v6 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v28_.v29 == nullptr) {
    LABEL_62:
      std_throw_bad_function_call_alt1();
    }
    (*(void (**)(_QWORD*, __int64*))(*v28_.v29 + 48LL))(v28_.v29, &v30_.v30);
    v7 = v30_.v31;
    if (v30_.v31 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
      std___1___shared_weak_count___release_weak_alt3(v7);
    }
    v2 += 2;
  } while (v2 != v3);
  v8 = v28_.v29;
  if (v28_.v29 == v28_.v28) {
    goto LABEL_14;
  }
  if (v28_.v29 != nullptr) {
    v9 = 40;
  LABEL_15:
    (*(void (**)(_QWORD*, __int64))(*v8 + v9))(v8, a2);
  }
  v10 = (__int64*)a1[105];
  v11 = (__int64*)a1[106];
  v28_.v28[0] = GameData_1fec998;
  v28_.v28[1] = a2;
  v28_.v29 = v28_.v28;
  if (v10 == v11) {
    v14 = v28_.v28;
  LABEL_29:
    v15 = 32;
    goto LABEL_30;
  }
  do {
    v30_.v30 = *v10;
    v12 = v10[1];
    v30_.v31 = v12;
    if (v12 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v12 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v28_.v29 == nullptr) {
      goto LABEL_62;
    }
    (*(void (**)(_QWORD*, __int64*))(*v28_.v29 + 48LL))(v28_.v29, &v30_.v30);
    v13 = v30_.v31;
    if (v30_.v31 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
      std___1___shared_weak_count___release_weak_alt3(v13);
    }
    v10 += 2;
  } while (v10 != v11);
  v14 = v28_.v29;
  if (v28_.v29 == v28_.v28) {
    goto LABEL_29;
  }
  if (v28_.v29 != nullptr) {
    v15 = 40;
  LABEL_30:
    (*(void (**)(_QWORD*, __int64))(*v14 + v15))(v14, a2);
  }
  v16 = (__int64*)a1[121];
  v17 = (__int64*)a1[122];
  v28_.v28[0] = GameData_1fec998;
  v28_.v28[1] = a2;
  v28_.v29 = v28_.v28;
  if (v16 == v17) {
    v20 = v28_.v28;
  LABEL_44:
    v21 = 32;
    goto LABEL_45;
  }
  do {
    v30_.v30 = *v16;
    v18 = v16[1];
    v30_.v31 = v18;
    if (v18 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v18 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v28_.v29 == nullptr) {
      goto LABEL_62;
    }
    (*(void (**)(_QWORD*, __int64*))(*v28_.v29 + 48LL))(v28_.v29, &v30_.v30);
    v19 = v30_.v31;
    if (v30_.v31 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
      std___1___shared_weak_count___release_weak_alt3(v19);
    }
    v16 += 2;
  } while (v16 != v17);
  v20 = v28_.v29;
  if (v28_.v29 == v28_.v28) {
    goto LABEL_44;
  }
  if (v28_.v29 != nullptr) {
    v21 = 40;
  LABEL_45:
    (*(void (**)(_QWORD*, __int64))(*v20 + v21))(v20, a2);
  }
  v28_.v28[0] = GameData_1fec998;
  v28_.v28[1] = a2;
  v22 = (__int64*)a1[137];
  v23 = (__int64*)a1[138];
  v28_.v29 = v28_.v28;
  if (v22 == v23) {
    result = v28_.v28;
  LABEL_59:
    v27 = 32;
    return (_QWORD*)(*(__int64 (**)(_QWORD*, __int64))(*result + v27))(result,
                                                                       a2);
  }
  do {
    v30_.v30 = *v22;
    v24 = v22[1];
    v30_.v31 = v24;
    if (v24 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v24 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v28_.v29 == nullptr) {
      goto LABEL_62;
    }
    (*(void (**)(_QWORD*, __int64*))(*v28_.v29 + 48LL))(v28_.v29, &v30_.v30);
    v25 = v30_.v31;
    if (v30_.v31 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v25 + 16LL))(v25);
      std___1___shared_weak_count___release_weak_alt3(v25);
    }
    v22 += 2;
  } while (v22 != v23);
  result = v28_.v29;
  if (v28_.v29 == v28_.v28) {
    goto LABEL_59;
  }
  if (v28_.v29 == nullptr) {
    return result;
  }
  v27 = 40;
  return (_QWORD*)(*(__int64 (**)(_QWORD*, __int64))(*result + v27))(result,
                                                                     a2);
}

_QWORD* CmdbtlPartyNatives_e9aba0(_QWORD* a1, __int64 a2)
{
  __int64* v2;
  __int64* v3;
  __int64 v6;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  __int64* v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  _QWORD* v14;
  __int64 v15;
  __int64* v16;
  __int64* v17;
  __int64 v18;
  __int64 v19;
  _QWORD* v20;
  __int64 v21;
  __int64* v22;
  __int64* v23;
  __int64 v24;
  __int64 v25;
  _QWORD* result;
  __int64 v27;
  struct {
    _QWORD v28[4];
    _QWORD* v29;
  } v28_;
  struct {
    __int64 v30;
    __int64 v31;
  } v30_;

  v2 = (__int64*)a1[89];
  v3 = (__int64*)a1[90];
  v28_.v28[0] = GameData_1feca18;
  v28_.v28[1] = a2;
  v28_.v29 = v28_.v28;
  if (v2 == v3) {
    v8 = v28_.v28;
  LABEL_14:
    v9 = 32;
    goto LABEL_15;
  }
  do {
    v30_.v30 = *v2;
    v6 = v2[1];
    v30_.v31 = v6;
    if (v6 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v6 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v28_.v29 == nullptr) {
    LABEL_62:
      std_throw_bad_function_call_alt1();
    }
    (*(void (**)(_QWORD*, __int64*))(*v28_.v29 + 48LL))(v28_.v29, &v30_.v30);
    v7 = v30_.v31;
    if (v30_.v31 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
      std___1___shared_weak_count___release_weak_alt3(v7);
    }
    v2 += 2;
  } while (v2 != v3);
  v8 = v28_.v29;
  if (v28_.v29 == v28_.v28) {
    goto LABEL_14;
  }
  if (v28_.v29 != nullptr) {
    v9 = 40;
  LABEL_15:
    (*(void (**)(_QWORD*, __int64))(*v8 + v9))(v8, a2);
  }
  v10 = (__int64*)a1[105];
  v11 = (__int64*)a1[106];
  v28_.v28[0] = GameData_1feca18;
  v28_.v28[1] = a2;
  v28_.v29 = v28_.v28;
  if (v10 == v11) {
    v14 = v28_.v28;
  LABEL_29:
    v15 = 32;
    goto LABEL_30;
  }
  do {
    v30_.v30 = *v10;
    v12 = v10[1];
    v30_.v31 = v12;
    if (v12 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v12 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v28_.v29 == nullptr) {
      goto LABEL_62;
    }
    (*(void (**)(_QWORD*, __int64*))(*v28_.v29 + 48LL))(v28_.v29, &v30_.v30);
    v13 = v30_.v31;
    if (v30_.v31 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
      std___1___shared_weak_count___release_weak_alt3(v13);
    }
    v10 += 2;
  } while (v10 != v11);
  v14 = v28_.v29;
  if (v28_.v29 == v28_.v28) {
    goto LABEL_29;
  }
  if (v28_.v29 != nullptr) {
    v15 = 40;
  LABEL_30:
    (*(void (**)(_QWORD*, __int64))(*v14 + v15))(v14, a2);
  }
  v16 = (__int64*)a1[121];
  v17 = (__int64*)a1[122];
  v28_.v28[0] = GameData_1feca18;
  v28_.v28[1] = a2;
  v28_.v29 = v28_.v28;
  if (v16 == v17) {
    v20 = v28_.v28;
  LABEL_44:
    v21 = 32;
    goto LABEL_45;
  }
  do {
    v30_.v30 = *v16;
    v18 = v16[1];
    v30_.v31 = v18;
    if (v18 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v18 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v28_.v29 == nullptr) {
      goto LABEL_62;
    }
    (*(void (**)(_QWORD*, __int64*))(*v28_.v29 + 48LL))(v28_.v29, &v30_.v30);
    v19 = v30_.v31;
    if (v30_.v31 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
      std___1___shared_weak_count___release_weak_alt3(v19);
    }
    v16 += 2;
  } while (v16 != v17);
  v20 = v28_.v29;
  if (v28_.v29 == v28_.v28) {
    goto LABEL_44;
  }
  if (v28_.v29 != nullptr) {
    v21 = 40;
  LABEL_45:
    (*(void (**)(_QWORD*, __int64))(*v20 + v21))(v20, a2);
  }
  v28_.v28[0] = GameData_1feca18;
  v28_.v28[1] = a2;
  v22 = (__int64*)a1[137];
  v23 = (__int64*)a1[138];
  v28_.v29 = v28_.v28;
  if (v22 == v23) {
    result = v28_.v28;
  LABEL_59:
    v27 = 32;
    return (_QWORD*)(*(__int64 (**)(_QWORD*, __int64))(*result + v27))(result,
                                                                       a2);
  }
  do {
    v30_.v30 = *v22;
    v24 = v22[1];
    v30_.v31 = v24;
    if (v24 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v24 + 8), 1u,
                                memory_order_relaxed);
    }
    if (v28_.v29 == nullptr) {
      goto LABEL_62;
    }
    (*(void (**)(_QWORD*, __int64*))(*v28_.v29 + 48LL))(v28_.v29, &v30_.v30);
    v25 = v30_.v31;
    if (v30_.v31 != 0 &&
        atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v25 + 16LL))(v25);
      std___1___shared_weak_count___release_weak_alt3(v25);
    }
    v22 += 2;
  } while (v22 != v23);
  result = v28_.v29;
  if (v28_.v29 == v28_.v28) {
    goto LABEL_59;
  }
  if (v28_.v29 == nullptr) {
    return result;
  }
  v27 = 40;
  return (_QWORD*)(*(__int64 (**)(_QWORD*, __int64))(*result + v27))(result,
                                                                     a2);
}

__int64 CmdbtlPartyNatives_e9ba00(__int64 a1, __int64 a2, unsigned int a3,
                                  unsigned __int8 a4, __int64* a5, float a6)
{

#pragma clang fp contract(off)
  int v6;
  char v7;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  bool v21;
  unsigned __int64 add;
  _BOOL4 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  struct {
    _QWORD v34[4];
    _QWORD* v35;
  } v34_;
  struct {
    __int64 v36;
    __int64 v37;
  } v36_;
  struct {
    __int64 v38;
    __int64 v39;
  } v38_;
  struct {
    __int16 v40;
    char gap90_[6];
    __int64 v41;
    __int64 v42;
    char gap112_[8];
    __int64 v43;
  } v40_;

  v31 = COERCE_AS(__typeof__(v31),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v6 = *(_DWORD*)(a1 + 1204);
  v7 = a4 | v6;
  if (((a4 | (unsigned __int8)v6) & 1) == 0) {
    return v7 & 1;
  }
  *(_DWORD*)(a1 + 1204) = v6 & 0xFFFFFFFE;
  if (a6 == 0x0.0p+0f) {
    v40_.v40 = 0;
    v40_.v41 = 0;
    v40_.v42 = 0;
    game_cmdbtl_Manager_UnitRelocationImpl((_QWORD*)a1, (__int64)&v40_.v40),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if (v40_.v42 != 0) {
      std___1___shared_weak_count___release_weak_alt3(v40_.v42),
          v31 = COERCE_AS(__typeof__(v31),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
  }
  v13 = a1 + 672 + ((__int64)(int)a3 << 7);
  v15 = *(_QWORD*)(v13 + 80);
  v14 = *(_QWORD*)(v13 + 88);
  if (v14 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v14 + 16), 1u,
                              memory_order_relaxed);
  }
  v16 = a5[1];
  if (v16 == 0 || *(_QWORD*)(v16 + 8) == -1) {
    goto LABEL_51;
  }
  if (v14 == 0) {
    v17 = 0;
    v19 = 0;
    v20 = std___1___shared_weak_count_lock_alt2(v16),
    v31 = COERCE_AS(__typeof__(v31),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if (v20 != 0) {
      goto LABEL_15;
    }
  LABEL_21:
    v23 = v19 != 0;
    goto LABEL_22;
  }
  v17 = std___1___shared_weak_count_lock_alt2(v14),
  v31 = COERCE_AS(__typeof__(v31),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v18 = a5[1];
  if (v17 != 0) {
    v19 = v15;
  }
  else {
    v19 = 0;
  }
  if (v18 == 0) {
    goto LABEL_21;
  }
  v20 = std___1___shared_weak_count_lock_alt2(v18),
  v31 = COERCE_AS(__typeof__(v31),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if (v20 == 0) {
    goto LABEL_21;
  }
LABEL_15:
  v21 = v19 == *a5;
  add = atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                         0xFFFFFFFFFFFFFFFFLL);
  v23 = !v21;
  if (add == 0) {
    v24 = *(_QWORD*)v20;
    v40_.v43 = v20;
    (*(void (**)(__int64))(v24 + 16))((__int64)v20),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    std___1___shared_weak_count___release_weak_alt3(v40_.v43),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
LABEL_22:
  if (v17 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v17 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v17 + 16LL))(v17),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    std___1___shared_weak_count___release_weak_alt3(v17),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if (v23) {
    LABEL_25:
      v26 = *a5;
      v25 = a5[1];
      if (v25 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v25 + 16), 1u,
                                  memory_order_relaxed);
      }
      if (v14 != 0) {
        std___1___shared_weak_count___release_weak_alt3(v14),
            v31 = COERCE_AS(__typeof__(v31),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      if ((*(_BYTE*)(GameData_21f4cc0 + 12) & 1) == 0) {
        *(_DWORD*)(GameData_2203490 + 1204) |= 1u;
      }
      v38_.v38 = v26;
      v38_.v39 = v25;
      if (v25 != 0) {
        goto LABEL_32;
      }
      goto LABEL_33;
    }
  }
  else if (v23) {
    goto LABEL_25;
  }
LABEL_51:
  v25 = v14;
  v38_.v38 = v15;
  v38_.v39 = v14;
  if (v14 != 0) {
  LABEL_32:
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v25 + 16), 1u,
                              memory_order_relaxed);
  }
LABEL_33:
  if (a3 > 2) {
    v27 = 3;
  }
  else {
    v27 = GameData_1b94450[a3];
  }
  v28 = a1 + 672 + (v27 << 7);
  v30 = *(_QWORD*)(v28 + 80);
  v29 = *(_QWORD*)(v28 + 88);
  v36_.v36 = v30;
  v36_.v37 = v29;
  if (v29 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v29 + 16), 1u,
                              memory_order_relaxed);
  }
  v34_.v34[0] = GameData_1fecc18;
  v34_.v34[1] = a1;
  v34_.v35 = v34_.v34;
  v34_.v34[2] = a6 == 0x0.0p+0f;
  GameHr_e80220(a1 + 16, &v38_.v38, &v36_.v36, a2, (__int64)v34_.v34, a6),
      v31 = COERCE_AS(__typeof__(v31),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if (v34_.v35 == v34_.v34) {
    v32 = 32;
    goto LABEL_42;
  }
  if (v34_.v35 != nullptr) {
    v32 = 40;
  LABEL_42:
    (*(void (**)(_QWORD*, __int64))(*v34_.v35 + v32))(v34_.v35, v31),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  if (v36_.v37 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v36_.v37),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  if (v38_.v39 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v38_.v39),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  if (v25 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v25),
        v31 = COERCE_AS(__typeof__(v31),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  return v7 & 1;
}

__int64 CmdbtlPartyNatives_e9c620(_QWORD* a1, char a2)
{
  __int64* v4;
  _QWORD* v5;
  __int64* v6;
  __int64* v7;
  __int64 v8;
  __int64 result;
  __int64* v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  __int64* v14;
  int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  bool v19;
  struct {
    __int16 v20;
    char gap10_[6];
    __int64 v21;
    __int64 v22;
  } v20_;

  v4 = GameData_212ea58;
  v5 = (_QWORD*)*GameData_212ea58;
  *(_DWORD*)(*GameData_212ea58 + 1204) |= 8u;
  v6 = (__int64*)a1[89];
  v7 = (__int64*)a1[90];
  if (v6 != v7) {
    do {
      v8 = *v6;
      v6 += 2;
      CmdBtlUnit_e7c3f0(v8, 1, 256, 0x0.0p+0f);
    } while (v6 != v7);
    v5 = (_QWORD*)*v4;
  }
  v20_.v20 = 0;
  v20_.v21 = 0;
  v20_.v22 = 0;
  *(_BYTE*)(*GameData_212f2e0 + 112) = 1;
  game_cmdbtl_Manager_UnitRelocationImpl(v5, (__int64)&v20_.v20);
  result = v20_.v22;
  if (v20_.v22 != 0) {
    result = std___1___shared_weak_count___release_weak_alt3(v20_.v22);
  }
  if ((a2 & 1) == 0) {
    v10 = (__int64*)a1[105];
    v11 = (__int64*)a1[106];
    while (v10 != v11) {
      v12 = *v10;
      *(_BYTE*)(v12 + 186) = 0;
      v13 = *(_QWORD*)(v12 + 216);
      if (v13 != 0) {
        v14 = *(__int64**)(v13 + 40);
        v15 = *((_DWORD*)v14 + 5);
        *((_DWORD*)v14 + 5) = v15 | 2;
        if (v15 != (v15 | 2)) {
          v16 = *v14;
          v17 = *(_QWORD*)(v16 + 8);
          if (v17 != 0) {
            v18 = *(_QWORD*)(v16 + 16);
            v19 = *(_QWORD*)(v17 + 8) == -1 || v18 == 0;
            if (!v19 && *(_QWORD*)(v17 + 8) != -1 &&
                (*(_BYTE*)(v16 + 61) & 1) == 0 && *(_DWORD*)(v16 + 64) != 1 &&
                (*(_BYTE*)(v18 + 342) & 1) != 0) {
              result = game_character_1084940(v18, 0, 0x0.0p+0f);
              *(_BYTE*)(*(_QWORD*)(v18 + 8) + 289LL) = 0;
            }
          }
        }
      }
      v10 += 2;
    }
  }
  return result;
}

__int64 CmdbtlPartyNatives_e9cce0(__int64 result)
{
  __int64* v1;
  __int64* v2;
  _QWORD* i;
  __int64 v4;
  __int64* v5;
  __int64* j;
  __int64 v7;
  __int64* v8;
  __int64* k;
  __int64 v10;
  __int64* v11;
  __int64* m;
  __int64 v13;

  v1 = *(__int64**)(result + 712);
  v2 = *(__int64**)(result + 720);
  for (i = (_QWORD*)result; v1 != v2;
       result = game_cmdbtl_CmdBtlUnit_SetupLookToEnemy(v4)) {
    v4 = *v1;
    v1 += 2;
  }
  v5 = (__int64*)i[105];
  for (j = (__int64*)i[106]; v5 != j;
       result = game_cmdbtl_CmdBtlUnit_SetupLookToEnemy(v7)) {
    v7 = *v5;
    v5 += 2;
  }
  v8 = (__int64*)i[121];
  for (k = (__int64*)i[122]; v8 != k;
       result = game_cmdbtl_CmdBtlUnit_SetupLookToEnemy(v10)) {
    v10 = *v8;
    v8 += 2;
  }
  v11 = (__int64*)i[137];
  for (m = (__int64*)i[138]; v11 != m;
       result = game_cmdbtl_CmdBtlUnit_SetupLookToEnemy(v13)) {
    v13 = *v11;
    v11 += 2;
  }
  return result;
}

__int64 cmdbtl_party_SetLeaderId(int a1, int a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 result;
  __int64 v12;
  __int64 v13;
  int v20;
  struct __attribute__((aligned(16))) {
    _QWORD v18[4];
    _QWORD* v19;
  } v18_;
  struct {
    __int64 v16;
    __int64 v17;
  } v16_;
  struct {
    __int64 v14;
    __int64 v15;
  } v14_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v20 = a2;
  v16_.v16 = 0;
  v16_.v17 = 0;
  v18_.v19 = v18_.v18;
  v9 = (_QWORD*)*GameData_212ea58;
  v18_.v18[0] = GameData_1fed038;
  v18_.v18[1] = &v16_.v16;
  v18_.v18[2] = &v20;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v18_.v18);
  if (v18_.v19 == v18_.v18) {
    v10 = 32;
  }
  else {
    if (v18_.v19 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v18_.v19 + v10))((__int64)v18_.v19);
LABEL_14:
  result = v16_.v17;
  if (v16_.v17 != 0) {
    v12 = std___1___shared_weak_count_lock_alt2(v16_.v17);
    result = v16_.v17;
    if (v12 != 0) {
      v13 = v16_.v16;
    }
    else {
      v13 = 0;
    }
    if (v16_.v17 != 0) {
      result = std___1___shared_weak_count___release_weak_alt3(v16_.v17);
    }
    if (v13 != 0) {
      v14_.v14 = v13;
      v14_.v15 = v12;
      if (v12 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v12 + 16), 1u,
                                  memory_order_relaxed);
      }
      CmdbtlPartyNatives_e73070(&v9[16 * (__int64)a1 + 84], &v14_.v14);
      result = v14_.v15;
      if (v14_.v15 != 0) {
        result = std___1___shared_weak_count___release_weak_alt3(v14_.v15);
      }
    }
    if (v12 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
      return std___1___shared_weak_count___release_weak_alt3(v12);
    }
  }
  return result;
}

__int64 cmdbtl_party_SetLockTargetLeader(int a1, int a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 result;
  __int64 v12;
  __int64 v13;
  int v18;
  struct __attribute__((aligned(16))) {
    _QWORD v16[4];
    _QWORD* v17;
  } v16_;
  struct {
    __int64 v14;
    __int64 v15;
  } v14_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v18 = a2;
  v14_.v14 = 0;
  v14_.v15 = 0;
  v16_.v17 = v16_.v16;
  v9 = (_QWORD*)*GameData_212ea58;
  v16_.v16[0] = GameData_1fed038;
  v16_.v16[1] = &v14_.v14;
  v16_.v16[2] = &v18;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v16_.v16);
  if (v16_.v17 == v16_.v16) {
    v10 = 32;
  }
  else {
    if (v16_.v17 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v16_.v17 + v10))((__int64)v16_.v17);
LABEL_14:
  result = v14_.v15;
  if (v14_.v15 == 0) {
    return result;
  }
  v12 = std___1___shared_weak_count_lock_alt2(v14_.v15);
  result = v14_.v15;
  if (v12 != 0) {
    v13 = v14_.v14;
  }
  else {
    v13 = 0;
  }
  if (v14_.v15 != 0) {
    result = std___1___shared_weak_count___release_weak_alt3(v14_.v15);
  }
  if (v13 == 0) {
    if (v12 == 0) {
      return result;
    }
    goto LABEL_28;
  }
  if (v12 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v12 + 16), 1u,
                              memory_order_relaxed);
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v12 + 16), 1u,
                              memory_order_relaxed);
  }
  result = v9[16 * (__int64)a1 + 97];
  v9[16 * (__int64)a1 + 96] = v13;
  v9[16 * (__int64)a1 + 97] = v12;
  if (result != 0) {
    result = std___1___shared_weak_count___release_weak_alt3(result);
  }
  if (v12 != 0) {
    result = std___1___shared_weak_count___release_weak_alt3(v12);
  LABEL_28:
    if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
      return std___1___shared_weak_count___release_weak_alt3(v12);
    }
  }
  return result;
}

__int64 cmdbtl_party_GetIdByPID(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 result;
  __int64 v15;
  unsigned int v16;
  struct {
    __int64 v17;
    __int64 v18;
    __int64 v19;
  } v17_;
  struct {
    _BYTE v20[32];
    _BYTE* v21;
  } v20_;
  struct {
    __int64 v22;
    __int64 v23;
  } v22_;

  v2 = *as_g_script_manager_ptr;
  v3 = *(
      _QWORD*)(v2 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v3 != 0) {
    v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 472LL))(v3);
  }
  else {
    v4 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v4 + 24) + 448LL))(
      *(_QWORD*)(v4 + 24), 1);
  v5 = *(_QWORD**)(v4 + 2240);
  *(_QWORD*)(v4 + 2240) = 0;
  if (v5 == (_QWORD*)(v4 + 2208)) {
    v6 = 32;
  }
  else {
    if (v5 == nullptr) {
      goto LABEL_9;
    }
    v6 = 40;
  }
  (*(void (**)(__int64))(*v5 + v6))((__int64)v5);
LABEL_9:
  v22_.v22 = 0;
  v22_.v23 = 0;
  v7 = (_QWORD*)*GameData_212ea58;
  if ((*(_BYTE*)a1 & 1) != 0) {
    GameHr_cb2f70(&v17_.v17, *(_QWORD*)(a1 + 16), *(_QWORD*)(a1 + 8));
  }
  else {
    v8 = *(_QWORD*)(a1 + 8);
    v17_.v17 = *(_QWORD*)a1;
    v17_.v18 = v8;
    v17_.v19 = *(_QWORD*)(a1 + 16);
  }
  v9 = (_QWORD*)fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 40, 16, 0);
  v20_.v21 = v9;
  *v9 = GameData_1fedf48;
  v9[1] = &v22_.v22;
  v10 = v17_.v17;
  v11 = v17_.v18;
  v17_.v17 = 0;
  v17_.v18 = 0;
  v9[2] = v10;
  v9[3] = v11;
  v12 = v17_.v19;
  v17_.v19 = 0;
  v9[4] = v12;
  CmdbtlPartyNatives_e9a800(v7, (__int64)v20_.v20);
  if (v20_.v21 == v20_.v20) {
    v13 = 32;
  }
  else {
    if (v20_.v21 == nullptr) {
      goto LABEL_17;
    }
    v13 = 40;
  }
  (*(void (**)(__int64))(*(_QWORD*)v20_.v21 + v13))((__int64)v20_.v21);
LABEL_17:
  if ((v17_.v17 & 1) != 0) {
    _ZN2as9allocatorIcE10deallocateEPcm(v17_.v19,
                                        v17_.v17 & 0xFFFFFFFFFFFFFFFELL);
  }
  if (v22_.v22 != 0) {
    result = *(unsigned int*)(v22_.v22 + 8);
    v15 = v22_.v23;
    if (v22_.v23 == 0) {
      return result;
    }
  }
  else {
    result = 0xFFFFFFFFLL;
    v15 = v22_.v23;
    if (v22_.v23 == 0) {
      return result;
    }
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    v16 = result;
    (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
    std___1___shared_weak_count___release_weak_alt2(v15);
    return v16;
  }
  return result;
}

__int64 cmdbtl_party_GetUnitHp(int a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  __int64 v9;
  __int64 result;
  _QWORD* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  _BOOL4 v15;
  unsigned int v16;
  __int64 v17;
  int v22;
  struct __attribute__((aligned(16))) {
    _QWORD v20[4];
    _QWORD* v21;
  } v20_;
  struct {
    _QWORD* v18;
    __int64 v19;
  } v18_;

  v2 = *as_g_script_manager_ptr;
  v3 = *(
      _QWORD*)(v2 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v3 != 0) {
    v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 472LL))(v3);
  }
  else {
    v4 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v4 + 24) + 448LL))(
      *(_QWORD*)(v4 + 24), 1);
  v5 = *(_QWORD**)(v4 + 2240);
  *(_QWORD*)(v4 + 2240) = 0;
  if (v5 == (_QWORD*)(v4 + 2208)) {
    v6 = 32;
  }
  else {
    if (v5 == nullptr) {
      goto LABEL_9;
    }
    v6 = 40;
  }
  (*(void (**)(__int64))(*v5 + v6))((__int64)v5);
LABEL_9:
  v22 = a1;
  v18_.v18 = nullptr;
  v18_.v19 = 0;
  v20_.v21 = v20_.v20;
  v7 = (_QWORD*)*GameData_212ea58;
  v20_.v20[0] = GameData_1fed038;
  v20_.v20[1] = &v18_.v18;
  v20_.v20[2] = &v22;
  CmdbtlPartyNatives_e9a800(v7, (__int64)v20_.v20);
  if (v20_.v21 == v20_.v20) {
    v8 = 32;
  }
  else {
    if (v20_.v21 == nullptr) {
      goto LABEL_14;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v20_.v21 + v8))((__int64)v20_.v21);
LABEL_14:
  if (v18_.v19 == 0) {
    return 0;
  }
  v9 = std___1___shared_weak_count_lock_alt2(v18_.v19);
  v11 = v18_.v18;
  result = v18_.v19;
  if (v18_.v19 != 0) {
    result = std___1___shared_weak_count___release_weak_alt3(v18_.v19);
  }
  if (v9 != 0 && v11 != nullptr) {
    v12 = v11[40];
    if (v12 == 0) {
      goto LABEL_28;
    }
    v13 = std___1___shared_weak_count_lock_alt2(v12);
    if (v13 == 0) {
      goto LABEL_28;
    }
    v14 = v11[39];
    v15 = v14 == 0 || (*(_BYTE*)(*(_QWORD*)v14 + 76LL) & 8) == 0;
    if (atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                         0xFFFFFFFFFFFFFFFFLL) != 0) {
      if (v15) {
      LABEL_28:
        result = (unsigned int)*(__int16*)(v11[2] + 492LL);
        goto LABEL_29;
      }
    }
    else {
      v17 = v13;
      (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
      std___1___shared_weak_count___release_weak_alt3(v17);
      if (v15) {
        goto LABEL_28;
      }
    }
    result = 0;
  }
  else if (v9 == 0) {
    return 0;
  }
LABEL_29:
  if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v11 != nullptr) {
      return result;
    }
    return 0;
  }
  v16 = result;
  (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
  std___1___shared_weak_count___release_weak_alt3(v9);
  result = v16;
  if (v11 == nullptr) {
    return 0;
  }
  return result;
}

bool cmdbtl_party_IsPossession(int a1, __int64 a2)
{
  bool v2;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  _QWORD* v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  bool v14;
  int v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  _QWORD* v21;
  _QWORD* v22;
  unsigned __int64 v23;
  __int64 v24;
  __int64 v26;
  int v31;
  struct __attribute__((aligned(16))) {
    _QWORD v29[4];
    _QWORD* v30;
  } v29_;
  struct {
    __int64 v27;
    __int64 v28;
  } v27_;

  v5 = *as_g_script_manager_ptr;
  v6 = *(
      _QWORD*)(v5 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v6 != 0) {
    v7 = (*(__int64 (**)(__int64))(*(_QWORD*)v6 + 472LL))(v6);
  }
  else {
    v7 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v7 + 24) + 448LL))(
      *(_QWORD*)(v7 + 24), 1);
  v8 = *(_QWORD**)(v7 + 2240);
  *(_QWORD*)(v7 + 2240) = 0;
  if (v8 == (_QWORD*)(v7 + 2208)) {
    v9 = 32;
  }
  else {
    if (v8 == nullptr) {
      goto LABEL_9;
    }
    v9 = 40;
  }
  (*(void (**)(__int64))(*v8 + v9))((__int64)v8);
LABEL_9:
  v31 = a1;
  v27_.v27 = 0;
  v27_.v28 = 0;
  v29_.v30 = v29_.v29;
  v10 = (_QWORD*)*GameData_212ea58;
  v29_.v29[0] = GameData_1fed038;
  v29_.v29[1] = &v27_.v27;
  v29_.v29[2] = &v31;
  CmdbtlPartyNatives_e9a800(v10, (__int64)v29_.v29);
  if (v29_.v30 == v29_.v29) {
    v11 = 32;
    goto LABEL_13;
  }
  if (v29_.v30 != nullptr) {
    v11 = 40;
  LABEL_13:
    (*(void (**)(__int64))(*v29_.v30 + v11))((__int64)v29_.v30);
  }
  if (v27_.v28 == 0) {
    return false;
  }
  v12 = std___1___shared_weak_count_lock_alt2(v27_.v28);
  v13 = v27_.v27;
  if (v27_.v28 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v27_.v28);
  }
  v14 = v12 == 0 || v13 == 0;
  v15 = v14;
  if (v14) {
    goto LABEL_25;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v16 = *(_QWORD*)(a2 + 16);
  }
  else {
    v16 = a2 + 1;
  }
  v17 = game_HashString_alt1(v16);
  v2 = false;
  if (v17 == 0) {
    goto LABEL_54;
  }
  v18 = *(_QWORD*)(GameData_21c99b8 + 96);
  if (v18 == 0 || *(_QWORD*)(GameData_21c99b8 + 112) == 0) {
    goto LABEL_54;
  }
  v19 = v18 - 1;
  if ((v18 & (v18 - 1)) != 0) {
    v20 = v17;
    if (v17 >= v18) {
      v20 = v17 % v18;
    }
  }
  else {
    v20 = v19 & v17;
  }
  v21 = *(_QWORD**)(*(_QWORD*)(GameData_21c99b8 + 88) + 8 * v20);
  if (v21 == nullptr || (v22 = (_QWORD*)*v21) == nullptr) {
    v2 = false;
    goto LABEL_54;
  }
  if ((v18 & v19) == 0) {
    while (1) {
      v24 = v22[1];
      if (v24 == v17) {
        if (v22[2] == v17) {
          goto LABEL_60;
        }
      }
      else if ((v24 & v19) != v20) {
        goto LABEL_62;
      }
      v22 = (_QWORD*)*v22;
      v2 = false;
      if (v22 == nullptr) {
        goto LABEL_25;
      }
    }
  }
  while (1) {
    v23 = v22[1];
    if (v23 == v17) {
      break;
    }
    if (v23 >= v18) {
      v23 %= v18;
    }
    if (v23 != v20) {
      goto LABEL_62;
    }
  LABEL_42:
    v22 = (_QWORD*)*v22;
    if (v22 == nullptr) {
      goto LABEL_62;
    }
  }
  if (v22[2] != v17) {
    goto LABEL_42;
  }
LABEL_60:
  v26 = v22[3];
  if (v26 != 0) {
    v2 = (int)game_UnitItemList_Find_70f780_alt1(
             (unsigned __int16*)(*(_QWORD*)(v13 + 16) + 828LL), v26) >= 0;
    goto LABEL_25;
  }
LABEL_62:
  v2 = false;
LABEL_25:
  if (v12 == 0) {
  LABEL_55:
    if (v15 != 0) {
      return false;
    }
    return v2;
  }
LABEL_54:
  if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    goto LABEL_55;
  }
  (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
  std___1___shared_weak_count___release_weak_alt3(v12);
  if (v15 != 0) {
    return false;
  }
  return v2;
}

__attribute__((swiftcall)) void cmdbtl_party_GetEquipIID(PSEUDO_X8 x8_, int a1)
{
  __int64* a2 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 result;
  int v18;
  struct __attribute__((aligned(16))) {
    _QWORD v16[4];
    _QWORD* v17;
  } v16_;
  struct {
    __int64 v14;
    __int64 v15;
  } v14_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v18 = a1;
  v14_.v14 = 0;
  v14_.v15 = 0;
  v16_.v17 = v16_.v16;
  v9 = (_QWORD*)*GameData_212ea58;
  v16_.v16[0] = GameData_1fed038;
  v16_.v16[1] = &v14_.v14;
  v16_.v16[2] = &v18;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v16_.v16);
  if (v16_.v17 == v16_.v16) {
    v10 = 32;
  }
  else {
    if (v16_.v17 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v16_.v17 + v10))((__int64)v16_.v17);
LABEL_14:
  if (v14_.v15 == 0) {
    std_basic_string_ctor_alt1(a2, &GameData_1a9f09e);
    return;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v14_.v15);
  v12 = v14_.v14;
  if (v14_.v15 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v14_.v15);
  }
  if (v11 == 0 || v12 == 0) {
    if (v11 != 0) {
    LABEL_23:
      if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
        std___1___shared_weak_count___release_weak_alt3(v11);
      }
    }
    {
      std_basic_string_ctor_alt1(a2, &GameData_1a9f09e);
      return;
    }
  }
  if (*(_WORD*)(*(_QWORD*)(v12 + 16) + 1952LL) == 0) {
    goto LABEL_23;
  }
  result = std_basic_string_ctor_alt1(
      a2, *(const char**)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) +
                                     8LL * *(unsigned __int16*)(*(_QWORD*)(v12 +
                                                                           16) +
                                                                1952LL)) +
                          8LL));
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    {
      std___1___shared_weak_count___release_weak_alt3(v11);
      return;
    }
  }
  {
    result;
    return;
  }
}

void cmdbtl_party_Equip(int a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  _QWORD* v19;
  _QWORD* v20;
  unsigned __int64 v21;
  __int64 v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;
  char v26;
  char v27;
  char v28;
  int v33;
  struct __attribute__((aligned(16))) {
    _QWORD v31[4];
    _QWORD* v32;
  } v31_;
  struct {
    __int64 v29;
    __int64 v30;
  } v29_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v33 = a1;
  v29_.v29 = 0;
  v29_.v30 = 0;
  v31_.v32 = v31_.v31;
  v9 = (_QWORD*)*GameData_212ea58;
  v31_.v31[0] = GameData_1fed038;
  v31_.v31[1] = &v29_.v29;
  v31_.v31[2] = &v33;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v31_.v31);
  if (v31_.v32 == v31_.v31) {
    v10 = 32;
    goto LABEL_13;
  }
  if (v31_.v32 != nullptr) {
    v10 = 40;
  LABEL_13:
    (*(void (**)(__int64))(*v31_.v32 + v10))((__int64)v31_.v32);
  }
  if (v29_.v30 == 0) {
    return;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v29_.v30);
  v12 = v29_.v29;
  if (v11 != 0) {
    v13 = v29_.v29;
  }
  else {
    v13 = 0;
  }
  if (v29_.v30 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v29_.v30);
  }
  if (v13 == 0) {
    goto LABEL_54;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v14 = *(_QWORD*)(a2 + 16);
  }
  else {
    v14 = a2 + 1;
  }
  v15 = game_HashString_alt1(v14);
  if (v15 == 0) {
    goto LABEL_50;
  }
  v16 = *(_QWORD*)(GameData_21c99b8 + 96);
  if (v16 == 0 || *(_QWORD*)(GameData_21c99b8 + 112) == 0) {
    goto LABEL_50;
  }
  v17 = v16 - 1;
  if ((v16 & (v16 - 1)) != 0) {
    v18 = v15;
    if (v15 >= v16) {
      v18 = v15 % v16;
    }
  }
  else {
    v18 = v17 & v15;
  }
  v19 = *(_QWORD**)(*(_QWORD*)(GameData_21c99b8 + 88) + 8 * v18);
  if (v19 == nullptr || (v20 = (_QWORD*)*v19) == nullptr) {
  LABEL_50:
    v25 = *(_QWORD*)(v12 + 16);
    v26 = game_Unit_CheckEquipment_alt1(v25);
    v27 = game_Unit_EquipFirstWeapon_alt1(v25);
    v28 = Unit_6ddce0(v25);
    if ((v26 & 1) != 0 || (v27 & 1) != 0 || (v28 & 1) != 0) {
      goto LABEL_53;
    }
    goto LABEL_54;
  }
  if ((v16 & v17) == 0) {
    while (1) {
      v22 = v20[1];
      if (v22 == v15) {
        if (v20[2] == v15) {
          goto LABEL_47;
        }
      }
      else if ((v22 & v17) != v18) {
        goto LABEL_50;
      }
      v20 = (_QWORD*)*v20;
      if (v20 == nullptr) {
        goto LABEL_50;
      }
    }
  }
  while (1) {
    v21 = v20[1];
    if (v21 == v15) {
      break;
    }
    if (v21 >= v16) {
      v21 %= v16;
    }
    if (v21 != v18) {
      goto LABEL_50;
    }
  LABEL_36:
    v20 = (_QWORD*)*v20;
    if (v20 == nullptr) {
      goto LABEL_50;
    }
  }
  if (v20[2] != v15) {
    goto LABEL_36;
  }
LABEL_47:
  v23 = v20[3];
  if (v23 == 0) {
    goto LABEL_50;
  }
  v24 = game_UnitItemList_Find_70f780_alt1(
      (unsigned __int16*)(*(_QWORD*)(v13 + 16) + 828LL), v23);
  if ((v24 & 0x80000000) != 0 ||
      (game_Unit_EquipItem_6d8f40_alt1(*(_QWORD*)(v13 + 16), v24) & 1) == 0) {
    goto LABEL_50;
  }
LABEL_53:
  *(_WORD*)(*(_QWORD*)(v13 + 16) + 20LL) |= 1u;
  UnitActor_fn_81d740(*(_QWORD*)(v13 + 16));
LABEL_54:
  if (v11 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak_alt3(v11);
  }
}

__int64 cmdbtl_party_HasSkill(int a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  char v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  int v24;
  struct __attribute__((aligned(16))) {
    __int64 (**v20)();
    __int64* v21;
    int* v22;
    char gap40_[8];
    unsigned __int64* v23;
  } v20_;
  struct {
    __int64 v18;
    __int64 v19;
  } v18_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v24 = a1;
  v18_.v18 = 0;
  v18_.v19 = 0;
  v20_.v23 = (unsigned __int64*)&v20_.v20;
  v9 = (_QWORD*)*GameData_212ea58;
  v20_.v20 = GameData_1fed038;
  v20_.v21 = &v18_.v18;
  v20_.v22 = &v24;
  CmdbtlPartyNatives_e9a800(v9, (__int64)&v20_.v20);
  if (v20_.v23 == (unsigned __int64*)&v20_.v20) {
    v10 = 32;
    goto LABEL_13;
  }
  if (v20_.v23 != nullptr) {
    v10 = 40;
  LABEL_13:
    (*(void (**)(__int64))(*v20_.v23 + v10))((__int64)v20_.v23);
  }
  if (v18_.v19 == 0) {
    goto LABEL_26;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v18_.v19);
  v12 = v18_.v18;
  if (v18_.v19 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v18_.v19);
  }
  if (v11 != 0 && v12 != 0) {
    v13 = *(_BYTE*)a2;
    v14 = *(_QWORD*)(a2 + 16);
    v15 = *(_QWORD*)(v12 + 16);
    LODWORD(v18_.v18) = 0;
    v16 = (v13 & 1) != 0 ? v14 : a2 + 1;
    v20_.v21 = (__int64*)v16;
    v20_.v20 = (__int64 (**)(void))game_HashString_alt1(v16);
    GameRoutine_842b40_alt1((unsigned int*)&v18_.v18,
                            (unsigned __int64*)&v20_.v20);
    LOBYTE(a2) =
        game_HasSkill_alt1((_QWORD*)(v15 + 1744), (unsigned int*)&v18_.v18);
  }
  else if (v11 == 0) {
    goto LABEL_26;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak_alt3(v11);
    if (v12 != 0) {
      return a2 & 1;
    }
    goto LABEL_26;
  }
  if (v12 == 0) {
  LABEL_26:
    LOBYTE(a2) = 0;
  }
  return a2 & 1;
}

__n128 cmdbtl_party_AddPrivateSkill(int a1, char* a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __n128 result;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  char v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  int v24;
  struct __attribute__((aligned(16))) {
    __int64 (**v20)();
    __int64* v21;
    int* v22;
    char gap40_[8];
    unsigned __int64* v23;
  } v20_;
  struct {
    __int64 v18;
    __int64 v19;
  } v18_;

  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384),
  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5),
    result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
LABEL_9:
  v24 = a1;
  v18_.v18 = 0;
  v18_.v19 = 0;
  v20_.v23 = (unsigned __int64*)&v20_.v20;
  v9 = (_QWORD*)*GameData_212ea58;
  v20_.v20 = GameData_1fed038;
  v20_.v21 = &v18_.v18;
  v20_.v22 = &v24;
  CmdbtlPartyNatives_e9a800(v9, (__int64)&v20_.v20),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  if (v20_.v23 == (unsigned __int64*)&v20_.v20) {
    v11 = 32;
  }
  else {
    if (v20_.v23 == nullptr) {
      goto LABEL_14;
    }
    v11 = 40;
  }
  (*(void (**)(__int64))(*v20_.v23 + v11))((__int64)v20_.v23),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
LABEL_14:
  if (v18_.v19 == 0) {
    return result;
  }
  v12 = std___1___shared_weak_count_lock(v18_.v19),
  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  v13 = v18_.v18;
  if (v18_.v19 != 0) {
    result = std___1___shared_weak_count___release_weak_alt2(v18_.v19);
  }
  if (v12 != 0 && v13 != 0) {
    v14 = *a2;
    v15 = *((_QWORD*)a2 + 2);
    v16 = *(_QWORD*)(v13 + 16);
    LODWORD(v18_.v18) = 0;
    if ((v14 & 1) != 0) {
      v17 = v15;
    }
    else {
      v17 = (__int64)(a2 + 1);
    }
    v20_.v21 = (__int64*)v17;
    v20_.v20 = (__int64 (**)(void))game_HashString_alt1(v17),
    result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
    GameRoutine_842b40_alt1((unsigned int*)&v18_.v18,
                            (unsigned __int64*)&v20_.v20),
        result =
            COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
    Unit_6ca760(v16, &v18_.v18),
        result =
            COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  }
  else if (v12 == 0) {
    return result;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12),
        result =
            COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
    return std___1___shared_weak_count___release_weak_alt2(v12);
  }
  return result;
}

__int64 cmdbtl_party_RemovePrivateSkill(int a1, char* a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 result;
  __int64 v12;
  __int64 v13;
  char v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  int v24;
  struct __attribute__((aligned(16))) {
    __int64 (**v20)();
    __int64* v21;
    int* v22;
    char gap40_[8];
    unsigned __int64* v23;
  } v20_;
  struct {
    __int64 v18;
    __int64 v19;
  } v18_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v24 = a1;
  v18_.v18 = 0;
  v18_.v19 = 0;
  v20_.v23 = (unsigned __int64*)&v20_.v20;
  v9 = (_QWORD*)*GameData_212ea58;
  v20_.v20 = GameData_1fed038;
  v20_.v21 = &v18_.v18;
  v20_.v22 = &v24;
  CmdbtlPartyNatives_e9a800(v9, (__int64)&v20_.v20);
  if (v20_.v23 == (unsigned __int64*)&v20_.v20) {
    v10 = 32;
  }
  else {
    if (v20_.v23 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v20_.v23 + v10))((__int64)v20_.v23);
LABEL_14:
  result = v18_.v19;
  if (v18_.v19 == 0) {
    return result;
  }
  v12 = std___1___shared_weak_count_lock_alt2(v18_.v19);
  v13 = v18_.v18;
  result = v18_.v19;
  if (v18_.v19 != 0) {
    result = std___1___shared_weak_count___release_weak_alt3(v18_.v19);
  }
  if (v12 != 0 && v13 != 0) {
    v14 = *a2;
    v15 = *((_QWORD*)a2 + 2);
    v16 = *(_QWORD*)(v13 + 16);
    LODWORD(v18_.v18) = 0;
    if ((v14 & 1) != 0) {
      v17 = v15;
    }
    else {
      v17 = (__int64)(a2 + 1);
    }
    v20_.v21 = (__int64*)v17;
    v20_.v20 = (__int64 (**)(void))game_HashString_alt1(v17);
    GameRoutine_842b40_alt1((unsigned int*)&v18_.v18,
                            (unsigned __int64*)&v20_.v20);
    result = Unit_6cb080_alt1(v16, &v18_.v18);
  }
  else if (v12 == 0) {
    return result;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
    return std___1___shared_weak_count___release_weak_alt3(v12);
  }
  return result;
}

void cmdbtl_party_AddPrivateSkillOnce(int a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  const char* v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  char* v16;
  __int64 v17;
  __int64* v18;
  __int64 v19;
  __int64 v20;
  _QWORD* v21;
  int v22;
  __int64 v23;
  int v30;
  struct __attribute__((aligned(16))) {
    __int64 v26;
    __int64* v27;
    int* v28;
    char gap40_[8];
    __int64* v29;
  } v26_;
  struct {
    __int64 v24;
    __int64 v25;
  } v24_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v30 = a1;
  v24_.v24 = 0;
  v24_.v25 = 0;
  v26_.v29 = &v26_.v26;
  v9 = (_QWORD*)*GameData_212ea58;
  v26_.v26 = (__int64)GameData_1fed038;
  v26_.v27 = &v24_.v24;
  v26_.v28 = &v30;
  CmdbtlPartyNatives_e9a800(v9, (__int64)&v26_.v26);
  if (v26_.v29 == &v26_.v26) {
    v10 = 32;
  }
  else {
    if (v26_.v29 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v26_.v29 + v10))((__int64)v26_.v29);
LABEL_14:
  if (v24_.v25 == 0) {
    return;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v24_.v25);
  v12 = v24_.v24;
  if (v24_.v25 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v24_.v25);
  }
  if (v11 == 0 || v12 == 0) {
    if (v11 == 0) {
      return;
    }
    goto LABEL_43;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v13 = *(const char**)(a2 + 16);
  }
  else {
    v13 = (const char*)(a2 + 1);
  }
  v14 = strlen_alt1(v13);
  if (v14 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  v15 = v14;
  if (v14 >= 0x17) {
    if ((v14 | 7) == 0x17) {
      v17 = 26;
    }
    else {
      v17 = (v14 | 7) + 1;
    }
    v16 = (char*)fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager,
                                                     v17, 16, 0);
    v26_.v27 = (__int64*)v15;
    v26_.v28 = (int*)v16;
    v26_.v26 = v17 | 1;
    goto LABEL_32;
  }
  LOBYTE(v26_.v26) = 2 * v14;
  v16 = (char*)&v26_.v26 + 1;
  if (v14 != 0) {
  LABEL_32:
    memmove_alt1((__int64)v16, (__int64)v13, v15);
  }
  v16[v15] = 0;
  v18 = *(__int64**)(v12 + 280);
  if ((unsigned __int64)v18 < *(_QWORD*)(v12 + 288)) {
    if ((v26_.v26 & 1) == 0) {
      v19 = v26_.v26;
      v20 = (__int64)v26_.v28;
      v18[1] = (__int64)v26_.v27;
      v18[2] = v20;
      *v18 = v19;
      *(_QWORD*)(v12 + 280) = v18 + 3;
      goto LABEL_43;
    }
    fw_text_String_CopyTerminated_alt1(
        *(__int64**)(v12 + 280), (__int64)v26_.v28, (unsigned __int64)v26_.v27);
    *(_QWORD*)(v12 + 280) = v18 + 3;
  LABEL_39:
    if (v26_.v28 != nullptr) {
      v23 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v23 = 56;
      }
      nn_mem_StandardAllocator_Free_alt3(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v23, (__int64)v26_.v28);
    }
    goto LABEL_43;
  }
  v21 = Manager_66cc20_alt1((__int64*)(v12 + 272), &v26_.v26);
  v22 = v26_.v26 & 1;
  *(_QWORD*)(v12 + 280) = v21;
  if (v22 != 0) {
    goto LABEL_39;
  }
LABEL_43:
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak_alt3(v11);
  }
}

void cmdbtl_party_PlayMotion_eb2160(int a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int8* v13;
  int v14;
  unsigned __int8* v15;
  int v16;
  int v17;
  int v18;
  int v23;
  struct __attribute__((aligned(16))) {
    _QWORD v21[4];
    _QWORD* v22;
  } v21_;
  struct {
    __int64 v19;
    __int64 v20;
  } v19_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v23 = a1;
  v19_.v19 = 0;
  v19_.v20 = 0;
  v21_.v22 = v21_.v21;
  v9 = (_QWORD*)*GameData_212ea58;
  v21_.v21[0] = GameData_1fed038;
  v21_.v21[1] = &v19_.v19;
  v21_.v21[2] = &v23;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v21_.v21);
  if (v21_.v22 == v21_.v21) {
    v10 = 32;
  }
  else {
    if (v21_.v22 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v21_.v22 + v10))((__int64)v21_.v22);
LABEL_14:
  if (v19_.v20 == 0) {
    return;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v19_.v20);
  v12 = v19_.v19;
  if (v19_.v20 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v19_.v20);
  }
  if (v11 == 0 || v12 == 0) {
    if (v11 == 0) {
      return;
    }
    goto LABEL_29;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v13 = *(unsigned __int8**)(a2 + 16);
  }
  else {
    v13 = (unsigned __int8*)(a2 + 1);
  }
  v16 = *v13;
  v15 = v13 + 1;
  v14 = v16;
  if (v16 != 0) {
    v17 = 0;
    do {
      v17 = v14 - v17 + 32 * v17;
      v18 = *v15++;
      v14 = v18;
    } while (v18 != 0);
    if ((*(_BYTE*)(v12 + 172) & 1) != 0) {
      goto LABEL_27;
    }
  }
  else {
    v17 = 0;
    if ((*(_BYTE*)(v12 + 172) & 1) != 0) {
      goto LABEL_27;
    }
  }
  *(_BYTE*)(v12 + 172) = 1;
LABEL_27:
  *(_DWORD*)(v12 + 136) = v17;
  *(_BYTE*)(v12 + 148) = 0;
  *(_DWORD*)(v12 + 144) = 0;
  *(_BYTE*)(v12 + 152) = 0;
  *(_BYTE*)(v12 + 156) = 0;
  *(_BYTE*)(v12 + 160) = 0;
  *(_BYTE*)(v12 + 164) = 0;
  *(_BYTE*)(v12 + 168) = 0;
  *(_BYTE*)(v12 + 140) = 1;
  CmdBtlUnit_e7ada0_alt1(v12);
LABEL_29:
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak_alt3(v11);
  }
}

void cmdbtl_party_PlayMotion_eb2360(int a1, __int64 a2, float a3)
{

#pragma clang fp contract(off)
  __int64 v6;
  __int64 v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  _QWORD* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int8* v15;
  int v16;
  unsigned __int8* v17;
  int v18;
  int v19;
  int v20;
  int v25;
  struct __attribute__((aligned(16))) {
    _QWORD v23[4];
    _QWORD* v24;
  } v23_;
  struct {
    __int64 v21;
    __int64 v22;
  } v21_;

  v6 = *as_g_script_manager_ptr;
  v7 = *(
      _QWORD*)(v6 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v7 != 0) {
    v8 = (*(__int64 (**)(__int64))(*(_QWORD*)v7 + 472LL))(v7);
  }
  else {
    v8 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v8 + 24) + 448LL))(
      *(_QWORD*)(v8 + 24), 1);
  v9 = *(_QWORD**)(v8 + 2240);
  *(_QWORD*)(v8 + 2240) = 0;
  if (v9 == (_QWORD*)(v8 + 2208)) {
    v10 = 32;
  }
  else {
    if (v9 == nullptr) {
      goto LABEL_9;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v9 + v10))((__int64)v9);
LABEL_9:
  v25 = a1;
  v21_.v21 = 0;
  v21_.v22 = 0;
  v23_.v24 = v23_.v23;
  v11 = (_QWORD*)*GameData_212ea58;
  v23_.v23[0] = GameData_1fed038;
  v23_.v23[1] = &v21_.v21;
  v23_.v23[2] = &v25;
  CmdbtlPartyNatives_e9a800(v11, (__int64)v23_.v23);
  if (v23_.v24 == v23_.v23) {
    v12 = 32;
  }
  else {
    if (v23_.v24 == nullptr) {
      goto LABEL_14;
    }
    v12 = 40;
  }
  (*(void (**)(__int64))(*v23_.v24 + v12))((__int64)v23_.v24);
LABEL_14:
  if (v21_.v22 == 0) {
    return;
  }
  v13 = std___1___shared_weak_count_lock_alt2(v21_.v22);
  v14 = v21_.v21;
  if (v21_.v22 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v21_.v22);
  }
  if (v13 != 0 && v14 != 0) {
    if ((*(_BYTE*)a2 & 1) != 0) {
      v15 = *(unsigned __int8**)(a2 + 16);
    }
    else {
      v15 = (unsigned __int8*)(a2 + 1);
    }
    v18 = *v15;
    v17 = v15 + 1;
    v16 = v18;
    if (v18 != 0) {
      v19 = 0;
      do {
        v19 = v16 - v19 + 32 * v19;
        v20 = *v17++;
        v16 = v20;
      } while (v20 != 0);
    }
    else {
      v19 = 0;
    }
    if ((*(_BYTE*)(v14 + 172) & 1) == 0) {
      *(_BYTE*)(v14 + 172) = 1;
    }
    *(_DWORD*)(v14 + 136) = v19;
    *(float*)(v14 + 144) = a3;
    *(_BYTE*)(v14 + 152) = 0;
    *(_BYTE*)(v14 + 156) = 0;
    *(_BYTE*)(v14 + 160) = 0;
    *(_BYTE*)(v14 + 164) = 0;
    *(_BYTE*)(v14 + 168) = 0;
    *(_BYTE*)(v14 + 140) = 1;
    *(_BYTE*)(v14 + 148) = 1;
    CmdBtlUnit_e7ada0_alt1(v14);
  }
  else if (v13 == 0) {
    return;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
    std___1___shared_weak_count___release_weak_alt3(v13);
  }
}

__int64 cmdbtl_party_PlayMotionDetail(int a1, __int64 a2, float a3, float a4,
                                      float a5)
{
  __int64 v10;
  __int64 v11;
  __int64 v12;
  _QWORD* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 result;
  __int64 v18;
  __int64 v19;
  unsigned __int8* v20;
  int v21;
  unsigned __int8* v22;
  int v23;
  int v24;
  int v25;
  int v30;
  struct __attribute__((aligned(16))) {
    _QWORD v28[4];
    _QWORD* v29;
  } v28_;
  struct {
    __int64 v26;
    __int64 v27;
  } v26_;

  v10 = *as_g_script_manager_ptr;
  v11 = *(
      _QWORD*)(v10 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v11 != 0) {
    v12 = (*(__int64 (**)(__int64))(*(_QWORD*)v11 + 472LL))(v11);
  }
  else {
    v12 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v12 + 24) + 448LL))(
      *(_QWORD*)(v12 + 24), 1);
  v13 = *(_QWORD**)(v12 + 2240);
  *(_QWORD*)(v12 + 2240) = 0;
  if (v13 == (_QWORD*)(v12 + 2208)) {
    v14 = 32;
  }
  else {
    if (v13 == nullptr) {
      goto LABEL_9;
    }
    v14 = 40;
  }
  (*(void (**)(void*))(*v13 + v14))(v13);
LABEL_9:
  v30 = a1;
  v26_.v26 = 0;
  v26_.v27 = 0;
  v28_.v29 = v28_.v28;
  v15 = *GameData_212ea58;
  v28_.v28[0] = GameData_1fed038;
  v28_.v28[1] = &v26_.v26;
  v28_.v28[2] = &v30;
  CmdbtlPartyNatives_e9a800_alt1(v15, v28_.v28);
  if (v28_.v29 == v28_.v28) {
    v16 = 32;
  }
  else {
    if (v28_.v29 == nullptr) {
      goto LABEL_14;
    }
    v16 = 40;
  }
  (*(void (**)(void*))(*v28_.v29 + v16))(v28_.v29);
LABEL_14:
  result = v26_.v27;
  if (v26_.v27 == 0) {
    return result;
  }
  v18 = std___1___shared_weak_count_lock(v26_.v27);
  v19 = v26_.v26;
  result = v26_.v27;
  if (v26_.v27 != 0) {
    result = std___1___shared_weak_count___release_weak_alt1(v26_.v27);
  }
  if (v18 != 0 && v19 != 0) {
    if ((*(_BYTE*)a2 & 1) != 0) {
      v20 = *(unsigned __int8**)(a2 + 16);
    }
    else {
      v20 = (unsigned __int8*)(a2 + 1);
    }
    v23 = *v20;
    v22 = v20 + 1;
    v21 = v23;
    if (v23 != 0) {
      v24 = 0;
      do {
        v24 = v21 - v24 + 32 * v24;
        v25 = *v22++;
        v21 = v25;
      } while (v25 != 0);
    }
    else {
      v24 = 0;
    }
    if ((*(_BYTE*)(v19 + 172) & 1) == 0) {
      *(_BYTE*)(v19 + 172) = 1;
    }
    *(_DWORD*)(v19 + 136) = v24;
    *(float*)(v19 + 144) = a3;
    *(float*)(v19 + 152) = a4;
    *(float*)(v19 + 160) = a5;
    *(_BYTE*)(v19 + 168) = 0;
    *(_BYTE*)(v19 + 140) = 1;
    *(_BYTE*)(v19 + 148) = 1;
    *(_BYTE*)(v19 + 156) = 1;
    *(_BYTE*)(v19 + 164) = 1;
    result = CmdBtlUnit_e7ada0(v19);
  }
  else if (v18 == 0) {
    return result;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v18 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18);
    return std___1___shared_weak_count___release_weak_alt1(v18);
  }
  return result;
}

void cmdbtl_party_PlayFacial(int a1, __int64 a2, float a3)
{

#pragma clang fp contract(off)
  __int64 v6;
  __int64 v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  _QWORD* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  const char* v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  char* v18;
  __int64 v19;
  __int64 v20;
  int v27;
  struct __attribute__((aligned(16))) {
    __int64 v23;
    __int64* v24;
    int* v25;
    char gap40_[8];
    __int64* v26;
  } v23_;
  struct {
    __int64 v21;
    __int64 v22;
  } v21_;

  v6 = *as_g_script_manager_ptr;
  v7 = *(
      _QWORD*)(v6 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v7 != 0) {
    v8 = (*(__int64 (**)(__int64))(*(_QWORD*)v7 + 472LL))(v7);
  }
  else {
    v8 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v8 + 24) + 448LL))(
      *(_QWORD*)(v8 + 24), 1);
  v9 = *(_QWORD**)(v8 + 2240);
  *(_QWORD*)(v8 + 2240) = 0;
  if (v9 == (_QWORD*)(v8 + 2208)) {
    v10 = 32;
  }
  else {
    if (v9 == nullptr) {
      goto LABEL_9;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v9 + v10))((__int64)v9);
LABEL_9:
  v27 = a1;
  v21_.v21 = 0;
  v21_.v22 = 0;
  v23_.v26 = &v23_.v23;
  v11 = (_QWORD*)*GameData_212ea58;
  v23_.v23 = (__int64)GameData_1fed038;
  v23_.v24 = &v21_.v21;
  v23_.v25 = &v27;
  CmdbtlPartyNatives_e9a800(v11, (__int64)&v23_.v23);
  if (v23_.v26 == &v23_.v23) {
    v12 = 32;
  }
  else {
    if (v23_.v26 == nullptr) {
      goto LABEL_14;
    }
    v12 = 40;
  }
  (*(void (**)(__int64))(*v23_.v26 + v12))((__int64)v23_.v26);
LABEL_14:
  if (v21_.v22 == 0) {
    return;
  }
  v13 = std___1___shared_weak_count_lock_alt2(v21_.v22);
  v14 = v21_.v21;
  if (v21_.v22 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v21_.v22);
  }
  if (v13 == 0 || v14 == 0) {
    if (v13 == 0) {
      return;
    }
    goto LABEL_38;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v15 = *(const char**)(a2 + 16);
  }
  else {
    v15 = (const char*)(a2 + 1);
  }
  v16 = strlen_alt1(v15);
  if (v16 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  v17 = v16;
  if (v16 >= 0x17) {
    if ((v16 | 7) == 0x17) {
      v19 = 26;
    }
    else {
      v19 = (v16 | 7) + 1;
    }
    v18 = (char*)fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager,
                                                     v19, 16, 0);
    v23_.v24 = (__int64*)v17;
    v23_.v25 = (int*)v18;
    v23_.v23 = v19 | 1;
  }
  else {
    LOBYTE(v23_.v23) = 2 * v16;
    v18 = (char*)&v23_.v23 + 1;
    if (v16 == 0) {
      goto LABEL_33;
    }
  }
  memmove_alt1((__int64)v18, (__int64)v15, v17);
LABEL_33:
  v18[v17] = 0;
  CmdBtlUnit_e7da80_alt1(v14, &v23_.v23, a3);
  if ((v23_.v23 & 1) != 0 && v23_.v25 != nullptr) {
    v20 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v20 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v20, (__int64)v23_.v25);
  }
LABEL_38:
  if (atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
    std___1___shared_weak_count___release_weak_alt3(v13);
  }
}

void cmdbtl_party_PlayDefaultFacial(int a1, float a2)
{

#pragma clang fp contract(off)
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  int v19;
  struct __attribute__((aligned(16))) {
    _QWORD v16[2];
    int* v17;
    char gap40_[8];
    _QWORD* v18;
  } v16_;
  struct {
    __int64 v14;
    __int64 v15;
  } v14_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v19 = a1;
  v14_.v14 = 0;
  v14_.v15 = 0;
  v16_.v18 = v16_.v16;
  v9 = (_QWORD*)*GameData_212ea58;
  v16_.v16[0] = GameData_1fed038;
  v16_.v16[1] = &v14_.v14;
  v16_.v17 = &v19;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v16_.v16);
  if (v16_.v18 == v16_.v16) {
    v10 = 32;
  }
  else {
    if (v16_.v18 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v16_.v18 + v10))((__int64)v16_.v18);
LABEL_14:
  if (v14_.v15 == 0) {
    return;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v14_.v15);
  v12 = v14_.v14;
  if (v14_.v15 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v14_.v15);
  }
  if (v11 != 0 && v12 != 0) {
    LOWORD(v16_.v16[0]) = 0;
    CmdBtlUnit_e7da80_alt1(v12, v16_.v16, a2);
    if ((v16_.v16[0] & 1) != 0 && v16_.v17 != nullptr) {
      v13 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v13 = 56;
      }
      nn_mem_StandardAllocator_Free_alt3(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v13, (__int64)v16_.v17);
    }
  }
  else if (v11 == 0) {
    return;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak_alt3(v11);
  }
}

__int64 cmdbtl_party_SetEnableFacialUpdate(int a1, char a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 result;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64* v15;
  char v16;
  _BYTE* v17;
  __int64 v18;
  _BYTE* v19;
  bool v20;
  int v25;
  struct __attribute__((aligned(16))) {
    _QWORD v23[4];
    _QWORD* v24;
  } v23_;
  struct {
    __int64 v21;
    __int64 v22;
  } v21_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v25 = a1;
  v21_.v21 = 0;
  v21_.v22 = 0;
  v23_.v24 = v23_.v23;
  v9 = (_QWORD*)*GameData_212ea58;
  v23_.v23[0] = GameData_1fed038;
  v23_.v23[1] = &v21_.v21;
  v23_.v23[2] = &v25;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v23_.v23);
  if (v23_.v24 == v23_.v23) {
    v10 = 32;
  }
  else {
    if (v23_.v24 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v23_.v24 + v10))((__int64)v23_.v24);
LABEL_14:
  result = v21_.v22;
  if (v21_.v22 == 0) {
    return result;
  }
  v12 = std___1___shared_weak_count_lock_alt2(v21_.v22);
  v13 = v21_.v21;
  result = v21_.v22;
  if (v21_.v22 != 0) {
    result = std___1___shared_weak_count___release_weak_alt3(v21_.v22);
  }
  if (v12 == 0 || v13 == 0) {
    if (v12 == 0) {
      return result;
    }
    goto LABEL_33;
  }
  v14 = *(_QWORD*)(v13 + 208);
  if (v14 != 0) {
    v15 = *(__int64**)(v14 + 88);
    if (*((_BYTE*)v15 + 16) != (a2 & 1)) {
      *((_BYTE*)v15 + 16) = a2 & 1;
      if ((a2 & 1) != 0) {
        v16 = 0;
      }
      else {
        v16 = 2;
      }
      *((_BYTE*)v15 + 17) = *((_BYTE*)v15 + 17) & 0xFD | v16;
      *((_BYTE*)v15 + 18) = *((_BYTE*)v15 + 18) & 0xFD | v16;
      *((_BYTE*)v15 + 19) = *((_BYTE*)v15 + 19) & 0xFD | v16;
      *((_BYTE*)v15 + 20) = *((_BYTE*)v15 + 20) & 0xFD | v16;
      v17 = (_BYTE*)v15[1];
      v17[632] = 0;
      v17[664] = 0;
      v17[696] = 0;
      v17[728] = 0;
      v18 = *v15;
      if ((a2 & 1) != 0) {
        result = (*(__int64 (**)(__int64*))(v18 + 64))(v15);
        v19 = (_BYTE*)v15[1];
        v20 = v19[300] == 3 && v19[301] == 3;
        if (!v20 && v19[302] != 1) {
          goto LABEL_33;
        }
        v18 = *v15;
      }
      result = (*(__int64 (**)(__int64*))(v18 + 72))(v15);
    }
  }
LABEL_33:
  if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
    return std___1___shared_weak_count___release_weak_alt3(v12);
  }
  return result;
}

__int64 cmdbtl_party_SetHeadLookToTarget(int a1, int a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  __int64* v9;
  _QWORD* v10;
  __int64 v11;
  __int64 result;
  __int64 v13;
  __int64 v14;
  _QWORD* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  int v24;
  struct __attribute__((aligned(16))) {
    _QWORD v21[2];
    int* v22;
    char gap40_[8];
    _QWORD* v23;
  } v21_;
  struct {
    __int64 v19;
    __int64 v20;
  } v19_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v24 = a1;
  v19_.v19 = 0;
  v19_.v20 = 0;
  v9 = GameData_212ea58;
  v21_.v21[0] = GameData_1fed038;
  v21_.v21[1] = &v19_.v19;
  v21_.v23 = v21_.v21;
  v10 = (_QWORD*)*GameData_212ea58;
  v21_.v22 = &v24;
  CmdbtlPartyNatives_e9a800(v10, (__int64)v21_.v21);
  if (v21_.v23 == v21_.v21) {
    v11 = 32;
  }
  else {
    if (v21_.v23 == nullptr) {
      goto LABEL_14;
    }
    v11 = 40;
  }
  (*(void (**)(__int64))(*v21_.v23 + v11))((__int64)v21_.v23);
LABEL_14:
  result = v19_.v20;
  if (v19_.v20 == 0) {
    return result;
  }
  v13 = std___1___shared_weak_count_lock_alt2(v19_.v20);
  v14 = v19_.v19;
  result = v19_.v20;
  if (v19_.v20 != 0) {
    result = std___1___shared_weak_count___release_weak_alt3(v19_.v20);
  }
  if (v13 == 0 || v14 == 0) {
    if (v13 == 0) {
      return result;
    }
    goto LABEL_42;
  }
  v15 = (_QWORD*)*v9;
  v24 = a2;
  v19_.v19 = 0;
  v19_.v20 = 0;
  v21_.v21[0] = GameData_1fed038;
  v21_.v21[1] = &v19_.v19;
  v21_.v23 = v21_.v21;
  v21_.v22 = &v24;
  CmdbtlPartyNatives_e9a800(v15, (__int64)v21_.v21);
  if (v21_.v23 == v21_.v21) {
    v16 = 32;
  }
  else {
    if (v21_.v23 == nullptr) {
      goto LABEL_26;
    }
    v16 = 40;
  }
  (*(void (**)(__int64))(*v21_.v23 + v16))((__int64)v21_.v23);
LABEL_26:
  result = v19_.v20;
  if (v19_.v20 != 0) {
    v17 = std___1___shared_weak_count_lock_alt2(v19_.v20);
    result = v19_.v20;
    if (v17 != 0) {
      v18 = v19_.v19;
    }
    else {
      v18 = 0;
    }
    if (v19_.v20 != 0) {
      result = std___1___shared_weak_count___release_weak_alt3(v19_.v20);
    }
    if (v18 != 0) {
      if (v17 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 16), 1u,
                                  memory_order_relaxed);
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 16), 1u,
                                  memory_order_relaxed);
      }
      result = *(_QWORD*)(v14 + 336);
      *(_QWORD*)(v14 + 328) = v18;
      *(_QWORD*)(v14 + 336) = v17;
      if (result != 0) {
        result = std___1___shared_weak_count___release_weak_alt3(result);
      }
      if (v17 == 0) {
        goto LABEL_42;
      }
      result = std___1___shared_weak_count___release_weak_alt3(v17);
      goto LABEL_40;
    }
    if (v17 != 0) {
    LABEL_40:
      if (atomic_fetch_add((atomic_ullong* volatile)(v17 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v17 + 16LL))(v17);
        result = std___1___shared_weak_count___release_weak_alt3(v17);
      }
    }
  }
LABEL_42:
  if (atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
    return std___1___shared_weak_count___release_weak_alt3(v13);
  }
  return result;
}

__int64 cmdbtl_party_IsIdle(int a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  __int64 v9;
  char v10;
  bool v11;
  char v12;
  __int64 v13;
  int v19;
  struct __attribute__((aligned(16))) {
    _QWORD v17[4];
    _QWORD* v18;
  } v17_;
  struct {
    __int64 v15;
    __int64 v16;
  } v15_;

  v2 = *as_g_script_manager_ptr;
  v3 = *(
      _QWORD*)(v2 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v3 != 0) {
    v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 472LL))(v3);
  }
  else {
    v4 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v4 + 24) + 448LL))(
      *(_QWORD*)(v4 + 24), 1);
  v5 = *(_QWORD**)(v4 + 2240);
  *(_QWORD*)(v4 + 2240) = 0;
  if (v5 == (_QWORD*)(v4 + 2208)) {
    v6 = 32;
  }
  else {
    if (v5 == nullptr) {
      goto LABEL_9;
    }
    v6 = 40;
  }
  (*(void (**)(__int64))(*v5 + v6))((__int64)v5);
LABEL_9:
  v19 = a1;
  v15_.v15 = 0;
  v15_.v16 = 0;
  v17_.v18 = v17_.v17;
  v7 = (_QWORD*)*GameData_212ea58;
  v17_.v17[0] = GameData_1fed038;
  v17_.v17[1] = &v15_.v15;
  v17_.v17[2] = &v19;
  CmdbtlPartyNatives_e9a800(v7, (__int64)v17_.v17);
  if (v17_.v18 == v17_.v17) {
    v8 = 32;
    goto LABEL_13;
  }
  if (v17_.v18 != nullptr) {
    v8 = 40;
  LABEL_13:
    (*(void (**)(__int64))(*v17_.v18 + v8))((__int64)v17_.v18);
  }
  if (v15_.v16 != 0) {
    v9 = std___1___shared_weak_count_lock_alt2(v15_.v16);
    v4 = v15_.v15;
    v10 = v15_.v16;
    if (v15_.v16 != 0) {
      v10 = std___1___shared_weak_count___release_weak_alt3(v15_.v16);
    }
    v11 = v9 == 0 || v4 == 0;
    v12 = !v11;
    if (!v11) {
      v13 = *(_QWORD*)(v4 + 208);
      v4 = *(_QWORD*)(v13 + 72);
      if (v4 != 0) {
        v10 = CharacterAnimator_1079e10_alt1(*(_QWORD*)(v13 + 72));
      }
      LOBYTE(v4) = (v4 == 0) | v10;
      goto LABEL_29;
    }
    if (v9 != 0) {
    LABEL_29:
      if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
        std___1___shared_weak_count___release_weak_alt3(v9);
      }
      return (unsigned __int8)v4 & 1u | ((v12 & 1) == 0);
    }
  }
  v12 = 0;
  return (unsigned __int8)v4 & 1u | ((v12 & 1) == 0);
}

_QWORD* cmdbtl_party_WaitIdle(int a1)
{
  _QWORD* v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  _QWORD* result;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  struct {
    __int64 v14;
    __int64 v15;
  } v14_;
  struct {
    _QWORD v16[4];
    _QWORD* v17;
  } v16_;
  int v18;

  v18 = a1;
  v14_.v14 = 0;
  v14_.v15 = 0;
  v16_.v17 = v16_.v16;
  v1 = (_QWORD*)*GameData_212ea58;
  v16_.v16[0] = GameData_1fed038;
  v16_.v16[1] = &v14_.v14;
  v16_.v16[2] = &v18;
  CmdbtlPartyNatives_e9a800(v1, (__int64)v16_.v16);
  if (v16_.v17 == v16_.v16) {
    v2 = 32;
  }
  else {
    if (v16_.v17 == nullptr) {
      goto LABEL_6;
    }
    v2 = 40;
  }
  (*(void (**)(__int64))(*v16_.v17 + v2))((__int64)v16_.v17);
LABEL_6:
  if (v14_.v15 != 0) {
    v3 = std___1___shared_weak_count_lock_alt2(v14_.v15);
    v4 = v14_.v14;
    if (v14_.v15 != 0) {
      std___1___shared_weak_count___release_weak_alt3(v14_.v15);
    }
    if (v3 != 0 && v4 != 0) {
      v5 = *(_QWORD*)(*(_QWORD*)(v4 + 208) + 72LL);
      if (v5 != 0 && (CharacterAnimator_1079e10_alt1(v5) & 1) == 0) {
        v6 = as_g_script_manager;
        v7 = *(_QWORD*)(v6 +
                        8LL * (*(unsigned int (**)(__int64))(
                                  *(_QWORD*)as_g_thread_info + 72LL))(
                                  as_g_thread_info) +
                        4384);
        v8 = (*(__int64 (**)(__int64))(*(_QWORD*)v7 + 472LL))(v7);
        result = (_QWORD*)(*(__int64 (**)(_QWORD, _QWORD))(
            **(_QWORD**)(v8 + 24) + 448LL))(*(_QWORD*)(v8 + 24), 0);
        if (atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
          return (_QWORD*)std___1___shared_weak_count___release_weak_alt3(v3);
        }
        return result;
      }
      goto LABEL_16;
    }
    if (v3 != 0) {
    LABEL_16:
      if (atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
        std___1___shared_weak_count___release_weak_alt3(v3);
      }
    }
  }
  v10 = as_g_script_manager;
  v11 = *(
      _QWORD*)(v10 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v11 != 0) {
    v12 = (*(__int64 (**)(__int64))(*(_QWORD*)v11 + 472LL))(v11);
  }
  else {
    v12 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v12 + 24) + 448LL))(
      *(_QWORD*)(v12 + 24), 1);
  result = *(_QWORD**)(v12 + 2240);
  *(_QWORD*)(v12 + 2240) = 0;
  if (result == (_QWORD*)(v12 + 2208)) {
    v13 = 32;
  }
  else {
    if (result == nullptr) {
      return result;
    }
    v13 = 40;
  }
  return (_QWORD*)(*(__int64 (**)(__int64))(*result + v13))((__int64)result);
}

__attribute__((swiftcall)) void cmdbtl_party_GetPosition(PSEUDO_X8 x8_, int a1)
{
  _QWORD* a2 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64* v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  int v22;
  struct __attribute__((aligned(16))) {
    _QWORD v20[4];
    _QWORD* v21;
  } v20_;
  struct {
    __int64 v18;
    __int64 v19;
  } v18_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v22 = a1;
  v18_.v18 = 0;
  v18_.v19 = 0;
  v20_.v21 = v20_.v20;
  v9 = (_QWORD*)*GameData_212ea58;
  v20_.v20[0] = GameData_1fed038;
  v20_.v20[1] = &v18_.v18;
  v20_.v20[2] = &v22;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v20_.v20);
  if (v20_.v21 == v20_.v20) {
    v10 = 32;
  }
  else {
    if (v20_.v21 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v20_.v21 + v10))((__int64)v20_.v21);
LABEL_14:
  if (v18_.v19 != 0) {
    v11 = std___1___shared_weak_count_lock_alt2(v18_.v19);
    v12 = v18_.v18;
    if (v18_.v19 != 0) {
      std___1___shared_weak_count___release_weak_alt3(v18_.v19);
    }
    if (v11 != 0 && v12 != 0) {
      v13 = *(_QWORD*)(v12 + 208);
      if (v13 != 0) {
        v14 = (__int64*)(*(_QWORD*)(v13 + 8) + 304LL);
      }
      else {
        v14 = (__int64*)(v12 + 112);
      }
      v16 = *v14;
      v15 = v14[1];
      *a2 = v16;
      a2[1] = v15;
    }
    else if (v11 == 0) {
      goto LABEL_29;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                         0xFFFFFFFFFFFFFFFFLL) != 0) {
      if (v12 != 0) {
        return;
      }
    }
    else {
      (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
      std___1___shared_weak_count___release_weak_alt3(v11);
      if (v12 != 0) {
        return;
      }
    }
  }
LABEL_29:
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire_alt1((__int64)&GameData_21a6130) != 0) {
    v17 = *((_QWORD*)GameData_212c540 + 1);
    *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
    *((_QWORD*)&GameData_21a6120 + 1) = v17;
    __cxa_guard_release_alt1((__int64)&GameData_21a6130);
  }
  *(_OWORD*)a2 = GameData_21a6120;
}

__n128 cmdbtl_party_SetPosition(int a1, _DWORD* a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __n128 result;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int128 v15;
  __int128 v16;
  unsigned int v17;
  __int128 v18;
  __int128 v19;
  __int128 v20;
  __int128 v25;
  __int128 v24;
  struct __attribute__((aligned(16))) {
    _QWORD v22[4];
    _QWORD* v23;
  } v22_;
  volatile __int128 v21;

  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384),
  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5),
    result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
LABEL_9:
  LODWORD(v24) = a1;
  v25 = (__typeof__(v25)){0};
  v22_.v23 = v22_.v22;
  v9 = (_QWORD*)*GameData_212ea58;
  v22_.v22[0] = GameData_1fed038;
  v22_.v22[1] = &v25;
  v22_.v22[2] = &v24;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v22_.v22),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  if (v22_.v23 == v22_.v22) {
    v11 = 32;
  }
  else {
    if (v22_.v23 == nullptr) {
      goto LABEL_14;
    }
    v11 = 40;
  }
  (*(void (**)(__int64))(*v22_.v23 + v11))((__int64)v22_.v23),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
LABEL_14:
  if (*((_QWORD*)&v25 + 1) == 0) {
    return result;
  }
  v12 = std___1___shared_weak_count_lock(*((_QWORD*)&v25 + 1)),
  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  v13 = v25;
  if (*((_QWORD*)&v25 + 1) != 0) {
    result =
        std___1___shared_weak_count___release_weak_alt2(*((_QWORD*)&v25 + 1));
  }
  if (v12 != 0 && v13 != 0) {
    v14 = *(_QWORD*)(v13 + 208);
    *(_DWORD*)(v13 + 96) = *a2;
    *(_DWORD*)(v13 + 100) = a2[1];
    v15 = *(_OWORD*)(v13 + 96);
    *((_QWORD*)&v15 + 1) = (unsigned int)a2[2];
    *(_OWORD*)(v13 + 96) = v15;
    *(_DWORD*)(v13 + 112) = *a2;
    *(_DWORD*)(v13 + 116) = a2[1];
    v16 = *(_OWORD*)(v13 + 112);
    v17 = a2[2];
    *(_QWORD*)&v18 = *(_QWORD*)(v13 + 112);
    *((_QWORD*)&v18 + 1) = v17;
    *(_OWORD*)(v13 + 112) = v18;
    if (v14 != 0) {
      *(_QWORD*)&v19 = (unsigned int)v16 | 0x4348000000000000LL;
      v21 = v18;
      DWORD1(v16) = -1027080192;
      *((_QWORD*)&v19 + 1) = v17;
      *((_QWORD*)&v16 + 1) = v17;
      v24 = v16;
      v25 = v19;
      game_character_1085a10((void*)(v22_.v22), v14 + 160, &v25, &v24, 0),
          result = COERCE_AS(__typeof__(result),
                             PSEUDO_REGISTER(__n128, "v0", "=w"));
      v18 = v21;
      DWORD1(v18) = HIDWORD(v22_.v22[0]);
    }
    *(_QWORD*)(v13 + 112) = v18;
    v20 = *(_OWORD*)(v13 + 112);
    *(_DWORD*)(v13 + 100) = DWORD1(v20);
    *((_QWORD*)&v20 + 1) = DWORD2(v18);
    *(_OWORD*)(v13 + 112) = v20;
    CmdBtlUnit_e7bed0_rt_alt1(v13, 1),
        result =
            COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  }
  else if (v12 == 0) {
    return result;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12),
        result =
            COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
    return std___1___shared_weak_count___release_weak_alt2(v12);
  }
  return result;
}

void cmdbtl_party_SetAngle(int a1, int* a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  int v13;
  __int64 v14;
  int v19;
  struct __attribute__((aligned(16))) {
    _QWORD v17[4];
    _QWORD* v18;
  } v17_;
  struct {
    __int64 v15;
    __int64 v16;
  } v15_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v19 = a1;
  v15_.v15 = 0;
  v15_.v16 = 0;
  v17_.v18 = v17_.v17;
  v9 = (_QWORD*)*GameData_212ea58;
  v17_.v17[0] = GameData_1fed038;
  v17_.v17[1] = &v15_.v15;
  v17_.v17[2] = &v19;
  CmdbtlPartyNatives_e9a800(v9, (__int64)v17_.v17);
  if (v17_.v18 == v17_.v17) {
    v10 = 32;
  }
  else {
    if (v17_.v18 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v17_.v18 + v10))((__int64)v17_.v18);
LABEL_14:
  if (v15_.v16 == 0) {
    return;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v15_.v16);
  v12 = v15_.v15;
  if (v15_.v16 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v15_.v16);
  }
  if (v11 != 0 && v12 != 0) {
    v13 = *a2;
    v14 = *(_QWORD*)(v12 + 304);
    *(_QWORD*)(v12 + 296) = 0;
    *(_QWORD*)(v12 + 304) = 0;
    *(_BYTE*)(v12 + 80) = 1;
    *(_DWORD*)(v12 + 132) = v13;
    *(_DWORD*)(v12 + 32) = v13;
    if (v14 != 0) {
      std___1___shared_weak_count___release_weak_alt3(v14);
    }
    CmdBtlUnit_e7bed0_rt_alt1(v12, 1);
  }
  else if (v11 == 0) {
    return;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak_alt3(v11);
  }
}

void cmdbtl_party_PlayVoice(int a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  const char* v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  char* v16;
  __int64 v17;
  __int64 v18;
  int v25;
  struct __attribute__((aligned(16))) {
    __int64 v21;
    __int64* v22;
    int* v23;
    char gap40_[8];
    __int64* v24;
  } v21_;
  struct {
    __int64 v19;
    __int64 v20;
  } v19_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v25 = a1;
  v19_.v19 = 0;
  v19_.v20 = 0;
  v21_.v24 = &v21_.v21;
  v9 = (_QWORD*)*GameData_212ea58;
  v21_.v21 = (__int64)GameData_1fed038;
  v21_.v22 = &v19_.v19;
  v21_.v23 = &v25;
  CmdbtlPartyNatives_e9a800(v9, (__int64)&v21_.v21);
  if (v21_.v24 == &v21_.v21) {
    v10 = 32;
  }
  else {
    if (v21_.v24 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v21_.v24 + v10))((__int64)v21_.v24);
LABEL_14:
  if (v19_.v20 == 0) {
    return;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v19_.v20);
  v12 = v19_.v19;
  if (v19_.v20 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v19_.v20);
  }
  if (v11 == 0 || v12 == 0) {
    if (v11 == 0) {
      return;
    }
    goto LABEL_38;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v13 = *(const char**)(a2 + 16);
  }
  else {
    v13 = (const char*)(a2 + 1);
  }
  v14 = strlen_alt1(v13);
  if (v14 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  v15 = v14;
  if (v14 >= 0x17) {
    if ((v14 | 7) == 0x17) {
      v17 = 26;
    }
    else {
      v17 = (v14 | 7) + 1;
    }
    v16 = (char*)fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager,
                                                     v17, 16, 0);
    v21_.v22 = (__int64*)v15;
    v21_.v23 = (int*)v16;
    v21_.v21 = v17 | 1;
  }
  else {
    LOBYTE(v21_.v21) = 2 * v14;
    v16 = (char*)&v21_.v21 + 1;
    if (v14 == 0) {
      goto LABEL_33;
    }
  }
  memmove_alt1((__int64)v16, (__int64)v13, v15);
LABEL_33:
  v16[v15] = 0;
  CmdBtlUnit_e7dd50((void*)((__int64)&v19_.v19), v12, (__int64)&v21_.v21);
  if ((v21_.v21 & 1) != 0 && v21_.v23 != nullptr) {
    v18 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v18, (__int64)v21_.v23);
  }
LABEL_38:
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak_alt3(v11);
  }
}

void cmdbtl_party_PlayVoiceDirectLabel(int a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  const char* v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  char* v16;
  __int64 v17;
  __int64 v18;
  int v25;
  struct __attribute__((aligned(16))) {
    __int64 v21;
    __int64* v22;
    int* v23;
    char gap40_[8];
    __int64* v24;
  } v21_;
  struct {
    __int64 v19;
    __int64 v20;
  } v19_;

  v4 = *as_g_script_manager_ptr;
  v5 = *(
      _QWORD*)(v4 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v5 != 0) {
    v6 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 472LL))(v5);
  }
  else {
    v6 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v6 + 24) + 448LL))(
      *(_QWORD*)(v6 + 24), 1);
  v7 = *(_QWORD**)(v6 + 2240);
  *(_QWORD*)(v6 + 2240) = 0;
  if (v7 == (_QWORD*)(v6 + 2208)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_9;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_9:
  v25 = a1;
  v19_.v19 = 0;
  v19_.v20 = 0;
  v21_.v24 = &v21_.v21;
  v9 = (_QWORD*)*GameData_212ea58;
  v21_.v21 = (__int64)GameData_1fed038;
  v21_.v22 = &v19_.v19;
  v21_.v23 = &v25;
  CmdbtlPartyNatives_e9a800(v9, (__int64)&v21_.v21);
  if (v21_.v24 == &v21_.v21) {
    v10 = 32;
  }
  else {
    if (v21_.v24 == nullptr) {
      goto LABEL_14;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v21_.v24 + v10))((__int64)v21_.v24);
LABEL_14:
  if (v19_.v20 == 0) {
    return;
  }
  v11 = std___1___shared_weak_count_lock_alt2(v19_.v20);
  v12 = v19_.v19;
  if (v19_.v20 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v19_.v20);
  }
  if (v11 == 0 || v12 == 0) {
    if (v11 == 0) {
      return;
    }
    goto LABEL_38;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v13 = *(const char**)(a2 + 16);
  }
  else {
    v13 = (const char*)(a2 + 1);
  }
  v14 = strlen_alt1(v13);
  if (v14 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  v15 = v14;
  if (v14 >= 0x17) {
    if ((v14 | 7) == 0x17) {
      v17 = 26;
    }
    else {
      v17 = (v14 | 7) + 1;
    }
    v16 = (char*)fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager,
                                                     v17, 16, 0);
    v21_.v22 = (__int64*)v15;
    v21_.v23 = (int*)v16;
    v21_.v21 = v17 | 1;
  }
  else {
    LOBYTE(v21_.v21) = 2 * v14;
    v16 = (char*)&v21_.v21 + 1;
    if (v14 == 0) {
      goto LABEL_33;
    }
  }
  memmove_alt1((__int64)v16, (__int64)v13, v15);
LABEL_33:
  v16[v15] = 0;
  CmdBtlUnit_e7de70((void*)((__int64)&v19_.v19), v12, (__int64)&v21_.v21);
  if ((v21_.v21 & 1) != 0 && v21_.v23 != nullptr) {
    v18 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v18, (__int64)v21_.v23);
  }
LABEL_38:
  if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
    std___1___shared_weak_count___release_weak_alt3(v11);
  }
}

unsigned __int64 CmdbtlPartyNatives_eb4500(__int64 a1)
{
  __int64 v1;
  unsigned __int64 result;
  unsigned __int64 v3;
  unsigned __int64 v5;
  unsigned __int64 v6;
  _QWORD* v7;
  _QWORD* v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  // One record in the original frame.
  struct __attribute__((packed, aligned(8))) {
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    __int64 v20;
    __int64 v21;
    __int64 v22;
    char v23;
    char gap39_[3];
    char v24;
    char gap3d_[3];
    __int64 v25;
    int v26;
    int v27;
    int v28;
  } v16_;

  if ((*(_BYTE*)a1 & 1) != 0) {
    v1 = *(_QWORD*)(a1 + 16);
  }
  else {
    v1 = a1 + 1;
  }
  result = game_HashString(v1);
  if (result != 0) {
    v3 = *(_QWORD*)(GameData_21c99c8 + 96);
    if (v3 != 0 && *(_QWORD*)(GameData_21c99c8 + 112) != 0) {
      v5 = v3 - 1;
      if ((v3 & (v3 - 1)) != 0) {
        v6 = result;
        if (result >= v3) {
          v6 = result % v3;
        }
      }
      else {
        v6 = v5 & result;
      }
      v7 = *(_QWORD**)(*(_QWORD*)(GameData_21c99c8 + 88) + 8 * v6);
      if (v7 != nullptr) {
        v8 = (_QWORD*)*v7;
        if (v8 != nullptr) {
          if ((v3 & v5) == 0) {
            while (1) {
              v10 = v8[1];
              if (v10 == result) {
                if (v8[2] == result) {
                  goto LABEL_29;
                }
              }
              else if ((v10 & v5) != v6) {
                return result;
              }
              v8 = (_QWORD*)*v8;
              if (v8 == nullptr) {
                return result;
              }
            }
          }
          do {
            v9 = v8[1];
            if (v9 == result) {
              if (v8[2] == result) {
              LABEL_29:
                if (v8[3] != 0) {
                  v16_.v16 = v8[3];
                  v16_.v17 = 0;
                  v16_.v24 = 0;
                  v16_.v18 = 0;
                  v16_.v19 = 0;
                  v16_.v20 = 0;
                  v16_.v21 = 0;
                  v16_.v22 = 0;
                  v16_.v23 = 0;
                  v16_.v25 = 3;
                  v16_.v26 = 0;
                  v16_.v27 = 2;
                  v16_.v28 = 0;
                  if ((GameData_2216858 & 1) == 0) {
                    GameHr_8123d0();
                  }
                  result =
                      CmdbtlPartyNatives_eb8a30(&GameData_2216780, &v16_.v16);
                  v11 = (__int64*)fw_memory_g_heap_manager_ptr;
                  if (v16_.v20 != 0) {
                    v12 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
                    v16_.v21 = v16_.v20;
                    v13 = 128;
                    if (*(_QWORD*)(v12 + 200) == 0) {
                      v13 = 56;
                    }
                    result = nn_mem_StandardAllocator_Free(v12 + v13, v16_.v20);
                  }
                  if (v16_.v17 != 0) {
                    v14 = *v11;
                    v16_.v18 = v16_.v17;
                    v15 = 128;
                    if (*(_QWORD*)(v14 + 200) == 0) {
                      v15 = 56;
                    }
                    return nn_mem_StandardAllocator_Free(v14 + v15, v16_.v17);
                  }
                }
                return result;
              }
            }
            else {
              if (v9 >= v3) {
                v9 %= v3;
              }
              if (v9 != v6) {
                return result;
              }
            }
            v8 = (_QWORD*)*v8;
          } while (v8 != nullptr);
        }
      }
    }
  }
  return result;
}

void cmdbtl_party_AddTemporaryUnit(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  const char* v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  char* v10;
  __int64 v11;
  __int64 v12;
  struct {
    _QWORD v13[2];
    char* v14;
  } v13_;

  v2 = *as_g_script_manager_ptr;
  v3 = *(
      _QWORD*)(v2 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v3 != 0) {
    v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 472LL))(v3);
  }
  else {
    v4 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v4 + 24) + 448LL))(
      *(_QWORD*)(v4 + 24), 1);
  v5 = *(_QWORD**)(v4 + 2240);
  *(_QWORD*)(v4 + 2240) = 0;
  if (v5 == (_QWORD*)(v4 + 2208)) {
    v6 = 32;
  }
  else {
    if (v5 == nullptr) {
      goto LABEL_9;
    }
    v6 = 40;
  }
  (*(void (**)(__int64))(*v5 + v6))((__int64)v5);
LABEL_9:
  if ((*(_BYTE*)a1 & 1) != 0) {
    v7 = *(const char**)(a1 + 16);
  }
  else {
    v7 = (const char*)(a1 + 1);
  }
  v8 = strlen_alt1(v7);
  if (v8 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  v9 = v8;
  if (v8 >= 0x17) {
    if ((v8 | 7) == 0x17) {
      v11 = 26;
    }
    else {
      v11 = (v8 | 7) + 1;
    }
    v10 = (char*)fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager,
                                                     v11, 16, 0);
    v13_.v13[1] = v9;
    v13_.v14 = v10;
    v13_.v13[0] = v11 | 1;
  }
  else {
    LOBYTE(v13_.v13[0]) = 2 * v8;
    v10 = (char*)v13_.v13 + 1;
    if (v8 == 0) {
      goto LABEL_21;
    }
  }
  memmove_alt1((__int64)v10, (__int64)v7, v9);
LABEL_21:
  v10[v9] = 0;
  CmdbtlPartyNatives_eb4500_alt2((__int64)v13_.v13);
  if ((v13_.v13[0] & 1) != 0 && v13_.v14 != nullptr) {
    v12 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v12 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v12, (__int64)v13_.v14);
  }
}

void cmdbtl_party_AddTemporaryGuest(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  const char* v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  char* v10;
  __int64 v11;
  __int64 v12;
  struct {
    _QWORD v13[2];
    char* v14;
  } v13_;

  v2 = *as_g_script_manager_ptr;
  v3 = *(
      _QWORD*)(v2 +
               8LL * (*(unsigned int (**)(__int64))(*(_QWORD*)as_g_thread_info +
                                                    72LL))(as_g_thread_info) +
               4384);
  if (v3 != 0) {
    v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 472LL))(v3);
  }
  else {
    v4 = 0;
  }
  (*(void (**)(_QWORD, __int64))(**(_QWORD**)(v4 + 24) + 448LL))(
      *(_QWORD*)(v4 + 24), 1);
  v5 = *(_QWORD**)(v4 + 2240);
  *(_QWORD*)(v4 + 2240) = 0;
  if (v5 == (_QWORD*)(v4 + 2208)) {
    v6 = 32;
  }
  else {
    if (v5 == nullptr) {
      goto LABEL_9;
    }
    v6 = 40;
  }
  (*(void (**)(__int64))(*v5 + v6))((__int64)v5);
LABEL_9:
  if ((*(_BYTE*)a1 & 1) != 0) {
    v7 = *(const char**)(a1 + 16);
  }
  else {
    v7 = (const char*)(a1 + 1);
  }
  v8 = strlen_alt1(v7);
  if (v8 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0_alt1();
  }
  v9 = v8;
  if (v8 >= 0x17) {
    if ((v8 | 7) == 0x17) {
      v11 = 26;
    }
    else {
      v11 = (v8 | 7) + 1;
    }
    v10 = (char*)fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager,
                                                     v11, 16, 0);
    v13_.v13[1] = v9;
    v13_.v14 = v10;
    v13_.v13[0] = v11 | 1;
  }
  else {
    LOBYTE(v13_.v13[0]) = 2 * v8;
    v10 = (char*)v13_.v13 + 1;
    if (v8 == 0) {
      goto LABEL_21;
    }
  }
  memmove_alt1((__int64)v10, (__int64)v7, v9);
LABEL_21:
  v10[v9] = 0;
  CmdbtlPartyNatives_eb4500_alt2((__int64)v13_.v13);
  if ((v13_.v13[0] & 1) != 0 && v13_.v14 != nullptr) {
    v12 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v12 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v12, (__int64)v13_.v14);
  }
}

__int64 CmdbtlPartyNatives_eb7a80(__int64 result)
{
  __int64 v1;
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  int v7;
  __int64 v8;
  bool v9;
  int v10;
  __int64 v11;
  int v12;
  int v13;
  int v14;
  unsigned int v15;
  __int64 v16;

  v1 = result;
  v2 = 16 * *(_DWORD*)(result + 72);
  if ((*(_BYTE*)(result + 76) & 1) != 0) {
    v16 = *(_QWORD*)result;
    result = game_UnitPool_Find_6ead60(&v16, &GameData_216772c);
    if (result != 0) {
      v3 = result;
      v4 = game_UnitPool_GetFirst(&GameData_216772c);
      if (v4 == 0) {
        goto LABEL_21;
      }
      v5 = *(_QWORD*)(v4 + 432);
      if (v5 == 0) {
        v5 = *(_QWORD*)(v4 + 440);
        if (v5 != 0) {
          v6 = *(unsigned __int8*)(v5 + 16);
          if (v6 <= 8) {
            while (1) {
              v15 = v6 + 1;
              if ((((unsigned int)GameData_216772c >> v6) & 2) != 0) {
                v5 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) +
                                24LL * (unsigned __int8)(v6 + 1) + 556000);
                if (v5 != 0) {
                  break;
                }
              }
              v6 = v15;
              if (v15 == 9) {
                goto LABEL_7;
              }
            }
          }
          else {
          LABEL_7:
            v5 = 0;
          }
        }
      }
      if (v4 == v3) {
      LABEL_21:
        v14 = 0;
      }
      else {
        v7 = 0;
        do {
          v10 = v7;
          if (v5 == 0) {
            break;
          }
          v8 = *(_QWORD*)(v5 + 432);
          if (v8 == 0) {
            v11 = *(_QWORD*)(v5 + 440);
            if (v11 != 0 &&
                (unsigned int)(v12 = *(unsigned __int8*)(v11 + 16)) <= 8) {
              while (1) {
                v13 = v12 + 1;
                if ((((unsigned int)GameData_216772c >> v12) & 2) != 0) {
                  v8 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) +
                                  24LL * (unsigned __int8)(v12 + 1) + 556000);
                  if (v8 != 0) {
                    break;
                  }
                }
                v12 = v13;
                if (v13 == 9) {
                  goto LABEL_10;
                }
              }
            }
            else {
            LABEL_10:
              v8 = 0;
            }
          }
          v7 = v10 + 1;
          v9 = v5 == v3;
          v5 = v8;
        } while (!v9);
        v14 = ~v10;
      }
      result = game_UnitPool_CountAll(&GameData_216772c);
      v2 += v14 + result;
    }
  }
  *(_DWORD*)(v1 + 80) = v2;
  return result;
}

__int64 CmdbtlPartyNatives_eb8c40(__int64 a1)
{
  char* v1;
  char* v2;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v6;
  signed __int64 v7;
  bool v8;
  __int64 v10;
  __int64 v11;

  v1 = *(char**)(a1 + 72);
  v2 = *(char**)(a1 + 80);
  if (v1 != v2) {
    do {
      CmdbtlPartyNatives_eb7a80_alt1(v1);
      v1 += 88;
    } while (v1 != v2);
    v1 = *(char**)(a1 + 72);
    v2 = *(char**)(a1 + 80);
  }
  if (v2 - v1 < 1) {
    v7 = 0;
    return GameRoutine_ebabe0_alt1(
        (__int64)v1, v2, 0x2E8BA2E8BA2E8BA3LL * ((v2 - v1) >> 3), 0, v7);
  }
  else {
    v4 = 0x2E8BA2E8BA2E8BA3LL * ((v2 - v1) >> 3);
    v5 = GameData_212c060;
    while (1) {
      v6 = _ZnwmRKSt9nothrow_t_plt(88 * v4, v5);
      if (v6 != 0) {
        break;
      }
      v7 = v4 >> 1;
      v8 = v4 > 1;
      v4 >>= 1;
      if (!v8) {
        return GameRoutine_ebabe0_alt1(
            (__int64)v1, v2, 0x2E8BA2E8BA2E8BA3LL * ((v2 - v1) >> 3), 0, v7);
      }
    }
    v10 = v6;
    GameRoutine_ebabe0_alt1((__int64)v1, v2,
                            0x2E8BA2E8BA2E8BA3LL * ((v2 - v1) >> 3), v6, v4);
    v11 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v11 = 56;
    }
    return nn_mem_StandardAllocator_Free(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v11, v10);
  }
}

_QWORD* CmdbtlPartyNatives_eba910(_QWORD* a1, __int64* a2)
{
  __int64 v2;
  _QWORD* v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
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

  v2 = *a2;
  a1[2] = 0;
  a1[3] = 0;
  v4 = a1;
  *a1 = v2;
  a1[1] = 0;
  v6 = a2[1];
  v5 = a2[2];
  v7 = (_QWORD*)fw_memory_g_heap_manager_ptr;
  v8 = v5 - v6;
  if (v5 != v6) {
    if (v8 < 0) {
      std_vector_throw_length_error_6e5c60(a1);
    }
    v9 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        v5 - v6, 16, 0);
    v10 = v9 + v8;
    v4[1] = v9;
    v4[2] = v9;
    v4[3] = v9 + v8;
    a1 = (_QWORD*)memcpy(v9, v6, v8);
    v4[2] = v10;
  }
  v4[5] = 0;
  v4[6] = 0;
  v4[4] = 0;
  v12 = a2[4];
  v11 = a2[5];
  v13 = v11 - v12;
  if (v11 != v12) {
    if (v13 < 0) {
      std_vector_throw_length_error_705570(a1);
    }
    v14 = fw_memory_HeapManager_Allocate(*v7, v11 - v12, 16, 0);
    v15 = v14 + v13;
    v4[4] = v14;
    v4[5] = v14;
    v4[6] = v14 + v13;
    memcpy(v14, v12, v13);
    v4[5] = v15;
  }
  v16 = a2[7];
  v17 = a2[8];
  *((_DWORD*)v4 + 18) = *((_DWORD*)a2 + 18);
  v4[7] = v16;
  v4[8] = v17;
  *((_DWORD*)v4 + 19) = *((_DWORD*)a2 + 19);
  *((_DWORD*)v4 + 20) = *((_DWORD*)a2 + 20);
  return v4;
}

__int64* CmdbtlPartyNatives_ebaa20(__int64* result, _QWORD* a2)
{
  __int64* v2;
  __int64* v3;
  __int64* v5;
  __int64 v6;
  __int64* v7;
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

  v3 = (__int64*)*result;
  v2 = (__int64*)result[1];
  v5 = result;
  v6 = a2[1] + *result - (_QWORD)v2;
  if (v2 != (__int64*)*result) {
    v7 = (__int64*)*result;
    v8 = a2[1] + *result - (_QWORD)v2;
    do {
      v9 = *v7;
      *(_QWORD*)(v8 + 16) = 0;
      *(_QWORD*)(v8 + 24) = 0;
      *(_QWORD*)v8 = v9;
      *(_QWORD*)(v8 + 8) = 0;
      *(_QWORD*)(v8 + 8) = v7[1];
      *(_QWORD*)(v8 + 16) = v7[2];
      *(_QWORD*)(v8 + 24) = v7[3];
      v7[2] = 0;
      v7[3] = 0;
      v7[1] = 0;
      *(_QWORD*)(v8 + 40) = 0;
      *(_QWORD*)(v8 + 48) = 0;
      *(_QWORD*)(v8 + 32) = 0;
      *(_QWORD*)(v8 + 32) = v7[4];
      *(_QWORD*)(v8 + 40) = v7[5];
      *(_QWORD*)(v8 + 48) = v7[6];
      v7[5] = 0;
      v7[6] = 0;
      v7[4] = 0;
      v10 = v7[7];
      v11 = v7[8];
      *(_DWORD*)(v8 + 72) = *((_DWORD*)v7 + 18);
      *(_QWORD*)(v8 + 56) = v10;
      *(_QWORD*)(v8 + 64) = v11;
      *(_DWORD*)(v8 + 76) = *((_DWORD*)v7 + 19);
      LODWORD(v10) = *((_DWORD*)v7 + 20);
      v7 += 11;
      *(_DWORD*)(v8 + 80) = v10;
      v8 += 88;
    } while (v7 != v2);
    v12 = fw_memory_g_heap_manager_ptr;
    do {
      v13 = v3[4];
      if (v13 != 0) {
        v3[5] = v13;
        if (*(_QWORD*)(*(_QWORD*)v12 + 200LL) != 0) {
          v14 = 128;
        }
        else {
          v14 = 56;
        }
        result =
            (__int64*)nn_mem_StandardAllocator_Free(*(_QWORD*)v12 + v14, v13);
      }
      v15 = v3[1];
      if (v15 != 0) {
        v3[2] = v15;
        if (*(_QWORD*)(*(_QWORD*)v12 + 200LL) != 0) {
          v16 = 128;
        }
        else {
          v16 = 56;
        }
        result =
            (__int64*)nn_mem_StandardAllocator_Free(*(_QWORD*)v12 + v16, v15);
      }
      v3 += 11;
    } while (v3 != v2);
  }
  a2[1] = v6;
  v17 = *v5;
  v5[1] = *v5;
  *v5 = a2[1];
  a2[1] = v17;
  v18 = v5[1];
  v5[1] = a2[2];
  a2[2] = v18;
  v19 = v5[2];
  v5[2] = a2[3];
  a2[3] = v19;
  *a2 = a2[1];
  return result;
}

__int64 CmdbtlPartyNatives_eb8d80(__int64 a1)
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
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64* v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  struct {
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
    int v32;
  } v22_;

  v2 = _ZN4game10HashStringEPKc(&GameData_1a8a0fb);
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
          goto LABEL_38;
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
LABEL_38:
  v10 = v8[3];
LABEL_26:
  BYTE4(v22_.v29) = 0;
  v22_.v24 = 0;
  v22_.v25 = 0;
  v22_.v26 = 0;
  v22_.v27 = 0;
  v22_.v28 = 0;
  LOBYTE(v22_.v29) = 0;
  v22_.v32 = 0;
  v22_.v22 = v10;
  v22_.v23 = 0;
  v22_.v30 = 2;
  v22_.v31 = 0x2A00000001LL;
  v12 = *(_QWORD*)(a1 + 80);
  if (v12 >= *(_QWORD*)(a1 + 88)) {
    v13 = CmdbtlPartyNatives_eba740_hr(a1 + 72, &v22_.v22);
  }
  else {
    *(_QWORD*)v12 = v10;
    *(_QWORD*)(v12 + 8) = 0;
    *(_QWORD*)(v12 + 16) = 0;
    *(_QWORD*)(v12 + 24) = 0;
    v13 = v12 + 88;
    *(_QWORD*)(v12 + 32) = 0;
    *(_QWORD*)(v12 + 40) = 0;
    *(_QWORD*)(v12 + 48) = 0;
    v14 = v22_.v30;
    v15 = v22_.v31;
    *(_QWORD*)(v12 + 56) = v22_.v29;
    *(_QWORD*)(v12 + 64) = v14;
    *(_DWORD*)(v12 + 72) = v15;
    *(_QWORD*)(v12 + 76) = 42;
  }
  *(_QWORD*)(a1 + 80) = v13;
  CmdbtlPartyNatives_eb8c40_reloc1(a1);
  v16 = (__int64*)GameData_212bf68;
  if (v22_.v26 != 0) {
    v17 = *(_QWORD*)GameData_212bf68;
    v22_.v27 = v22_.v26;
    v18 = 128;
    if (*(_QWORD*)(v17 + 200) == 0) {
      v18 = 56;
    }
    _ZN2nn3mem17StandardAllocator4FreeEPv_plt(v17 + v18, v22_.v26);
  }
  if (v22_.v23 != 0) {
    v19 = *v16;
    v22_.v24 = v22_.v23;
    v20 = 128;
    if (*(_QWORD*)(v19 + 200) == 0) {
      v20 = 56;
    }
    _ZN2nn3mem17StandardAllocator4FreeEPv_plt(v19 + v20, v22_.v23);
  }
  return a1;
}

__int64 CmdbtlPartyNatives_eb8f90(__int64 a1, __int64* a2)
{
  __int16 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  if (*(_BYTE*)(a1 + 40) == 1) {
    if ((__int64*)a1 != a2) {
      _ZNSt3__16vectorIPN4game11UnrecoveredILj10EEENS_9allocatorIS4_EEE18__assign_with_sizeB8nn210108IPS4_S9_EEvT_T0_l(
          a1, *a2, a2[1], (a2[1] - *a2) >> 3);
    }
    v4 = *((_WORD*)a2 + 12);
    *(_BYTE*)(a1 + 26) = *((_BYTE*)a2 + 26);
    *(_WORD*)(a1 + 24) = v4;
    *(_BYTE*)(a1 + 27) = *((_BYTE*)a2 + 27);
    *(_DWORD*)(a1 + 28) = *((_DWORD*)a2 + 7);
    *(_DWORD*)(a1 + 32) = *((_DWORD*)a2 + 8);
  }
  else {
    *(_QWORD*)(a1 + 8) = 0;
    *(_QWORD*)(a1 + 16) = 0;
    *(_QWORD*)a1 = 0;
    v6 = *a2;
    v5 = a2[1];
    v7 = v5 - *a2;
    if (v5 != *a2) {
      if (v7 < 0) {
        std_vector_throw_length_error_6c1f60();
      }
      v8 = fw_memory_HeapManager_Allocate_651b90(*(_QWORD*)GameData_212bf68,
                                                 v5 - *a2, 16, 0);
      v9 = v8 + v7;
      *(_QWORD*)a1 = v8;
      *(_QWORD*)(a1 + 8) = v8;
      *(_QWORD*)(a1 + 16) = v8 + v7;
      memcpy_plt(v8, v6, v7);
      *(_QWORD*)(a1 + 8) = v9;
    }
    *(_QWORD*)(a1 + 24) = 0;
    *(_QWORD*)(a1 + 24) = a2[3];
    *(_DWORD*)(a1 + 32) = *((_DWORD*)a2 + 8);
    *(_BYTE*)(a1 + 40) = 1;
  }
  return a1;
}

_QWORD* CmdbtlPartyNatives_eb90a0(_QWORD* result)
{
  _DWORD* v1;
  _DWORD* v2;
  char v3;

  v1 = (_DWORD*)result[9];
  v2 = (_DWORD*)result[10];
  if (v1 != v2) {
    v3 = 0;
    do {
      while (v1[16] == 1 && *(_QWORD*)(*(_QWORD*)v1 + 352LL) != 0) {
        v1[19] |= 4u;
        v1 += 22;
        v3 = 1;
        if (v1 == v2) {
          goto LABEL_9;
        }
      }
      v1 += 22;
    } while (v1 != v2);
    if ((v3 & 1) == 0) {
      return result;
    }
  LABEL_9:
    result[20] |= 8uLL;
  }
  return result;
}

__int64 CmdbtlPartyNatives_eb9120(__int64 a1)
{
  __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v5;
  unsigned __int64 v6;
  _QWORD* v7;
  _QWORD* v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;

  if ((*(_BYTE*)a1 & 1) != 0) {
    v1 = *(_QWORD*)(a1 + 16);
  }
  else {
    v1 = a1 + 1;
  }
  v2 = _ZN4game10HashStringEPKc(v1);
  if (v2 != 0) {
    v3 = *(_QWORD*)(GameData_21c9cc0 + 96);
    if (v3 != 0 && *(_QWORD*)(GameData_21c9cc0 + 112) != 0) {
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
      v7 = *(_QWORD**)(*(_QWORD*)(GameData_21c9cc0 + 88) + 8 * v6);
      if (v7 != nullptr) {
        v8 = (_QWORD*)*v7;
        if (v8 != nullptr) {
          if ((v3 & v5) == 0) {
            while (1) {
              v11 = v8[1];
              if (v11 == v2) {
                if (v8[2] == v2) {
                  return v8[3];
                }
              }
              else if ((v11 & v5) != v6) {
                return 0;
              }
              v8 = (_QWORD*)*v8;
              v10 = 0;
              if (v8 == nullptr) {
                return v10;
              }
            }
          }
          do {
            v9 = v8[1];
            if (v9 == v2) {
              if (v8[2] == v2) {
                return v8[3];
              }
            }
            else {
              if (v9 >= v3) {
                v9 %= v3;
              }
              if (v9 != v6) {
                return 0;
              }
            }
            v8 = (_QWORD*)*v8;
          } while (v8 != nullptr);
        }
      }
    }
  }
  return 0;
}

__int64 CmdbtlPartyNatives_eb9230(__int64 result)
{
  __int64 v1;
  int v2;
  __int64 v3;
  int v4;
  int v5;
  unsigned __int64 v6;
  int v7;
  int v8;
  int v9;
  int v10;
  __int64 v11;
  unsigned __int64 v12;
  int v13;
  int v14;
  int v15;

  v1 = *(_QWORD*)result;
  if (*(_QWORD*)result != 0) {
    v2 = *(_DWORD*)(result + 12);
    v3 = result;
    if (v2 >= 1) {
      result = game_9a28e0(64);
      if (GameData_21caab0 != 0) {
        result = _ZNK4game17GameVariableTable4FindERKNS_12HashedStringE(
            *(_QWORD*)(GameData_21caab0 + 48), result);
        if (result != 0) {
          v4 = *(_DWORD*)(result + 32);
          if (v4 != 0) {
            v5 = *(_DWORD*)(v1 + 504);
            v6 = (unsigned __int64)(GameData_21d9970 - GameData_21d9968) >> 2;
            if (v4 < (int)v6) {
              LODWORD(v6) = *(_DWORD*)(result + 32);
            }
            v7 = v6 - 1;
            if (v4 <= 0) {
              v8 = 0;
            }
            else {
              v8 = v7;
            }
            v9 = *(_DWORD*)(GameData_21d9968 + 4LL * v8);
            if (v9 < v5 + v2) {
              v2 = (v9 - v5) & ~((v9 - v5) >> 31);
            }
          }
        }
      }
    }
    *(_DWORD*)(v3 + 12) = v2;
    v10 = *(_DWORD*)(v3 + 20);
    if (v10 >= 1) {
      v11 = *(_QWORD*)v3;
      result = game_9a28e0(65);
      if (GameData_21caab0 != 0) {
        result = _ZNK4game17GameVariableTable4FindERKNS_12HashedStringE(
            *(_QWORD*)(GameData_21caab0 + 48), result);
        if (result != 0 && *(_DWORD*)(result + 32) != 0) {
          v12 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
          if ((unsigned __int8)*(_DWORD*)(result + 32) < (int)v12) {
            LODWORD(v12) = (unsigned __int8)*(_DWORD*)(result + 32);
          }
          v13 = *(unsigned __int16*)(v11 + 538);
          v14 = v12 - 1;
          if ((unsigned __int8)*(_DWORD*)(result + 32) == 0) {
            v14 = 0;
          }
          v15 = *(_DWORD*)(GameData_21d99a8 + 4LL * v14);
          if (v15 < v10 + v13) {
            v10 = (v15 - v13) & ~((v15 - v13) >> 31);
          }
        }
      }
    }
    *(_DWORD*)(v3 + 20) = v10;
  }
  return result;
}

__int64 CmdbtlPartyNatives_eb9380(unsigned __int8* a1, __int64 a2)
{
  void (**v2)(__int64, int*);
  __int64 v5;
  unsigned __int64 v6;
  bool v7;
  unsigned __int64 v8;
  unsigned __int8* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  bool v16;
  unsigned __int64 v17;
  unsigned __int8* v18;
  int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  int v23;
  __int64 v24;
  __int64 v25;
  unsigned __int8 v26;
  unsigned __int8 v27;
  __int64 v28;
  __int64 v29;
  unsigned __int8 v30;
  __int64 v31;
  int v32;
  __int64 v33;
  __int64 v34;
  int v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  unsigned __int64 v41;
  __int64 v42;
  char v43;
  char v44;
  __int64 v45;
  __int64 v46;
  char v47;
  __int64 v48;
  char v49;
  __int64 v50;
  char v51;
  __int64 v52;
  int v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  void (**v58)(__int64, int*);
  __int64 v59;
  __int64 v60;
  unsigned __int64 v61;
  __int64 v62;
  __int64 v63;
  unsigned __int64 v64;
  __int64 v65;
  unsigned __int64 v66;
  __int64 v67;
  __int64 v68;
  unsigned __int64 v69;
  unsigned __int64 v70;
  bool v71;
  unsigned __int64 v72;
  unsigned __int8* v73;
  int v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  int v78;
  __int64 v79;
  __int64 v80;
  __int64 v81;
  unsigned __int64 v82;
  unsigned __int64 v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  unsigned __int64 v87;
  __int64 v88;
  __int64 v89;
  unsigned __int8* v90;
  unsigned __int64 v91;
  bool v92;
  unsigned __int64 v93;
  unsigned __int8* v94;
  int v95;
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
  int v109;
  int v110;

  v2 = *(void (***)(__int64, int*))a2;
  v109 = 0;
  (*v2)(a2, &v109);
  v5 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v5 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v5) = 5;
  v6 = *a1;
  v7 = (v6 & 1) == 0;
  v8 = v6 >> 1;
  if (v7) {
    v9 = a1 + 1;
  }
  else {
    v9 = *((unsigned __int8**)a1 + 2);
  }
  if (!v7) {
    LODWORD(v8) = *((_DWORD*)a1 + 2);
  }
  if ((_DWORD)v8 != 0) {
    v10 = *(int*)(a2 + 20);
    v11 = (unsigned int)(v8 + 1);
    *(_DWORD*)(a2 + 20) = v10 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v10) = v8 + 1;
    v12 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v12 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v12) = BYTE1(v11);
    if ((v8 & 0x80000000) == 0) {
      memmove_plt(*(_QWORD*)(a2 + 8) + *(int*)(a2 + 20), v9, v11);
      *(_DWORD*)(a2 + 20) += v11;
    }
  }
  else {
    v13 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v13 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v13) = 0;
    v14 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v14 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v14) = 0;
  }
  v15 = a1[24];
  v16 = (v15 & 1) == 0;
  v17 = v15 >> 1;
  if (v16) {
    v18 = a1 + 25;
  }
  else {
    v18 = *((unsigned __int8**)a1 + 5);
  }
  v19 = *((_DWORD*)a1 + 8);
  if (v16) {
    v19 = v17;
  }
  if (v19 != 0) {
    v20 = *(int*)(a2 + 20);
    v21 = (unsigned int)(v19 + 1);
    *(_DWORD*)(a2 + 20) = v20 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v20) = v19 + 1;
    v22 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v22 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v22) = BYTE1(v21);
    v23 = *(_DWORD*)(a2 + 20);
    if ((v19 & 0x80000000) == 0) {
      memmove_plt(*(_QWORD*)(a2 + 8) + v23, v18, v21);
      v23 = *(_DWORD*)(a2 + 20) + v21;
      *(_DWORD*)(a2 + 20) = v23;
    }
  }
  else {
    v24 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v24 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v24) = 0;
    v25 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v25 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v25) = 0;
    v23 = *(_DWORD*)(a2 + 20);
  }
  v26 = a1[52];
  *(_DWORD*)(a2 + 20) = v23 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v23) = v26;
  if (a1[52] != 0) {
    v27 = a1[48];
  }
  else {
    v27 = 0;
  }
  v28 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v28 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v28) = v27;
  v29 = *(int*)(a2 + 20);
  v30 = a1[56];
  *(_DWORD*)(a2 + 20) = v29 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v29) = v30;
  v31 = *(int*)(a2 + 20);
  v32 = *((_DWORD*)a1 + 15);
  *(_DWORD*)(a2 + 20) = v31 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v31) = v32;
  v33 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v33 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v33) = BYTE1(v32);
  v34 = *(int*)(a2 + 20);
  v35 = *((_DWORD*)a1 + 16);
  *(_DWORD*)(a2 + 20) = v34 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v34) = v35;
  v36 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v36 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v36) = BYTE1(v35);
  v37 = *(int*)(a2 + 20);
  v38 = 0x2E8BA2E8BA2E8BA3LL *
        ((__int64)(*((_QWORD*)a1 + 10) - *((_QWORD*)a1 + 9)) >> 3);
  *(_DWORD*)(a2 + 20) = v37 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v37) = v38;
  v39 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v39 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v39) = BYTE1(v38);
  v40 = *((_QWORD*)a1 + 9);
  if (*((_QWORD*)a1 + 10) != v40) {
    v41 = 0;
    do {
      v57 = v40 + 88 * v41;
      v58 = *(void (***)(__int64, int*))a2;
      v110 = 0;
      (*v58)(a2, &v110);
      v59 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v59 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v59) = 0;
      GameHr_65f3d0(a2, *(_QWORD*)v57);
      v60 = *(int*)(a2 + 20);
      v61 = *(_QWORD*)(v57 + 16) - *(_QWORD*)(v57 + 8);
      *(_DWORD*)(a2 + 20) = v60 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v60) = v61 >> 3;
      v62 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v62 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v62) = v61 >> 11;
      v63 = *(_QWORD*)(v57 + 8);
      if (*(_QWORD*)(v57 + 16) != v63) {
        v64 = 0;
        do {
          GameHr_65f3d0(a2, *(_QWORD*)(v63 + 8 * v64));
          v63 = *(_QWORD*)(v57 + 8);
          ++v64;
        } while (v64 < (*(_QWORD*)(v57 + 16) - v63) >> 3);
      }
      v65 = *(int*)(a2 + 20);
      v66 = *(_QWORD*)(v57 + 40) - *(_QWORD*)(v57 + 32);
      *(_DWORD*)(a2 + 20) = v65 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v65) = v66 >> 3;
      v67 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v67 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v67) = v66 >> 11;
      v68 = *(_QWORD*)(v57 + 32);
      if (*(_QWORD*)(v57 + 40) != v68) {
        v69 = 0;
        do {
          GameHr_65f3d0(a2, *(_QWORD*)(v68 + 8 * v69));
          v68 = *(_QWORD*)(v57 + 32);
          ++v69;
        } while (v69 < (*(_QWORD*)(v57 + 40) - v68) >> 3);
      }
      v42 = *(int*)(a2 + 20);
      v43 = *(_BYTE*)(v57 + 60);
      *(_DWORD*)(a2 + 20) = v42 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v42) = v43;
      if (*(_BYTE*)(v57 + 60) != 0) {
        v44 = *(_BYTE*)(v57 + 56);
      }
      else {
        v44 = 0;
      }
      v45 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v45 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v45) = v44;
      v46 = *(int*)(a2 + 20);
      v47 = *(_DWORD*)(v57 + 64);
      *(_DWORD*)(a2 + 20) = v46 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v46) = v47;
      v48 = *(int*)(a2 + 20);
      v49 = *(_DWORD*)(v57 + 68);
      *(_DWORD*)(a2 + 20) = v48 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v48) = v49;
      v50 = *(int*)(a2 + 20);
      v51 = *(_DWORD*)(v57 + 72);
      *(_DWORD*)(a2 + 20) = v50 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v50) = v51;
      v52 = *(int*)(a2 + 20);
      v53 = *(_DWORD*)(v57 + 76);
      *(_DWORD*)(a2 + 20) = v52 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v52) = v53;
      v54 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v54 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v54) = BYTE1(v53);
      v55 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v55 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v55) = BYTE2(v53);
      v56 = *(int*)(a2 + 20);
      *(_DWORD*)(a2 + 20) = v56 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v56) = HIBYTE(v53);
      (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
      v40 = *((_QWORD*)a1 + 9);
      ++v41;
    } while (0x2E8BA2E8BA2E8BA3LL * ((*((_QWORD*)a1 + 10) - v40) >> 3) > v41);
  }
  v70 = a1[96];
  v71 = (v70 & 1) == 0;
  v72 = v70 >> 1;
  if (v71) {
    v73 = a1 + 97;
  }
  else {
    v73 = *((unsigned __int8**)a1 + 14);
  }
  v74 = *((_DWORD*)a1 + 26);
  if (v71) {
    v74 = v72;
  }
  if (v74 != 0) {
    v75 = *(int*)(a2 + 20);
    v76 = (unsigned int)(v74 + 1);
    *(_DWORD*)(a2 + 20) = v75 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v75) = v74 + 1;
    v77 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v77 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v77) = BYTE1(v76);
    v78 = *(_DWORD*)(a2 + 20);
    if ((v74 & 0x80000000) == 0) {
      memmove_plt(*(_QWORD*)(a2 + 8) + v78, v73, v76);
      v78 = *(_DWORD*)(a2 + 20) + v76;
      *(_DWORD*)(a2 + 20) = v78;
    }
  }
  else {
    v79 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v79 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v79) = 0;
    v80 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v80 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v80) = 0;
    v78 = *(_DWORD*)(a2 + 20);
  }
  v81 = *((_QWORD*)a1 + 16) - *((_QWORD*)a1 + 15);
  *(_DWORD*)(a2 + 20) = v78 + 1;
  v82 = 0xAAAAAAAAAAAAAAABLL * (v81 >> 3);
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v78) = v82;
  v83 = v82 >> 8;
  v84 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v84 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v84) = v83;
  v85 = *((_QWORD*)a1 + 15);
  if (*((_QWORD*)a1 + 16) != v85) {
    v86 = 0;
    v87 = 0;
    do {
      v90 = (unsigned __int8*)(v85 + v86);
      v91 = *v90;
      v92 = (v91 & 1) == 0;
      v93 = v91 >> 1;
      if (v92) {
        v94 = v90 + 1;
      }
      else {
        v94 = *((unsigned __int8**)v90 + 2);
      }
      v95 = *((_DWORD*)v90 + 2);
      if (v92) {
        v95 = v93;
      }
      if (v95 != 0) {
        v96 = *(int*)(a2 + 20);
        v97 = (unsigned int)(v95 + 1);
        *(_DWORD*)(a2 + 20) = v96 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v96) = v95 + 1;
        v98 = *(int*)(a2 + 20);
        *(_DWORD*)(a2 + 20) = v98 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v98) = BYTE1(v97);
        if ((v95 & 0x80000000) == 0) {
          memmove_plt(*(_QWORD*)(a2 + 8) + *(int*)(a2 + 20), v94, v97);
          *(_DWORD*)(a2 + 20) += v97;
        }
      }
      else {
        v88 = *(int*)(a2 + 20);
        *(_DWORD*)(a2 + 20) = v88 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v88) = 0;
        v89 = *(int*)(a2 + 20);
        *(_DWORD*)(a2 + 20) = v89 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v89) = 0;
      }
      v85 = *((_QWORD*)a1 + 15);
      ++v87;
      v86 += 24;
    } while (0xAAAAAAAAAAAAAAABLL * ((*((_QWORD*)a1 + 16) - v85) >> 3) > v87);
  }
  GameHr_65f3d0(a2, *((_QWORD*)a1 + 18));
  GameHr_65f3d0(a2, *((_QWORD*)a1 + 19));
  v99 = *(int*)(a2 + 20);
  v100 = *((_QWORD*)a1 + 20);
  *(_DWORD*)(a2 + 20) = v99 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v99) = v100;
  v101 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v101 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v101) = BYTE1(v100);
  v102 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v102 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v102) = BYTE2(v100);
  v103 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v103 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v103) = BYTE3(v100);
  v104 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v104 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v104) = BYTE4(v100);
  v105 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v105 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v105) = BYTE5(v100);
  v106 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v106 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v106) = BYTE6(v100);
  v107 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v107 + 1;
  *(_BYTE*)(*(_QWORD*)(a2 + 8) + v107) = HIBYTE(v100);
  return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
}

__int64 CmdbtlPartyNatives_eb9b60(__int64 a1, __int64* a2)
{
  __int64 v2;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  int v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;
  int v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;
  __int64 v25;
  __int64 v26;
  int v27;
  __int64 v28;
  __int64 v29;
  _QWORD* i;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  int v38;
  int v39;
  int v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  int v46;
  int v47;
  int v48;
  __int64 v49;
  __int64 v50;
  _QWORD* v51;
  _QWORD* v52;
  char* v53;
  __int64 v54;
  unsigned __int64 v55;
  __int64 v56;
  unsigned __int64 v57;
  __int64 v58;
  __int64 v59;
  unsigned __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  int v64;
  __int64 v65;
  int v66;
  __int64 v67;
  _QWORD* v68;
  _QWORD* v69;
  char* v70;
  __int64 v71;
  unsigned __int64 v72;
  __int64 v73;
  unsigned __int64 v74;
  __int64 v75;
  __int64 v76;
  unsigned __int64 v77;
  __int64 v78;
  __int64 v79;
  __int64 v80;
  __int64 v81;
  int v82;
  char v83;
  int v84;
  int v85;
  __int64 v86;
  int v87;
  unsigned __int64 v88;
  __int64 v89;
  _QWORD* v90;
  signed __int64 v91;
  __int64 v92;
  char* v93;
  _QWORD* v94;
  signed __int64 v95;
  __int64 v96;
  char* v97;
  __int64 v98;
  __int64 v99;
  __int64 v100;
  _QWORD* v101;
  __int64 v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  __int64 v106;
  int v107;
  __int64 v108;
  int v109;
  __int64 v110;
  __int64 v111;
  __int64 v112;
  char v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  __int64 v117;
  __int64 v118;
  int v119;
  int v120;
  int v121;
  __int64 v122;
  __int64 v123;
  __int64 v124;
  int v125;
  __int64 v126;
  int v127;
  __int64* v128;
  __int64 v129;
  _QWORD* v130;
  __int64 v131;
  char v132;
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
  unsigned __int64 v146;
  unsigned __int64 v147;
  unsigned __int64 v149;
  unsigned __int64 v150;
  _QWORD* v151;
  _QWORD* v152;
  unsigned __int64 v153;
  __int64 v154;
  __int64 v155;
  __int64 v156;
  __int64 v157;
  __int64 v158;
  unsigned __int64 v159;
  unsigned __int64 v160;
  unsigned __int64 v161;
  unsigned __int64 v162;
  unsigned __int64 v163;
  __int64 v164;
  __int64 v166;
  __int64 v167;
  int v168;
  int v169;
  // One record in the original frame.
  struct __attribute__((packed, aligned(16))) {
    __int64 v170;
    _QWORD* v171;
    _QWORD* v172;
    unsigned __int64 v173;
    _QWORD* v174;
    _QWORD* v175;
    unsigned __int64 v176;
    __int64 v177;
    _BYTE v178[12];
    __int64 v179;
  } v170_;
  int v180;

  v2 = *a2;
  LODWORD(v170_.v170) = 0;
  (*(void (**)(__int64*, __int64*))(v2 + 16))(a2, &v170_.v170);
  v5 = *((int*)a2 + 5);
  v6 = a2[1];
  v7 = v5 + 1;
  v8 = v5 + 2;
  *((_DWORD*)a2 + 5) = v5 + 1;
  v9 = *(unsigned __int8*)(v6 + v5);
  *((_DWORD*)a2 + 5) = v5 + 2;
  v10 = v5 + 3;
  LODWORD(v7) = *(unsigned __int8*)(v6 + v7);
  *((_DWORD*)a2 + 5) = v10;
  v11 = v7 | (*(unsigned __int8*)(v6 + v8) << 8);
  if (v11 != 0) {
    *((_DWORD*)a2 + 5) = v10 + v11;
    fw_text_String_Assign_terminated_text(a1, v6 + v10);
    if (v9 == 0) {
      goto LABEL_13;
    }
  }
  else if ((*(_BYTE*)a1 & 1) != 0) {
    **(_BYTE**)(a1 + 16) = 0;
    *(_QWORD*)(a1 + 8) = 0;
    if (v9 == 0) {
      goto LABEL_13;
    }
  }
  else {
    *(_WORD*)a1 = 0;
    if (v9 == 0) {
      goto LABEL_13;
    }
  }
  v12 = *((int*)a2 + 5);
  v13 = a2[1];
  v14 = v12 + 1;
  *((_DWORD*)a2 + 5) = v12 + 1;
  v15 = *(unsigned __int8*)(v13 + v12);
  v16 = v12 + 2;
  *((_DWORD*)a2 + 5) = v16;
  v17 = v15 | (*(unsigned __int8*)(v13 + v14) << 8);
  if (v17 != 0) {
    *((_DWORD*)a2 + 5) = v16 + v17;
    fw_text_String_Assign_terminated_text(a1 + 24, v13 + v16);
  }
  else if ((*(_BYTE*)(a1 + 24) & 1) != 0) {
    **(_BYTE**)(a1 + 40) = 0;
    *(_QWORD*)(a1 + 32) = 0;
  }
  else {
    *(_WORD*)(a1 + 24) = 0;
  }
LABEL_13:
  v18 = *((int*)a2 + 5);
  v19 = a2[1];
  *((_DWORD*)a2 + 5) = v18 + 1;
  v20 = *(unsigned __int8*)(v19 + v18);
  *((_DWORD*)a2 + 5) = v18 + 2;
  if (v20 != 0) {
    *(_DWORD*)(a1 + 48) = *(unsigned __int8*)(v19 + v18 + 1);
    *(_BYTE*)(a1 + 52) = 1;
  }
  else if (*(_BYTE*)(a1 + 52) == 1) {
    *(_BYTE*)(a1 + 52) = 0;
  }
  if (v9 >= 3) {
    v21 = *((int*)a2 + 5);
    *((_DWORD*)a2 + 5) = v21 + 1;
    *(_BYTE*)(a1 + 56) = *(_BYTE*)(a2[1] + v21);
  }
  else if (v9 != 2) {
  LABEL_22:
    v28 = *(_QWORD*)(a1 + 72);
    v166 = a1 + 72;
    v29 = *(_QWORD*)(a1 + 80);
    for (i = (_QWORD*)GameData_212bf68; v29 != v28; v29 -= 88) {
      v31 = *(_QWORD*)(v29 - 56);
      if (v31 != 0) {
        *(_QWORD*)(v29 - 48) = v31;
        if (*(_QWORD*)(*i + 200LL) != 0) {
          v32 = 128;
        }
        else {
          v32 = 56;
        }
        _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*i + v32, v31);
      }
      v33 = *(_QWORD*)(v29 - 80);
      if (v33 != 0) {
        *(_QWORD*)(v29 - 72) = v33;
        if (*(_QWORD*)(*i + 200LL) != 0) {
          v34 = 128;
        }
        else {
          v34 = 56;
        }
        _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*i + v34, v33);
      }
    }
    *(_QWORD*)(a1 + 80) = v28;
    v35 = *((int*)a2 + 5);
    v36 = a2[1];
    v37 = v35 + 1;
    *((_DWORD*)a2 + 5) = v35 + 1;
    v38 = *(unsigned __int8*)(v36 + v35);
    v39 = v35 + 2;
    *((_DWORD*)a2 + 5) = v39;
    v168 = v38 | (*(unsigned __int8*)(v36 + v37) << 8);
    if (v168 != 0) {
      v40 = 0;
      v167 = a1;
      while (1) {
        v169 = v40;
        BYTE4(v170_.v177) = 0;
        v170_.v172 = nullptr;
        v170_.v173 = 0;
        v170_.v174 = nullptr;
        v170_.v175 = nullptr;
        v170_.v176 = 0;
        LOBYTE(v170_.v177) = 0;
        v170_.v170 = 0;
        v170_.v171 = nullptr;
        v180 = 0;
        *(_DWORD*)v170_.v178 = 3;
        v41 = *a2;
        *(_QWORD*)&v170_.v178[4] = 0;
        v170_.v179 = 0;
        (*(void (**)(__int64*, int*))(v41 + 16))(a2, &v180);
        ++*((_DWORD*)a2 + 5);
        v42 = _ZN4game6Stream8ReadDataINS_10PersonDataEEEPKT_v(a2);
        v43 = *((int*)a2 + 5);
        v170_.v170 = v42;
        v44 = v43 + 1;
        v170_.v172 = v170_.v171;
        v45 = a2[1];
        *((_DWORD*)a2 + 5) = v43 + 1;
        v46 = *(unsigned __int8*)(v45 + v43);
        v47 = v43 + 2;
        *((_DWORD*)a2 + 5) = v47;
        v48 = v46 | (*(unsigned __int8*)(v45 + v44) << 8);
        if (v48 != 0) {
          do {
            v50 = _ZN4game6Stream8ReadDataINS_8ItemDataEEEPKT_v(a2);
            v51 = v170_.v172;
            if ((unsigned __int64)v170_.v172 < v170_.v173) {
              *v170_.v172 = v50;
              v49 = (__int64)(v51 + 1);
            }
            else {
              v52 = v170_.v171;
              v53 = (char*)((char*)v170_.v172 - (char*)v170_.v171);
              v54 = v170_.v172 - v170_.v171;
              v55 = v54 + 1;
              if ((unsigned __int64)(v54 + 1) >> 61 != 0) {
                goto LABEL_163;
              }
              v56 = v170_.v173 - (_QWORD)v170_.v171;
              if ((__int64)(v170_.v173 - (_QWORD)v170_.v171) >> 2 > v55) {
                v55 = v56 >> 2;
              }
              if ((unsigned __int64)v56 >= 0x7FFFFFFFFFFFFFF8LL) {
                v57 = 0x1FFFFFFFFFFFFFFFLL;
              }
              else {
                v57 = v55;
              }
              if (v57 != 0) {
                if (v57 >> 61 != 0) {
                LABEL_162:
                  _ZSt28__throw_bad_array_new_lengthB8nn210108v(v50);
                }
                v58 = v50;
                v59 = fw_memory_HeapManager_Allocate_651b90(*i, 8 * v57, 16, 0);
                v50 = v58;
              }
              else {
                v59 = 0;
              }
              v60 = v59 + 8 * v57;
              v61 = (__int64)&v53[v59 + -8 * v54];
              *(_QWORD*)&v53[v59] = v50;
              v49 = (__int64)&v53[v59 + 8];
              memcpy_plt(v61, v52, v53);
              v170_.v171 = (_QWORD*)v61;
              v170_.v172 = (_QWORD*)v49;
              v170_.v173 = v60;
              if (v52 != nullptr) {
                v62 = 128;
                if (*(_QWORD*)(*i + 200LL) == 0) {
                  v62 = 56;
                }
                _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*i + v62, v52);
              }
            }
            --v48;
            v170_.v172 = (_QWORD*)v49;
          } while (v48 != 0);
          v47 = *((_DWORD*)a2 + 5);
          v45 = a2[1];
        }
        v170_.v175 = v170_.v174;
        v63 = v47;
        v64 = v47 + 2;
        v65 = v63 + 1;
        *((_DWORD*)a2 + 5) = v63 + 1;
        LODWORD(v63) = *(unsigned __int8*)(v45 + v63);
        *((_DWORD*)a2 + 5) = v64;
        v66 = v63 | (*(unsigned __int8*)(v45 + v65) << 8);
        if (v66 != 0) {
          do {
            v50 = _ZN4game6Stream8ReadDataINS_9SkillDataEEEPKT_v(a2);
            v68 = v170_.v175;
            if ((unsigned __int64)v170_.v175 < v170_.v176) {
              *v170_.v175 = v50;
              v67 = (__int64)(v68 + 1);
            }
            else {
              v69 = v170_.v174;
              v70 = (char*)((char*)v170_.v175 - (char*)v170_.v174);
              v71 = v170_.v175 - v170_.v174;
              v72 = v71 + 1;
              if ((unsigned __int64)(v71 + 1) >> 61 != 0) {
                goto LABEL_164;
              }
              v73 = v170_.v176 - (_QWORD)v170_.v174;
              if ((__int64)(v170_.v176 - (_QWORD)v170_.v174) >> 2 > v72) {
                v72 = v73 >> 2;
              }
              if ((unsigned __int64)v73 >= 0x7FFFFFFFFFFFFFF8LL) {
                v74 = 0x1FFFFFFFFFFFFFFFLL;
              }
              else {
                v74 = v72;
              }
              if (v74 != 0) {
                if (v74 >> 61 != 0) {
                  goto LABEL_162;
                }
                v75 = v50;
                v76 = fw_memory_HeapManager_Allocate_651b90(*i, 8 * v74, 16, 0);
                v50 = v75;
              }
              else {
                v76 = 0;
              }
              v77 = v76 + 8 * v74;
              v78 = (__int64)&v70[v76 + -8 * v71];
              *(_QWORD*)&v70[v76] = v50;
              v67 = (__int64)&v70[v76 + 8];
              memcpy_plt(v78, v69, v70);
              v170_.v174 = (_QWORD*)v78;
              v170_.v175 = (_QWORD*)v67;
              v170_.v176 = v77;
              if (v69 != nullptr) {
                v79 = 128;
                if (*(_QWORD*)(*i + 200LL) == 0) {
                  v79 = 56;
                }
                _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*i + v79, v69);
              }
            }
            --v66;
            v170_.v175 = (_QWORD*)v67;
          } while (v66 != 0);
          v64 = *((_DWORD*)a2 + 5);
          v45 = a2[1];
        }
        a1 = v167;
        v80 = v64 + 1LL;
        v81 = v64 + 2LL;
        *((_DWORD*)a2 + 5) = v80;
        v82 = *(unsigned __int8*)(v45 + v64);
        *((_DWORD*)a2 + 5) = v81;
        if (v82 != 0) {
          break;
        }
        if (BYTE4(v170_.v177) == 1) {
          v83 = 0;
          goto LABEL_82;
        }
      LABEL_83:
        *((_DWORD*)a2 + 5) = v64 + 3;
        *(_DWORD*)v170_.v178 = *(unsigned __int8*)(v45 + v81);
        *((_DWORD*)a2 + 5) = v64 + 4;
        *(_DWORD*)&v170_.v178[4] = *(unsigned __int8*)(v45 + v64 + 3LL);
        *((_DWORD*)a2 + 5) = v64 + 5;
        *(_DWORD*)&v170_.v178[8] = *(unsigned __int8*)(v45 + v64 + 4LL);
        *((_DWORD*)a2 + 5) = v64 + 6;
        v84 = *(unsigned __int8*)(v45 + v64 + 5LL);
        *((_DWORD*)a2 + 5) = v64 + 7;
        v85 = v84 | (*(unsigned __int8*)(v45 + v64 + 6LL) << 8);
        v86 = v64 + 8LL;
        *((_DWORD*)a2 + 5) = v86;
        v87 = *(unsigned __int8*)(v45 + v64 + 7LL);
        *((_DWORD*)a2 + 5) = v64 + 9;
        LODWORD(v170_.v179) =
            v85 | (v87 << 16) | (*(unsigned __int8*)(v45 + v86) << 24);
        v50 = (*(__int64 (**)(__int64*, _QWORD))(*a2 + 24))(a2, 0);
        v88 = *(_QWORD*)(v167 + 80);
        if (v88 >= *(_QWORD*)(v167 + 88)) {
          v98 = CmdbtlPartyNatives_eba740_rt(v166, &v170_.v170);
        }
        else {
          v89 = v170_.v170;
          *(_QWORD*)(v88 + 16) = 0;
          *(_QWORD*)(v88 + 24) = 0;
          *(_QWORD*)v88 = v89;
          *(_QWORD*)(v88 + 8) = 0;
          v90 = v170_.v171;
          v91 = (char*)v170_.v172 - (char*)v170_.v171;
          if (v170_.v172 != v170_.v171) {
            if (v91 < 0) {
            LABEL_163:
              std_vector_throw_length_error_6e5c60(v50);
            }
            v92 = fw_memory_HeapManager_Allocate_651b90(
                *i, (char*)v170_.v172 - (char*)v170_.v171, 16, 0);
            v93 = (char*)(v92 + v91);
            *(_QWORD*)(v88 + 8) = v92;
            *(_QWORD*)(v88 + 16) = v92;
            *(_QWORD*)(v88 + 24) = v92 + v91;
            v50 = memcpy_plt(v92, v90, v91);
            *(_QWORD*)(v88 + 16) = v93;
          }
          *(_QWORD*)(v88 + 40) = 0;
          *(_QWORD*)(v88 + 48) = 0;
          *(_QWORD*)(v88 + 32) = 0;
          v94 = v170_.v174;
          v95 = (char*)v170_.v175 - (char*)v170_.v174;
          if (v170_.v175 != v170_.v174) {
            if (v95 < 0) {
            LABEL_164:
              std_vector_throw_length_error_705570(v50);
            }
            v96 = fw_memory_HeapManager_Allocate_651b90(
                *i, (char*)v170_.v175 - (char*)v170_.v174, 16, 0);
            v97 = (char*)(v96 + v95);
            *(_QWORD*)(v88 + 32) = v96;
            *(_QWORD*)(v88 + 40) = v96;
            *(_QWORD*)(v88 + 48) = v96 + v95;
            memcpy_plt(v96, v94, v95);
            *(_QWORD*)(v88 + 40) = v97;
          }
          v98 = v88 + 88;
          v99 = v170_.v177;
          v100 = *(_QWORD*)v170_.v178;
          *(_DWORD*)(v88 + 72) = *(_DWORD*)&v170_.v178[8];
          *(_QWORD*)(v88 + 56) = v99;
          *(_QWORD*)(v88 + 64) = v100;
          *(_QWORD*)(v88 + 76) = v170_.v179;
        }
        v101 = v170_.v174;
        *(_QWORD*)(v167 + 80) = v98;
        if (v101 != nullptr) {
          v102 = *i;
          v170_.v175 = v101;
          v103 = 128;
          if (*(_QWORD*)(v102 + 200) == 0) {
            v103 = 56;
          }
          _ZN2nn3mem17StandardAllocator4FreeEPv_plt(v102 + v103, v101);
        }
        if (v170_.v171 != nullptr) {
          v104 = *i;
          v170_.v172 = v170_.v171;
          v105 = 128;
          if (*(_QWORD*)(v104 + 200) == 0) {
            v105 = 56;
          }
          _ZN2nn3mem17StandardAllocator4FreeEPv_plt(v104 + v105, v170_.v171);
        }
        v40 = v169 + 1;
        if (v169 + 1 == v168) {
          v39 = *((_DWORD*)a2 + 5);
          v36 = a2[1];
          goto LABEL_101;
        }
      }
      LODWORD(v170_.v177) = *(unsigned __int8*)(v45 + v80);
      v83 = 1;
    LABEL_82:
      BYTE4(v170_.v177) = v83;
      goto LABEL_83;
    }
  LABEL_101:
    v106 = v39 + 1LL;
    *((_DWORD*)a2 + 5) = v106;
    v107 = *(unsigned __int8*)(v36 + v39);
    v108 = v39 + 2LL;
    *((_DWORD*)a2 + 5) = v108;
    v109 = v107 | (*(unsigned __int8*)(v36 + v106) << 8);
    if (v109 != 0) {
      *((_DWORD*)a2 + 5) = v108 + v109;
      fw_text_String_Assign_terminated_text(a1 + 96, v36 + v108);
    }
    else if ((*(_BYTE*)(a1 + 96) & 1) != 0) {
      **(_BYTE**)(a1 + 112) = 0;
      *(_QWORD*)(a1 + 104) = 0;
    }
    else {
      *(_WORD*)(a1 + 96) = 0;
    }
    v111 = *(_QWORD*)(a1 + 120);
    v110 = *(_QWORD*)(a1 + 128);
    if (v111 != v110) {
      v112 = *(_QWORD*)(a1 + 128);
      do {
        v113 = *(_BYTE*)(v112 - 24);
        v112 -= 24;
        if ((v113 & 1) != 0) {
          v114 = *(_QWORD*)(v110 - 8);
          if (v114 != 0) {
            if (*(_QWORD*)(*i + 200LL) != 0) {
              v115 = 128;
            }
            else {
              v115 = 56;
            }
            _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*i + v115, v114);
          }
        }
        v110 = v112;
      } while (v112 != v111);
    }
    *(_QWORD*)(a1 + 128) = v111;
    v116 = *((int*)a2 + 5);
    v117 = a2[1];
    v118 = v116 + 1;
    *((_DWORD*)a2 + 5) = v116 + 1;
    v119 = *(unsigned __int8*)(v117 + v116);
    v120 = v116 + 2;
    *((_DWORD*)a2 + 5) = v120;
    v121 = v119 | (*(unsigned __int8*)(v117 + v118) << 8);
    if (v121 != 0) {
      do {
        v122 = *((int*)a2 + 5);
        v123 = a2[1];
        v170_.v171 = nullptr;
        v170_.v172 = nullptr;
        v124 = v122 + 1;
        v170_.v170 = 0;
        *((_DWORD*)a2 + 5) = v122 + 1;
        v125 = *(unsigned __int8*)(v123 + v122);
        v126 = v122 + 2;
        *((_DWORD*)a2 + 5) = v126;
        v127 = v125 | (*(unsigned __int8*)(v123 + v124) << 8);
        if (v127 != 0) {
          *((_DWORD*)a2 + 5) = v126 + v127;
          fw_text_String_Assign_terminated_text(&v170_.v170, v123 + v126);
        }
        else {
          LOWORD(v170_.v170) = 0;
        }
        v128 = *(__int64**)(a1 + 128);
        if ((unsigned __int64)v128 >= *(_QWORD*)(a1 + 136)) {
          v131 = Manager_66cc20(a1 + 120, &v170_.v170);
        }
        else if ((v170_.v170 & 1) != 0) {
          fw_text_String_CopyTerminated_60a270(*(_QWORD*)(a1 + 128), v170_.v172,
                                               v170_.v171);
          v131 = (__int64)(v128 + 3);
        }
        else {
          v129 = v170_.v170;
          v130 = v170_.v172;
          v131 = (__int64)(v128 + 3);
          v128[1] = (__int64)v170_.v171;
          v128[2] = (__int64)v130;
          *v128 = v129;
        }
        v132 = v170_.v170;
        *(_QWORD*)(a1 + 128) = v131;
        if ((v132 & 1) != 0 && v170_.v172 != nullptr) {
          if (*(_QWORD*)(*i + 200LL) != 0) {
            v133 = 128;
          }
          else {
            v133 = 56;
          }
          _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*i + v133, v170_.v172);
        }
        --v121;
      } while (v121 != 0);
      v120 = *((_DWORD*)a2 + 5);
      v117 = a2[1];
    }
    v134 = v120 + 3LL;
    v135 = v120 + 4LL;
    v136 = v120 + 5LL;
    v137 = v120 + 6LL;
    *((_DWORD*)a2 + 5) = v120 + 1;
    v138 = *(unsigned __int8*)(v117 + v120);
    *((_DWORD*)a2 + 5) = v120 + 2;
    v139 = v120 + 7LL;
    v140 = *(unsigned __int8*)(v117 + v120 + 1LL);
    *((_DWORD*)a2 + 5) = v134;
    v141 = *(unsigned __int8*)(v117 + v120 + 2LL);
    *((_DWORD*)a2 + 5) = v135;
    v142 = *(unsigned __int8*)(v117 + v134);
    *((_DWORD*)a2 + 5) = v136;
    v143 = *(unsigned __int8*)(v117 + v135);
    *((_DWORD*)a2 + 5) = v137;
    v144 = *(unsigned __int8*)(v117 + v136);
    *((_DWORD*)a2 + 5) = v139;
    v145 = *(unsigned __int8*)(v117 + v137);
    *((_DWORD*)a2 + 5) = v120 + 8;
    v146 = v138 | (v140 << 8) | (v141 << 16) | (v142 << 24) | (v143 << 32) |
           (v144 << 40) | (v145 << 48) |
           ((unsigned __int64)*(unsigned __int8*)(v117 + v139) << 56);
    if (v146 == 0) {
      goto LABEL_157;
    }
    v147 = *(_QWORD*)(GameData_21c9cd0 + 96);
    if (v147 == 0 || *(_QWORD*)(GameData_21c9cd0 + 112) == 0) {
      goto LABEL_157;
    }
    v149 = v147 - 1;
    if ((v147 & (v147 - 1)) != 0) {
      v150 = v146;
      if (v146 >= v147) {
        v150 = v146 % v147;
      }
    }
    else {
      v150 = v149 & v146;
    }
    v151 = *(_QWORD**)(*(_QWORD*)(GameData_21c9cd0 + 88) + 8 * v150);
    if (v151 == nullptr || (v152 = (_QWORD*)*v151) == nullptr) {
    LABEL_157:
      v154 = 0;
      goto LABEL_158;
    }
    if ((v147 & v149) == 0) {
      while (1) {
        v155 = v152[1];
        if (v155 == v146) {
          if (v152[2] == v146) {
            goto LABEL_161;
          }
        }
        else if ((v155 & v149) != v150) {
          goto LABEL_157;
        }
        v152 = (_QWORD*)*v152;
        v154 = 0;
        if (v152 == nullptr) {
          goto LABEL_158;
        }
      }
    }
    while (1) {
      v153 = v152[1];
      if (v153 == v146) {
        break;
      }
      if (v153 >= v147) {
        v153 %= v147;
      }
      if (v153 != v150) {
        goto LABEL_157;
      }
    LABEL_147:
      v152 = (_QWORD*)*v152;
      if (v152 == nullptr) {
        goto LABEL_157;
      }
    }
    if (v152[2] != v146) {
      goto LABEL_147;
    }
  LABEL_161:
    v154 = v152[3];
  LABEL_158:
    *(_QWORD*)(a1 + 144) = v154;
    if (v9 > 3) {
      *(_QWORD*)(a1 + 152) =
          _ZN4game6Stream8ReadDataINS_12GmapSpotDataEEEPKT_v(a2);
    }
    v156 = *((int*)a2 + 5);
    v157 = a2[1];
    *((_DWORD*)a2 + 5) = v156 + 1;
    v158 = *(unsigned __int8*)(v157 + v156);
    *((_DWORD*)a2 + 5) = v156 + 2;
    v159 = v158 | ((unsigned __int64)*(unsigned __int8*)(v157 + v156 + 1) << 8);
    *((_DWORD*)a2 + 5) = v156 + 3;
    v160 =
        v159 | ((unsigned __int64)*(unsigned __int8*)(v157 + v156 + 2) << 16);
    *((_DWORD*)a2 + 5) = v156 + 4;
    v161 =
        v160 | ((unsigned __int64)*(unsigned __int8*)(v157 + v156 + 3) << 24);
    *((_DWORD*)a2 + 5) = v156 + 5;
    v162 =
        v161 | ((unsigned __int64)*(unsigned __int8*)(v157 + v156 + 4) << 32);
    *((_DWORD*)a2 + 5) = v156 + 6;
    v163 =
        v162 | ((unsigned __int64)*(unsigned __int8*)(v157 + v156 + 5) << 40);
    *((_DWORD*)a2 + 5) = v156 + 7;
    v164 = *(unsigned __int8*)(v157 + v156 + 6);
    *((_DWORD*)a2 + 5) = v156 + 8;
    *(_QWORD*)(a1 + 160) =
        v163 | (v164 << 48) |
        ((unsigned __int64)*(unsigned __int8*)(v157 + v156 + 7) << 56);
    return (*(__int64 (**)(__int64*, _QWORD))(*a2 + 24))(a2, 0);
  }
  v22 = *((int*)a2 + 5);
  v23 = a2[1];
  *((_DWORD*)a2 + 5) = v22 + 1;
  v24 = *(unsigned __int8*)(v23 + v22);
  *((_DWORD*)a2 + 5) = v22 + 2;
  *(_DWORD*)(a1 + 60) = v24 | (*(unsigned __int8*)(v23 + v22 + 1) << 8);
  if (v9 >= 5) {
    v25 = *((int*)a2 + 5);
    v26 = a2[1];
    *((_DWORD*)a2 + 5) = v25 + 1;
    v27 = *(unsigned __int8*)(v26 + v25);
    *((_DWORD*)a2 + 5) = v25 + 2;
    *(_DWORD*)(a1 + 64) = v27 | (*(unsigned __int8*)(v26 + v25 + 1) << 8);
  }
  goto LABEL_22;
}

__int64 CmdbtlPartyNatives_eba740(__int64* a1, __int64* a2)
{
  __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  __int64 v5;
  __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  __int64* v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 i;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  struct {
    __int64 v21;
    __int64 v22;
    __int64 v23;
    unsigned __int64 v24;
    __int64* v25;
  } v21_;

  v2 = *a1;
  v3 = a1[1] - *a1;
  v4 = 0x2E8BA2E8BA2E8BA3LL * (v3 >> 3) + 1;
  if (v4 > 0x2E8BA2E8BA2E8BALL) {
    std_vector_throw_length_error_e67c30_alt1();
  }
  v5 = a1[2];
  v21_.v25 = a1 + 2;
  v7 = fw_memory_g_heap_manager_ptr;
  v8 = 0x2E8BA2E8BA2E8BA3LL * ((v5 - v2) >> 3);
  if (2 * v8 > v4) {
    v4 = 2 * v8;
  }
  if (v8 >= 0x1745D1745D1745DLL) {
    v9 = 0x2E8BA2E8BA2E8BALL;
  }
  else {
    v9 = v4;
  }
  if (v9 != 0) {
    if (v9 > 0x2E8BA2E8BA2E8BALL) {
      std_throw_bad_array_new_length_alt1();
    }
    v10 = a2;
    v11 = fw_memory_HeapManager_Allocate_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 88 * v9, 16, 0);
    a2 = v10;
  }
  else {
    v11 = 0;
  }
  v21_.v21 = v11;
  v21_.v22 = v11 + v3;
  v21_.v24 = v11 + 88 * v9;
  CmdbtlPartyNatives_eba910_alt1((_QWORD*)(v11 + v3), a2);
  v21_.v23 = v21_.v22 + 88;
  CmdbtlPartyNatives_ebaa20_alt1(a1, &v21_.v21);
  v12 = a1[1];
  v13 = v21_.v22;
  for (i = v21_.v23; v13 != v21_.v23; i = v21_.v23) {
    v21_.v23 = i - 88;
    v15 = *(_QWORD*)(i - 56);
    if (v15 != 0) {
      *(_QWORD*)(i - 48) = v15;
      if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) != 0) {
        v16 = 128;
      }
      else {
        v16 = 56;
      }
      nn_mem_StandardAllocator_Free_alt4(*(_QWORD*)v7 + v16, v15);
    }
    v17 = *(_QWORD*)(i - 80);
    if (v17 != 0) {
      *(_QWORD*)(i - 72) = v17;
      if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) != 0) {
        v18 = 128;
      }
      else {
        v18 = 56;
      }
      nn_mem_StandardAllocator_Free_alt4(*(_QWORD*)v7 + v18, v17);
    }
  }
  if (v21_.v21 != 0) {
    v19 = 128;
    if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) == 0) {
      v19 = 56;
    }
    nn_mem_StandardAllocator_Free_alt4(*(_QWORD*)v7 + v19, v21_.v21);
  }
  return v12;
}

#pragma GCC visibility pop
