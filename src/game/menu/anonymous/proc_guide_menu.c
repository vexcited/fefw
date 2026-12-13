#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD* BasicMenuCursor_16e0c00(_QWORD* result, __int64);
__int64 GameHr_1015560(_QWORD);
__int64 GameHr_133f1d0(_QWORD);
__int64 game_menu_16dcd30(__int64, __int64, _QWORD*, __int64);
__int64 BasicMenuCursor_16ddaa0(__int64 result, int);
__int64 game_menu_anonymous_ProcGuideMenu_CreateBindMenuImpl_1713a00(_QWORD,
                                                                     _QWORD);
__int64 GameHr_634d80(_QWORD, _QWORD);
__int64 GuideBaseMenu_Unknown139(__int64, __int64*);
__int64 _ZN4game4menu9BasicMenu13Unknown16dea40Ebbb(__int64 result, char,
                                                    unsigned __int8,
                                                    unsigned __int8);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_IsVibrationEnabled(_QWORD);
__int64 game_menu_BasicMenu_Destroy_BasicMenu(_QWORD);
__int64 game_menu_BasicMenu_Unknown96(_QWORD);
__int64 game_menu_PageTab_Move(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 sprintf(_QWORD, const char*, ...);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 strlen(_QWORD);
extern _UNKNOWN* GameData_212c730;
extern __int64 (*GameData_20ae070[])();
extern __int64 (*GameData_20ae390[])();
extern __int64 (*game_gameui_DelayImageLoader_vtable[])();
extern __int64 (*game_gameui_ImageLoader_vtable[])();
extern __int64 (*game_menu_MenuInput_InputUnknown00_ptr[])();
extern __int64 (*game_menu_anonymous_GuideMenuItem_vtable[])();
// The MarginMenuItem of this unit, the shared name maps another unit's one.
extern __int64 (*game_menu_anonymous_MarginMenuItem_vtable[])()
    __asm__("GameData_20ae420");
extern __int64 (*game_menu_anonymous_ProcGuideMenu_vtable[])();
extern __int64 GameData_212c610;
extern __int64 GameData_212c7c8[8];
extern __int64 GameData_2131c18[55];
extern __int64 GameData_2131cb8[35];
extern __int64 GameData_22416e0;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_g_game_setting;
extern __int64 game_gmap_GmapClock_instance_;
extern __int64 game_hub_ProgressEventView_instance__ptr[6];
extern __int64 ui_Manager_instance_;
extern __int64* GameData_212d6a8;
extern __int64* GameData_212dea8;
extern __int64* GameData_212fca0[2];
extern __int64* GameData_2130fa8[2];
extern __int64* GameData_2131ae8;
extern __int64* snd_g_fileIndex_ptr[2];
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD, _QWORD);
__int64 ProcGuideMenu_Unknown92(__int64 a1);
__int64 ProcGuideMenu_Unknown96(__int64 a1);
__int64 ProcGuideMenu_Unknown104(__int64 a1, char a2);
__int64 ProcGuideMenu_Unknown106(__int64 a1, char a2);
__int64 ProcGuideMenu_Unknown139_17137e0(__int64 result, __int64* a2);
__int64 ProcGuideMenu_1713f50(__int64 result, _QWORD* a2);
__int64 ProcGuideMenu_1713fe0(__int64 a1, char a2);
__int64 ProcGuideMenu_Destructor(_QWORD* a1);
__int64 ProcGuideMenu_DeletingDestructor(_QWORD* a1);
_QWORD* ProcGuideMenu_Unknown128(__int64 a1, __int64 a2);
__int64 ProcGuideMenu_Unknown143(__int64 a1);
__int64 ProcGuideMenu_Unknown145(__int64 a1, int a2, char a3);
__int64
GuideBaseMenu_Unknown139_alt1(__int64,
                              __int64*) __asm__("GuideBaseMenu_Unknown139");
__int64 memcpy(_QWORD, _QWORD, _QWORD);
extern char GameData_1a9f09e;
void __attribute__((noreturn)) std_vector_throw_length_error_13033d0(void);
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error_874520(_QWORD);
__int64 ProcGuideMenu_Unknown10(__int64 result, __int64* a2);
__int64 ProcGuideMenu_Unknown139(__int64 a1, __int64* a2);
__int64 ProcGuideMenu_Unknown2(__int64 a1);
__int64
game_menu_anonymous_ProcGuideMenu_AddItemList_closure_Invoke(__int64 result,
                                                             __int64* a2);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, _QWORD,
                                                       _QWORD);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, _QWORD, _QWORD,
                                               _QWORD, _QWORD, _QWORD, _QWORD,
                                               double, float);
__int64 LayoutAccessor_1562060(_QWORD, _QWORD, _QWORD);
__int64 LayoutAccessor_1562680(_QWORD, _QWORD, long double);
__int64 game_821090(_QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_menu_PageTab_SetupLabel(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                     _QWORD);
__int64 nn_mem_StandardAllocator_Free_alt1(_QWORD) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 snd_Fade_Destroy_Fade(_QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, double);
__n128 std___1___shared_weak_count___release_weak_alt1(_QWORD) __asm__(
    "std___1___shared_weak_count___release_weak");
extern int GameData_2175540;
void __attribute__((noreturn)) std_vector_throw_length_error_17139e0(void);
__int64
ProcGuideMenu_Unknown84_alt1(__int64* a1) __asm__("ProcGuideMenu_Unknown84");
__int64 ProcGuideMenu_Unknown144(__int64 a1, int a2, char a3, char a4);
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
void __attribute__((noreturn)) String_60a1d0();
unsigned __int64 ProcGuideMenu_1713820(unsigned __int64 result, int a2);
__attribute__((swiftcall)) void
LayoutAccessor_1560070_alt1(PSEUDO_X8, __int64*,
                            const char*) __asm__("LayoutAccessor_1560070");
__int64* game_821090_alt1(int) __asm__("game_821090");
__int64 BasicMenu_16dcd30(__int64, __int64, _QWORD*, __int64);
__int64 GameHr_1562680(__int64 result, const char*, float);
__int64 LayoutAccessor_155ea30(__int64*);
__int64 ProcInst_657850(__int64, __int64, const char*, char, __int64);
__int64 fs_Manager_createFileAsync_ui_IconManager_Ui2dIconArcFile(__int64,
                                                                  __int64);
__int64 game_GameVariableTable_Find_alt1(_QWORD*, unsigned __int64*) __asm__(
    "game_GameVariableTable_Find");
__int64
game_menu_PageTab_SetupLabel_alt1(__int64, __int64*, __int64, int, int,
                                  int) __asm__("game_menu_PageTab_SetupLabel");
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
__int64 snd_Fade_Destroy_Fade_alt1(_QWORD*) __asm__("snd_Fade_Destroy_Fade");
__attribute__((swiftcall)) void
snd_play_ff2d0_alt1(PSEUDO_X8, __int64, __int64, __int64, unsigned int,
                    unsigned int, int, float, float) __asm__("snd_play_ff2d0");
__int64 std___1___shared_weak_count___release_weak_alt2(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
int sprintf_alt1(__int64, const char*, ...) __asm__("sprintf");
unsigned __int64 strlen_alt1(const char*) __asm__("strlen");
void LayoutAccessor_1562060_alt1(__int64*, __int64,
                                 __int64) __asm__("LayoutAccessor_1562060");
void __attribute__((noreturn))
std_vector_throw_length_error_17139e0_alt1() __asm__(
    "std_vector_throw_length_error_17139e0");
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void snd_Fade_Fade_10c830_alt1(__int64, float) __asm__("snd_Fade_Fade_10c830");
void ProcGuideMenu_Unknown84(__int64* a1);
_BYTE* ProcInst_657a50(__int64, char);
__int64 DelayImageLoader_19a37d0(__int64, const char*, unsigned int);
__int64 GameHr_1562680_alt1(__int64 result, unsigned int*,
                            float) __asm__("GameHr_1562680");
__int64 GameHr_1840a20(__int64, unsigned int, __int64, unsigned __int8, char);
__int64 game_gameui_1585290(__int64*, const char*, const char*);
__int64 GuideMenuItem_1716850(__int64*, __int64);
__int64 LayoutAccessor_1562cf0(__int64 result, unsigned int*);
__int64 Manager_136a710(__int64 result, unsigned int);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 game_menu_anonymous_1716080(__int64 result, __int64, char);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, const char*);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, const char*);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, const char*, char);
char* GameHr_1301c20(__int64);
char* GameHr_1301e20(__int64);
char* Registration_a4db40(__int64, const char*);
char* game_util_Format(const char*, ...);
extern _BYTE GameData_1ac5049[];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 GameData_212d690;
void game_156c5d0(__int64, __int64, char);
void game_156c910(__int64 result, const char*, int, ...);
void LayoutAccessor_1562060_alt2(__int64*, const char*,
                                 const char*) __asm__("LayoutAccessor_1562060");
void ui_LayoutAccessor_SetTextBoxString(__int64*, const char*, __int64);
__int64 ProcGuideMenu_Unknown88(__int64 result);
__int64 game_menu_PageTab_SetupLabel_alt2(
    __int64, __int64*, __int64, unsigned int, unsigned int,
    unsigned int) __asm__("game_menu_PageTab_SetupLabel");
unsigned __int64 GameHr_1562680_alt2(unsigned __int64 result, char*,
                                     float) __asm__("GameHr_1562680");
__int64*
_ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj1EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS_4hashIS7_EENS_8equal_toIS7_EELb1EEENS_21__unordered_map_equalIS7_SG_SK_SI_Lb1EEENS5_ISG_EEE4findIS7_EENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
    _QWORD*, unsigned __int8*);
__int64 FacilityUtil_949cf0();
__int64 GameHr_1843b80(__int64, char);
__int64 GameHr_16a4d20(__int64, int, char);
__int64 ProcGuideMenu_170f8c0_hr(__int64, char);
__int64 ProcGuideMenu_1716d90_hr(__int64, char);
__int64 fw_text_String_Assign_terminated_text(__int64, const char*);
__int64 game_ffc660(unsigned int, const char*);
__int64
LayoutAccessor_1562cf0_alt1(__int64 result,
                            const char*) __asm__("LayoutAccessor_1562cf0");
__int64 LayoutAccessor_15636c0(__int64 result, __int64, char, float);
__int64 TroopMgr_134b0e0(__int64 result);
__int64 game_10140c0(__int64*, __int64, int, __int64, unsigned __int8*);
__int64
ui_LayoutAccessor_FindPane_alt1(__int64*,
                                __int64) __asm__("ui_LayoutAccessor_FindPane");
__int64 ui_LayoutAccessor_FindTextBox_alt1(__int64*, __int64) __asm__(
    "ui_LayoutAccessor_FindTextBox");
__int64 ui_LayoutAccessor_SetPaneVisible_alt1(
    __int64 result, __int64, char) __asm__("ui_LayoutAccessor_SetPaneVisible");
bool GameHr_16a4f40();
extern _UNKNOWN* GameData_212fcd8;
extern __int64 (*GameData_20ada50[])();
extern __int64* GameData_212c890[3];
extern __int64 GameData_21c99e8;
void ui_1566440(__int64, char);
void LayoutAccessor_1562060_alt3(__int64*, __int64,
                                 const char*) __asm__("LayoutAccessor_1562060");
void ui_text_190a0c0(float*, __int64, float*, _QWORD*, __int64);
void game_menu_anonymous_ProcGuideMenu_CreateBindMenuImpl(__int64 a1, int a2);
void ProcGuideMenu_Unknown83(__int64 a1);

void BasicMenuCursor_16e0c00_alt1(_QWORD*, __int64);
__int64 BasicMenu_16dea40(__int64 result, char, unsigned __int8,
                          unsigned __int8);
