#include "decomp/pseudo_helpers.h"
#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

extern __int64 (*GameData_210fe18[])();
_QWORD*
_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
    _QWORD*, __int64, unsigned __int64);
_QWORD* GameHr_93eed0(_QWORD* result);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control7JobIconEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, const char**);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlINS_7control9TextBoxExEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, const char**);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control9StatusNumEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, _QWORD*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__attribute__((swiftcall)) void TextBoxEx_188aa00(PSEUDO_X8, __int64, int);
__attribute__((swiftcall)) void game_80c770(PSEUDO_X8, __int64 result);
__attribute__((swiftcall)) void game_Unit_GetParams(PSEUDO_X8, __int64, int);
__int64* GameHr_17ccf20(__int64, const char*);
__int64* game_telop_1760e40(__int64, unsigned int);
__int64* LayoutAccessor_155fbe0(__int64*, const char*);
__int64* Manager_bc6460(_QWORD*, __int64, char);
unsigned __int128 Manager_bc6460_pair(_QWORD*, __int64,
                                      char) __asm__("Manager_bc6460");
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64);
__int64 Alignment_56b600(__int64 result);
__int64 ControlCreator_13633c0(__int64 result);
__int64 EmbeddedImage_1889ae0(__int64, __int64);
__int64 EmbeddedImage_1889df0(__int64, __int64);
__int64 EmbeddedImage_1889fc0(__int64, _BYTE*);
__int64 GameHr_14a10d0(_QWORD*, __int64, __int64, __int64);
__int64 GameHr_1562680(__int64 result, unsigned int*, float);
__int64 GameHr_1840a20(__int64, unsigned int, __int64, unsigned __int8, char);
__int64 TelopLevelUp_1748c20(_QWORD*, _QWORD*, __int64*, __int64, __int64,
                             __int64, __int64, __int64);
__int64 GameHr_1841190(__int64, unsigned __int8);
__int64 GameHr_1841470(__int64, unsigned __int8);
__int64 fw_text_String_Assign_terminated_text(__int64, const char*);
__int64 GameHr_6c2b50(__int64);
__int64 GameHr_6c3980(__int64 result, __int64);
__int64 GameHr_93f040(__int64 result, __int64, int);
__int64 JobIcon_19a8c50(__int64, __int64);
__int64 JobIcon_19a9be0(__int64, __int64, __int64);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 LayoutAccessor_1562cf0(__int64 result, unsigned int*);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 StatusNum_1890980(__int64, unsigned int, unsigned int, char);
__int64 Unit_6ccca0(__int64, __int64);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_14a3920(__int64 result);
__int64 game_6e8720(__int64 result, __int64);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_GetHero(unsigned __int8);
__int64 game_HashString(__int64 result);
__int64 game_ProcInst_Register(__int64);
__int64 game_Unit_Destroy_Unit(__int64);
__int64 game_Unit_GetJob(__int64);
__int64 memmove(__int64, __int64, unsigned __int64);
__int64 memset(__int64, int, unsigned __int64);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, __int64, __int64,
                                               __int64, unsigned int,
                                               unsigned int, int, float, float);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, const char*);
__int64 ui_LayoutAccessor_FindPane(__int64*, const char*);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, const char*);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, const char*, char);
bool game_unnamed_17cd0a0(__int64, char);
char* GameHr_675980(__int64, __int64*);
char* GameHr_6ed030(__int64);
char* task_a4dbe0(__int64, const char*, char, void*);
char* HistoryLogInfo_6fb810(__int64);
char* game_util_Format(const char*, ...);
const char* game_HashString32(const char* result);
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN* GameData_212c548;
extern _UNKNOWN* GameData_212da30;
extern _UNKNOWN* GameData_2130f68;
extern _UNKNOWN GameData_1ade186;
extern _UNKNOWN GameData_1af335e;
extern _UNKNOWN GameData_2174af8;
extern _UNKNOWN GameData_22594f0;
extern __int64 (*EventLocation_Destructor_175f4d0_ptr[])();
extern __int64 (*GameData_1f91be8[])();
extern __int64 (*GameData_20b9830[])();
extern __int64 (*game_telop_EventLocation_vtable[])();
extern __int64 (*game_telop_MotivationGaugeInfo_vtable[])();
extern __int64 (*msg_TagSelector_vtable[])();
extern __int64* GameData_212c790;
extern __int64* GameData_212c878[6];
extern __int64* GameData_212c880[5];
extern __int64* GameData_212c998[148];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212e348;
extern __int64* GameData_2130240[8];
extern __int64* eft_g_effectSystem_ptr[3];
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64* ui_LayoutAccessor_empty__ptr[3];
extern __int64 GameData_212c608[2];
extern __int64 GameData_212d690;
extern __int64 GameData_2130f78[2];
extern __int64 GameData_2263bf0;
extern __int64 GameData_2263bf8;
extern __int64 GameData_2263c00;
extern __int64 GameData_2263c08;
extern __int64 GameData_2263c10;
extern __int64 GameData_2263c18;
extern __int64 GameData_2263c20;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 ui_Manager_instance_;
extern char* GameData_20b94b0[];
extern char** msg_MessageManager_empty_text__ptr;
extern char GameData_1a9f09e;
extern int GameData_22594e8;
int __cxa_guard_acquire(__int64);
int memcmp(__int64, __int64, unsigned __int64);
unsigned __int64 strlen(const char*);
void* GameHr_67ed20(_QWORD*);
void* game_97b2f0(__int64);
void BasicInfo_15e5b50(__int64, __int64*, __int64);
void GameHr_1585490(__int64*, unsigned __int16*, char);
void game_156c5d0(__int64, __int64, char);
void game_156c910(__int64 result, const char*, int, ...);
void game_gameui_157cb40(__int64*, int, const char*, const char*, unsigned int,
                         char);
void _ZNSt3__16vectorIN4game16UnrecoveredValueILj4ELm24ELm8EEENS_9allocatorIS3_EEE8__appendEm(
    __int64*, unsigned __int64);
