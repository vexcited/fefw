#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void
_ZN2ui6Layout10GetControlIN4game6gameui7control15HelpableElementEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, unsigned __int64, __int64);
__attribute__((swiftcall)) void
LayoutAccessor_155ed40(PSEUDO_X8, __int64*, __int64*, __int64, const char*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64 GameHr_1562680(__int64 result, const char*, float);
__int64 game_171beb0(__int64, char);
__int64 fw_text_String_Assign_terminated_text(__int64, const char*);
__int64 LayoutAccessor_155ca60(__int64);
__int64 LayoutAccessor_155e140(__int64*);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 Pane_58dee0(__int64 result, __int64);
__int64 Pane_58df60(__int64 result, _QWORD*);
__int64 Pane_58f8a0(__int64);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_ProcInst_Unregister(__int64 result);
__int64 game_sound_PlayCursorLeftCalendarSe();
__int64 game_sound_PlayCursorRightCalendarSe();
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, const char*);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, const char*);
bool GameHr_12dd260(__int64, __int16, __int16, __int16);
char* task_a4dbe0(__int64, const char*, char, void*);
char* game_util_Format(const char*, ...);
extern _UNKNOWN* GameData_212da30;
extern __int64 (*GameData_204cd50)();
extern __int64 (*game_ProcInst_vtable[])();
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212e348;
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 GameData_21c9650;
extern __int64 game_gameui_Header_instance_;
extern __int64 ui_Manager_instance_;
extern char* GameData_20aee38[11];
extern char GameData_1a9f09e;
unsigned __int64 strlen(const char*);
void _ZNSt3__16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessor9AnimationEEEEENS_19__map_value_compareIS7_NS_4pairIKS7_SC_EENS_4lessIS7_EELb1EEENS5_ISH_EEE7destroyEPNS_11__tree_nodeISD_PvEE(
    __int64, __int64);
void _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessorEEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENSA_8NameHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEED2Ev(
    __int64*);
void ui_1567760(const char*, unsigned int, char);
void game_156c5d0(__int64, __int64, char);
void game_gameui_171a220(__int64);
void _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
    __int64*);
void ProcCalendar_1718a60(__int64);
void game_gameui_anonymous_1569420(__int64 a1);

void game_gameui_anonymous_1569420(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  _QWORD* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  *(_QWORD*)a1 = &GameData_204cd50;
  v2 = *(_QWORD*)(a1 + 152);
  if (v2 != 0) {
    *(_BYTE*)(v2 + 2376) = 1;
  }
  v3 = *(_QWORD*)(a1 + 160);
  *(_QWORD*)(a1 + 152) = 0;
  *(_QWORD*)(a1 + 160) = 0;
  if (v3 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
    std___1___shared_weak_count___release_weak(v3);
  }
  LayoutAccessor_155e140((__int64*)(a1 + 168));
  v4 = *(_QWORD**)(a1 + 480);
  if (v4 == (_QWORD*)(a1 + 448)) {
    v5 = 32;
    goto LABEL_10;
  }
  if (v4 != nullptr) {
    v5 = 40;
  LABEL_10:
    (*(void (**)(__int64))(*v4 + v5))((__int64)v4);
  }
  LayoutAccessor_155ca60(a1 + 272);
  LayoutAccessor_155e140((__int64*)(a1 + 168));
  v6 = *(_QWORD*)(a1 + 264);
  if (v6 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
    std___1___shared_weak_count___release_weak(v6);
  }
  _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessorEEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENSA_8NameHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEED2Ev(
      (__int64*)(a1 + 216));
  _ZNSt3__16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessor9AnimationEEEEENS_19__map_value_compareIS7_NS_4pairIKS7_SC_EENS_4lessIS7_EELb1EEENS5_ISH_EEE7destroyEPNS_11__tree_nodeISD_PvEE(
      a1 + 192, *(_QWORD*)(a1 + 200));
  v7 = *(_QWORD*)(a1 + 176);
  if (v7 != 0) {
    std___1___shared_weak_count___release_weak(v7);
  }
  v8 = *(_QWORD*)(a1 + 160);
  if (v8 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
    std___1___shared_weak_count___release_weak(v8);
  }
  game_gameui_Header_instance_ = 0;
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      (__int64*)(a1 + 88));
}

#pragma GCC visibility pop