extern __int64 (*GameData_20ab640[])();
extern __int64 (*GameData_20abac8[])();
extern __int64 (*GameData_20abb98[])();
extern __int64 (*GameData_20abc48[])();
extern __int64 (*GameData_20abeb8[])();
extern __int64 (*GameData_20ac110[])();
extern __int64 (*GameData_20ac368[])();
extern __int64 GameData_212bf68;
extern __int64 GameData_212c470;
extern __int64* GameData_212c9a0[147];
extern __int64* GameData_212d630[11];
extern __int64 GameData_2131da0[6];
extern __int64 GameData_21caab0;
extern int GameData_21f8110;
extern __int64 GameData_21f8118;
extern __int64 GameData_21f8120;
extern int GameData_21f8130;
__int64 GameHr_715440(_QWORD);
__int64 GameHr_9c6120(_QWORD, _QWORD);
__int64 LayoutAccessor_155ea30_alt1(_QWORD);
void __attribute__((noreturn)) String_60a1d0_rt(_QWORD);
__int64 _ZN2nn3mem17StandardAllocator4FreeEPv_plt(_QWORD, _QWORD);
__int64 _ZN4game18IsVibrationEnabledERKNS_16VibrationSettingE(_QWORD);
__int64 _ZNK4game17GameVariableTable4FindERKNS_12HashedStringE(_QWORD, _QWORD);
__int64
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm_plt(
        _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 _ZNSt3__119__shared_weak_count14__release_weakEv_plt(_QWORD);
__int64 fw_memory_HeapManager_Allocate_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 memchr_plt(_QWORD, _QWORD, _QWORD);
__int64 memcmp_plt(_QWORD, _QWORD, _QWORD);
__int64 memmove_plt(_QWORD, _QWORD, _QWORD);
__int64 strlen_plt(_QWORD);
__int64 ProcGuideMenu_170f8c0(__int64 a1, char a2);
extern __int64 (*GameData_20ae6b0[])();
extern __int64 (*GameData_20aeb50[])();
extern __int64 (*GameData_20aec20[])();
extern __int64 GameData_212cf60;
extern __int64 GameData_21ee260;
__int64 ProcInst_657850_alt1(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 ProcGuideMenu_1716d90(__int64 a1, char a2);

void ProcGuideMenu_Unknown84(__int64* a1)
{
  _QWORD handle[2];
  __int64 v2;
  char* v3;
  char* v4;
  __int64 v5;
  char* v6;
  char* v7;
  unsigned __int64 v8;
  __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  signed __int64 v16;
  __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  signed __int64 v25;
  __int64 v26;
  unsigned __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  unsigned __int64 v30;
  __int64 v31;
  __int64 v32;
  signed __int64 v33;
  __int64 v34;
  unsigned __int64 v35;
  __int64 v36;
  unsigned __int64 v37;
  __int64 v38;
  unsigned __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  int v44;
  char* v46;
  char* v47;
  int v48;
  int* v49;
  int v50;
  int v51;
  int v52;
  int v53;
  __int64* v54;
  __int64 v55;
  __int64 v56;
  unsigned int v57;
  const char* v58;
  __int64 v59;
  struct {
    __int64 v60;
    __int64 v61;
  } v60_;
  // The record holds a snd::Fade, which is 0xc8 bytes.
  struct {
    _QWORD v62[2];
    const char* v63;
    char gap56_[8];
    __int64 v64;
    char gap72_[160];
  } v62_;

  snd_Fade_Fade_10c830_alt1((__int64)v62_.v62, 0x0.0p+0f);
  snd_play_ff2d0_alt1((void*)(handle), (__int64)"SE_SYS_GuideMenu_Open",
                      (__int64)"SE_SYS_GuideMenu_Open", (__int64)v62_.v62, 0,
                      0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
  snd_Fade_Destroy_Fade_alt1(v62_.v62);
  GameHr_1562680_alt2((unsigned __int64)(a1 + 106), "Wait",
                      0x1.0000000000000p+0f);
  v2 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ == 0) {
    v4 = nullptr;
    v7 = nullptr;
    v6 = nullptr;
    goto LABEL_82;
  }
  if (*(_DWORD*)(game_GameModeData_instance_ + 60) == 1) {
    v3 = (char*)fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 4, 16, 0);
    v2 = game_GameModeData_instance_;
    *(_DWORD*)v3 = 0;
    v4 = v3 + 4;
    v5 = (__int64)v3;
    v6 = v3;
    v7 = v3 + 4;
    if (v2 == 0) {
      goto LABEL_82;
    }
  }
  else {
    v5 = 0;
    v4 = nullptr;
  }
  if ((*(_DWORD*)(v2 + 60) | 2) == 3) {
    v8 = (unsigned __int64)&v4[-v5];
    v9 = (__int64)&v4[-v5] >> 2;
    v10 = v9 + 1;
    if ((unsigned __int64)(v9 + 1) >> 62 != 0) {
      goto LABEL_136;
    }
    if (v8 >> 1 > v10) {
      v10 = v8 >> 1;
    }
    if (v8 >= 0x7FFFFFFFFFFFFFFCLL) {
      v11 = 0x3FFFFFFFFFFFFFFFLL;
    }
    else {
      v11 = v10;
    }
    if (v11 != 0) {
      if (v11 >> 62 != 0) {
        goto LABEL_137;
      }
      v12 = fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v11, 16, 0);
    }
    else {
      v12 = 0;
    }
    v7 = (char*)(v12 + 4 * v11);
    v13 = (unsigned __int64)&v4[-v5];
    v6 = (char*)(v12 + v8 - 4 * v9);
    *(_DWORD*)(v12 + v8) = 1;
    v4 = (char*)(v12 + v8 + 4);
    memcpy_alt1((__int64)v6, v5, v13);
    if (v5 != 0) {
      v14 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v14 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, v5);
    }
  }
  else {
    v7 = v4;
    v6 = (char*)v5;
  }
  if (game_GameModeData_instance_ == 0) {
    goto LABEL_82;
  }
  if ((*(_DWORD*)(game_GameModeData_instance_ + 60) | 2) == 3) {
    if (v4 >= v7) {
      v16 = v4 - v6;
      v17 = (v4 - v6) >> 2;
      v18 = v17 + 1;
      if ((unsigned __int64)(v17 + 1) >> 62 != 0) {
        goto LABEL_136;
      }
      if ((v7 - v6) >> 1 > v18) {
        v18 = (v7 - v6) >> 1;
      }
      if ((unsigned __int64)(v7 - v6) >= 0x7FFFFFFFFFFFFFFCLL) {
        v19 = 0x3FFFFFFFFFFFFFFFLL;
      }
      else {
        v19 = v18;
      }
      if (v19 != 0) {
        if (v19 >> 62 != 0) {
          goto LABEL_137;
        }
        v20 = fw_memory_HeapManager_Allocate_alt1(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v19, 16, 0);
      }
      else {
        v20 = 0;
      }
      v7 = (char*)(v20 + 4 * v19);
      v21 = v4 - v6;
      v22 = v20 + v16 - 4 * v17;
      *(_DWORD*)(v20 + v16) = 2;
      v4 = (char*)(v20 + v16 + 4);
      memcpy_alt1(v22, (__int64)v6, v21);
      if (v6 != nullptr) {
        v23 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v23 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v23, (__int64)v6);
      }
      v6 = (char*)v22;
      v15 = game_GameModeData_instance_;
      if (game_GameModeData_instance_ == 0) {
        goto LABEL_82;
      }
      goto LABEL_44;
    }
    *(_DWORD*)v4 = 2;
    v4 += 4;
  }
  v15 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ == 0) {
    goto LABEL_82;
  }
LABEL_44:
  if ((*(_DWORD*)(v15 + 60) | 2) != 3) {
    goto LABEL_47;
  }
  if (v4 < v7) {
    *(_DWORD*)v4 = 3;
    v4 += 4;
  LABEL_47:
    v24 = game_GameModeData_instance_;
    if (game_GameModeData_instance_ == 0) {
      goto LABEL_82;
    }
    goto LABEL_64;
  }
  v25 = v4 - v6;
  v26 = (v4 - v6) >> 2;
  v27 = v26 + 1;
  if ((unsigned __int64)(v26 + 1) >> 62 != 0) {
    goto LABEL_136;
  }
  if ((v7 - v6) >> 1 > v27) {
    v27 = (v7 - v6) >> 1;
  }
  if ((unsigned __int64)(v7 - v6) >= 0x7FFFFFFFFFFFFFFCLL) {
    v28 = 0x3FFFFFFFFFFFFFFFLL;
  }
  else {
    v28 = v27;
  }
  if (v28 != 0) {
    if (v28 >> 62 != 0) {
      goto LABEL_137;
    }
    v29 = fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v28, 16, 0);
  }
  else {
    v29 = 0;
  }
  v7 = (char*)(v29 + 4 * v28);
  v30 = v4 - v6;
  v31 = v29 + v25 - 4 * v26;
  *(_DWORD*)(v29 + v25) = 3;
  v4 = (char*)(v29 + v25 + 4);
  memcpy_alt1(v31, (__int64)v6, v30);
  if (v6 != nullptr) {
    v32 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v32 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v32, (__int64)v6);
  }
  v6 = (char*)v31;
  v24 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
  LABEL_64:
    if ((unsigned int)(*(_DWORD*)(v24 + 60) - 1) > 2) {
      goto LABEL_82;
    }
    if (v4 < v7) {
      *(_DWORD*)v4 = 4;
      v4 += 4;
      goto LABEL_82;
    }
    v33 = v4 - v6;
    v34 = (v4 - v6) >> 2;
    v35 = v34 + 1;
    if ((unsigned __int64)(v34 + 1) >> 62 == 0) {
      v36 = fw_memory_g_heap_manager_ptr;
      if ((v7 - v6) >> 1 > v35) {
        v35 = (v7 - v6) >> 1;
      }
      if ((unsigned __int64)(v7 - v6) >= 0x7FFFFFFFFFFFFFFCLL) {
        v37 = 0x3FFFFFFFFFFFFFFFLL;
      }
      else {
        v37 = v35;
      }
      if (v37 == 0) {
        v38 = 0;
        goto LABEL_77;
      }
      if (v37 >> 62 == 0) {
        v38 = fw_memory_HeapManager_Allocate_alt1(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v37, 16, 0);
      LABEL_77:
        v7 = (char*)(v38 + 4 * v37);
        v39 = v4 - v6;
        v40 = v38 + v33 - 4 * v34;
        *(_DWORD*)(v38 + v33) = 4;
        v4 = (char*)(v38 + v33 + 4);
        memcpy_alt1(v40, (__int64)v6, v39);
        if (v6 != nullptr) {
          v41 = 128;
          if (*(_QWORD*)(*(_QWORD*)v36 + 200LL) == 0) {
            v41 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v36 + v41, (__int64)v6);
        }
        v6 = (char*)v40;
        goto LABEL_82;
      }
    LABEL_137:
      std_throw_bad_array_new_length_alt1();
    }
  LABEL_136:
    std_vector_throw_length_error_17139e0_alt1();
  }
LABEL_82:
  v42 = a1[150];
  if (v42 != 0) {
    a1[151] = v42;
    v43 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v43 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v43, v42);
  }
  a1[150] = (__int64)v6;
  a1[151] = (__int64)v4;
  v44 = GameData_2175540;
  a1[152] = (__int64)v7;
  if (v44 == 5 && v6 != v4) {
    do {
      v51 = *(_DWORD*)v6;
      if (*(int*)v6 <= 1) {
        if (v51 == 0) {
          if (game_GameModeData_instance_ == 0 ||
              *(_DWORD*)(game_GameModeData_instance_ + 60) != 1) {
            goto LABEL_96;
          }
        LABEL_119:
          v53 = v51 + 35;
          goto LABEL_120;
        }
        if (v51 != 1 || game_GameModeData_instance_ == 0) {
          goto LABEL_96;
        }
        v52 = *(_DWORD*)(game_GameModeData_instance_ + 60);
        if (v52 != 1) {
          goto LABEL_115;
        }
        v53 = 36;
      }
      else if (v51 == 2) {
        if (game_GameModeData_instance_ == 0) {
          goto LABEL_96;
        }
        v52 = *(_DWORD*)(game_GameModeData_instance_ + 60);
        if (v52 != 1) {
        LABEL_115:
          if (v52 != 3) {
            goto LABEL_96;
          }
          goto LABEL_119;
        }
        v53 = 37;
      }
      else if (v51 == 3) {
        if (game_GameModeData_instance_ == 0) {
          goto LABEL_96;
        }
        v52 = *(_DWORD*)(game_GameModeData_instance_ + 60);
        if (v52 != 1) {
          goto LABEL_115;
        }
        v53 = 38;
      }
      else {
        if (v51 != 4 || game_GameModeData_instance_ == 0) {
          goto LABEL_96;
        }
        v52 = *(_DWORD*)(game_GameModeData_instance_ + 60);
        if ((unsigned int)(v52 - 1) >= 2) {
          goto LABEL_115;
        }
        v53 = 39;
      }
    LABEL_120:
      v54 = game_821090_alt1(v53);
      if (game_GameModeData_instance_ != 0) {
        v55 = game_GameVariableTable_Find_alt1(
            *(_QWORD**)(game_GameModeData_instance_ + 48),
            (unsigned __int64*)v54);
        if (v55 != 0 && *(int*)(v55 + 32) >= 1) {
          GameData_2175540 = *(_DWORD*)v6;
          break;
        }
      }
    LABEL_96:
      v6 += 4;
    } while (v6 != v4);
  }
  v46 = (char*)a1[150];
  v47 = (char*)a1[151];
  if (v46 == v47) {
    v48 = 0;
  }
  else {
    v48 = 0;
    v49 = (int*)a1[150];
    do {
      v50 = *v49++;
      if (GameData_2175540 == v50) {
        break;
      }
      ++v48;
    } while (v49 != (int*)v47);
  }
  *((_DWORD*)a1 + 269) = v48;
  *((_DWORD*)a1 + 270) = v48;
  *((_DWORD*)a1 + 268) = ((unsigned __int64)(v47 - v46) >> 2) - 1;
  LayoutAccessor_1560070_alt1((void*)(&v60_.v60), a1 + 106, "L_PageTab");
  v56 = *a1;
  v62_.v64 = 0;
  v57 = (*(__int64 (**)(__int64*))(v56 + 192))(a1);
  game_menu_PageTab_SetupLabel_alt2((__int64)(a1 + 134), &v60_.v60,
                                    (__int64)v62_.v62, v57, 4u, 5u);
  if (v60_.v61 != 0) {
    std___1___shared_weak_count___release_weak_alt2(v60_.v61);
  }
  ProcGuideMenu_1713820((unsigned __int64)v62_.v62, GameData_2175540);
  if ((v62_.v62[0] & 1) != 0) {
    v58 = v62_.v63;
  }
  else {
    v58 = (char*)v62_.v62 + 1;
  }
  LayoutAccessor_1562060_alt2(a1 + 106, "L_PageTab/T_Txt", v58);
  if ((v62_.v62[0] & 1) != 0 && v62_.v63 != nullptr) {
    v59 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v59 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v59, (__int64)v62_.v63);
  }
}

__int64 ProcGuideMenu_Unknown92(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 result;
  __int64 v7;
  __int64 v8;

  v2 = a1;
  v3 = a1;
  v4 = GameData_212c610;
  v5 = GameData_2131c18[0];
  do {
    result = __dynamic_cast(v3, v4, v5, 0);
    v3 = *(_QWORD*)(v3 + 32);
    if (result != 0) {
      v2 = result;
    }
  } while (v3 != 0);
  if (v2 == a1) {
    result =
        (*(__int64 (**)(__int64))(*(_QWORD*)(a1 + 1056) + 104LL))(a1 + 1056);
  }
  if (*(_BYTE*)(a1 + 1069) == 1) {
    v7 = *(_QWORD*)game_hub_ProgressEventView_instance__ptr[0];
    if (*(_QWORD*)game_hub_ProgressEventView_instance__ptr[0] != 0 &&
        game_gmap_GmapClock_instance_ != 0 &&
        *(__int16*)(game_gmap_GmapClock_instance_ + 22) *
                *(__int16*)(game_gmap_GmapClock_instance_ + 20) *
                *(__int16*)(game_gmap_GmapClock_instance_ + 24) !=
            0) {
      v8 = *(_QWORD*)(v7 + 8);
      if (v8 != 0) {
        while (1) {
          if (*(_BYTE*)v8 == 2) {
            if (*(_DWORD*)(v8 + 32) == 5) {
              *(_QWORD*)(v7 + 16) = v8;
              *(_WORD*)(v7 + 136) &= ~0x80u;
              return result;
            }
          }
          else if (*(_BYTE*)v8 == 0) {
            return result;
          }
          v8 += 64;
        }
      }
    }
  }
  return result;
}

__int64 ProcGuideMenu_Unknown96(__int64 a1)
{
  __int64 result;

  game_menu_BasicMenu_Unknown96(a1);
  result = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 168LL))(a1);
  if ((unsigned int)(result - 8) <= 0xFFFFFFF9) {
    result =
        (*(__int64 (**)(__int64))(*(_QWORD*)(a1 + 1056) + 96LL))(a1 + 1056);
  }
  if ((*(_BYTE*)(a1 + 1070) & 1) == 0) {
    return BasicMenuCursor_16ddaa0(a1, 3);
  }
  return result;
}

__int64 ProcGuideMenu_Unknown104(__int64 a1, char a2)
{
  __int64 v3;
  unsigned __int64 v4;

  if (*(_BYTE*)(a1 + 1070) != 1) {
    return 0;
  }
  if ((game_menu_PageTab_Move(a1 + 1072, 0xFFFFFFFFLL, a2 & 1) & 1) == 0) {
    return 0;
  }
  v3 = *(_QWORD*)(a1 + 1088);
  v4 = *(int*)(a1 + 1076);
  if (v4 < (*(_QWORD*)(a1 + 1096) - v3) >> 2) {
    v4 = *(int*)(v3 + 4 * v4);
  }
  game_menu_anonymous_ProcGuideMenu_CreateBindMenuImpl_1713a00(
      a1, *(unsigned int*)(*(_QWORD*)(a1 + 1200) + 4 * v4));
  return 13;
}