void LayoutAccessor_1562060(__int64*, const char*, const char*);
void TextBoxEx_188ab20(__int64, const char*);
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev();
void __cxa_guard_release(__int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void snd_Fade_Fade_10c830(__int64, float);
__int64 game_telop_17418a0(_QWORD* a1);

__int64* game_telop_175bde0(__int64** a1);
_FLOAT3 game_telop_175ca40(__int64 a1, float32x4_t* a2);
__int64 game_telop_175e8f0(__int64 a1, unsigned __int8* a2, __int64* a3);

__int64 game_telop_17418a0(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 result;
  struct {
    __int64 v10;
    __int64 v11;
  } v10_;

  v2 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      256, 16, 0);
  v10_.v10 = 0;
  v10_.v11 = 0;
  BasicInfo_15e5b50(v2, &v10_.v10, 0);
  v3 = v10_.v11;
  if (v10_.v11 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v10_.v11 + 8),
                                        0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
    std___1___shared_weak_count___release_weak(v3);
  }
  *(_QWORD*)(v2 + 208) = 0;
  *(_QWORD*)(v2 + 216) = 0;
  *(_QWORD*)(v2 + 224) = 0;
  *(_QWORD*)(v2 + 229) = 0;
  *(_QWORD*)(v2 + 240) = 0;
  *(_QWORD*)(v2 + 246) = 0;
  *(_QWORD*)v2 = game_telop_MotivationGaugeInfo_vtable;
  v4 = a1[20];
  v5 = a1[21];
  if (v5 != v4) {
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj4ELm24ELm8EEENS_9allocatorIS3_EEE8__appendEm(
        (__int64*)(v2 + 208), 0xAAAAAAAAAAAAAAABLL * ((v5 - v4) >> 3));
    v4 = a1[20];
    v6 = *(_QWORD*)(v2 + 208);
    v7 = a1[21] - v4;
    if (v7 == 0) {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  v6 = 0;
  v7 = v5 - v4;
  if (v7 != 0) {
  LABEL_6:
    memmove(v6, v4, v7 - 4);
  }
LABEL_7:
  v8 = a1[5];
  *(_BYTE*)(v2 + 253) = 0;
  if (v8 != 0) {
    *(_QWORD*)(v8 + 48) = v2;
    *(_QWORD*)(v2 + 56) = a1[5];
  }
  a1[5] = v2;
  *(_QWORD*)(v2 + 24) = "MotivationGaugeInfo";
  *(_QWORD*)(v2 + 32) = a1;
  *(_DWORD*)(v2 + 140) = (unsigned int)game_HashString32("MotivationGaugeInfo");
  *(_QWORD*)(v2 + 64) = 0;
  *(_QWORD*)(v2 + 72) = 24;
  *(_QWORD*)(v2 + 80) = 1;
  *(_QWORD*)(v2 + 8) = &GameData_2174af8;
  *(_QWORD*)(v2 + 16) = &GameData_2174af8;
  (*(void (**)(__int64))(*(_QWORD*)v2 + 32LL))(v2);
  result = (*(__int64 (**)(__int64))(*(_QWORD*)v2 + 136LL))(v2);
  if ((result & 1) != 0 && (*(_WORD*)(v2 + 136) & 0x100) == 0) {
    *(_WORD*)(v2 + 136) |= 0x100u;
  }
  a1[23] = v2;
  *(_QWORD*)(v2 + 240) = 0;
  *(_BYTE*)(v2 + 236) = 1;
  return result;
}

__int64* game_telop_175bde0(__int64** a1)
{

#pragma clang fp contract(off)
  __int64* result;
  __int64* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64* v7;
  __int64* v8;
  int v9;
  __int64 v10;
  int v11;
  __int64* v12;
  __int64* v13;
  __int64* v14;
  __int64* v15;
  __int64 v16;
  __int64 v17;
  __int64* v18;
  __int64 v19;
  char* v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  char v24;
  char v25;
  int v26;
  int v27;
  int v28;
  int* v29;
  int v30;
  __int64 v31;
  char* v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  char v36;
  char v37;
  int v38;
  int v39;
  int v40;
  int* v41;
  int v42;
  __int64 v43;
  char* v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  char v48;
  char v49;
  int v50;
  int v51;
  int v52;
  int* v53;
  int v54;
  __int64 v55;
  char* v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  char v60;
  char v61;
  int v62;
  int v63;
  int v64;
  int* v65;
  int v66;
  __int64 v67;
  char* v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  char v72;
  char v73;
  int v74;
  int v75;
  int v76;
  int* v77;
  int v78;
  __int64 v79;
  char* v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  char v84;
  char v85;
  int v86;
  int v87;
  int v88;
  int* v89;
  int v90;
  __int64 v91;
  __int64 v92;
  __int64* v93;
  int v94;
  __int64 v95;
  int v96;
  _QWORD* v97;
  __int64 v98;
  int v99;
  __int64 v100;
  __int64* v101;
  __int64 v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  struct {
    struct {
      __int64 v108;
      __int64 v109;
    } v108_;
    struct {
      __int64 v110;
      __int64 v111;
    } v110_;
    struct {
      __int64 v112;
      __int64 v113;
    } v112_;
    struct {
      __int64 v114;
      __int64 v115;
    } v114_;
    struct {
      __int64 v116;
      __int64 v117;
    } v116_;
    struct {
      __int64 v118;
      __int64 v119;
    } v118_;
  } slots_;
  unsigned __int64 v120[2];

  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  result = a1[1];
  if (result == nullptr) {
    return result;
  }
  result = (__int64*)std___1___shared_weak_count_lock((__int64)result),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (result == nullptr) {
    return result;
  }
  v3 = *a1;
  v4 = (__int64)result;
  if (*a1 == nullptr) {
    goto LABEL_129;
  }
  slots_.v118_.v118 = 0;
  slots_.v118_.v119 = 0;
  slots_.v116_.v116 = 0;
  slots_.v116_.v117 = 0;
  slots_.v114_.v114 = 0;
  slots_.v114_.v115 = 0;
  slots_.v112_.v112 = 0;
  slots_.v112_.v113 = 0;
  slots_.v110_.v110 = 0;
  slots_.v110_.v111 = 0;
  slots_.v108_.v108 = 0;
  slots_.v108_.v109 = 0;
  v120[1] = (unsigned __int64)&GameData_1ade186;
  v120[0] = game_HashString((__int64)&GameData_1ade186),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (game_GameModeData_instance_ == 0 ||
      (v5 = game_GameVariableTable_Find(
           *(_QWORD**)(game_GameModeData_instance_ + 48), v120)) == 0 ||
      *(int*)(v5 + 32) < 1) {
    v10 = *(_QWORD*)(*GameData_212c790 + 8);
    v11 = *(_DWORD*)(v10 + 56);
    v12 = *(__int64**)(v10 + 8);
    v13 = *(__int64**)(v10 + 16);
    if (v11 < 0) {
      if (v12 == v13) {
        goto LABEL_31;
      }
      while (1) {
        v14 = (__int64*)*v12;
        if (*(_QWORD*)(*v12 + 96) == 0 && v14[69] == 0) {
          break;
        }
        if (++v12 == v13) {
          goto LABEL_31;
        }
      }
    }
    else {
      if (v12 == v13) {
        goto LABEL_31;
      }
      while (1) {
        v15 = (__int64*)*v12++;
        v14 = v15;
        if (*((_DWORD*)v15 + 21) == v11) {
          break;
        }
        if (v12 == v13) {
          goto LABEL_31;
        }
      }
    }
    if (*v14 != 0) {
      slots_.v108_.v108 = *v14;
      v19 = 1;
      LOBYTE(slots_.v108_.v109) = (v14[68] & 0x10) != 0;
    }
    else {
      v19 = 0;
      LOBYTE(slots_.v108_.v109) = 0;
    }
    goto LABEL_32;
  }
  v6 = *(_QWORD*)(*GameData_212c790 + 8);
  v7 = *(__int64**)(v6 + 8);
  v8 = *(__int64**)(v6 + 16);
  if (v7 == v8) {
  LABEL_31:
    v19 = 0;
    goto LABEL_32;
  }
  v9 = 0;
  do {
    v16 = *v7;
    if (*(_QWORD*)(*v7 + 96) == 0 && *(_QWORD*)(v16 + 552) == 0) {
      v17 = *(_QWORD*)v16;
      if (slots_.v108_.v108 == *(_QWORD*)v16) {
        v18 = &slots_.v108_.v108;
      }
      else {
        v18 = &slots_.v110_.v110;
        if (slots_.v110_.v110 != v17) {
          v18 = &slots_.v112_.v112;
          if (slots_.v112_.v112 != v17) {
            v18 = &slots_.v114_.v114;
            if (slots_.v114_.v114 != v17) {
              v18 = &slots_.v116_.v116;
              if (slots_.v116_.v116 != v17) {
                v18 = &slots_.v118_.v118;
                if (slots_.v118_.v118 != v17) {
                  if (v9 > 5) {
                    goto LABEL_15;
                  }
                  LOBYTE(v16) = *(_BYTE*)(v16 + 544);
                  v18 = &slots_.v108_.v108 + 2 * v9++;
                  *v18 = v17;
                  goto LABEL_29;
                }
              }
            }
          }
        }
      }
      if (*((_BYTE*)v18 + 8) != 1) {
        *((_BYTE*)v18 + 8) = 0;
        goto LABEL_15;
      }
      LOWORD(v16) = *(_WORD*)(v16 + 544);
    LABEL_29:
      *((_BYTE*)v18 + 8) = (v16 & 0x10) != 0;
    }
  LABEL_15:
    ++v7;
  } while (v7 != v8);
  v19 = v9;
LABEL_32:
  v20 = game_util_Format("IconUnit%02d", 0),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  v21 = ui_LayoutAccessor_FindPane(v3, v20),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (v21 != 0) {
    v22 = __dynamic_cast(v21, GameData_212d670[0], GameData_212d678[0], 0),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
    v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
    v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
    v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
    v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
    v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
    v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
    v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
    v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
    v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
    v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
    v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
    v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
    v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
    if (v22 != 0) {
      v23 = v22;
      v24 = v19 <= 0 ? *(_BYTE*)(v22 + 88) & 0xFE
                     : (*(_BYTE*)(v22 + 88) & 0xFE) + 1;
      *(_BYTE*)(v22 + 88) = v24;
      if (v19 >= 1) {
        game_telop_175ca40((__int64)a1, (float32x4_t*)(slots_.v108_.v108 + 32)),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        v25 = *(_BYTE*)(v23 + 88);
        *(_DWORD*)(v23 + 48) = v26;
        *(_DWORD*)(v23 + 52) = v27;
        *(_DWORD*)(v23 + 56) = v28;
        *(_BYTE*)(v23 + 88) = v25 | 0x10;
        Manager_136a920(ui_Manager_instance_ + 1264, v23, 0, 7u,
                        "IconGmapMap_Player"),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if ((slots_.v108_.v109 & 1) != 0) {
          v29 = (int*)((char*)GameData_212da30 + 232);
        }
        else if ((atomic_load_explicit(
                      (atomic_uchar* volatile)&GameData_22594f0,
                      memory_order_acquire) &
                  1) != 0) {
          v29 = &GameData_22594e8;
        }
        else {
          v103 = __cxa_guard_acquire((__int64)&GameData_22594f0),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
          v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
          v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
          v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
          v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
          v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
          v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
          v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
          v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
          v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
          v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
          v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
          v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
          v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
          v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
          v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
          v29 = &GameData_22594e8;
          if (v103 != 0) {
            GameData_22594e8 = -1;
            __cxa_guard_release((__int64)&GameData_22594f0),
                v26 = COERCE_AS(__typeof__(v26),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v27 = COERCE_AS(__typeof__(v27),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v28 = COERCE_AS(__typeof__(v28),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v38 = COERCE_AS(__typeof__(v38),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v39 = COERCE_AS(__typeof__(v39),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v40 = COERCE_AS(__typeof__(v40),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v50 = COERCE_AS(__typeof__(v50),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v51 = COERCE_AS(__typeof__(v51),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v52 = COERCE_AS(__typeof__(v52),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v62 = COERCE_AS(__typeof__(v62),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v63 = COERCE_AS(__typeof__(v63),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v64 = COERCE_AS(__typeof__(v64),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v74 = COERCE_AS(__typeof__(v74),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v75 = COERCE_AS(__typeof__(v75),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v76 = COERCE_AS(__typeof__(v76),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v86 = COERCE_AS(__typeof__(v86),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v87 = COERCE_AS(__typeof__(v87),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v88 = COERCE_AS(__typeof__(v88),
                                PSEUDO_REGISTER(float, "s2", "=w"));
            v29 = &GameData_22594e8;
          }
        }
        v30 = *v29;
        v31 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v23 + 88LL))(v23, 0),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
        v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
        v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
        v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
        v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
        v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
        v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
        v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
        v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
        v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
        v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
        v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
        v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if (v31 != 0) {
          *(_DWORD*)(v31 + 12) = v30;
        }
      }
    }
  }
  v32 = game_util_Format("IconUnit%02d", 1),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  v33 = ui_LayoutAccessor_FindPane(v3, v32),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (v33 != 0) {
    v34 = __dynamic_cast(v33, GameData_212d670[0], GameData_212d678[0], 0),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
    v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
    v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
    v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
    v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
    v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
    v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
    v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
    v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
    v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
    v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
    v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
    v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
    v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
    if (v34 != 0) {
      v35 = v34;
      v36 = v19 <= 1 ? *(_BYTE*)(v34 + 88) & 0xFE
                     : (*(_BYTE*)(v34 + 88) & 0xFE) + 1;
      *(_BYTE*)(v34 + 88) = v36;
      if (v19 >= 2) {
        game_telop_175ca40((__int64)a1, (float32x4_t*)(slots_.v110_.v110 + 32)),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        v37 = *(_BYTE*)(v35 + 88);
        *(_DWORD*)(v35 + 48) = v38;
        *(_DWORD*)(v35 + 52) = v39;
        *(_DWORD*)(v35 + 56) = v40;
        *(_BYTE*)(v35 + 88) = v37 | 0x10;
        Manager_136a920(ui_Manager_instance_ + 1264, v35, 0, 7u,
                        "IconGmapMap_Player"),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if ((slots_.v110_.v111 & 1) != 0) {
          v41 = (int*)((char*)GameData_212da30 + 232);
        }
        else if ((atomic_load_explicit(
                      (atomic_uchar* volatile)&GameData_22594f0,
                      memory_order_acquire) &
                  1) != 0) {
          v41 = &GameData_22594e8;
        }
        else {
          v104 = __cxa_guard_acquire((__int64)&GameData_22594f0),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
          v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
          v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
          v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
          v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
          v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
          v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
          v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
          v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
          v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
          v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
          v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
          v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
          v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
          v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
          v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
          v41 = &GameData_22594e8;
          if (v104 != 0) {
            GameData_22594e8 = -1;
            __cxa_guard_release((__int64)&GameData_22594f0),
                v26 = COERCE_AS(__typeof__(v26),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v27 = COERCE_AS(__typeof__(v27),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v28 = COERCE_AS(__typeof__(v28),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v38 = COERCE_AS(__typeof__(v38),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v39 = COERCE_AS(__typeof__(v39),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v40 = COERCE_AS(__typeof__(v40),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v50 = COERCE_AS(__typeof__(v50),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v51 = COERCE_AS(__typeof__(v51),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v52 = COERCE_AS(__typeof__(v52),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v62 = COERCE_AS(__typeof__(v62),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v63 = COERCE_AS(__typeof__(v63),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v64 = COERCE_AS(__typeof__(v64),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v74 = COERCE_AS(__typeof__(v74),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v75 = COERCE_AS(__typeof__(v75),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v76 = COERCE_AS(__typeof__(v76),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v86 = COERCE_AS(__typeof__(v86),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v87 = COERCE_AS(__typeof__(v87),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v88 = COERCE_AS(__typeof__(v88),
                                PSEUDO_REGISTER(float, "s2", "=w"));
            v41 = &GameData_22594e8;
          }
        }
        v42 = *v41;
        v43 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v35 + 88LL))(v35, 0),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
        v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
        v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
        v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
        v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
        v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
        v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
        v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
        v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
        v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
        v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
        v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
        v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if (v43 != 0) {
          *(_DWORD*)(v43 + 12) = v42;
        }
      }
    }
  }
  v44 = game_util_Format("IconUnit%02d", 2),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  v45 = ui_LayoutAccessor_FindPane(v3, v44),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (v45 != 0) {
    v46 = __dynamic_cast(v45, GameData_212d670[0], GameData_212d678[0], 0),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
    v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
    v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
    v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
    v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
    v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
    v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
    v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
    v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
    v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
    v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
    v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
    v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
    v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
    if (v46 != 0) {
      v47 = v46;
      v48 = v19 <= 2 ? *(_BYTE*)(v46 + 88) & 0xFE
                     : (*(_BYTE*)(v46 + 88) & 0xFE) + 1;
      *(_BYTE*)(v46 + 88) = v48;
      if (v19 >= 3) {
        game_telop_175ca40((__int64)a1, (float32x4_t*)(slots_.v112_.v112 + 32)),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        v49 = *(_BYTE*)(v47 + 88);
        *(_DWORD*)(v47 + 48) = v50;
        *(_DWORD*)(v47 + 52) = v51;
        *(_DWORD*)(v47 + 56) = v52;
        *(_BYTE*)(v47 + 88) = v49 | 0x10;
        Manager_136a920(ui_Manager_instance_ + 1264, v47, 0, 7u,
                        "IconGmapMap_Player"),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if ((slots_.v112_.v113 & 1) != 0) {
          v53 = (int*)((char*)GameData_212da30 + 232);
        }
        else if ((atomic_load_explicit(
                      (atomic_uchar* volatile)&GameData_22594f0,
                      memory_order_acquire) &
                  1) != 0) {
          v53 = &GameData_22594e8;
        }
        else {
          v105 = __cxa_guard_acquire((__int64)&GameData_22594f0),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
          v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
          v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
          v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
          v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
          v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
          v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
          v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
          v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
          v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
          v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
          v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
          v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
          v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
          v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
          v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
          v53 = &GameData_22594e8;
          if (v105 != 0) {
            GameData_22594e8 = -1;
            __cxa_guard_release((__int64)&GameData_22594f0),
                v26 = COERCE_AS(__typeof__(v26),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v27 = COERCE_AS(__typeof__(v27),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v28 = COERCE_AS(__typeof__(v28),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v38 = COERCE_AS(__typeof__(v38),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v39 = COERCE_AS(__typeof__(v39),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v40 = COERCE_AS(__typeof__(v40),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v50 = COERCE_AS(__typeof__(v50),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v51 = COERCE_AS(__typeof__(v51),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v52 = COERCE_AS(__typeof__(v52),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v62 = COERCE_AS(__typeof__(v62),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v63 = COERCE_AS(__typeof__(v63),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v64 = COERCE_AS(__typeof__(v64),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v74 = COERCE_AS(__typeof__(v74),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v75 = COERCE_AS(__typeof__(v75),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v76 = COERCE_AS(__typeof__(v76),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v86 = COERCE_AS(__typeof__(v86),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v87 = COERCE_AS(__typeof__(v87),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v88 = COERCE_AS(__typeof__(v88),
                                PSEUDO_REGISTER(float, "s2", "=w"));
            v53 = &GameData_22594e8;
          }
        }
        v54 = *v53;
        v55 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v47 + 88LL))(v47, 0),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
        v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
        v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
        v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
        v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
        v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
        v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
        v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
        v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
        v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
        v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
        v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
        v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if (v55 != 0) {
          *(_DWORD*)(v55 + 12) = v54;
        }
      }
    }
  }
  v56 = game_util_Format("IconUnit%02d", 3),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  v57 = ui_LayoutAccessor_FindPane(v3, v56),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (v57 != 0) {
    v58 = __dynamic_cast(v57, GameData_212d670[0], GameData_212d678[0], 0),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
    v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
    v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
    v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
    v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
    v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
    v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
    v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
    v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
    v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
    v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
    v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
    v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
    v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
    if (v58 != 0) {
      v59 = v58;
      v60 = v19 <= 3 ? *(_BYTE*)(v58 + 88) & 0xFE
                     : (*(_BYTE*)(v58 + 88) & 0xFE) + 1;
      *(_BYTE*)(v58 + 88) = v60;
      if (v19 >= 4) {
        game_telop_175ca40((__int64)a1, (float32x4_t*)(slots_.v114_.v114 + 32)),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        v61 = *(_BYTE*)(v59 + 88);
        *(_DWORD*)(v59 + 48) = v62;
        *(_DWORD*)(v59 + 52) = v63;
        *(_DWORD*)(v59 + 56) = v64;
        *(_BYTE*)(v59 + 88) = v61 | 0x10;
        Manager_136a920(ui_Manager_instance_ + 1264, v59, 0, 7u,
                        "IconGmapMap_Player"),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if ((slots_.v114_.v115 & 1) != 0) {
          v65 = (int*)((char*)GameData_212da30 + 232);
        }
        else if ((atomic_load_explicit(
                      (atomic_uchar* volatile)&GameData_22594f0,
                      memory_order_acquire) &
                  1) != 0) {
          v65 = &GameData_22594e8;
        }
        else {
          v106 = __cxa_guard_acquire((__int64)&GameData_22594f0),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
          v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
          v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
          v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
          v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
          v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
          v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
          v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
          v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
          v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
          v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
          v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
          v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
          v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
          v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
          v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
          v65 = &GameData_22594e8;
          if (v106 != 0) {
            GameData_22594e8 = -1;
            __cxa_guard_release((__int64)&GameData_22594f0),
                v26 = COERCE_AS(__typeof__(v26),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v27 = COERCE_AS(__typeof__(v27),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v28 = COERCE_AS(__typeof__(v28),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v38 = COERCE_AS(__typeof__(v38),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v39 = COERCE_AS(__typeof__(v39),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v40 = COERCE_AS(__typeof__(v40),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v50 = COERCE_AS(__typeof__(v50),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v51 = COERCE_AS(__typeof__(v51),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v52 = COERCE_AS(__typeof__(v52),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v62 = COERCE_AS(__typeof__(v62),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v63 = COERCE_AS(__typeof__(v63),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v64 = COERCE_AS(__typeof__(v64),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v74 = COERCE_AS(__typeof__(v74),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v75 = COERCE_AS(__typeof__(v75),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v76 = COERCE_AS(__typeof__(v76),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v86 = COERCE_AS(__typeof__(v86),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v87 = COERCE_AS(__typeof__(v87),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v88 = COERCE_AS(__typeof__(v88),
                                PSEUDO_REGISTER(float, "s2", "=w"));
            v65 = &GameData_22594e8;
          }
        }
        v66 = *v65;
        v67 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v59 + 88LL))(v59, 0),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
        v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
        v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
        v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
        v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
        v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
        v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
        v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
        v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
        v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
        v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
        v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
        v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if (v67 != 0) {
          *(_DWORD*)(v67 + 12) = v66;
        }
      }
    }
  }
  v68 = game_util_Format("IconUnit%02d", 4),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  v69 = ui_LayoutAccessor_FindPane(v3, v68),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (v69 != 0) {
    v70 = __dynamic_cast(v69, GameData_212d670[0], GameData_212d678[0], 0),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
    v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
    v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
    v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
    v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
    v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
    v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
    v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
    v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
    v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
    v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
    v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
    v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
    v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
    if (v70 != 0) {
      v71 = v70;
      v72 = v19 <= 4 ? *(_BYTE*)(v70 + 88) & 0xFE
                     : (*(_BYTE*)(v70 + 88) & 0xFE) + 1;
      *(_BYTE*)(v70 + 88) = v72;
      if (v19 >= 5) {
        game_telop_175ca40((__int64)a1, (float32x4_t*)(slots_.v116_.v116 + 32)),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        v73 = *(_BYTE*)(v71 + 88);
        *(_DWORD*)(v71 + 48) = v74;
        *(_DWORD*)(v71 + 52) = v75;
        *(_DWORD*)(v71 + 56) = v76;
        *(_BYTE*)(v71 + 88) = v73 | 0x10;
        Manager_136a920(ui_Manager_instance_ + 1264, v71, 0, 7u,
                        "IconGmapMap_Player"),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if ((slots_.v116_.v117 & 1) != 0) {
          v77 = (int*)((char*)GameData_212da30 + 232);
        }
        else if ((atomic_load_explicit(
                      (atomic_uchar* volatile)&GameData_22594f0,
                      memory_order_acquire) &
                  1) != 0) {
          v77 = &GameData_22594e8;
        }
        else {
          v107 = __cxa_guard_acquire((__int64)&GameData_22594f0),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
          v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
          v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
          v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
          v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
          v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
          v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
          v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
          v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
          v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
          v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
          v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
          v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
          v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
          v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
          v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
          v77 = &GameData_22594e8;
          if (v107 != 0) {
            GameData_22594e8 = -1;
            __cxa_guard_release((__int64)&GameData_22594f0),
                v26 = COERCE_AS(__typeof__(v26),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v27 = COERCE_AS(__typeof__(v27),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v28 = COERCE_AS(__typeof__(v28),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v38 = COERCE_AS(__typeof__(v38),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v39 = COERCE_AS(__typeof__(v39),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v40 = COERCE_AS(__typeof__(v40),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v50 = COERCE_AS(__typeof__(v50),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v51 = COERCE_AS(__typeof__(v51),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v52 = COERCE_AS(__typeof__(v52),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v62 = COERCE_AS(__typeof__(v62),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v63 = COERCE_AS(__typeof__(v63),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v64 = COERCE_AS(__typeof__(v64),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v74 = COERCE_AS(__typeof__(v74),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v75 = COERCE_AS(__typeof__(v75),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v76 = COERCE_AS(__typeof__(v76),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v86 = COERCE_AS(__typeof__(v86),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v87 = COERCE_AS(__typeof__(v87),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v88 = COERCE_AS(__typeof__(v88),
                                PSEUDO_REGISTER(float, "s2", "=w"));
            v77 = &GameData_22594e8;
          }
        }
        v78 = *v77;
        v79 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v71 + 88LL))(v71, 0),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
        v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
        v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
        v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
        v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
        v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
        v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
        v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
        v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
        v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
        v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
        v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
        v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if (v79 != 0) {
          *(_DWORD*)(v79 + 12) = v78;
        }
      }
    }
  }
  v80 = game_util_Format("IconUnit%02d", 5),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  v81 = ui_LayoutAccessor_FindPane(v3, v80),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (v81 != 0) {
    v82 = __dynamic_cast(v81, GameData_212d670[0], GameData_212d678[0], 0),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
    v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
    v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
    v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
    v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
    v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
    v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
    v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
    v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
    v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
    v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
    v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
    v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
    v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
    if (v82 != 0) {
      v83 = v82;
      v84 = *(_BYTE*)(v82 + 88) & 0xFE;
      if (v19 > 5) {
        ++v84;
      }
      *(_BYTE*)(v82 + 88) = v84;
      if (v19 >= 6) {
        game_telop_175ca40((__int64)a1, (float32x4_t*)(slots_.v118_.v118 + 32)),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        v85 = *(_BYTE*)(v83 + 88);
        *(_DWORD*)(v83 + 48) = v86;
        *(_DWORD*)(v83 + 52) = v87;
        *(_DWORD*)(v83 + 56) = v88;
        *(_BYTE*)(v83 + 88) = v85 | 0x10;
        Manager_136a920(ui_Manager_instance_ + 1264, v83, 0, 7u,
                        "IconGmapMap_Player"),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
            v38 =
                COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
            v39 =
                COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
            v50 =
                COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
            v51 =
                COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
            v52 =
                COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
            v62 =
                COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
            v63 =
                COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
            v64 =
                COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
            v76 =
                COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
            v86 =
                COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
            v87 =
                COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
            v88 =
                COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if ((slots_.v118_.v119 & 1) != 0) {
          v89 = (int*)((char*)GameData_212da30 + 232);
        }
        else if ((atomic_load_explicit(
                      (atomic_uchar* volatile)&GameData_22594f0,
                      memory_order_acquire) &
                  1) != 0) {
          v89 = &GameData_22594e8;
        }
        else {
          v89 = &GameData_22594e8;
          if (__cxa_guard_acquire((__int64)&GameData_22594f0) != 0) {
            GameData_22594e8 = -1;
            __cxa_guard_release((__int64)&GameData_22594f0),
                v26 = COERCE_AS(__typeof__(v26),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v27 = COERCE_AS(__typeof__(v27),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v28 = COERCE_AS(__typeof__(v28),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v38 = COERCE_AS(__typeof__(v38),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v39 = COERCE_AS(__typeof__(v39),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v40 = COERCE_AS(__typeof__(v40),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v50 = COERCE_AS(__typeof__(v50),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v51 = COERCE_AS(__typeof__(v51),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v52 = COERCE_AS(__typeof__(v52),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v62 = COERCE_AS(__typeof__(v62),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v63 = COERCE_AS(__typeof__(v63),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v64 = COERCE_AS(__typeof__(v64),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v74 = COERCE_AS(__typeof__(v74),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v75 = COERCE_AS(__typeof__(v75),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v76 = COERCE_AS(__typeof__(v76),
                                PSEUDO_REGISTER(float, "s2", "=w")),
                v86 = COERCE_AS(__typeof__(v86),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v87 = COERCE_AS(__typeof__(v87),
                                PSEUDO_REGISTER(float, "s1", "=w")),
                v88 = COERCE_AS(__typeof__(v88),
                                PSEUDO_REGISTER(float, "s2", "=w"));
          }
        }
        v90 = *v89;
        v91 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v83 + 88LL))(v83, 0),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
        v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
        v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
        v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
        v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
        v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
        v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
        v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
        v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
        v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
        v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
        v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
        v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
        if (v91 != 0) {
          *(_DWORD*)(v91 + 12) = v90;
        }
      }
    }
  }
  result = (__int64*)ui_LayoutAccessor_FindPane(v3, "N_Unit"),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
  v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
  v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
  v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
  v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
  v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
  v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
  v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
  v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
  v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
  v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
  v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
  v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
  if (result != nullptr) {
    v92 = result[5];
    v93 = result + 4;
    if ((__int64*)v92 != result + 4) {
      v94 = -1;
      v95 = result[5];
      do {
        v95 = *(_QWORD*)(v95 + 8);
        ++v94;
      } while ((__int64*)v95 != v93);
      if (v94 != 0) {
        v96 = 0;
        do {
          if ((__int64*)v92 == v93) {
            break;
          }
          v98 = 0;
          v99 = 0;
          do {
            if (v99 < v96) {
              ++v99;
            }
            else if ((*(_BYTE*)(v92 + 80) & 1) != 0 &&
                     *(_BYTE*)(v92 + 82) != 0 &&
                     (v98 == 0 || *(float*)(v92 + 44) < *(float*)(v98 + 52))) {
              v98 = v92 - 8;
            }
            v92 = *(_QWORD*)(v92 + 8);
          } while ((__int64*)v92 != v93);
          if (v98 == 0) {
            break;
          }
          v92 = v98 + 8;
          v100 = *(_QWORD*)(v98 + 8);
          if ((__int64*)(v98 + 8) != v93) {
            v101 = *(__int64**)(v98 + 16);
            v102 = *v101;
            *(_QWORD*)(v100 + 8) = v101;
            v100 = v102;
            *v101 = *(_QWORD*)(v98 + 8);
            *(_QWORD*)(v102 + 8) = v92;
          }
          *(_QWORD*)v92 = v93;
          ++v96;
          v97 = (_QWORD*)result[5];
          *(_QWORD*)(v100 + 8) = v97;
          *v97 = v100;
          result[5] = v92;
        } while (v94 != v96);
      }
    }
  }
LABEL_129:
  if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(float, "s1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(float, "s2", "=w")),
        v38 = COERCE_AS(__typeof__(v38), PSEUDO_REGISTER(float, "s0", "=w")),
        v39 = COERCE_AS(__typeof__(v39), PSEUDO_REGISTER(float, "s1", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s2", "=w")),
        v50 = COERCE_AS(__typeof__(v50), PSEUDO_REGISTER(float, "s0", "=w")),
        v51 = COERCE_AS(__typeof__(v51), PSEUDO_REGISTER(float, "s1", "=w")),
        v52 = COERCE_AS(__typeof__(v52), PSEUDO_REGISTER(float, "s2", "=w")),
        v62 = COERCE_AS(__typeof__(v62), PSEUDO_REGISTER(float, "s0", "=w")),
        v63 = COERCE_AS(__typeof__(v63), PSEUDO_REGISTER(float, "s1", "=w")),
        v64 = COERCE_AS(__typeof__(v64), PSEUDO_REGISTER(float, "s2", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s1", "=w")),
        v76 = COERCE_AS(__typeof__(v76), PSEUDO_REGISTER(float, "s2", "=w")),
        v86 = COERCE_AS(__typeof__(v86), PSEUDO_REGISTER(float, "s0", "=w")),
        v87 = COERCE_AS(__typeof__(v87), PSEUDO_REGISTER(float, "s1", "=w")),
        v88 = COERCE_AS(__typeof__(v88), PSEUDO_REGISTER(float, "s2", "=w"));
    return (__int64*)std___1___shared_weak_count___release_weak(v4);
  }
  return result;
}

_FLOAT3 game_telop_175ca40(__int64 a1, float32x4_t* a2)
{
  __int64 outer;
  __int64* holder;
  __int64 inner;
  __int64 camera;
  bool shown;
  float32x4_t c0;
  float32x4_t c1;
  float32x4_t c2;
  float32x4_t rows[4];
  float32x4_t lo;
  float32x4_t hi;
  float32x4_t lo2;
  float32x4_t hi2;
  float32x4_t clip;
  float32x4_t screen;
  float scale;
  _FLOAT3 result;

  result.f[0] = 0.0f;
  result.f[1] = 0.0f;
  result.f[2] = 0.0f;
  if (*(_QWORD*)(a1 + 8) == 0) {
    return result;
  }

  outer = std___1___shared_weak_count_lock(*(_QWORD*)(a1 + 8));
  if (outer == 0) {
    return result;
  }

  holder = *(__int64**)a1;
  if (holder != 0) {
    inner = holder[1] != 0 ? std___1___shared_weak_count_lock(holder[1]) : 0;
    camera = inner != 0 ? *holder : 0;
    shown = *(bool*)(camera + 24);
    screen = vdupq_n_f32(0.0f);
    if (shown) {
      c0 = *(float32x4_t*)(camera + 336);
      c1 = *(float32x4_t*)(camera + 352);
      c2 = *(float32x4_t*)(camera + 368);
      for (int i = 0; i < 4; i++) {
        float32x4_t row = *(float32x4_t*)(camera + 272 + 16 * i);

        rows[i] = vaddq_f32(
            vsetq_lane_f32(vgetq_lane_f32(row, 3), vdupq_n_f32(0.0f), 3),
            vmlaq_laneq_f32(
                vmlaq_laneq_f32(vmulq_laneq_f32(c0, row, 0), c1, row, 1), c2,
                row, 2));
      }

      lo = vzip1q_f32(rows[0], rows[2]);
      hi = vzip2q_f32(rows[0], rows[2]);
      lo2 = vzip1q_f32(rows[1], rows[3]);
      hi2 = vzip2q_f32(rows[1], rows[3]);
      clip = vaddq_f32(
          vzip2q_f32(hi, hi2),
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(vmulq_laneq_f32(vzip1q_f32(lo, lo2), *a2, 0),
                              vzip2q_f32(lo, lo2), *a2, 1),
              vzip1q_f32(hi, hi2), *a2, 2));
      clip = vmulq_n_f32(clip, 1.0f / vgetq_lane_f32(clip, 3));

      // The third lane keeps the z of the point, not a projected depth, and
      // the result takes its y from that lane.
      screen = vsetq_lane_f32((vgetq_lane_f32(clip, 0) * 0.5f + 0.5f) * 1920.0f,
                              screen, 0);
      screen = vsetq_lane_f32((0.5f - 0.5f * vgetq_lane_f32(clip, 1)) * 1080.0f,
                              screen, 1);
      screen = vsetq_lane_f32(vgetq_lane_f32(*a2, 2), screen, 2);
    }

    if (inner != 0 && atomic_fetch_add((atomic_ullong* volatile)(inner + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)inner + 16LL))(inner);
      std___1___shared_weak_count___release_weak(inner);
    }

    if (shown) {
      scale = *(float*)(a1 + 16);
      result.f[0] = vgetq_lane_f32(screen, 0) * scale + *(float*)(a1 + 20);
      result.f[1] = *(float*)(a1 + 24) - scale * vgetq_lane_f32(screen, 2);
    }
  }

  if (atomic_fetch_add((atomic_ullong* volatile)(outer + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)outer + 16LL))(outer);
    std___1___shared_weak_count___release_weak(outer);
  }

  return result;
}

__int64 game_telop_175e8f0(__int64 a1, unsigned __int8* a2, __int64* a3)
{

#pragma clang fp contract(off)
  unsigned int v3;
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int8* v9;
  char* v10;
  __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  char* v15;
  __int64 v16;
  bool v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64* v24;
  __int64 v25;
  void* v26;
  char* v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64 v30;
  bool v31;
  unsigned __int64 v32;
  __int64 v33;
  unsigned __int64 v34;
  unsigned __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  unsigned __int64 v39;
  float v40;
  __int64 v41;
  _QWORD* v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  unsigned __int64 v47;
  unsigned __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  unsigned __int64 v57[2];

  if (GameData_2263c20 != 0) {
    return 0;
  }
  if ((GameData_2263bf0 & 1) != 0) {
    v5 = GameData_2263bf8;
  }
  else {
    v5 = (unsigned __int64)(unsigned __int8)GameData_2263bf0 >> 1;
  }
  v6 = *a2;
  v7 = *((_QWORD*)a2 + 1);
  if ((v6 & 1) == 0) {
    v7 = v6 >> 1;
  }
  if (v5 != v7) {
    v17 = false;
    v3 = 0;
    if (a1 == 0) {
      return v3;
    }
    goto LABEL_33;
  }
  v8 = a1;
  v9 = a2;
  if ((GameData_2263bf0 & 1) != 0) {
    v10 = (char*)GameData_2263c00;
  }
  else {
    v10 = (char*)&GameData_2263bf0 + 1;
  }
  if ((v6 & 1) != 0) {
    v11 = *((_QWORD*)a2 + 2);
  }
  else {
    v11 = (__int64)(a2 + 1);
  }
  if (memcmp((__int64)v10, v11, v5) != 0) {
    goto LABEL_31;
  }
  if ((GameData_2263c08 & 1) != 0) {
    v12 = GameData_2263c10;
  }
  else {
    v12 = (unsigned __int64)(unsigned __int8)GameData_2263c08 >> 1;
  }
  v13 = *(unsigned __int8*)a3;
  v14 = a3[1];
  if ((v13 & 1) == 0) {
    v14 = v13 >> 1;
  }
  if (v12 != v14) {
  LABEL_31:
    v17 = false;
  }
  else {
    if ((GameData_2263c08 & 1) != 0) {
      v15 = (char*)GameData_2263c18;
    }
    else {
      v15 = (char*)&GameData_2263c08 + 1;
    }
    if ((v13 & 1) != 0) {
      v16 = a3[2];
    }
    else {
      v16 = (__int64)a3 + 1;
    }
    v17 = memcmp((__int64)v15, v16, v12) == 0;
  }
  a2 = v9;
  a1 = v8;
  v3 = 0;
  if (v8 != 0) {
  LABEL_33:
    if (!v17) {
      v18 = a1;
      v19 = (__int64*)a2;
      v20 = fw_memory_g_heap_manager_ptr;
      v21 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 832, 16, 0);
      memset(v21 + 144, 0, 0x2B0u);
      v22 = GameData_212c608[0];
      *(_QWORD*)(v21 + 96) = 0;
      *(_QWORD*)(v21 + 104) = 0;
      *(_QWORD*)(v21 + 112) = 0;
      *(_QWORD*)(v21 + 120) = 0;
      *(_QWORD*)(v21 + 128) = 0;
      *(_WORD*)(v21 + 136) = 0;
      *(_QWORD*)(v21 + 16) = 0;
      *(_QWORD*)(v21 + 24) = "NULL";
      *(_QWORD*)(v21 + 138) = 0;
      *(_QWORD*)(v21 + 144) = 0;
      *(_QWORD*)(v21 + 32) = 0;
      *(_QWORD*)(v21 + 40) = 0;
      *(_QWORD*)(v21 + 48) = 0;
      *(_QWORD*)(v21 + 56) = 0;
      *(_QWORD*)(v21 + 64) = 0;
      *(_QWORD*)(v21 + 72) = 0;
      *(_QWORD*)(v21 + 80) = 0;
      *(_QWORD*)(v21 + 88) = 0;
      *(_QWORD*)v21 = v22 + 16;
      *(_QWORD*)(v21 + 8) = 0;
      game_ProcInst_Register(v21);
      v23 = GameData_2130f78[0];
      *(_QWORD*)(v21 + 200) = 0;
      *(_QWORD*)(v21 + 152) = 0;
      *(_QWORD*)(v21 + 160) = 0;
      *(_QWORD*)(v21 + 168) = 0;
      *(_QWORD*)(v21 + 176) = 0;
      *(_QWORD*)(v21 + 208) = 0;
      *(_QWORD*)(v21 + 216) = 0;
      *(_QWORD*)(v21 + 184) = 0;
      *(_QWORD*)(v21 + 192) = v21 + 200;
      *(_QWORD*)(v21 + 224) = 0;
      *(_QWORD*)(v21 + 232) = 0;
      *(_QWORD*)(v21 + 240) = 0;
      *(_DWORD*)(v21 + 248) = 1065353216;
      *(_QWORD*)(v21 + 256) = 0;
      *(_QWORD*)(v21 + 264) = 0;
      *(_QWORD*)(v21 + 272) = 0;
      *(_QWORD*)(v21 + 280) = 0;
      *(_QWORD*)(v21 + 288) = 0;
      *(_QWORD*)(v21 + 296) = 0;
      *(_QWORD*)(v21 + 304) = 0;
      *(_QWORD*)(v21 + 312) = 0;
      *(_DWORD*)(v21 + 332) = 0;
      *(_BYTE*)(v21 + 338) = 0;
      *(_QWORD*)(v21 + 344) = 0;
      *(_QWORD*)(v21 + 352) = 0;
      *(_QWORD*)(v21 + 360) = 0;
      *(_QWORD*)(v21 + 368) = 0;
      *(_QWORD*)(v21 + 376) = 0;
      *(_QWORD*)(v21 + 384) = 0;
      *(_QWORD*)(v21 + 392) = 0;
      *(_QWORD*)(v21 + 400) = 0;
      *(_QWORD*)(v21 + 408) = 0;
      *(_QWORD*)(v21 + 416) = 0;
      *(_QWORD*)(v21 + 424) = 0;
      *(_QWORD*)(v21 + 472) = 0;
      *(_QWORD*)(v21 + 480) = 0;
      *(_QWORD*)(v21 + 440) = 0;
      *(_QWORD*)(v21 + 448) = 0;
      *(_QWORD*)(v21 + 504) = 0;
      *(_QWORD*)(v21 + 512) = 0;
      *(_QWORD*)(v21 + 488) = 0;
      *(_QWORD*)(v21 + 496) = 0;
      *(_DWORD*)(v21 + 520) = 1065353216;
      *(_QWORD*)(v21 + 528) = 0;
      *(_QWORD*)(v21 + 536) = 0;
      *(_QWORD*)(v21 + 544) = 0;
      *(_DWORD*)(v21 + 552) = 1065353216;
      *(_WORD*)(v21 + 560) = 0;
      *(_WORD*)(v21 + 584) = 0;
      *(_BYTE*)(v21 + 608) = 0;
      *(_QWORD*)(v21 + 656) = 0;
      *(_QWORD*)(v21 + 648) = 0;
      *(_QWORD*)(v21 + 632) = 0;
      *(_QWORD*)(v21 + 624) = 0;
      *(_QWORD*)(v21 + 616) = 0;
      *(_QWORD*)(v21 + 688) = 0;
      *(_QWORD*)(v21 + 680) = 0;
      *(_QWORD*)(v21 + 672) = 0;
      *(_QWORD*)(v21 + 664) = 0;
      *(_DWORD*)(v21 + 696) = 1065353216;
      *(_QWORD*)(v21 + 720) = 0;
      *(_QWORD*)(v21 + 712) = 0;
      *(_QWORD*)(v21 + 704) = 0;
      *(_DWORD*)(v21 + 728) = 1065353216;
      *(_WORD*)(v21 + 736) = 0;
      *(_WORD*)(v21 + 760) = 0;
      *(_BYTE*)(v21 + 784) = 0;
      *(_QWORD*)(v21 + 792) = 0;
      *(_BYTE*)(v21 + 800) = 0;
      *(_QWORD*)v21 = v23 + 16;
      *(_DWORD*)(v21 + 320) = 3;
      *(_QWORD*)(v21 + 324) = 0;
      *(_WORD*)(v21 + 336) = 1;
      *(_DWORD*)(v21 + 432) = 0x2000;
      *(_QWORD*)(v21 + 456) = 0;
      *(_QWORD*)(v21 + 464) = v21 + 472;
      *(_QWORD*)(v21 + 640) = v21 + 648;
      v24 = GameData_2130240[0] + 2;
      *(_BYTE*)(v21 + 816) = 0;
      *(_BYTE*)(v21 + 820) = 0;
      *(_QWORD*)(v21 + 808) = v24;
      if (GameData_2263c20 == 0) {
        GameData_2263c20 = v21;
      }
      *(_QWORD*)v21 = game_telop_EventLocation_vtable;
      *(_QWORD*)(v21 + 824) = EventLocation_Destructor_175f4d0_ptr;
      v25 = *(_QWORD*)(v18 + 40);
      if (v25 != 0) {
        *(_QWORD*)(v25 + 48) = v21;
        *(_QWORD*)(v21 + 56) = *(_QWORD*)(v18 + 40);
      }
      *(_QWORD*)(v18 + 40) = v21;
      *(_QWORD*)(v21 + 24) = "EventLocation";
      *(_QWORD*)(v21 + 32) = v18;
      *(_DWORD*)(v21 + 140) = (unsigned int)game_HashString32("EventLocation");
      *(_QWORD*)(v21 + 64) = 0;
      *(_QWORD*)(v21 + 72) = 24;
      *(_QWORD*)(v21 + 80) = 1;
      v26 = GameData_2130f68;
      *(_QWORD*)(v21 + 8) = GameData_2130f68;
      *(_QWORD*)(v21 + 16) = v26;
      (*(void (**)(__int64))(*(_QWORD*)v21 + 32LL))(v21);
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v21 + 136LL))(v21) & 1) != 0 &&
          (*(_WORD*)(v21 + 136) & 0x100) == 0) {
        *(_WORD*)(v21 + 136) |= 0x100u;
      }
      if ((*(_BYTE*)(v21 + 272) & 1) != 0) {
        *(_QWORD*)(v21 + 280) = 17;
        v27 = *(char**)(v21 + 288);
      }
      else {
        *(_BYTE*)(v21 + 272) = 34;
        v27 = (char*)(v21 + 273);
      }
      strcpy(v27, "Layout/Common.arc");
      fw_text_String_Assign_terminated_text(v21 + 296,
                                            "Common_TlpEventLocation");
      if (v19 != &GameData_2263bf0) {
        v28 = *(unsigned __int8*)v19;
        if ((GameData_2263bf0 & 1) != 0) {
          v31 = (v28 & 1) == 0;
          v32 = v28 >> 1;
          if (v31) {
            v33 = (__int64)v19 + 1;
          }
          else {
            v33 = v19[2];
          }
          if (v31) {
            v34 = v32;
          }
          else {
            v34 = v19[1];
          }
          SpineModel_64dde0(&GameData_2263bf0, v33, v34);
        }
        else if ((v28 & 1) != 0) {
          _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
              &GameData_2263bf0, v19[2], v19[1]);
        }
        else {
          v29 = *v19;
          v30 = v19[2];
          GameData_2263bf8 = v19[1];
          GameData_2263c00 = v30;
          GameData_2263bf0 = v29;
        }
      }
      if (a3 != &GameData_2263c08) {
        v35 = *(unsigned __int8*)a3;
        if ((GameData_2263c08 & 1) != 0) {
          if ((v35 & 1) != 0) {
            v38 = a3[2];
          }
          else {
            v38 = (__int64)a3 + 1;
          }
          if ((v35 & 1) != 0) {
            v39 = a3[1];
          }
          else {
            v39 = v35 >> 1;
          }
          SpineModel_64dde0(&GameData_2263c08, v38, v39);
        }
        else if ((v35 & 1) != 0) {
          _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
              &GameData_2263c08, a3[2], a3[1]);
        }
        else {
          v36 = *a3;
          v37 = a3[2];
          GameData_2263c10 = a3[1];
          GameData_2263c18 = v37;
          GameData_2263c08 = v36;
        }
      }
      v57[1] = (unsigned __int64)&GameData_1af335e;
      v40 = 0x0.0p+0f;
      v57[0] = game_HashString((__int64)&GameData_1af335e);
      if (game_GameModeData_instance_ != 0) {
        v41 = game_GameVariableTable_Find(
            *(_QWORD**)(game_GameModeData_instance_ + 48), v57);
        if (v41 != 0) {
          v40 = (float)(int)(float)((float)*(int*)(v41 + 32) *
                                    0x1.eb851e0000000p-5f);
        }
      }
      if (*(_DWORD*)(v21 + 320) == 2) {
        v42 = (_QWORD*)game_ProcGameSkipView_instance_;
        if (game_ProcGameSkipView_instance_ != 0) {
          v44 = *(_QWORD*)(game_ProcGameSkipView_instance_ + 208);
          v43 = *(_QWORD*)(game_ProcGameSkipView_instance_ + 216);
          v46 = *(_QWORD*)(game_ProcGameSkipView_instance_ + 184);
          v45 = *(_QWORD*)(game_ProcGameSkipView_instance_ + 192);
          v31 = v45 == v46;
          v47 = v43 - 1 + v44;
          v48 = v47 >> 7;
          v49 = v47 & 0x7F;
          v50 = 16 * (v45 - v46) - 1;
          v51 = *(_QWORD*)(v46 + 8 * v48);
          if (v31) {
            v50 = 0;
          }
          v52 = v51 + 32 * v49;
          *(_DWORD*)(game_ProcGameSkipView_instance_ + 156) =
              *(_DWORD*)v52 & 0xFFFFFFFD |
              (2 *
               ((*(_DWORD*)(game_ProcGameSkipView_instance_ + 156) & 2) != 0));
          v42[21] = *(_QWORD*)(v52 + 24);
          v53 = *(_QWORD*)(v52 + 16);
          v42[27] = v43 - 1;
          v42[20] = v53;
          if ((unsigned __int64)(v50 - (v43 + v44) - 255) <=
              0xFFFFFFFFFFFFFEFFLL) {
            v54 = *(_QWORD*)(v45 - 8);
            if (v54 != 0) {
              v55 = 128;
              if (*(_QWORD*)(*(_QWORD*)v20 + 200LL) == 0) {
                v55 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v20 + v55, v54);
              v45 = v42[24];
            }
            v42[24] = v45 - 8;
          }
        }
      }
      v3 = 1;
      *(float*)(v21 + 324) = v40;
      *(_DWORD*)(v21 + 320) = 1;
    }
  }
  return v3;
}

#pragma GCC visibility pop