__int64 ProcGuideMenu_Unknown106(__int64 a1, char a2)
{
  __int64 v3;
  unsigned __int64 v4;

  if (*(_BYTE*)(a1 + 1070) != 1) {
    return 0;
  }
  if ((game_menu_PageTab_Move(a1 + 1072, 1, a2 & 1) & 1) == 0) {
    return 0;
  }
  v3 = *(_QWORD*)(a1 + 1088);
  v4 = *(int*)(a1 + 1076);
  if (v4 < (*(_QWORD*)(a1 + 1096) - v3) >> 2) {
    v4 = *(int*)(v3 + 4 * v4);
  }
  game_menu_anonymous_ProcGuideMenu_CreateBindMenuImpl_1713a00(
      a1, *(unsigned int*)(*(_QWORD*)(a1 + 1200) + 4 * v4));
  return 13;
}

__int64 ProcGuideMenu_Unknown139_17137e0(__int64 result, __int64* a2)
{
  if (*(_BYTE*)(result + 1070) == 1) {
    return GuideBaseMenu_Unknown139(result, a2);
  }
  return result;
}

__int64 ProcGuideMenu_Unknown10(__int64 result, __int64* a2)
{
  if (*(_BYTE*)(result + 14) == 1) {
    return GuideBaseMenu_Unknown139_alt1(result - 1056, a2);
  }
  return result;
}

unsigned __int64 ProcGuideMenu_1713820(unsigned __int64 result, int a2)
{
  _QWORD* v2;
  const char* v3;
  unsigned __int64 v4;
  char* v5;
  const char* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  v2 = (_QWORD*)result;
  if (a2 > 1) {
    switch (a2) {
    case 2:
      *(_BYTE*)result = 34;
      *(_WORD*)(result + 17) = 116;
      v6 = "MID_SysMenu_Quest";
      break;
    case 3:
      *(_BYTE*)result = 40;
      strcpy((char*)(result + 17), "ndar");
      v6 = "MID_SysMenu_Calendar";
      break;
    case 4:
      result = fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0);
      *v2 = 33;
      v2[1] = 24;
      v2[2] = result;
      strcpy((char*)result, "MID_PerchMenu_BattleHint");
      return result;
    default:
      goto LABEL_19;
    }
  LABEL_18:
    v8 = *(_QWORD*)v6;
    v7 = *((_QWORD*)v6 + 1);
    *(_QWORD*)(result + 1) = v8;
    *(_QWORD*)(result + 9) = v7;
    return result;
  }
  if (a2 == 0) {
    *(_BYTE*)result = 34;
    *(_WORD*)(result + 17) = 101;
    v6 = "MID_SysMenu_Guide";
    goto LABEL_18;
  }
  if (a2 != 1) {
  LABEL_19:
    *(_WORD*)result = 0;
    return result;
  }
  v3 = "MID_SysMenu_Honor";
  if (game_GameModeData_instance_ != 0 &&
      *(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
    v3 = "MID_SysMenu_Honor_Part3";
  }
  result = strlen(v3);
  if (result >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v4 = result;
  if (result >= 0x17) {
    if ((result | 7) == 0x17) {
      v9 = 26;
    }
    else {
      v9 = (result | 7) + 1;
    }
    v10 = fw_memory_HeapManager_Allocate_alt1(fw_memory_g_heap_manager, v9, 16,
                                              0);
    v2[1] = v4;
    v2[2] = v10;
    *v2 = v9 | 1;
    v5 = (char*)v10;
  }
  else {
    *(_BYTE*)v2 = 2 * result;
    v5 = (char*)v2 + 1;
    if (result == 0) {
      goto LABEL_25;
    }
  }
  result = memcpy(v5, v3, v4);
LABEL_25:
  v5[v4] = 0;
  return result;
}

void game_menu_anonymous_ProcGuideMenu_CreateBindMenuImpl(__int64 a1, int a2)
{
  __int64* v4;
  __int64 v5;
  const char* v6;
  __int64* v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64* v10;
  __int64 v11;
  const char* v12;
  __int64 v13;
  unsigned __int64 v14;
  const char* v15;
  unsigned __int64 v16;
  const char* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v29[3];
  struct {
    __int16 v26;
    char gap66_[6];
    unsigned __int64 v27;
    const char* v28;
  } v26_;
  char v25;
  struct __attribute__((aligned(16))) {
    __int64 v21;
    char* v22;
    const char* v23;
    char gap24_[8];
    __int64* v24;
  } v21_;

  LOWORD(v29[0]) = 0;
  v26_.v26 = 0;
  GameData_2175540 = a2;
  if ((unsigned int)a2 > 4) {
    goto LABEL_23;
  }
  v4 = game_821090_alt1(a2 + 35);
  if (game_GameModeData_instance_ == 0) {
    goto LABEL_23;
  }
  v5 = game_GameVariableTable_Find_alt1(
      *(_QWORD**)(game_GameModeData_instance_ + 48), (unsigned __int64*)v4);
  if (v5 == 0 || *(int*)(v5 + 32) < 1) {
    goto LABEL_23;
  }
  if (a2 <= 1) {
    if (a2 != 0) {
      if (ProcGuideMenu_170f8c0_hr(a1, *(_BYTE*)(a1 + 1071)) != 0) {
        v6 = "MID_GuideMenu_Honor_Help";
        if (game_GameModeData_instance_ != 0 &&
            *(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
          v6 = "MID_GuideMenu_Honor_Part3_Help";
        }
        v7 = (__int64*)&v26_.v26;
        goto LABEL_84;
      }
    }
    else if (ProcGuideMenu_1713fe0(a1, *(_BYTE*)(a1 + 1071)) != 0) {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  if (a2 == 2) {
    if (GameHr_1843b80(a1, *(_BYTE*)(a1 + 1071)) != 0) {
      v6 = "MID_GuideMenu_Quest_Help";
      v7 = (__int64*)&v26_.v26;
      goto LABEL_84;
    }
  LABEL_23:
    strcpy((char*)v29, "*MID_GuideMenu_Disable");
    goto LABEL_24;
  }
  if (a2 != 3) {
    if (!GameHr_16a4f40()) {
      v6 = "MID_GuideMenu_BattleHint_NotFound";
    LABEL_83:
      v7 = v29;
      goto LABEL_84;
    }
    if (GameHr_16a4d20(a1, 0, *(_BYTE*)(a1 + 1071)) != 0) {
    LABEL_17:
      v6 = "MID_GuideMenu_BattleHint_Help";
      v7 = (__int64*)&v26_.v26;
      goto LABEL_84;
    }
    if ((game_ffc660(0xBu, nullptr) & 1) != 0 &&
        (unsigned int)FacilityUtil_949cf0() == 0) {
      fw_text_String_Assign_terminated_text(
          (__int64)v29, "MID_GuideMenu_BattleHint_Unconfirmed");
      goto LABEL_17;
    }
    v25 = 0;
    v21_.v21 = (__int64)GameData_20ada50;
    v21_.v22 = &v25;
    v21_.v24 = &v21_.v21;
    TroopMgr_134b0e0((__int64)&v21_.v21);
    if (v21_.v24 == &v21_.v21) {
      v20 = 32;
    }
    else {
      if (v21_.v24 == nullptr) {
        goto LABEL_80;
      }
      v20 = 40;
    }
    (*(void (**)(__int64))(*v21_.v24 + v20))((__int64)v21_.v24);
  LABEL_80:
    if (v25 != 0) {
      v6 = "MID_GuideMenu_BattleHint_NotFound";
    }
    else {
      v6 = "MID_GuideMenu_Disable";
    }
    goto LABEL_83;
  }
  if (ProcGuideMenu_1716d90_hr(a1, *(_BYTE*)(a1 + 1071)) == 0) {
    goto LABEL_23;
  }
  v6 = "MID_GuideMenu_Calender_Help";
  v7 = (__int64*)&v26_.v26;
LABEL_84:
  fw_text_String_Assign_terminated_text((__int64)v7, v6);
LABEL_24:
  if ((v29[0] & 1) != 0) {
    v8 = v29[1];
  }
  else {
    v8 = (unsigned __int64)LOBYTE(v29[0]) >> 1;
  }
  *(_BYTE*)(a1 + 1070) = v8 != 0;
  if (v8 != 0) {
    v9 = *(_QWORD*)(a1 + 1056);
    v21_.v22 = nullptr;
    v21_.v23 = nullptr;
    v21_.v21 = 0;
    (*(void (**)(__int64, __int64*))(v9 + 80))(a1 + 1056, &v21_.v21);
    (*(void (**)(__int64, __int64*))(*(_QWORD*)(a1 + 1056) + 88LL))(a1 + 1056,
                                                                    &v21_.v21);
    v10 = (char*)v21_.v21 == v21_.v22 ? nullptr : &v21_.v21;
    ui_1566440((__int64)v10, 0);
    if (v21_.v21 != 0) {
      v21_.v22 = (char*)v21_.v21;
      v11 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v11 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v11, v21_.v21);
    }
  }
  ProcGuideMenu_1713820((unsigned __int64)&v21_.v21, a2);
  if ((v21_.v21 & 1) != 0) {
    v12 = v21_.v23;
  }
  else {
    v12 = (char*)&v21_.v21 + 1;
  }
  LayoutAccessor_1562060_alt3((__int64*)(a1 + 848), (__int64)"L_PageTab/T_Txt",
                              v12);
  if ((v21_.v21 & 1) != 0 && v21_.v23 != nullptr) {
    v13 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v13 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v13, (__int64)v21_.v23);
  }
  if ((v29[0] & 1) != 0) {
    v14 = v29[1];
  }
  else {
    v14 = (unsigned __int64)LOBYTE(v29[0]) >> 1;
  }
  if (v14 != 0) {
    if ((v29[0] & 1) != 0) {
      v15 = (const char*)v29[2];
    }
    else {
      v15 = (char*)v29 + 1;
    }
    ui_LayoutAccessor_SetPaneVisible_alt1(a1 + 848, (__int64)"T_Txt", 1);
    LayoutAccessor_1562060_alt3((__int64*)(a1 + 848), (__int64)"T_Txt", v15);
    GameHr_1562680(a1 + 848, "TxtIn", 0x1.0000000000000p+0f);
  }
  else {
    ui_LayoutAccessor_SetPaneVisible_alt1(a1 + 848, (__int64)"T_Txt", 0);
  }
  if ((v26_.v26 & 1) != 0) {
    v16 = v26_.v27;
  }
  else {
    v16 = (unsigned __int64)(unsigned __int8)v26_.v26 >> 1;
  }
  if (v16 != 0) {
    if ((v26_.v26 & 1) != 0) {
      v17 = v26_.v28;
    }
    else {
      v17 = (char*)&v26_.v26 + 1;
    }
    ui_LayoutAccessor_SetPaneVisible_alt1(a1 + 848, (__int64)"T_Help", 1);
    LayoutAccessor_1562060_alt3((__int64*)(a1 + 848), (__int64)"T_Help", v17);
    if ((v26_.v26 & 1) == 0) {
      goto LABEL_66;
    }
  }
  else {
    ui_LayoutAccessor_SetPaneVisible_alt1(a1 + 848, (__int64)"T_Help", 0);
    if ((v26_.v26 & 1) == 0) {
      goto LABEL_66;
    }
  }
  if (v26_.v28 != nullptr) {
    v18 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v18, (__int64)v26_.v28);
  }
LABEL_66:
  if ((v29[0] & 1) != 0 && v29[2] != 0) {
    v19 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v19 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v19, v29[2]);
  }
}

__int64 ProcGuideMenu_1713f50(__int64 result, _QWORD* a2)
{
  __int64 v2;
  __int64 v3;

  if ((**(_BYTE**)(result + 8) & 1) == 0) {
    v2 = *(_QWORD*)(*a2 + 96LL);
    if (v2 != 0 && *(_BYTE*)(v2 + 32) == 4) {
      v3 = result;
      result = GameHr_133f1d0(*a2);
      if ((result & 1) != 0) {
        **(_BYTE**)(v3 + 8) = 1;
      }
    }
  }
  return result;
}

__int64 ProcGuideMenu_1713fe0(__int64 a1, char a2)
{
  __int64 v2;
  int v3;
  __int64* v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  char v10;
  __int64 v11;
  char v12;
  char v14;
  __int64 v15;
  __int64 v16;
  __int64* v17;
  __int64* v18;
  __int64* v19;
  __int64* v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  _QWORD* v24;
  _QWORD* v25;
  __int64 v26;
  struct {
    _QWORD v27[3];
    __int64 v28;
    __int64 v29;
    int v30;
  } v27_;
  struct {
    __int64 v31;
    __int64 v32;
  } v31_;

  if (game_GameModeData_instance_ != 0) {
    v2 = *(_QWORD*)(game_GameModeData_instance_ + 24);
    if (v2 != 0) {
      v3 = *(unsigned __int8*)(v2 + 89);
      while (1) {
        v2 = *(_QWORD*)(*(_QWORD*)(v2 + 24) + 8LL);
        if (v2 == 0 || *(unsigned __int8*)(v2 + 89) != v3) {
          break;
        }
        if (*(_BYTE*)(v2 + 33) == 17) {
          v6 = (__int64*)fw_memory_g_heap_manager_ptr;
          v7 = fw_memory_HeapManager_Allocate_alt1(
              *(_QWORD*)fw_memory_g_heap_manager_ptr, 1184, 16, 0);
          v31_.v31 = 0;
          v31_.v32 = 0;
          BasicMenu_16dcd30(v7, (__int64)"GuideMenu", &v31_.v31, 0);
          v8 = GameData_212d6a8;
          v9 = v31_.v32;
          *(_QWORD*)v7 = GameData_212d6a8 + 2;
          *(_QWORD*)(v7 + 176) = v8 + 143;
          *(_QWORD*)(v7 + 1056) = v8 + 169;
          if (v9 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                                          0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
            std___1___shared_weak_count___release_weak_alt2(v9);
          }
          v10 = a2 & 1;
          v11 = GameData_2131cb8[0];
          *(_DWORD*)(v7 + 1064) = 0;
          *(_BYTE*)(v7 + 1068) = 0;
          *(_QWORD*)v7 = v11 + 16;
          *(_QWORD*)(v7 + 176) = v11 + 1168;
          *(_QWORD*)(v7 + 1056) = v11 + 1376;
          if (*(_QWORD*)game_hub_ProgressEventView_instance__ptr[0] != 0) {
            v12 = LayoutAccessor_155ea30(
                (__int64*)(*(_QWORD*)
                               game_hub_ProgressEventView_instance__ptr[0] +
                           168LL));
          }
          else {
            v12 = 0;
          }
          v14 = v12 & 1;
          v15 = *v6;
          *(_BYTE*)(v7 + 1069) = v14;
          *(_QWORD*)v7 = game_menu_anonymous_ProcGuideMenu_vtable;
          *(_QWORD*)(v7 + 176) =
              (__int64)((char*)&game_menu_anonymous_ProcGuideMenu_vtable +
                        1208);
          *(_QWORD*)(v7 + 1056) = GameData_20ae070;
          v16 = fw_memory_HeapManager_Allocate_alt1(v15, 168, 16, 0);
          *(_QWORD*)v16 = 0;
          *(_QWORD*)(v16 + 8) = 0;
          *(_QWORD*)(v16 + 16) = 0;
          *(_QWORD*)(v16 + 24) = 0;
          *(_QWORD*)(v16 + 32) = 0;
          *(_QWORD*)(v16 + 40) = 0;
          *(_QWORD*)(v16 + 48) = 0;
          *(_QWORD*)(v16 + 56) = 0;
          *(_QWORD*)(v16 + 64) = 0;
          *(_QWORD*)(v16 + 72) = 0;
          *(_QWORD*)(v16 + 80) = 0;
          *(_QWORD*)(v16 + 88) = 0;
          *(_QWORD*)(v16 + 96) = 0;
          *(_QWORD*)(v16 + 104) = 0;
          *(_QWORD*)(v16 + 112) = 0;
          *(_QWORD*)(v16 + 120) = 0;
          *(_QWORD*)(v16 + 128) = 0;
          *(_QWORD*)(v16 + 136) = 0;
          *(_QWORD*)(v16 + 144) = 0;
          *(_QWORD*)(v16 + 152) = 0;
          *(_QWORD*)(v16 + 160) = 0;
          v17 = GameData_212fca0[0] + 2;
          *(_QWORD*)(v16 + 48) = 0;
          *(_QWORD*)(v16 + 56) = 0;
          *(_QWORD*)(v16 + 64) = 0;
          *(_QWORD*)(v16 + 72) = 0;
          *(_QWORD*)(v16 + 16) = v17;
          *(_QWORD*)(v16 + 24) = -1;
          v18 = GameData_212dea8;
          *(_QWORD*)(v16 + 128) = 0;
          *(_QWORD*)(v16 + 136) = 0;
          *(_QWORD*)(v16 + 144) = 0;
          *(_QWORD*)(v16 + 152) = 0;
          *(_BYTE*)(v16 + 160) = 0;
          *(_QWORD*)(v16 + 96) = 0;
          *(_QWORD*)(v16 + 104) = 0;
          *(_QWORD*)(v16 + 112) = 0;
          *(_QWORD*)(v16 + 117) = 0;
          *(_DWORD*)(v16 + 164) = 1;
          *(_QWORD*)(v7 + 1072) = v16;
          *(_DWORD*)(v7 + 1080) = 0;
          *(_BYTE*)(v7 + 1084) = 0;
          *(_DWORD*)(v7 + 1104) = 0;
          *(_QWORD*)(v7 + 1096) = 0;
          *(_QWORD*)(v7 + 1088) = 0;
          *(_QWORD*)(v16 + 80) = 0;
          *(_QWORD*)(v16 + 88) = v18 + 2;
          v19 = GameData_2131ae8 + 2;
          *(_QWORD*)(v7 + 1152) = 0;
          *(_QWORD*)(v7 + 1112) = v19;
          v20 = GameData_2130fa8[0];
          *(_QWORD*)(v7 + 1128) = 0;
          *(_QWORD*)(v7 + 1144) = -1;
          *(_QWORD*)(v7 + 1136) = v17;
          *(_QWORD*)(v7 + 1160) = 0;
          *(_DWORD*)(v7 + 1168) = 0;
          *(_QWORD*)(v7 + 1176) = 0;
          *(_QWORD*)(v7 + 1120) = v20 + 2;
          v21 = ui_Manager_instance_;
          v22 = *(_QWORD*)(ui_Manager_instance_ + 5776);
          ++*(_DWORD*)(ui_Manager_instance_ + 6148);
          if (v22 == 0) {
            sprintf_alt1((__int64)&v31_.v31, "Layout/Textures/%s.arc",
                         "Thumb_Recipe");
            v27_.v27[0] = &v31_.v31;
            v23 = *snd_g_fileIndex_ptr[0];
            v27_.v27[1] = strlen_alt1((const char*)&v31_.v31);
            v27_.v27[2] = 0;
            v27_.v30 = 1;
            v27_.v28 = 0;
            v27_.v29 = GameData_22416e0;
            *(_QWORD*)(v21 + 5776) =
                fs_Manager_createFileAsync_ui_IconManager_Ui2dIconArcFile(
                    v23, (__int64)v27_.v27);
            if (v27_.v28 != 0) {
              std___1___shared_weak_count___release_weak_alt2(v27_.v28);
            }
          }
          *(_BYTE*)(v7 + 1068) = v10;
          ProcInst_657850(v7, (__int64)GameData_212c730, "ProcGuideMenu", 1,
                          a1);
          v25 = *(_QWORD**)(v7 + 256);
          v24 = *(_QWORD**)(v7 + 264);
          *(_QWORD*)(v7 + 336) = 0;
          while (v25 != v24) {
            if (*v25 != 0) {
              (*(void (**)(_QWORD))(*(_QWORD*)*v25 + 8LL))(*v25);
              v24 = *(_QWORD**)(v7 + 264);
            }
            ++v25;
          }
          v26 = *(_QWORD*)(v7 + 344);
          if (v26 != 0) {
            (*(void (**)(__int64))(*(_QWORD*)v26 + 8LL))(v26);
            *(_QWORD*)(v7 + 344) = 0;
          }
          *(_QWORD*)(v7 + 264) = *(_QWORD*)(v7 + 256);
          *(_QWORD*)(v7 + 240) = *(_QWORD*)(v7 + 232);
          (*(void (**)(__int64))(*(_QWORD*)v7 + 1024LL))(v7);
          (*(void (**)(__int64))(*(_QWORD*)v7 + 1032LL))(v7);
          return v7;
        }
      }
    }
  }
  return 0;
}

__int64 ProcGuideMenu_Destructor(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  v2 = ui_Manager_instance_;
  --*(_DWORD*)(ui_Manager_instance_ + 6148);
  *(_DWORD*)(v2 + 6144) = 1;
  a1[139] = game_gameui_DelayImageLoader_vtable;
  v3 = a1[147];
  if (v3 != 0) {
    if ((*(_WORD*)(v3 + 136) & 1) == 0) {
      ProcInst_657a50(v3, 1);
    }
    a1[147] = 0;
  }
  v4 = a1[141];
  a1[140] = game_gameui_ImageLoader_vtable;
  if (v4 != 0) {
    GameHr_634d80(*(_QWORD*)(v4 + 8), v4);
    a1[141] = 0;
  }
  v5 = a1[134];
  a1[134] = 0;
  if (v5 != 0) {
    GameHr_1015560(v5);
    v6 = fw_memory_g_heap_manager_ptr;
    v7 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v7 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v7,
                                  v5);
    v8 = a1[134];
    a1[134] = 0;
    if (v8 != 0) {
      GameHr_1015560(v8);
      v9 = 128;
      if (*(_QWORD*)(*(_QWORD*)v6 + 200LL) == 0) {
        v9 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v6 + v9, v8);
    }
  }
  return game_menu_BasicMenu_Destroy_BasicMenu(a1);
}

__int64 ProcGuideMenu_DeletingDestructor(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  v2 = ui_Manager_instance_;
  --*(_DWORD*)(ui_Manager_instance_ + 6148);
  *(_DWORD*)(v2 + 6144) = 1;
  a1[139] = game_gameui_DelayImageLoader_vtable;
  v3 = a1[147];
  if (v3 != 0) {
    if ((*(_WORD*)(v3 + 136) & 1) == 0) {
      ProcInst_657a50(v3, 1);
    }
    a1[147] = 0;
  }
  v4 = a1[141];
  a1[140] = game_gameui_ImageLoader_vtable;
  if (v4 != 0) {
    GameHr_634d80(*(_QWORD*)(v4 + 8), v4);
    a1[141] = 0;
  }
  v5 = a1[134];
  a1[134] = 0;
  if (v5 != 0) {
    GameHr_1015560(v5);
    v6 = 128;
    if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
      v6 = 56;
    }
    nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v6, v5);
    v7 = a1[134];
    a1[134] = 0;
    if (v7 != 0) {
      GameHr_1015560(v7);
      v8 = 128;
      if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
        v8 = 56;
      }
      nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v8, v7);
    }
  }
  game_menu_BasicMenu_Destroy_BasicMenu(a1);
  v9 = 128;
  if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
    v9 = 56;
  }
  return nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v9, a1);
}

void ProcGuideMenu_Unknown83(__int64 a1)
{

#pragma clang fp contract(off)
  int v1;
  __int64 v3;
  const char* v4;
  int v5;
  __int64 v6;
  char* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  __int64* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64* v18;
  __int64 v19;
  __int64 v20;
  _QWORD* v21;
  __int64 v22;
  char v23;
  __int64 v24;
  __int64 v25;
  _QWORD* v26;
  __int64 v27;
  char v28;
  __int64 v29;
  __int64 v30;
  _QWORD* v31;
  __int64 v32;
  char v33;
  struct {
    __int64 v34;
    __int64 v35;
    __int64 v36;
    __int64 v37;
  } v34_;
  struct {
    __int64 v38;
    int v39;
  } v38_;
  float v40;

  v1 = *(unsigned __int8*)(a1 + 1084);
  v3 = a1 + 848;
  if (v1 != 0) {
    v4 = "Pos_GuideFewer";
  }
  else {
    v4 = "Pos_GuideMany";
  }
  LayoutAccessor_1562cf0_alt1(v3, v4);
  v5 = *(_DWORD*)(a1 + 1088);
  if (v5 <= 3) {
    v5 = 3;
  }
  if (v5 >= 6) {
    v6 = 6;
  }
  else {
    v6 = (unsigned int)v5;
  }
  v7 = game_util_Format("Pos_Menu%d", v6);
  LayoutAccessor_1562cf0_alt1(a1 + 848, v7);
  LayoutAccessor_1560070_alt1((void*)(&v34_.v34), (__int64*)(a1 + 848), "Bg");
  if (v34_.v35 != 0) {
    v8 = std___1___shared_weak_count_lock(v34_.v35);
    v9 = v34_.v34;
    if (v34_.v35 != 0) {
      std___1___shared_weak_count___release_weak_alt2(v34_.v35);
    }
    if (v8 != 0 && v9 != 0) {
      GameHr_1562680(v9, "Bg", 0x0.0p+0f);
      LayoutAccessor_15636c0(v9, (__int64)"Bg", 0, (float)*(int*)(a1 + 1080));
    }
    else if (v8 == 0) {
      goto LABEL_18;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
      std___1___shared_weak_count___release_weak_alt2(v8);
    }
  }
LABEL_18:
  LayoutAccessor_1560070_alt1((void*)(&v34_.v34), (__int64*)(a1 + 848),
                              "L_Info");
  if (v34_.v35 == 0) {
    return;
  }
  v10 = std___1___shared_weak_count_lock(v34_.v35);
  v11 = (__int64*)v34_.v34;
  if (v34_.v35 != 0) {
    std___1___shared_weak_count___release_weak_alt2(v34_.v35);
  }
  if (v10 == 0 || v11 == nullptr) {
    if (v10 == 0) {
      return;
    }
    goto LABEL_52;
  }
  LOBYTE(v34_.v34) = 6;
  *(_DWORD*)((char*)&v34_.v34 + 1) = 7237185;
  v12 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj1EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS_4hashIS7_EENS_8equal_toIS7_EELb1EEENS_21__unordered_map_equalIS7_SG_SK_SI_Lb1EEENS5_ISG_EEE4findIS7_EENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          &GameData_21c99e8, (unsigned __int8*)&v34_.v34);
  if (v12 == nullptr) {
    v13 = 0;
    if ((v34_.v34 & 1) == 0) {
      goto LABEL_33;
    }
  LABEL_29:
    if (v34_.v36 != 0) {
      v14 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v14 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, v34_.v36);
    }
    goto LABEL_33;
  }
  v13 = *(_QWORD*)(*(_QWORD*)(*GameData_212c890[0] + 64) +
                   8LL * *((int*)v12 + 10));
  if ((v34_.v34 & 1) != 0) {
    goto LABEL_29;
  }
LABEL_33:
  v15 = ui_LayoutAccessor_FindPane_alt1(v11, (__int64)"Unit_Anna");
  if (v15 != 0) {
    v16 = __dynamic_cast(v15, GameData_212d670[0], GameData_212d678[0], 0);
    if (v13 != 0) {
      v17 = v16;
      if (v16 != 0) {
        v38_.v38 = v13;
        v38_.v39 = 2;
        LOBYTE(v34_.v34) = 3;
        LODWORD(v34_.v36) = 1;
        v18 = *(__int64**)(a1 + 1072);
        v34_.v37 = *(_QWORD*)GameData_212fcd8;
        game_10140c0(v18, v17, 0, (__int64)&v38_.v38,
                     (unsigned __int8*)&v34_.v34);
      }
    }
  }
  v19 = ui_LayoutAccessor_FindTextBox_alt1(v11, (__int64)"T_TurnSpot");
  if (v19 != 0) {
    v20 = v19;
    v21 =
        (_QWORD*)ui_LayoutAccessor_FindTextBox_alt1(v11, (__int64)"T_TurnSpot");
    if (v21 != nullptr) {
      ui_text_190a0c0((float*)&v34_.v34, (__int64)&v38_.v38, &v40, v21,
                      v21[27]);
      v22 = v38_.v38;
    }
    else {
      v22 = 0;
    }
    v23 = *(_BYTE*)(v20 + 88);
    *(_QWORD*)(v20 + 80) = v22;
    *(_BYTE*)(v20 + 88) = v23 | 0x10;
  }
  v24 = ui_LayoutAccessor_FindTextBox_alt1(v11, (__int64)"T_TurnTilde");
  if (v24 != 0) {
    v25 = v24;
    v26 = (_QWORD*)ui_LayoutAccessor_FindTextBox_alt1(v11,
                                                      (__int64)"T_TurnTilde");
    if (v26 != nullptr) {
      ui_text_190a0c0((float*)&v34_.v34, (__int64)&v38_.v38, &v40, v26,
                      v26[27]);
      v27 = v38_.v38;
    }
    else {
      v27 = 0;
    }
    v28 = *(_BYTE*)(v25 + 88);
    *(_QWORD*)(v25 + 80) = v27;
    *(_BYTE*)(v25 + 88) = v28 | 0x10;
  }
  v29 = ui_LayoutAccessor_FindTextBox_alt1(v11, (__int64)"T_Turn");
  if (v29 != 0) {
    v30 = v29;
    v31 = (_QWORD*)ui_LayoutAccessor_FindTextBox_alt1(v11, (__int64)"T_Turn");
    if (v31 != nullptr) {
      ui_text_190a0c0((float*)&v34_.v34, (__int64)&v38_.v38, &v40, v31,
                      v31[27]);
      v32 = v38_.v38;
    }
    else {
      v32 = 0;
    }
    v33 = *(_BYTE*)(v30 + 88);
    *(_QWORD*)(v30 + 80) = v32;
    *(_BYTE*)(v30 + 88) = v33 | 0x10;
  }
LABEL_52:
  if (atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
    std___1___shared_weak_count___release_weak_alt2(v10);
  }
}

__int64 ProcGuideMenu_Unknown88(__int64 result)
{

#pragma clang fp contract(off)
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64* v5;
  __int64 v6;
  char* v7;
  __int64 v8;
  __int64 v9;
  char* v10;
  __int64 v11;
  __int64 v12;
  char v14;
  int v15;
  int v16;
  unsigned int v17;
  char* v18;
  __int64 v19;
  __int64 v20;
  int v21;
  char* v22;
  __int64 v23;
  __int64 v24;
  _QWORD* v25;
  int v26;
  int v27;
  char v28;
  __int64 v29;
  __int64 v30;
  _QWORD* v31;
  int v32;
  int v33;
  char v34;
  atomic_ullong* v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  unsigned int v40;
  __int64 v41;
  __int64 v42;
  char* v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  const char* v48;
  char* v49;
  unsigned int* v50;
  struct {
    __int64* v51;
    __int64 v52;
  } v51_;
  _QWORD v53[2];
  float v54;
  _DWORD v55[2];
  struct {
    float v56;
    char gap4_[4];
  } v56_;

  v1 = *(_QWORD*)(result + 336);
  if (v1 != 0 &&
      *(__int64 (***)(void))v1 == game_menu_anonymous_GuideMenuItem_vtable) {
    v2 = result;
    LayoutAccessor_1560070_alt1((void*)(&v51_.v51), (__int64*)(result + 848),
                                "L_Info");
    result = v51_.v52;
    if (v51_.v52 != 0) {
      v3 = *(_QWORD*)(v1 + 88);
      v4 = std___1___shared_weak_count_lock(v51_.v52);
      if (v4 == 0) {
      LABEL_86:
        result = v51_.v52;
        if (v51_.v52 != 0) {
          return std___1___shared_weak_count___release_weak_alt2(v51_.v52);
        }
        return result;
      }
      v5 = v51_.v51;
      v6 = v4;
      if (v51_.v51 == nullptr) {
      LABEL_84:
        if (atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
          std___1___shared_weak_count___release_weak_alt2(v6);
        }
        goto LABEL_86;
      }
      v7 = GameHr_1301c20(v3);
      if (v7 != nullptr) {
        v8 = (__int64)v7;
        v9 = ui_LayoutAccessor_FindTextBox(v5, "T_Title");
        if (v9 != 0) {
          game_156c5d0(v9, v8, 0);
        }
      }
      v10 = GameHr_1301e20(v3);
      if (v10 != nullptr) {
        v11 = (__int64)v10;
        v12 = ui_LayoutAccessor_FindTextBox(v5, "T_Help");
        if (v12 != 0) {
          game_156c5d0(v12, v11, 0);
        }
      }
      v14 = *(unsigned __int8*)(v3 + 112) != 254 &&
            *(unsigned __int8*)(v3 + 113) != 254;
      ui_LayoutAccessor_SetPaneVisible((__int64)v5, "Turn_Wdw", v14);
      v15 = *(unsigned __int8*)(v3 + 112);
      if (v15 != 254) {
        v16 = *(unsigned __int8*)(v3 + 113);
        if (v16 != 254) {
          ui_LayoutAccessor_SetPaneVisible((__int64)v5, "T_TurnTilde",
                                           v15 != v16);
          ui_LayoutAccessor_SetPaneVisible((__int64)v5, "T_TurnNum_01",
                                           v15 != v16);
          v17 = *(unsigned __int8*)(v3 + 112);
          if (v15 == v16) {
            if (v17 == 255) {
              LayoutAccessor_1562060_alt2(v5, "T_TurnNum_00",
                                          "MID_Sys_ValueUnknown");
            }
            else {
              v19 = ui_LayoutAccessor_FindPane(v5, "T_TurnNum_00");
              if (v19 != 0) {
                v20 = __dynamic_cast(v19, GameData_212d670[0], GameData_212d690,
                                     0);
                if (v20 != 0) {
                  game_156c910(v20, "%d", 1, v17);
                }
              }
            }
          }
          else {
            if (v17 == 255) {
              v18 = Registration_a4db40(*msg_MessageManager_instance__ptr[0],
                                        "MID_Sys_ValueUnknown");
            }
            else {
              v18 = game_util_Format("%d", v17);
            }
            ui_LayoutAccessor_SetTextBoxString(v5, "T_TurnNum_00",
                                               (__int64)v18);
            v21 = *(unsigned __int8*)(v3 + 113);
            if (v21 == 255) {
              v22 = Registration_a4db40(*msg_MessageManager_instance__ptr[0],
                                        "MID_Sys_ValueUnknown");
            }
            else {
              v22 = game_util_Format("%d", v21);
            }
            ui_LayoutAccessor_SetTextBoxString(v5, "T_TurnNum_01",
                                               (__int64)v22);
          }
          v23 = ui_LayoutAccessor_FindTextBox(v5, "T_TurnNum_00");
          if (v23 != 0) {
            v24 = v23;
            v25 = (_QWORD*)ui_LayoutAccessor_FindTextBox(v5, "T_TurnNum_00");
            if (v25 != nullptr) {
              ui_text_190a0c0(&v56_.v56, (__int64)v55, &v54, v25, v25[27]);
              v26 = v55[0];
              v27 = v55[1];
            }
            else {
              v26 = 0;
              v27 = 0;
            }
            v28 = *(_BYTE*)(v24 + 88);
            *(_DWORD*)(v24 + 80) = v26;
            *(_DWORD*)(v24 + 84) = v27;
            *(_BYTE*)(v24 + 88) = v28 | 0x10;
          }
          v29 = ui_LayoutAccessor_FindTextBox(v5, "T_TurnNum_01");
          if (v29 != 0) {
            v30 = v29;
            v31 = (_QWORD*)ui_LayoutAccessor_FindTextBox(v5, "T_TurnNum_01");
            if (v31 != nullptr) {
              ui_text_190a0c0(&v56_.v56, (__int64)v55, &v54, v31, v31[27]);
              v32 = v55[0];
              v33 = v55[1];
            }
            else {
              v32 = 0;
              v33 = 0;
            }
            v34 = *(_BYTE*)(v30 + 88);
            *(_DWORD*)(v30 + 80) = v32;
            *(_DWORD*)(v30 + 84) = v33;
            *(_BYTE*)(v30 + 88) = v34 | 0x10;
          }
          game_gameui_1585290(v5, "A_Turn", "Turn_Wdw");
        }
      }
      v53[0] = v5;
      v53[1] = v6;
      v35 = (atomic_ullong*)(v6 + 8);
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v6 + 8), 1u,
                                memory_order_relaxed);
      game_menu_anonymous_1716080((__int64)v53, v3, 1);
      if (atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
        std___1___shared_weak_count___release_weak_alt2(v6);
      }
      atomic_fetch_add_explicit(v35, 1u, memory_order_relaxed);
      GuideMenuItem_1716850(v5, v3);
      if (atomic_fetch_add(v35, 0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
        std___1___shared_weak_count___release_weak_alt2(v6);
      }
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v6 + 16), 1u,
                                memory_order_relaxed);
      v36 = std___1___shared_weak_count_lock(v6);
      if (v36 == 0) {
      LABEL_77:
        std___1___shared_weak_count___release_weak_alt2(v6);
        if (*(_BYTE*)(v3 + 33) != 0) {
          v48 = "Gmap";
        }
        else {
          v48 = "Dagsion";
        }
        if (*(_BYTE*)(v3 + 81) == 3) {
          v49 = "_PickUp";
        }
        else {
          v49 = &GameData_1a9f09e;
        }
        v50 = (unsigned int*)game_util_Format("Guide_%s%s", v48, v49);
        LayoutAccessor_1562cf0((__int64)v5, v50);
        goto LABEL_84;
      }
      v37 = v36;
      v38 = *(_QWORD*)(v2 + 1176);
      if (v38 != 0) {
        v39 = v2;
        if ((*(_WORD*)(v38 + 136) & 1) == 0) {
          ProcInst_657a50(v38, 1);
          v39 = v2;
        }
        *(_QWORD*)(v39 + 1176) = 0;
      }
      v40 = *(unsigned __int8*)(v3 + 136);
      if (v40 > 2) {
        if (v40 == 3) {
          GameHr_1562680_alt1((__int64)v5, (unsigned int*)"Thumb_Spot_On",
                              0x1.0000000000000p+0f);
          v47 = ui_LayoutAccessor_FindPane(v5, "Thumb");
          if (v47 != 0) {
            v47 = __dynamic_cast(v47, GameData_212d670[0], GameData_212d678[0],
                                 0);
          }
          *(_QWORD*)(v2 + 1160) = v47;
          *(_DWORD*)(v2 + 1168) = 0;
          v43 = game_util_Format("Layout/Textures/Thumb_Spot/%s.bntx",
                                 "Spot_TempleAurora");
        LABEL_73:
          if ((DelayImageLoader_19a37d0(v2 + 1112, v43, 0) & 1) != 0) {
            goto LABEL_75;
          }
          goto LABEL_74;
        }
        if (v40 == 4) {
          GameHr_1562680_alt1((__int64)v5, (unsigned int*)"Thumb_Recipe_On",
                              0x1.0000000000000p+0f);
          Manager_136a710(ui_Manager_instance_ + 1264, 0xCu);
          v44 = ui_LayoutAccessor_FindPane(v5, "Thumb");
          if (v44 != 0) {
            v45 = __dynamic_cast(v44, GameData_212d670[0], GameData_212d678[0],
                                 0);
            if (v45 != 0 && (Manager_136a920(ui_Manager_instance_ + 1264, v45,
                                             0, 0xCu, GameData_1ac5049) &
                             1) != 0) {
            LABEL_75:
              if (atomic_fetch_add((atomic_ullong* volatile)(v37 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
                (*(void (**)(__int64))(*(_QWORD*)v37 + 16LL))(v37);
                std___1___shared_weak_count___release_weak_alt2(v37);
              }
              goto LABEL_77;
            }
          }
        }
      }
      else if (v40 == 1) {
        GameHr_1562680_alt1((__int64)v5, (unsigned int*)"Face_On",
                            0x1.0000000000000p+0f);
        v46 = ui_LayoutAccessor_FindPane(v5, "Face_00");
        if (v46 != 0) {
          v46 =
              __dynamic_cast(v46, GameData_212d670[0], GameData_212d678[0], 0);
        }
        if ((GameHr_1840a20(v46, 0, *(_QWORD*)(v3 + 152), 6u, 1) & 1) != 0) {
          goto LABEL_75;
        }
      }
      else if (v40 == 2) {
        GameHr_1562680_alt1((__int64)v5, (unsigned int*)"Thumb_Spot_On",
                            0x1.0000000000000p+0f);
        v41 = *(_QWORD*)(*(_QWORD*)(v3 + 168) + 72LL);
        v42 = ui_LayoutAccessor_FindPane(v5, "Thumb");
        if (v42 != 0) {
          v42 =
              __dynamic_cast(v42, GameData_212d670[0], GameData_212d678[0], 0);
        }
        *(_QWORD*)(v2 + 1160) = v42;
        *(_DWORD*)(v2 + 1168) = 0;
        v43 = game_util_Format("Layout/Textures/Thumb_Spot/%s.bntx", v41);
        goto LABEL_73;
      }
    LABEL_74:
      GameHr_1562680_alt1((__int64)v5, (unsigned int*)"Img_Off",
                          0x1.0000000000000p+0f);
      goto LABEL_75;
    }
  }
  return result;
}

_QWORD* ProcGuideMenu_Unknown128(__int64 a1, __int64 a2)
{
  __int64 v2;
  __int64* v3;
  __int64* v4;
  __int64 v5;
  __int64 (***v6)();
  __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  int v10;
  int v11;
  __int64 v12;
  char v13;
  bool v14;
  __int64 v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  __int64 v22;
  char v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  _QWORD* result;
  int v33;
  _DWORD* v34;
  int* v35;
  __int64 v36;
  char v37;
  char v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  int v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  int v47;
  __int64 v48;
  __int64 v49;
  char v50;
  int v51;
  int v52;
  int v53;
  __int64 v54;
  __int64 v55;
  int v57;
  _QWORD v67[2];
  struct {
    __int64 v64;
    __int64 v65;
    __int64 v66;
  } v64_;
  struct {
    __int64 v61;
    __int64 v62;
    __int64 v63;
  } v61_;
  struct __attribute__((aligned(16))) {
    __int64 (**v58)();
    _QWORD v59[3];
    __int64 (***v60)();
  } v58_;

  v64_.v65 = 0;
  v64_.v66 = 0;
  v61_.v63 = 0;
  v64_.v64 = 0;
  v61_.v61 = 0;
  v61_.v62 = 0;
  v2 = *(_QWORD*)GameData_212c7c8[0];
  v58_.v58 = GameData_20ae390;
  v58_.v59[0] = &v64_.v64;
  v58_.v59[1] = &v61_.v61;
  v58_.v60 = &v58_.v58;
  v3 = *(__int64**)(v2 + 16);
  v4 = *(__int64**)(v2 + 24);
  if (v3 == v4) {
    v7 = 4;
    v6 = &v58_.v58;
  }
  else {
    do {
      v5 = *v3++;
      v67[0] = v5;
      if (v58_.v60 == nullptr) {
        _ZNSt3__125__throw_bad_function_callB8nn210108Ev(0, a2);
      }
      ((void (*)(__int64 (***)(), _QWORD*))(*v58_.v60)[6])(v58_.v60, v67);
    } while (v3 != v4);
    v6 = v58_.v60;
    if (v58_.v60 == &v58_.v58) {
      v7 = 4;
    }
    else {
      if (v58_.v60 == nullptr) {
        goto LABEL_10;
      }
      v7 = 5;
    }
  }
  ((void (*)(__int64 (***)()))(*v6)[v7])(v6);

LABEL_10:
  LODWORD(v58_.v59[0]) = 0;
  v58_.v58 = nullptr;
  if (v61_.v62 == v61_.v61) {
    *(_DWORD*)(a1 + 1080) = 0;
    v10 = 1;
    if ((unsigned __int64)(v64_.v65 - v64_.v64) < 0x68) {
      v11 = 1;
      goto LABEL_19;
    }
    v18 = 1;
    v12 = 4;
    v15 = 8;
    v17 = 1;
    goto LABEL_35;
  }
  v8 = (v61_.v62 - v61_.v61) >> 3;
  if (v64_.v65 == v64_.v64) {
    v12 = 4;
    *(_DWORD*)(a1 + 1080) = 4;
    v10 = 2;
    if (v8 < 0xD) {
      v11 = 2;
      goto LABEL_19;
    }
    v18 = 2;
    v15 = 8;
    v17 = 2;
  LABEL_35:
    v52 = v18;
  LABEL_36:
    v13 = 0;
    *(_DWORD*)((char*)&v58_.v59[-1] + v15) = v10;
    *(_DWORD*)((char*)&v58_.v59[-1] + v12) = v17;
    v50 = 1;
    v51 = 18;
    goto LABEL_37;
  }
  v9 = (v64_.v65 - v64_.v64) >> 3;
  if (v8 > 6 || v9 > 6) {
    v14 = v8 >= v9;
    v12 = 8;
    if (v8 >= v9) {
      v15 = 8;
    }
    else {
      v15 = 4;
    }
    if (v14) {
      v12 = 4;
    }
    if (v14) {
      v16 = 3;
    }
    else {
      v16 = 1;
    }
    *(_DWORD*)(a1 + 1080) = v16;
    v52 = 1;
    if (v14) {
      v10 = 2;
    }
    else {
      v10 = 1;
    }
    v17 = 2;
    goto LABEL_36;
  }
  v10 = 2;
  *(_DWORD*)(a1 + 1080) = 2;
  v11 = 1;

LABEL_19:
  HIDWORD(v58_.v58) = v10;
  v50 = 0;
  v13 = 1;
  v51 = 12;
  v52 = v11;

LABEL_37:
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  LODWORD(v67[0]) = 0;
  v57 = 0;
  *(_BYTE*)(a1 + 1084) = v13;
  v54 = a1 + 1096;
  do {
    v53 = v19;
    if (v52 != 1) {
      v25 = v61_.v61;
      v26 = v61_.v62 - v61_.v61;
      v27 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 96, 16, 0);
      v24 = v27;
      v55 = v22;
      if (v21 < (unsigned __int64)(v26 >> 3)) {
        v28 = *(_QWORD*)(v25 + 8LL * v21++);
        *(_WORD*)(v27 + 16) = 0;
      LABEL_48:
        *(_QWORD*)(v24 + 88) = v28;
        *(_DWORD*)(v24 + 40) = 0;
        *(_WORD*)(v24 + 80) = 257;
        *(_QWORD*)(v24 + 48) = 0;
        *(_QWORD*)(v24 + 56) = 0;
        *(_QWORD*)(v24 + 64) = 0;
        *(_QWORD*)(v24 + 72) = 0;
        *(_BYTE*)(v24 + 82) = 1;
        *(_QWORD*)v24 = game_menu_anonymous_GuideMenuItem_vtable;
        *(_QWORD*)(v24 + 8) = 0;
        result = BasicMenuCursor_16e0c00((_QWORD*)a1, v24);
        if (*(int*)(a1 + 1088) <= v19 + 1) {
          v33 = v19 + 1;
        }
        else {
          v33 = *(_DWORD*)(a1 + 1088);
        }
        *(_DWORD*)(a1 + 1088) = v33;
        ++*(_DWORD*)(a1 + 1096);
        goto LABEL_55;
      }
    LABEL_53:
      *(_WORD*)(v24 + 16) = 0;
      *(_DWORD*)(v24 + 40) = 0;
      *(_QWORD*)(v24 + 48) = 0;
      *(_QWORD*)(v24 + 56) = 0;
      *(_QWORD*)(v24 + 64) = 0;
      *(_QWORD*)(v24 + 72) = 0;
      *(_QWORD*)(v24 + 88) = 0;
      *(_WORD*)(v24 + 80) = 257;
      *(_BYTE*)(v24 + 82) = 1;
      *(_QWORD*)v24 = game_menu_anonymous_MarginMenuItem_vtable;
      *(_QWORD*)(v24 + 8) = 0;
      goto LABEL_54;
    }
    v23 = v50;
    if (v19 != 5) {
      v23 = 0;
    }
    if ((v23 & 1) == 0) {
      v29 = v64_.v64;
      v30 = v64_.v65 - v64_.v64;
      v31 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 96, 16, 0);
      v24 = v31;
      if ((int)v22 < (unsigned __int64)(v30 >> 3)) {
        v28 = *(_QWORD*)(v29 + 8LL * (int)v22);
        *(_WORD*)(v31 + 16) = 0;
        v55 = (unsigned int)(v22 + 1);
        goto LABEL_48;
      }
      v55 = v22;
      goto LABEL_53;
    }
    v55 = v22;
    v24 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                         96, 16, 0);
    *(_WORD*)(v24 + 16) = 0;
    *(_DWORD*)(v24 + 40) = 0;
    *(_QWORD*)(v24 + 48) = 0;
    *(_QWORD*)(v24 + 56) = 0;
    *(_QWORD*)(v24 + 64) = 0;
    *(_QWORD*)(v24 + 72) = 0;
    *(_QWORD*)(v24 + 88) = 0;
    *(_WORD*)(v24 + 80) = 257;
    *(_BYTE*)(v24 + 82) = 1;
    *(_QWORD*)v24 = game_menu_anonymous_MarginMenuItem_vtable;
    *(_QWORD*)(v24 + 8) = 0;
  LABEL_54:
    result = BasicMenuCursor_16e0c00((_QWORD*)a1, v24);
  LABEL_55:
    v34 = (_DWORD*)&v58_.v58 + 1;
    ++v20;
    v35 = (int*)v67;
    v36 = 1;
    v37 = 0;
    do {
      v38 = v37;
      if (*v34 == 2) {
        v44 = v61_.v61;
        v45 = v61_.v62 - v61_.v61;
        v41 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 96, 16, 0);
        if (v21 < (unsigned __int64)(v45 >> 3)) {
          v46 = *(_QWORD*)(v44 + 8LL * v21);
          *(_WORD*)(v41 + 16) = 0;
          ++v21;
          *(_WORD*)(v41 + 80) = 257;
          *(_QWORD*)(v41 + 88) = v46;
          *(_DWORD*)(v41 + 40) = 0;
          *(_QWORD*)(v41 + 48) = 0;
          *(_QWORD*)(v41 + 56) = 0;
          *(_QWORD*)(v41 + 64) = 0;
          *(_QWORD*)(v41 + 72) = 0;
          *(_BYTE*)(v41 + 82) = 1;
          *(_QWORD*)v41 = game_menu_anonymous_GuideMenuItem_vtable;
          *(_QWORD*)(v41 + 8) = 0;
          result = BasicMenuCursor_16e0c00((_QWORD*)a1, v41);
          if (*(int*)(a1 + 1088) <= *v35 + 1) {
            v47 = *v35 + 1;
          }
          else {
            v47 = *(_DWORD*)(a1 + 1088);
          }
          *(_DWORD*)(a1 + 1088) = v47;
          ++*(_DWORD*)(v54 + 4 * v36);
          goto LABEL_57;
        }
        goto LABEL_56;
      }
      if (*v34 == 1) {
        v39 = v64_.v64;
        v40 = v64_.v65 - v64_.v64;
        v41 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 96, 16, 0);
        if ((int)v55 < (unsigned __int64)(v40 >> 3)) {
          v42 = *(_QWORD*)(v39 + 8LL * (int)v55);
          *(_WORD*)(v41 + 16) = 0;
          *(_WORD*)(v41 + 80) = 257;
          *(_QWORD*)(v41 + 88) = v42;
          v55 = (unsigned int)(v55 + 1);
          *(_DWORD*)(v41 + 40) = 0;
          *(_QWORD*)(v41 + 48) = 0;
          *(_QWORD*)(v41 + 56) = 0;
          *(_QWORD*)(v41 + 64) = 0;
          *(_QWORD*)(v41 + 72) = 0;
          *(_BYTE*)(v41 + 82) = 1;
          *(_QWORD*)v41 = game_menu_anonymous_GuideMenuItem_vtable;
          *(_QWORD*)(v41 + 8) = 0;
          result = BasicMenuCursor_16e0c00((_QWORD*)a1, v41);
          if (*(int*)(a1 + 1088) <= *v35 + 1) {
            v43 = *v35 + 1;
          }
          else {
            v43 = *(_DWORD*)(a1 + 1088);
          }
          *(_DWORD*)(a1 + 1088) = v43;
          ++*(_DWORD*)(v54 + 4 * v36);
          goto LABEL_57;
        }
      LABEL_56:
        *(_WORD*)(v41 + 16) = 0;
        *(_DWORD*)(v41 + 40) = 0;
        *(_QWORD*)(v41 + 48) = 0;
        *(_QWORD*)(v41 + 56) = 0;
        *(_QWORD*)(v41 + 64) = 0;
        *(_QWORD*)(v41 + 72) = 0;
        *(_QWORD*)(v41 + 88) = 0;
        *(_WORD*)(v41 + 80) = 257;
        *(_BYTE*)(v41 + 82) = 1;
        *(_QWORD*)v41 = game_menu_anonymous_MarginMenuItem_vtable;
        *(_QWORD*)(v41 + 8) = 0;
        result = BasicMenuCursor_16e0c00((_QWORD*)a1, v41);
      LABEL_57:
        ++v20;
        ++*v35;
      }
      v35 = &v57;
      v37 = 1;
      v36 = 2;
      v34 = v58_.v59;
    } while ((v38 & 1) == 0);
    v22 = v55;
    v19 = v53 + 1;
  } while (v20 < v51);
  if (v61_.v61 != 0) {
    v61_.v62 = v61_.v61;
    v48 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v48 = 56;
    }
    result = (_QWORD*)nn_mem_StandardAllocator_Free(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v48, v61_.v61);
  }
  if (v64_.v64 != 0) {
    v64_.v65 = v64_.v64;
    v49 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v49 = 56;
    }
    return (_QWORD*)nn_mem_StandardAllocator_Free(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v49, v64_.v64);
  }
  return result;
}

__int64 ProcGuideMenu_Unknown139(__int64 a1, __int64* a2)
{
  __int64 result;
  unsigned __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  unsigned __int64 v16;
  __int64 v17;

  result = GuideBaseMenu_Unknown139_alt1(a1, a2);
  if (*(_BYTE*)(a1 + 1068) == 1) {
    v5 = a2[1];
    v6 = a2[2];
    if (v5 >= v6) {
      v8 = *a2;
      v9 = v5 - *a2;
      v10 = 1 - 0x3333333333333333LL * (v9 >> 3);
      if (v10 > 0x666666666666666LL) {
        std_vector_throw_length_error_874520(result);
      }
      v11 = fw_memory_g_heap_manager_ptr;
      v12 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v6 - v8) >> 3);
      if (2 * v12 > v10) {
        v10 = 2 * v12;
      }
      if (v12 >= 0x333333333333333LL) {
        v13 = 0x666666666666666LL;
      }
      else {
        v13 = v10;
      }
      if (v13 != 0) {
        if (v13 > 0x666666666666666LL) {
          _ZSt28__throw_bad_array_new_lengthB8nn210108v(result);
        }
        v14 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 40 * v13, 16, 0);
      }
      else {
        v14 = 0;
      }
      v15 = v14 + v9;
      *(_QWORD*)v15 = &GameData_1a9f09e;
      *(_QWORD*)(v15 + 8) = "MID_KeyHelp_Cancel";
      *(_BYTE*)(v15 + 28) = 0;
      *(_QWORD*)(v15 + 32) = 0;
      *(_BYTE*)(v15 + 16) = 1;
      v16 = v14 + 40 * v13;
      v7 = v14 + v9 + 40;
      *(_QWORD*)(v15 + 20) = 0x300000001LL;
      result = memcpy(v14, v8, v9);
      *a2 = v14;
      a2[1] = v7;
      a2[2] = v16;
      if (v8 != 0) {
        v17 = 128;
        if (*(_QWORD*)(*(_QWORD*)v11 + 200LL) == 0) {
          v17 = 56;
        }
        result = nn_mem_StandardAllocator_Free(*(_QWORD*)v11 + v17, v8);
      }
    }
    else {
      *(_BYTE*)(v5 + 28) = 0;
      *(_QWORD*)(v5 + 32) = 0;
      *(_QWORD*)v5 = &GameData_1a9f09e;
      *(_QWORD*)(v5 + 8) = "MID_KeyHelp_Cancel";
      v7 = v5 + 40;
      *(_BYTE*)(v5 + 16) = 1;
      *(_QWORD*)(v5 + 20) = 0x300000001LL;
    }
    a2[1] = v7;
  }
  return result;
}

__int64 ProcGuideMenu_Unknown143(__int64 a1)
{
  if (*(_BYTE*)(a1 + 1084) != 0) {
    return 2;
  }
  else {
    return 3;
  }
}

__int64 ProcGuideMenu_Unknown144(__int64 a1, int a2, char a3, char a4)
{
  char* v4;
  char* v5;
  int v9;
  unsigned __int64 v10;
  int v11;
  __int64 v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  __int64 v20;
  __int64 v21;
  int v22;
  int v23;
  __int64 result;
  int v25;
  int v26;
  __int64 v27;
  char v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  int v33;
  char v34;

  v5 = *(char**)(a1 + 232);
  v4 = *(char**)(a1 + 240);
  if (*(_BYTE*)(a1 + 1084) != 0) {
    v9 = 2;
  }
  else {
    v9 = 3;
  }
  v10 = (unsigned __int64)(v4 - v5) >> 3;
  if (v4 != v5) {
    v11 = 0;
    do {
      v12 = *(_QWORD*)v5;
      if (((*(__int64 (**)(_QWORD))(**(_QWORD**)v5 + 48LL))(*(_QWORD*)v5) &
           1) != 0) {
        if (v12 == *(_QWORD*)(a1 + 336)) {
          goto LABEL_12;
        }
        ++v11;
      }
      v5 += 8;
    } while (v5 != v4);
  }
  v11 = -1;
LABEL_12:
  v13 = v11 / v9;
  v14 = v10 - 1;
  v15 = *(_DWORD*)(a1 + 4LL * (v11 % v9) + 1096);
  if ((a3 & 1) != 0) {
    v34 = a3;
    do {
      if (v13 + a2 < 0 != __OFADD__(v13, a2)) {
        v16 = v15 - 1;
      }
      else {
        v16 = v13 + a2;
      }
      if (v13 + a2 >= v15) {
        v13 = 0;
      }
      else {
        v13 = v16;
      }
      v17 = v11 % v9 + v13 * v9;
      if (v14 >= v17) {
        v18 = v11 % v9 + v13 * v9;
      }
      else {
        v18 = v14;
      }
      if (v17 >= 0) {
        v19 = v18;
      }
      else {
        v19 = 0;
      }
      v20 = *(_QWORD*)(*(_QWORD*)(a1 + 232) + 8LL * v19);
    } while (((*(__int64 (**)(__int64))(*(_QWORD*)v20 + 40LL))(v20) & 1) == 0 ||
             v11 == v19);
    v21 = v19;
  LABEL_41:
    v29 = *(_QWORD*)(a1 + 232);
    *(_DWORD*)(a1 + 1092) = v13;
    v30 = *(_QWORD*)(a1 + 336);
    v31 = *(_QWORD*)(v29 + 8 * v21);
    if (v30 != v31) {
      if (v30 != 0) {
        (*(void (**)(__int64))(*(_QWORD*)v30 + 168LL))(v30);
      }
      *(_QWORD*)(a1 + 336) = v31;
      _ZN4game4menu9BasicMenu13Unknown16dea40Ebbb(a1, a4 & 1, 1u, v34 & 1);
      v32 = *(_QWORD*)(a1 + 336);
      if (v32 == 0) {
        v33 = 4;
      LABEL_51:
        *(_DWORD*)(a1 + 356) = *(_DWORD*)(a1 + 356) & 0xFFFFFFFB | v33;
        return 13;
      }
      (*(void (**)(__int64))(*(_QWORD*)v32 + 160LL))(v32);
      game_IsVibrationEnabled(game_g_game_setting + 712);
      v30 = *(_QWORD*)(a1 + 336);
    }
    v33 = 4;
    if (v30 != 0) {
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v30 + 120LL))(v30) & 1) != 0) {
        v33 = 4;
      }
      else {
        v33 = 0;
      }
    }
    goto LABEL_51;
  }
  v22 = v9 * a2;
  v23 = v11 + v22;
  while (1) {
    v13 += a2;
    result = 0;
    if (v13 >= v15 || v13 < 0) {
      return result;
    }
    if (v14 >= v23) {
      v25 = v23;
    }
    else {
      v25 = v14;
    }
    if (v23 >= 0) {
      v26 = v25;
    }
    else {
      v26 = 0;
    }
    v27 = *(_QWORD*)(*(_QWORD*)(a1 + 232) + 8LL * v26);
    v28 = (*(__int64 (**)(__int64))(*(_QWORD*)v27 + 40LL))(v27);
    v23 += v22;
    if (v11 != v26 && (v28 & 1) != 0) {
      v34 = a3;
      v21 = v26;
      goto LABEL_41;
    }
  }
}

__int64 ProcGuideMenu_Unknown145(__int64 a1, int a2, char a3)
{
  char* v3;
  char* v4;
  int v8;
  unsigned __int64 v9;
  int v10;
  __int64 v11;
  int v12;
  int v13;
  __int64 result;
  int v16;
  int v17;
  __int64 v18;
  char v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  int v23;

  v4 = *(char**)(a1 + 232);
  v3 = *(char**)(a1 + 240);
  if (*(_BYTE*)(a1 + 1084) != 0) {
    v8 = 2;
  }
  else {
    v8 = 3;
  }
  v9 = (unsigned __int64)(v3 - v4) >> 3;
  if (v3 != v4) {
    v10 = 0;
    do {
      v11 = *(_QWORD*)v4;
      if (((*(__int64 (**)(_QWORD))(**(_QWORD**)v4 + 48LL))(*(_QWORD*)v4) &
           1) != 0) {
        if (v11 == *(_QWORD*)(a1 + 336)) {
          goto LABEL_11;
        }
        ++v10;
      }
      v4 += 8;
    } while (v4 != v3);
  }
  v10 = -1;

LABEL_11:
  v12 = v10 % v8 + a2;
  v13 = *(_DWORD*)(a1 + 1092) * v8;
  if (v12 < v8 && v13 + v12 < (int)v9) {
    if (v12 < 0) {
      if ((a3 & 1) == 0) {
        return 0;
      }
      v12 = v8 - 1;
    }
  LABEL_20:
    v16 = v12 + v13;
    if (v16 >= (int)v9 - 1) {
      v16 = v9 - 1;
    }
    do {
      v17 = v16;
      v18 = *(_QWORD*)(*(_QWORD*)(a1 + 232) + 8LL * v16);
      v19 = (*(__int64 (**)(__int64))(*(_QWORD*)v18 + 40LL))(v18);
      v16 = v17 - v8;
    } while ((v19 & 1) == 0);
    if (v10 - v8 == v16) {
      return 0;
    }
    v20 = *(_QWORD*)(a1 + 336);
    v21 = *(_QWORD*)(*(_QWORD*)(a1 + 232) + 8LL * v17);
    if (v20 != v21) {
      if (v20 != 0) {
        (*(void (**)(__int64))(*(_QWORD*)v20 + 168LL))(v20);
      }
      *(_QWORD*)(a1 + 336) = v21;
      _ZN4game4menu9BasicMenu13Unknown16dea40Ebbb(a1, 0, 1u, a3 & 1);
      v22 = *(_QWORD*)(a1 + 336);
      if (v22 == 0) {
        v23 = 4;
      LABEL_35:
        *(_DWORD*)(a1 + 356) = *(_DWORD*)(a1 + 356) & 0xFFFFFFFB | v23;
        return 13;
      }
      (*(void (**)(__int64))(*(_QWORD*)v22 + 160LL))(v22);
      game_IsVibrationEnabled(game_g_game_setting + 712);
      v20 = *(_QWORD*)(a1 + 336);
    }
    v23 = 4;
    if (v20 != 0) {
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v20 + 120LL))(v20) & 1) != 0) {
        v23 = 4;
      }
      else {
        v23 = 0;
      }
    }
    goto LABEL_35;
  }
  v12 = 0;
  result = 0;
  if ((a3 & 1) != 0) {
    goto LABEL_20;
  }
  return result;
}

__int64 ProcGuideMenu_Unknown2(__int64 a1)
{
  if (*(_BYTE*)(a1 + 908) != 0) {
    return 2;
  }
  else {
    return 3;
  }
}

__int64

game_menu_anonymous_ProcGuideMenu_AddItemList_closure_Invoke(__int64 result,
                                                             __int64* a2)
{
  __int64 v2;
  __int64* v3;
  unsigned __int64 v4;
  _QWORD* v5;
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64* v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  unsigned __int64 v16;
  __int64 v17;
  unsigned __int64 v18;
  __int64 v19;
  unsigned __int64 v20;
  __int64 v21;
  __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  __int64 v25;

  v2 = *a2;
  if (*(_BYTE*)(*a2 + 33) != 0) {
    v3 = *(__int64**)(result + 16);
    v5 = (_QWORD*)v3[1];
    v4 = v3[2];
    if ((unsigned __int64)v5 >= v4) {
      v6 = *v3;
      v7 = (__int64)v5 - *v3;
      v8 = (v7 >> 3) + 1;
      if (v8 >> 61 == 0) {
        v9 = v4 - v6;
        v10 = (__int64*)fw_memory_g_heap_manager_ptr;
        if (v9 >> 2 > v8) {
          v8 = v9 >> 2;
        }
        if ((unsigned __int64)v9 >= 0x7FFFFFFFFFFFFFF8LL) {
          v11 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else {
          v11 = v8;
        }
        if (v11 == 0) {
          v12 = 0;
          goto LABEL_24;
        }
        if (v11 >> 61 == 0) {
          v12 = fw_memory_HeapManager_Allocate(
              *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v11, 16, 0);
        LABEL_24:
          v20 = v12 + 8 * v11;
          v21 = v12 + v7 - 8 * (v7 >> 3);
          *(_QWORD*)(v12 + v7) = v2;
          v14 = v12 + v7 + 8;
          result = memcpy(v21, v6, v7);
          *v3 = v21;
          v3[1] = v14;
          v3[2] = v20;
          if (v6 == 0) {
            goto LABEL_32;
          }
          v22 = *v10;
          goto LABEL_29;
        }
      LABEL_34:
        _ZSt28__throw_bad_array_new_lengthB8nn210108v(result);
      }
    LABEL_33:
      std_vector_throw_length_error_13033d0();
    }
  LABEL_13:
    *v5 = v2;
    v14 = (__int64)(v5 + 1);
    goto LABEL_32;
  }
  v3 = *(__int64**)(result + 8);
  v5 = (_QWORD*)v3[1];
  v13 = v3[2];
  if ((unsigned __int64)v5 < v13) {
    goto LABEL_13;
  }
  v6 = *v3;
  v15 = (__int64)v5 - *v3;
  v16 = (v15 >> 3) + 1;
  if (v16 >> 61 != 0) {
    goto LABEL_33;
  }
  v17 = v13 - v6;
  if (v17 >> 2 > v16) {
    v16 = v17 >> 2;
  }
  if ((unsigned __int64)v17 >= 0x7FFFFFFFFFFFFFF8LL) {
    v18 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else {
    v18 = v16;
  }
  if (v18 != 0) {
    if (v18 >> 61 != 0) {
      goto LABEL_34;
    }
    v19 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                         8 * v18, 16, 0);
  }
  else {
    v19 = 0;
  }
  v23 = v19 + 8 * v18;
  v24 = v19 + v15 - 8 * (v15 >> 3);
  *(_QWORD*)(v19 + v15) = v2;
  v14 = v19 + v15 + 8;
  result = memcpy(v24, v6, v15);
  *v3 = v24;
  v3[1] = v14;
  v3[2] = v23;
  if (v6 != 0) {
    v22 = fw_memory_g_heap_manager;
  LABEL_29:
    v25 = 128;
    if (*(_QWORD*)(v22 + 200) == 0) {
      v25 = 56;
    }
    result = nn_mem_StandardAllocator_Free(v22 + v25, v6);
  }
LABEL_32:
  v3[1] = v14;
  return result;
}

__int64 ProcGuideMenu_170f8c0(__int64 a1, char a2)
{
  _QWORD* v4;
  __int64 v5;
  char v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  char v10;
  __int64 v11;
  int v12;
  __int64* v13;
  __int64* v14;
  int v15;
  int v16;
  int v17;
  int* v18;
  __int64 v19;
  __int64 v20;
  int v21;
  unsigned __int64 v22;
  int v23;
  __int64 v24;
  __int64 v25;
  int v26;
  int v27;
  __int64 v28;
  __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  char* v32;
  __int64 v33;
  signed __int64 v34;
  char* v35;
  char* v36;
  signed __int64 v37;
  unsigned int v38;
  char* v39;
  char* v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  _QWORD* v44;
  __int64** v45;
  char* v46;
  __int64 v47;
  char* v48;
  unsigned __int64 v49;
  __int64 v50;
  __int64 v51;
  char* v52;
  unsigned __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  unsigned __int64 v59;
  int v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  _QWORD* v64;
  _QWORD* v65;
  __int64 v66;
  __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  int v75;
  _QWORD* v76;
  _QWORD* v77;
  int v78;
  __int64 v79;
  int v80;
  __int64* v82;
  __int64* v83;
  _QWORD* v84;
  int v85;
  __int64 v86;
  bool v87;
  __int64 v88;
  struct {
    __int64 v89;
    signed __int64 v90;
    char* v91;
  } v89_;
  unsigned __int8 v92;
  char v93[7];
  signed __int64 v94;
  char* v95;
  struct {
    __int64 v96;
    __int64 v97;
    __int64 v98;
  } v96_;
  __int64 v99;

  v4 = (_QWORD*)GameData_212bf68;
  v5 = fw_memory_HeapManager_Allocate_651b90(*(_QWORD*)GameData_212bf68, 1072,
                                             16, 0);
  v6 = a2 & 1;
  v96_.v96 = 0;
  v96_.v97 = 0;
  game_menu_16dcd30(v5, (__int64)"HonorMenu", &v96_.v96, 0);
  v7 = GameData_212d6a8;
  v8 = v96_.v97;
  *(_QWORD*)v5 = GameData_212d6a8 + 2;
  *(_QWORD*)(v5 + 176) = v7 + 143;
  *(_QWORD*)(v5 + 1056) = v7 + 169;
  if (v8 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
    _ZNSt3__119__shared_weak_count14__release_weakEv_plt(v8);
  }
  v9 = GameData_2131cb8[0];
  *(_BYTE*)(v5 + 1068) = 0;
  *(_QWORD*)v5 = v9 + 16;
  *(_QWORD*)(v5 + 1056) = v9 + 1376;
  *(_QWORD*)(v5 + 176) = v9 + 1168;
  *(_DWORD*)(v5 + 1064) = 1;
  if (*(_QWORD*)GameData_2131da0[0] != 0) {
    v10 = LayoutAccessor_155ea30_alt1(*(_QWORD*)GameData_2131da0[0] + 168LL);
  }
  else {
    v10 = 0;
  }
  *(_BYTE*)(v5 + 1068) = v6;
  *(_BYTE*)(v5 + 1069) = v10 & 1;
  *(_QWORD*)v5 = GameData_20ab640;
  *(_QWORD*)(v5 + 176) = GameData_20abac8;
  *(_QWORD*)(v5 + 1056) = GameData_20abb98;
  v11 = ProcInst_657850(v5, GameData_212c730, "ProcHonorMenu", 1, a1);
  v12 = GameHr_715440(v11);
  v14 = *(__int64**)(*GameData_212c9a0[0] + 64);
  v13 = *(__int64**)(*GameData_212c9a0[0] + 72);
  if (v14 == v13) {
    return v5;
  }
  v88 = 0;
  v15 = v12;
  v85 = v12;
  v82 = *(__int64**)(*GameData_212c9a0[0] + 72);
  v83 = GameData_212d630[0] + 2;
  v84 = (_QWORD*)v5;
  do {
    v86 = *v14;
    v16 = *(unsigned __int8*)(*v14 + 32);
    if (GameData_21caab0 != 0) {
      v17 = *(_DWORD*)(GameData_21caab0 + 60);
      if (v17 == 2) {
        if ((int)((unsigned __int64)(GameData_21f8120 - GameData_21f8118) >>
                  2) >= v16) {
          goto LABEL_9;
        }
      }
      else {
        if (v17 == 3 && *(int*)(GameData_21caab0 + 64) >= 2) {
          v18 = &GameData_21f8130;
          if ((int)((unsigned __int64)(GameData_21f8120 - GameData_21f8118) >>
                    2) >= v16) {
            goto LABEL_9;
          }
          goto LABEL_22;
        }
        if ((unsigned int)v16 <= 1) {
          goto LABEL_9;
        }
      }
    }
    else if ((unsigned int)v16 < 2) {
      goto LABEL_9;
    }
    v18 = &GameData_21f8110;
  LABEL_22:
    if ((int)((*((_QWORD*)v18 + 2) - *((_QWORD*)v18 + 1)) >> 2) >= v16) {
      v87 = v15 >= v16;
      v19 = fw_memory_HeapManager_Allocate_651b90(*v4, 88, 16, 0);
      v20 = GameData_21caab0;
      v21 = *(unsigned __int8*)(v86 + 32);
      *(_WORD*)(v19 + 80) = 257;
      LODWORD(v22) = 1;
      *(_WORD*)(v19 + 16) = 0;
      *(_DWORD*)(v19 + 40) = 0;
      *(_QWORD*)(v19 + 48) = 0;
      *(_QWORD*)(v19 + 56) = 0;
      *(_QWORD*)(v19 + 64) = 0;
      *(_QWORD*)(v19 + 72) = 0;
      *(_QWORD*)v19 = GameData_20abc48;
      *(_QWORD*)(v19 + 8) = 0;
      *(_BYTE*)(v19 + 82) = 1;
      if (v20 != 0) {
        v23 = *(_DWORD*)(v20 + 60);
        if (v23 == 2 || v23 == 3 && *(int*)(v20 + 64) >= 2) {
          v22 = (unsigned __int64)(GameData_21f8120 - GameData_21f8118) >> 2;
        }
        else {
          LODWORD(v22) = 1;
        }
      }
      *(_DWORD*)(v19 + 84) = ((v21 - v22) & ~((v21 - (int)v22) >> 31)) + 1;
      *(_BYTE*)(v19 + 82) = v87;
      BasicMenuCursor_16e0c00_alt1((_QWORD*)v5, v19);
      GameHr_9c6120(&v96_.v96, *(_QWORD*)(v86 + 24));
      v25 = v96_.v96;
      v24 = v96_.v97;
      if (v96_.v97 != v96_.v96) {
        v26 = 0;
        while (2) {
          if (*(int*)v25 > 999) {
            goto LABEL_31;
          }
          v27 = GameData_21caab0;
          if (GameData_21caab0 != 0) {
            v28 = _ZNK4game17GameVariableTable4FindERKNS_12HashedStringE(
                *(_QWORD*)(GameData_21caab0 + 48), v25 + 8);
            v27 = v28 != 0 && *(_DWORD*)(v28 + 32) != 0;
          }
          if (*(unsigned __int8*)(v25 + 24) != v27) {
            goto LABEL_31;
          }
          v29 = *(_QWORD*)(v25 + 56);
          if (v29 == 0) {
            goto LABEL_31;
          }
          v92 = 12;
          strcpy(v93, "Notice");
          v30 = strlen_plt(v29);
          if (v30 >= 0xFFFFFFFFFFFFFFF7LL) {
            goto LABEL_156;
          }
          v31 = v30;
          if (v30 >= 0x17) {
            if ((v30 | 7) == 0x17) {
              v33 = 26;
            }
            else {
              v33 = (v30 | 7) + 1;
            }
            v32 = (char*)fw_memory_HeapManager_Allocate_651b90(*v4, v33, 16, 0);
            v89_.v90 = v31;
            v89_.v91 = v32;
            v89_.v89 = v33 | 1;
          }
          else {
            v32 = (char*)&v89_.v89 + 1;
            LOBYTE(v89_.v89) = 2 * v30;
            if (v30 == 0) {
            LABEL_48:
              v32[v31] = 0;
              v34 = (unsigned __int64)(unsigned __int8)v89_.v89 >> 1;
              if ((v89_.v89 & 1) != 0) {
                v35 = v89_.v91;
              }
              else {
                v35 = (char*)&v89_.v89 + 1;
              }
              if ((v89_.v89 & 1) != 0) {
                v34 = v89_.v90;
              }
              if ((v92 & 1) != 0) {
                v36 = v95;
              }
              else {
                v36 = v93;
              }
              if ((v92 & 1) != 0) {
                v37 = v94;
              }
              else {
                v37 = (unsigned __int64)v92 >> 1;
              }
              if (v37 != 0) {
                if (v34 < v37) {
                  goto LABEL_99;
                }
                v38 = (unsigned __int8)*v36;
                v39 = &v35[v34];
                v40 = v35;
                while (1) {
                  v41 = memchr_plt(v40, v38, v34 - v37 + 1);
                  if (v41 == 0) {
                    goto LABEL_98;
                  }
                  v42 = v41;
                  if ((unsigned int)memcmp_plt(v41, v36, v37) == 0) {
                    break;
                  }
                  v40 = (char*)(v42 + 1);
                  v34 = (signed __int64)&v39[-v42 - 1];
                  if (v34 < v37) {
                    goto LABEL_98;
                  }
                }
                if ((char*)v42 == v39 ||
                    (v43 = v42 - (_QWORD)v35, v42 - (_QWORD)v35 == -1)) {
                LABEL_98:
                  v5 = (__int64)v84;
                LABEL_99:
                  v4 = (_QWORD*)GameData_212bf68;
                  v15 = v85;
                  goto LABEL_100;
                }
              }
              else {
                v43 = 0;
              }
              _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm_plt(
                  &v89_.v89, v43, v37, "Menu", 4);
              v44 = (_QWORD*)GameData_212bf68;
              v45 = (__int64**)fw_memory_HeapManager_Allocate_651b90(
                  *(_QWORD*)GameData_212bf68, 112, 16, 0);
              v46 = *(char**)(v25 + 48);
              v47 = (__int64)v45;
              if ((v89_.v89 & 1) != 0) {
                v48 = v89_.v91;
              }
              else {
                v48 = (char*)&v89_.v89 + 1;
              }
              *v45 = v83;
              v45[1] = nullptr;
              v30 = strlen_plt(v48);
              if (v30 >= 0xFFFFFFFFFFFFFFF7LL) {
              LABEL_156:
                String_60a1d0_rt(v30);
              }
              v49 = v30;
              if (v30 >= 0x17) {
                if ((v30 | 7) == 0x17) {
                  v51 = 26;
                }
                else {
                  v51 = (v30 | 7) + 1;
                }
                v50 = fw_memory_HeapManager_Allocate_651b90(*v44, v51, 16, 0);
                *(_QWORD*)(v47 + 24) = v49;
                *(_QWORD*)(v47 + 32) = v50;
                *(_QWORD*)(v47 + 16) = v51 | 1;
              }
              else {
                v50 = v47 + 17;
                *(_BYTE*)(v47 + 16) = 2 * v30;
                if (v30 == 0) {
                LABEL_79:
                  *(_BYTE*)(v50 + v49) = 0;
                  *(_DWORD*)(v47 + 40) = 0;
                  *(_QWORD*)(v47 + 48) = 0;
                  *(_QWORD*)(v47 + 56) = 0;
                  *(_QWORD*)(v47 + 64) = 0;
                  *(_QWORD*)(v47 + 72) = 0;
                  *(_WORD*)(v47 + 80) = 257;
                  *(_BYTE*)(v47 + 82) = 1;
                  if (v46 != nullptr) {
                    v52 = v46;
                  }
                  else {
                    v52 = &GameData_1a9f09e;
                  }
                  *(_QWORD*)v47 = GameData_20abeb8;
                  v30 = strlen_plt(v52);
                  if (v30 >= 0xFFFFFFFFFFFFFFF7LL) {
                    goto LABEL_156;
                  }
                  v5 = (__int64)v84;
                  v53 = v30;
                  if (v30 >= 0x17) {
                    if ((v30 | 7) == 0x17) {
                      v55 = 26;
                    }
                    else {
                      v55 = (v30 | 7) + 1;
                    }
                    v54 = fw_memory_HeapManager_Allocate_651b90(
                        *(_QWORD*)GameData_212bf68, v55, 16, 0);
                    *(_QWORD*)(v47 + 96) = v53;
                    *(_QWORD*)(v47 + 104) = v54;
                    *(_QWORD*)(v47 + 88) = v55 | 1;
                  }
                  else {
                    v54 = v47 + 89;
                    *(_BYTE*)(v47 + 88) = 2 * v30;
                    if (v30 == 0) {
                      goto LABEL_91;
                    }
                  }
                  memmove_plt(v54, v52, v53);
                LABEL_91:
                  *(_BYTE*)(v54 + v53) = 0;
                  *(_BYTE*)(v47 + 82) = v87;
                  BasicMenuCursor_16e0c00_alt1(v84, v47);
                  ++v26;
                  if (v88 != 0) {
                    goto LABEL_99;
                  }
                  v15 = v85;
                  if (v85 == *(unsigned __int8*)(v86 + 32)) {
                    v56 = v47;
                  }
                  else {
                    v56 = 0;
                  }
                  v88 = v56;
                  v4 = (_QWORD*)GameData_212bf68;
                LABEL_100:
                  if ((v89_.v89 & 1) != 0 && v89_.v91 != nullptr) {
                    v57 = 128;
                    if (*(_QWORD*)(*v4 + 200LL) == 0) {
                      v57 = 56;
                    }
                    _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*v4 + v57,
                                                              v89_.v91);
                  }
                  if ((v92 & 1) != 0 && v95 != nullptr) {
                    v58 = 128;
                    if (*(_QWORD*)(*v4 + 200LL) == 0) {
                      v58 = 56;
                    }
                    _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*v4 + v58, v95);
                  }
                LABEL_31:
                  v25 += 64;
                  if (v25 == v24) {
                    goto LABEL_111;
                  }
                  continue;
                }
              }
              memmove_plt(v50, v48, v49);
              goto LABEL_79;
            }
          }
          break;
        }
        memmove_plt(v32, v29, v31);
        goto LABEL_48;
      }
      v26 = 0;
    LABEL_111:
      if ((int)((unsigned __int64)(v99 - v96_.v98) >> 3) >= 1) {
        v59 = ((unsigned __int64)(v99 - v96_.v98) >> 3) & 0x7FFFFFFF;
        v60 = 1;
        v61 = 0;
        do {
          v63 = v61 + 1;
          v64 = *(_QWORD**)(v96_.v98 + 8 * v61);
          if (v61 + 1 < v59 &&
              (v65 = *(_QWORD**)(v96_.v98 + 8 * v61 + 8)) != nullptr &&
              *v64 == *v65) {
            ++v60;
          }
          else {
            v66 = fw_memory_HeapManager_Allocate_651b90(*v4, 104, 16, 0);
            *(_WORD*)(v66 + 16) = 0;
            *(_DWORD*)(v66 + 40) = 0;
            *(_QWORD*)(v66 + 48) = 0;
            *(_QWORD*)(v66 + 56) = 0;
            *(_QWORD*)(v66 + 64) = 0;
            *(_QWORD*)(v66 + 72) = 0;
            *(_QWORD*)(v66 + 88) = v64;
            *(_DWORD*)(v66 + 96) = v60;
            *(_WORD*)(v66 + 80) = 257;
            *(_QWORD*)v66 = GameData_20ac110;
            *(_QWORD*)(v66 + 8) = 0;
            *(_BYTE*)(v66 + 82) = v87;
            BasicMenuCursor_16e0c00_alt1((_QWORD*)v5, v66);
            ++v26;
            if (v88 != 0) {
              v60 = 1;
            }
            else {
              v60 = 1;
              if (v15 == *(unsigned __int8*)(v86 + 32)) {
                v62 = v66;
              }
              else {
                v62 = 0;
              }
              v88 = v62;
            }
          }
          v61 = v63;
        } while (v59 != v63);
      }
      if (v26 <= 0) {
        v67 = fw_memory_HeapManager_Allocate_651b90(*v4, 88, 16, 0);
        *(_WORD*)(v67 + 16) = 0;
        *(_DWORD*)(v67 + 40) = 0;
        *(_QWORD*)(v67 + 48) = 0;
        *(_QWORD*)(v67 + 56) = 0;
        *(_QWORD*)(v67 + 64) = 0;
        *(_QWORD*)(v67 + 72) = 0;
        *(_WORD*)(v67 + 80) = 257;
        *(_BYTE*)(v67 + 82) = 1;
        *(_QWORD*)v67 = GameData_20ac368;
        *(_QWORD*)(v67 + 8) = 0;
        BasicMenuCursor_16e0c00_alt1((_QWORD*)v5, v67);
      }
      v13 = v82;
      if (v96_.v98 != 0) {
        v68 = *v4;
        v99 = v96_.v98;
        v69 = 128;
        if (*(_QWORD*)(v68 + 200) == 0) {
          v69 = 56;
        }
        _ZN2nn3mem17StandardAllocator4FreeEPv_plt(v68 + v69, v96_.v98);
      }
      if (v96_.v96 != 0) {
        v70 = *v4;
        v96_.v97 = v96_.v96;
        v71 = 128;
        if (*(_QWORD*)(v70 + 200) == 0) {
          v71 = 56;
        }
        _ZN2nn3mem17StandardAllocator4FreeEPv_plt(v70 + v71, v96_.v96);
      }
    }
  LABEL_9:
    ++v14;
  } while (v14 != v13);
  if (v88 != 0) {
    v72 = *(_QWORD*)(v5 + 336);
    if (v72 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v72 + 168LL))(v72);
    }
    *(_QWORD*)(v5 + 336) = v88;
    BasicMenu_16dea40(v5, 1, 0, 0);
    v73 = *(_QWORD*)(v5 + 336);
    if (v73 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v73 + 160LL))(v73);
      _ZN4game18IsVibrationEnabledERKNS_16VibrationSettingE(
          *(_QWORD*)GameData_212c470 + 712LL);
      v74 = *(_QWORD*)(v5 + 336);
      v75 = 4;
      if (v74 != 0) {
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v74 + 120LL))(v74) & 1) != 0) {
          v75 = 4;
        }
        else {
          v75 = 0;
        }
      }
    }
    else {
      v75 = 4;
    }
    v76 = *(_QWORD**)(v5 + 232);
    v77 = *(_QWORD**)(v5 + 240);
    *(_DWORD*)(v5 + 356) = *(_DWORD*)(v5 + 356) & 0xFFFFFFFB | v75;
    if (v76 != v77) {
      v78 = 0;
      do {
        v79 = *v76;
        if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*v76 + 48LL))(*v76) & 1) != 0) {
          if (v79 == *(_QWORD*)(v5 + 336)) {
            goto LABEL_151;
          }
          ++v78;
        }
        ++v76;
      } while (v76 != v77);
    }
    v78 = -1;
  LABEL_151:
    if (v78 <= 1) {
      v80 = 1;
    }
    else {
      v80 = v78;
    }
    *(_DWORD*)(v5 + 552) = v80 - 1;
    BasicMenu_16dea40(v5, 1, 0, 0);
  }
  return v5;
}

__int64 ProcGuideMenu_1716d90(__int64 a1, char a2)
{
  __int64 v4;
  char v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;
  char v9;
  _WORD* v10;
  __int16 v11;
  struct {
    __int64 v13;
    __int64 v14;
  } v13_;

  if (GameData_21ee260 == 0 || *(__int16*)(GameData_21ee260 + 22) *
                                       *(__int16*)(GameData_21ee260 + 20) *
                                       *(__int16*)(GameData_21ee260 + 24) ==
                                   0) {
    return 0;
  }
  v4 = fw_memory_HeapManager_Allocate(*(_QWORD*)GameData_212bf68, 1088, 16, 0);
  v5 = a2 & 1;
  v13_.v13 = 0;
  v13_.v14 = 0;
  game_menu_16dcd30(v4, (__int64)"ProcCalendar", &v13_.v13, 0);
  v6 = GameData_212d6a8;
  v7 = v13_.v14;
  *(_QWORD*)v4 = GameData_212d6a8 + 2;
  *(_QWORD*)(v4 + 176) = v6 + 143;
  *(_QWORD*)(v4 + 1056) = v6 + 169;
  if (v7 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
    _ZNSt3__119__shared_weak_count14__release_weakEv_plt(v7);
  }
  v8 = GameData_2131cb8[0];
  *(_BYTE*)(v4 + 1068) = 0;
  *(_QWORD*)v4 = v8 + 16;
  *(_QWORD*)(v4 + 1056) = v8 + 1376;
  *(_QWORD*)(v4 + 176) = v8 + 1168;
  *(_DWORD*)(v4 + 1064) = 3;
  if (*(_QWORD*)GameData_2131da0[0] != 0) {
    v9 = LayoutAccessor_155ea30_alt1(*(_QWORD*)GameData_2131da0[0] + 168LL);
  }
  else {
    v9 = 0;
  }
  *(_BYTE*)(v4 + 1069) = v9 & 1;
  *(_QWORD*)v4 = GameData_20ae6b0;
  *(_QWORD*)(v4 + 176) = GameData_20aeb50;
  *(_QWORD*)(v4 + 1056) = GameData_20aec20;
  if (GameData_21ee260 != 0) {
    v10 = (_WORD*)(GameData_21ee260 + 8);
  }
  else {
    v10 = (_WORD*)GameData_212cf60;
  }
  *(_WORD*)(v4 + 1070) = *v10;
  *(_WORD*)(v4 + 1072) = v10[1];
  *(_WORD*)(v4 + 1074) = v10[2];
  *(_WORD*)(v4 + 1076) = v10[3];
  *(_WORD*)(v4 + 1078) = v10[4];
  v11 = v10[5];
  *(_BYTE*)(v4 + 1082) = 0;
  *(_BYTE*)(v4 + 1068) = v5;
  *(_WORD*)(v4 + 1080) = v11;
  *(_BYTE*)(v4 + 361) = 1;
  ProcInst_657850_alt1(v4, GameData_212c730, "ProcCalendar", 1, a1);
  return v4;
}

#pragma GCC visibility pop
