#include "decomp/pseudo_helpers.h"
#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

extern __int64 (*GameData_210fe18[])();
struct PseudoSret {
  _QWORD words[3];
};
__int64 GameHr_14a1390(_QWORD, _QWORD);
__int64 GaugeUtil_174e4e0_rt(__int64, int);
__int64 GaugeUtil_174f600_rt(__int64, int);
__int64 LayoutAccessor_155cda0(_QWORD, _QWORD, _QWORD);
__int64 LayoutAccessor_155d940(_QWORD);
__int64 LayoutAccessor_155fbe0(_QWORD, _QWORD);
__int64 LayoutAccessor_1562680(_QWORD, _QWORD, float);
__int64 ProcInOutAnim_173fac0(__int64, char);
__int64 Registration_a4da40(_QWORD, _QWORD);
__int64 TelopSequence_1374cc0(_QWORD, _QWORD);
__int64 game_telop_TelopSequence_Unknown45(__int64);
__int64 game_util_Format(const char*, ...);
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_g_game_setting;
extern __int64 game_g_game_setting_ptr;
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64* ui_LayoutAccessor_empty__ptr[3];
__int64 TelopResult_1760380(_QWORD* a1);
__int64 TelopResult_1760680(__int64 a1);
__int64 TelopResult_17609c0(_QWORD* a1);
__int64 TelopResult_1760aa0(__int64 a1);
__attribute__((swiftcall)) void
    _ZN2ui14LayoutAccessor10GetControlINS_7control9TextBoxExEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE(
        PSEUDO_X8, _QWORD, _QWORD);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, _QWORD,
                                                       _QWORD);
__attribute__((swiftcall)) void TextBoxEx_188aa00(PSEUDO_X8, _QWORD, _QWORD,
                                                  long double);
__int64 Alignment_56b600(_QWORD);
__int64 ControlCreator_13633c0(_QWORD);
__int64 EmbeddedImage_1889bf0(_QWORD, _QWORD, long double);
__int64 game_156c5d0(_QWORD, _QWORD, _QWORD);
__int64 game_telop_1760e40(_QWORD, _QWORD);
__int64 game_telop_17633b0(_QWORD, _QWORD, _QWORD);
__int64 GameHr_1842180(_QWORD, _QWORD);
__int64 ui_control_18899f0(_QWORD);
__int64 ui_text_190a0c0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_text_String_Assign_terminated_text(_QWORD, _QWORD);
__int64 GameRoutine_6ed030(_QWORD);
__int64 GameHr_92b880(_QWORD, _QWORD, _QWORD);
__int64 task_a4dbe0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 LayoutAccessor_155e830(_QWORD, _QWORD);
__int64 LayoutAccessor_1562cf0(_QWORD, _QWORD);
__int64 Manager_136a920(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 Manager_a51e10(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 TelopResult_175fac0(_QWORD);
__int64 TextBoxEx_188ab20(_QWORD, _QWORD, long double);
__int64 Unit_931120(_QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_gameui_1592340(_QWORD, _QWORD, _QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
__int64 strlen(_QWORD);
__int64 ui_LayoutAccessor_FindAlignment(_QWORD, _QWORD);
__int64 ui_LayoutAccessor_FindPane(_QWORD, _QWORD);
__int64 ui_LayoutAccessor_FindTextBox(_QWORD, _QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, double);
__n128 std___1___shared_weak_count___release_weak();
extern _UNKNOWN* GameData_212da30;
extern __int64 (*msg_TagSelector_vtable[])();
extern __int64* GameData_212c880[5];
extern __int64* GameData_212c8a0;
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 ui_Manager_instance_;
extern char* GameData_20bd060[20];
extern char** msg_MessageManager_empty_text__ptr;
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, _QWORD, _QWORD,
                                               _QWORD, _QWORD, _QWORD, _QWORD,
                                               double, float);
void GameRoutine_17356e0(_QWORD*, __int64);
void GaugeUtil_174f240(_QWORD*, __int64*, signed int, unsigned int);
void TelopResult_175ff40_rt(__int64);
void __attribute__((noreturn)) String_60a1d0(_QWORD);
void TelopResult_17604a0(__int64 a1);
__attribute__((swiftcall)) void TelopResult_17619f0(PSEUDO_X8 x8_, __int64 a1,
                                                    int a2);
__n128 TelopResult_1762890_alt1(__int64 a1,
                                unsigned int a2) __asm__("TelopResult_1762890");
void TelopResult_1762ce0_alt1(__int64 a1, __int64 a2, unsigned int a3,
                              __int64 a4) __asm__("TelopResult_1762ce0");
__n128 TelopResult_17630f0_alt1(__int64 a1, unsigned __int8* a2,
                                __int64 a3) __asm__("TelopResult_17630f0");
__n128 TelopResult_1763ac0_alt1(__int64 a1, signed int a2,
                                unsigned int a3) __asm__("TelopResult_1763ac0");
__int64 GameHr_1562680(__int64 result, const char*, float);
__int64 GaugeUtil_174e4e0(__int64, int);
__int64 GaugeUtil_174f600(__int64, int);
__int64
LayoutAccessor_155cda0_alt1(__int64 result, const char*,
                            const char*) __asm__("LayoutAccessor_155cda0");
__int64 Registration_a4da40_alt1(__int64,
                                 __int64) __asm__("Registration_a4da40");
__int64 TelopSequence_1374cc0_alt1(__int64,
                                   char) __asm__("TelopSequence_1374cc0");
float LayoutAccessor_155d940_alt1(__int64*) __asm__("LayoutAccessor_155d940");
__int64* game_telop_1760e40_rt_alt1(__int64,
                                    unsigned int) __asm__("game_telop_1760e40");
__int64 GaugeUtil_174f240_rt_alt1(__int64*, __int64*, signed int,
                                  unsigned int) __asm__("GaugeUtil_174f240");
__int64
LayoutAccessor_1562cf0_alt1(__int64 result,
                            const char*) __asm__("LayoutAccessor_1562cf0");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 ui_LayoutAccessor_FindTextBox_alt1(__int64*, __int64) __asm__(
    "ui_LayoutAccessor_FindTextBox");
char* task_a4dbe0_rt_alt1(__int64, const char*, char,
                          void*) __asm__("task_a4dbe0");
void GameRoutine_156c5d0_alt1(__int64, __int64, char) __asm__("game_156c5d0");
__int64 TelopResult_1763ac0(__int64 a1, signed int a2, unsigned int a3);
__int64*
LayoutAccessor_155fbe0_alt1(__int64*,
                            const char*) __asm__("LayoutAccessor_155fbe0");
__int64
ControlCreator_13633c0_alt1(__int64 result) __asm__("ControlCreator_13633c0");
__int64 std___1___shared_weak_count_lock_alt1(__int64) __asm__(
    "std___1___shared_weak_count_lock");
__int64 ui_LayoutAccessor_GetPaneAlpha(__int64*, const char*);
__int64 ui_LayoutAccessor_SetPaneAlpha(__int64 result, const char*, char);
char* game_util_Format_alt1(const char*, ...) __asm__("game_util_Format");
double ui_LayoutAccessor_GetPaneTranslate(__int64*, const char*);
float ui_LayoutAccessor_SetPaneTranslate(__int64*, const char*, __int64);
void TelopResult_175ff40(__int64 a1);
__attribute__((swiftcall)) void std_weak_ptr_ui_LayoutAccessor_GetControl_alt1(
    PSEUDO_X8, __int64*, _QWORD*) __asm__("_ZN2ui14LayoutAccessor10GetControlIN"
                                          "S_7control9TextBoxExEEENSt3__18weak_"
                                          "ptrIT_EERKNS4_17basic_string_"
                                          "viewIcNS4_11char_traitsIcEEEE");
__attribute__((swiftcall)) void
TextBoxEx_188aa00_alt1(PSEUDO_X8, __int64, int) __asm__("TextBoxEx_188aa00");
__int64 Alignment_56b600_alt1(__int64 result) __asm__("Alignment_56b600");
__int64 EmbeddedImage_1889bf0_alt1(__int64,
                                   __int64) __asm__("EmbeddedImage_1889bf0");
__int64 game_telop_17633b0_hr(__int64*, const char*, __int64);
__int64 GameRoutine_1842180_alt1(__int64, int) __asm__("GameHr_1842180");
__int64 ui_control_18899f0_rt_alt1(__int64) __asm__("ui_control_18899f0");
__int64 fw_text_String_Assign_terminated_text_alt1(
    __int64, const char*) __asm__("fw_text_String_Assign_terminated_text");
__int64
LayoutAccessor_1562cf0_alt2(__int64 result,
                            unsigned int*) __asm__("LayoutAccessor_1562cf0");
__int64 Manager_136a920_alt1(__int64, __int64, int, unsigned int,
                             _BYTE*) __asm__("Manager_136a920");
__int64 game_17356e0(__int64*, const char*);
__int64 ui_LayoutAccessor_FindAlignment_alt1(__int64*, const char*) __asm__(
    "ui_LayoutAccessor_FindAlignment");
__int64 ui_LayoutAccessor_FindPane_alt1(__int64*, const char*) __asm__(
    "ui_LayoutAccessor_FindPane");
__int64 ui_LayoutAccessor_FindTextBox_alt2(__int64*, const char*) __asm__(
    "ui_LayoutAccessor_FindTextBox");
char* GameHr_6ed030(__int64);
int* GameRoutine_92b880_alt1(__int64, int,
                             unsigned __int8) __asm__("GameHr_92b880");
unsigned __int8* Unit_931120_alt1(unsigned __int8*) __asm__("Unit_931120");
void GameHr_a51e10(__int64, unsigned int, int, int);
void ui_text_190a0c0_rt_alt1(float*, __int64, float*, _QWORD*,
                             __int64) __asm__("ui_text_190a0c0");
void TextBoxEx_188ab20_alt1(__int64, const char*) __asm__("TextBoxEx_188ab20");
void game_gameui_1592340_alt1(__int64*, __int64,
                              int) __asm__("game_gameui_1592340");
__int64 TelopResult_1762890(__int64 a1, int a2);
__int64 TelopResult_1762ce0(__int64 a1, __int64 a2, int a3, const char* a4);
__int64 TelopResult_17630f0(__int64 a1, unsigned __int8* a2, const char* a3);
__attribute__((swiftcall)) void
LayoutAccessor_1560070_alt1(PSEUDO_X8, __int64*,
                            const char*) __asm__("LayoutAccessor_1560070");
__int64 GameHr_173f310(__int64, __int64*, char, __int64*, __int64*, float);
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 snd_Fade_Destroy_Fade_alt1(_QWORD*) __asm__("snd_Fade_Destroy_Fade");
__attribute__((swiftcall)) void
snd_play_ff2d0_alt1(PSEUDO_X8, __int64, __int64, __int64, unsigned int,
                    unsigned int, int, float, float) __asm__("snd_play_ff2d0");
const char* game_HashString32(const char* result);
extern _UNKNOWN GameData_216de68;
extern __int64* GameData_212d460[6];
unsigned __int64 GameHr_1130770(__int64, const char*, __int64*);
void snd_Fade_Fade_10c830_alt1(__int64, float) __asm__("snd_Fade_Fade_10c830");
__int64 TelopResult_1760100(__int64 a1);
__int64 TelopResult_1760c40(__int64 a1);
__int64 GameHr_173ff00(__int64, const char*);
unsigned __int64 strlen_alt1(const char*) __asm__("strlen");
void TelopResult_175fce0(__int64 a1);

extern _UNKNOWN GameData_1bff24c;
__int64 fw_text_String_Assign_terminated_text_60a020(__int64, const char*);
__int64* LayoutAccessor_155fbe0_alt2(__int64*, const char*);
char* LayoutAccessor_1562060(char* result, __int64, const char*);
__int64 LayoutAccessor_1562cf0_alt3(__int64 result, const char*);
void Se_80e330(__int64, const char*);
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64);
void __attribute__((noreturn)) String_60a1d0_alt1();
__int64 fw_memory_HeapManager_Allocate_alt2(__int64, __int64, __int64,
                                            unsigned int);
char* game_util_Format_alt2(const char*, ...);
__int64 memmove_alt1(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64);
unsigned __int64 strlen_alt2(const char*);
void TelopResult_1761ec0(__int64 a1, int a2, int a3, char a4);
__int64 ControlCreator_13633c0_alt2(__int64 result);
extern char GameData_1a9f09e;
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN* GameData_212c548;
__int64 GameHr_14a10d0(_QWORD*, __int64, __int64, __int64);
unsigned __int128 Manager_bc6460_pair(_QWORD*, __int64,
                                      char) __asm__("Manager_bc6460");
extern __int64* eft_g_effectSystem_ptr[3];
__int64 game_14a3920(__int64 result);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__int64 std___1___shared_weak_count_lock_alt2(__int64);
void TelopResult_17624c0(__int64* a1, int a2);
__int64 EmbeddedImage_1889df0(__int64, __int64);
extern __int64* GameData_212c998[148];
__attribute__((swiftcall)) void TextBoxEx_188aa00_alt2(PSEUDO_X8, __int64, int);
void TextBoxEx_188ab20_alt2(__int64, const char*);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlINS_7control9TextBoxExEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE_alt1(
    PSEUDO_X8, __int64*, const char**);
__int64* game_telop_1760e40_alt1(__int64, unsigned int);
char* task_a4dbe0_alt1(__int64, const char*, char, void*);
__int64 TelopResult_1762ef0(__int64 a1, __int64 a2);
void InfoTitle_18b85c0(__int64);
__int64 InfoTitle_18b9480(__int64, unsigned int*, _QWORD*, _DWORD*);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control9InfoTitleEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, _QWORD*);
void TelopResult_17633b0(__int64* a1, const char* a2, __int64 a3);
__int64 EmbeddedImage_1889ae0(__int64, __int64);
extern __int64* GameData_212e348;
char* HistoryLogInfo_6fb810(__int64);
void TelopResult_1763490(__int64* a1, const char* a2, __int64 a3);

void TelopResult_175fce0(__int64 a1)
{
  unsigned __int64 v1;
  unsigned __int64 v3;
  const char* v4;
  __int64 v5;
  __int64* v6;
  __int64 v10;
  __int64 v11;
  const char* v13;
  __int64 v14;
  char* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20[2];
  __int64 v21[2];
  struct {
    __int64 v22;
    __int64 v23;
  } v22_;

  {
    v1 = *(unsigned __int8*)(a1 + 960);
    __asm__ volatile("" ::"r"(v1));
  }
  if ((v1 & 1) != 0) {
    v3 = *(_QWORD*)(a1 + 968);
    __asm__ volatile("" ::"r"(v3));
  }
  else {
    v3 = v1 >> 1;
  }
  if (v3 == 0) {
    goto LABEL_42;
  }
  LayoutAccessor_1560070_alt1((void*)(&v22_.v22), (__int64*)(a1 + 168),
                              "L_Title");
  if ((*(_BYTE*)(a1 + 960) & 1) != 0) {
    v4 = *(const char**)(a1 + 976);
    __asm__ volatile("" ::"r"(v4));
  }
  else {
    v4 = (const char*)(a1 + 961);
  }
  v21[0] = (__int64)v4;
  v21[1] = strlen_alt1(v4);
  v20[0] = (__int64)"Out";
  v20[1] = 3;
  *(_QWORD*)(a1 + 792) =
      GameHr_173f310(a1, &v22_.v22, 0, v21, v20, -0x1.0000000000000p+0f);
  if (v22_.v23 != 0) {
    std___1___shared_weak_count___release_weak_alt1(v22_.v23);
  }
  {
    v5 = *(_QWORD*)(a1 + 968);
    __asm__ volatile("" ::"r"(v5));
  }
  if ((*(_BYTE*)(a1 + 960) & 1) == 0) {
    v5 = *(_BYTE*)(a1 + 960) >> 1;
    __asm__ volatile("" ::"r"(v5));
  }
  if (v5 == 11) {
    if ((*(_BYTE*)(a1 + 960) & 1) != 0) {
      v6 = *(__int64**)(a1 + 976);
      __asm__ volatile("" ::"r"(v6));
    }
    else {
      v6 = (__int64*)(a1 + 961);
    }
    if (*v6 == 0x676564754A5F6E49LL &&
        *(__int64*)((char*)v6 + 3) == 0x303065676564754ALL) {
      v13 = "TitleTxt_Judege00";
    }
    else if (*v6 == 0x676564754A5F6E49LL &&
             *(__int64*)((char*)v6 + 3) == 0x313065676564754ALL) {
      v13 = "TitleTxt_Judege01";
    }
    else if (*v6 == 0x676564754A5F6E49LL &&
             *(__int64*)((char*)v6 + 3) == 0x323065676564754ALL) {
      v13 = "TitleTxt_Judege02";
    }
    else {
      {
        v10 = *v6;
        __asm__ volatile("" ::"r"(v10));
      }
      {
        v11 = *(__int64*)((char*)v6 + 3);
        __asm__ volatile("" ::"r"(v11));
      }
      if (v10 != 0x676564754A5F6E49LL || v11 != 0x333065676564754ALL) {
        goto LABEL_38;
      }
      v13 = "TitleTxt_Judege03";
    }
    GameHr_173ff00(*(_QWORD*)(a1 + 792), v13);
  }
LABEL_38:
  {
    v14 = *(_QWORD*)(a1 + 792);
    __asm__ volatile("" ::"r"(v14));
  }
  if ((*(_BYTE*)(v14 + 248) & 1) != 0) {
    *(_QWORD*)(v14 + 256) = 12;
    {
      v15 = *(char**)(v14 + 264);
      __asm__ volatile("" ::"r"(v15));
    }
  }
  else {
    *(_BYTE*)(v14 + 248) = 24;
    v15 = (char*)(v14 + 249);
  }
  strcpy(v15, "TitleTxt_Out");
LABEL_42:
  {
    v16 = *(_QWORD*)(a1 + 176);
    __asm__ volatile("" ::"r"(v16));
  }
  if (v16 != 0) {
    v17 = std___1___shared_weak_count_lock_alt1(v16);
    if (v17 != 0) {
      v18 = v17;
      {
        v19 = *(_QWORD*)(a1 + 168);
        __asm__ volatile("" ::"r"(v19));
      }
      if (v19 != 0) {
        ControlCreator_13633c0_alt1(v19);
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v18 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18);
        std___1___shared_weak_count___release_weak_alt1(v18);
      }
    }
  }
  TelopResult_175ff40(a1);
}

void TelopResult_175ff40(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  double v6;
  int v7;
  int v8;
  double v9;
  __int64 v10;
  __int64 v11;
  int v12;
  int v13;
  int v14;
  const char* v15;
  char* v16;
  __int64* v17;
  char v18;
  char v19;
  _DWORD v20[3];
  _DWORD v21[3];

  v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
  v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
  v2 = *(_QWORD*)(a1 + 176);
  if (v2 != 0) {
    v3 = std___1___shared_weak_count_lock_alt1(v2),
    v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
    v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
    v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
    v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
    if (v3 != 0) {
      v4 = v3;
      v5 = *(_QWORD*)(a1 + 168);
      if (v5 != 0) {
        ControlCreator_13633c0_alt1(v5),
            v12 =
                COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
            v13 =
                COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
            v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
            v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4),
            v12 =
                COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
            v13 =
                COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
            v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
            v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
        std___1___shared_weak_count___release_weak_alt1(v4),
            v12 =
                COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
            v13 =
                COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
            v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
            v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
      }
    }
  }
  v19 =
      ui_LayoutAccessor_GetPaneAlpha((__int64*)(a1 + 168), "N_TlpIO_Contents"),
  v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
  v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
  v18 = ui_LayoutAccessor_GetPaneAlpha((__int64*)(a1 + 168), "N_TlpIO_Overlay"),
  v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
  v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
  v6 = ui_LayoutAccessor_GetPaneTranslate((__int64*)(a1 + 168),
                                          "N_TlpIO_Contents"),
  v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
  v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
  v21[0] = LODWORD(v6);
  v21[1] = v7;
  v21[2] = v8;
  v9 = ui_LayoutAccessor_GetPaneTranslate((__int64*)(a1 + 168),
                                          "N_TlpIO_Overlay"),
  v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
  v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
  v10 = a1 + 864;
  v11 = 0;
  v20[0] = LODWORD(v9);
  v20[1] = v12;
  v20[2] = v13;
  do {
    if (*(int*)(v10 + 4 * v11) >= 1) {
      v14 = 0;
      v15 = GameData_20bd060[v11];
      do {
        v16 = game_util_Format_alt1("%s_%02d", v15, v14),
        v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
        v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
        v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
        v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
        v17 = LayoutAccessor_155fbe0_alt1((__int64*)(a1 + 168), v16),
        v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
        v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
        v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
        v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
        ui_LayoutAccessor_SetPaneAlpha((__int64)v17, "N_Contents", v19),
            v12 =
                COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
            v13 =
                COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
            v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
            v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
        ui_LayoutAccessor_SetPaneAlpha((__int64)v17, "N_Overlay", v18),
            v12 =
                COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
            v13 =
                COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
            v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
            v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
        ui_LayoutAccessor_SetPaneTranslate(v17, "N_Contents", (__int64)v21),
            v12 =
                COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
            v13 =
                COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
            v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
            v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
        ui_LayoutAccessor_SetPaneTranslate(v17, "N_Overlay", (__int64)v20),
            v12 =
                COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s1", "=w")),
            v13 =
                COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s2", "=w")),
            v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s1", "=w")),
            v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s2", "=w"));
        ++v14;
      } while (v14 < (signed __int32)*(_DWORD*)(v10 + 4 * v11));
    }
    ++v11;
  } while (v11 != 20);
}

__int64 TelopResult_1760100(__int64 a1)
{
  _QWORD handle[2];
  const char* v2;
  __int64 result;
  int v4;
  __int64 v5;
  const char* v6;
  __int64 v7[2];
  __int64 v8[2];
  // The record holds a snd::Fade, which is 0xc8 bytes.
  struct {
    const char* v9;
    __int64 v10;
    char gap16_[184];
  } v9_;

  v2 = (const char*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 224LL))(a1);
  result = GameHr_1562680(a1 + 168, v2, 0x1.0000000000000p+0f);
  v4 = *(unsigned __int8*)(a1 + 1152);
  *(_DWORD*)(a1 + 420) = 0;
  if (v4 == 1) {
    LayoutAccessor_1560070_alt1((void*)(&v9_.v9), (__int64*)(a1 + 168),
                                "L_Stamp");
    result = v9_.v10;
    if (v9_.v10 != 0) {
      v5 = std___1___shared_weak_count_lock_alt1(v9_.v10);
      result = v9_.v10;
      if (v5 != 0) {
        v6 = v9_.v9;
      }
      else {
        v6 = nullptr;
      }
      if (v9_.v10 != 0) {
        result = std___1___shared_weak_count___release_weak_alt1(v9_.v10);
      }
      if (v6 != nullptr) {
        v7[0] = (__int64)v6;
        v7[1] = v5;
        if (v5 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v5 + 16), 1u,
                                    memory_order_relaxed);
        }
        v9_.v9 = "In";
        v9_.v10 = 2;
        v8[0] = (__int64)"Out";
        v8[1] = 3;
        *(_QWORD*)(a1 + 1160) = GameHr_173f310(a1, v7, 0, (__int64*)&v9_.v9, v8,
                                               -0x1.0000000000000p+0f);
        if (v5 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v5);
        }
        snd_Fade_Fade_10c830_alt1((__int64)&v9_.v9, 0x0.0p+0f);
        snd_play_ff2d0_alt1((void*)(handle), (__int64)"SE_SYS_Stamp",
                            (__int64)"SE_SYS_Stamp", (__int64)&v9_.v9, 0,
                            0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
        result = snd_Fade_Destroy_Fade_alt1(&v9_.v9);
      }
      if (v5 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                                      0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
        return std___1___shared_weak_count___release_weak_alt1(v5);
      }
    }
  }
  return result;
}

__int64 TelopResult_1760380(_QWORD* a1)
{
  _DWORD* v1;
  __int64 v3;
  unsigned __int64 v4;
  __int64* v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;
  long double v9;
  __int64 result;

  v1 = (_DWORD*)a1[106];
  if (*(_QWORD*)v1 != 0 && *(_DWORD*)(*(_QWORD*)v1 + 16LL) == v1[2]) {
    GameHr_14a1390(a1 + 106, 1);
  }
  v3 = a1[118];
  if (v3 != 0) {
    if (*(_QWORD*)(v3 + 216) != *(_QWORD*)(v3 + 208)) {
      v4 = 0;
      v5 = ui_LayoutAccessor_empty__ptr[0];
      do {
        if (*(_QWORD*)(v3 + 168) != 0) {
          v6 = *(__int64**)(v3 + 168);
        }
        else {
          v6 = v5;
        }
        v7 = game_util_Format("L_MotivationGauge%02d", (unsigned int)v4);
        v8 = LayoutAccessor_155fbe0(v6, v7);
        v9 = COERCE_LONG_DOUBLE(
            (unsigned __int128)(unsigned int)(COERCE_UNSIGNED_INT(
                (float)(1.0))));
        LayoutAccessor_1562680(v8, "Out", COERCE_AS(float, v9));
        ++v4;
      } while (
          0xAAAAAAAAAAAAAAABLL *
              ((__int64)(*(_QWORD*)(v3 + 216) - *(_QWORD*)(v3 + 208)) >> 3) >
          v4);
    }
    *(_DWORD*)(v3 + 232) = 6;
  }
  result = a1[145];
  if (result != 0) {
    return ProcInOutAnim_173fac0(result, 0);
  }
  return result;
}

void TelopResult_17604a0(__int64 a1)
{
  char v2;
  __int64 v3;
  unsigned __int8* v4;
  unsigned int v5;
  bool v6;
  int v7;
  __int16 v9;
  __int64 v10;
  long double v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  // One record in the original frame.
  struct __attribute__((packed, aligned(8))) {
    __int64 v16;
    char gap8_[8];
  } v16_;
  _BYTE v17[200];

  TelopResult_175ff40_rt(a1);
  v2 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 328LL))(a1);
  v3 = *(_QWORD*)a1;
  if ((v2 & 1) != 0) {
    if (((*(__int64 (**)(__int64))(v3 + 440))(a1) & 1) != 0) {
      LayoutAccessor_155e830(a1 + 168, 0);
      v4 = *(unsigned __int8**)(a1 + 16);
      if (v4 != nullptr) {
        v5 = *v4;
        v6 = v5 > 0x10;
        v7 = (1 << v5) & 0x1CE00;
        if (!v6 && v7 != 0) {
          *(_WORD*)(a1 + 136) |= 0x80u;
        }
      }
      v9 = *(_WORD*)(a1 + 136) | 8;
    LABEL_27:
      *(_WORD*)(a1 + 136) = v9;
    }
    else {
      (*(void (**)(__int64))(*(_QWORD*)a1 + 456LL))(a1);
      TelopResult_175fac0(a1);
      v10 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 208LL))(a1);
      v11 = COERCE_LONG_DOUBLE(
          (unsigned __int128)(unsigned int)(COERCE_UNSIGNED_INT((float)(1.0))));
      LayoutAccessor_1562680(a1 + 168, v10, COERCE_AS(float, v11));
      TelopResult_175ff40_rt(a1);
      v13 = *(_QWORD*)(a1 + 344);
      v12 = *(_QWORD*)(a1 + 352);
      while (v13 != v12) {
        if ((*(_BYTE*)v13 & 1) != 0) {
          v14 = *(_QWORD*)(v13 + 16);
        }
        else {
          v14 = v13 + 1;
        }
        if (v14 != 0) {
          snd_Fade_Fade_10c830(v17, 0.0);
          snd_play_ff2d0((void*)(&v16_.v16), v14, v14, v17, 0, 65537, 0, 0.0,
                         1.0);
          snd_Fade_Destroy_Fade(v17);
        }
        v13 += 24;
      }
      v15 = *(_QWORD*)(a1 + 8);
      if (v15 != 0) {
        while (1) {
          if (*(_BYTE*)v15 == 2) {
            if (*(_DWORD*)(v15 + 32) == 2) {
              *(_QWORD*)(a1 + 16) = v15;
              v9 = *(_WORD*)(a1 + 136) & 0xFF7F;
              goto LABEL_27;
            }
          }
          else if (*(_BYTE*)v15 == 0) {
            return;
          }
          v15 += 64;
        }
      }
    }
  }
  else {
    (*(void (**)(__int64))(v3 + 400))(a1);
  }
}

__int64 TelopResult_1760680(__int64 a1)
{
  int v2;
  char v3;
  int v4;
  __int64 v5;
  int v6;
  __int64 v7;
  unsigned __int64 v8;
  char v9;
  __int64 v10;
  int v11;
  const char* v12;
  __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  int v17;

  v2 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 344LL))(a1);
  v3 = 1;
  v4 = GaugeUtil_174f600(a1 + 984, 1);
  v5 = *(_QWORD*)(a1 + 1128);
  v6 = v4 ^ 1;
  if (v5 != *(_QWORD*)(a1 + 1136)) {
    v7 = 0;
    v8 = 0;
    do {
      v9 = GaugeUtil_174e4e0(v5 + v7, 1);
      ++v8;
      v7 += 184;
      v3 &= v9 ^ 1;
      v5 = *(_QWORD*)(a1 + 1128);
    } while (0xD37A6F4DE9BD37A7LL * ((*(_QWORD*)(a1 + 1136) - v5) >> 3) > v8);
  }
  if ((v2 & v6 & 1) != 0 && (v3 & 1) != 0) {
    if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 440LL))(a1) & 1) == 0) {
      v11 = *(_DWORD*)(game_g_game_setting + 952);
      if ((v11 & 1) == 0 &&
          (*(_BYTE*)(a1 + 336) != 1 ||
           (v11 & 2) == 0 && (*(_BYTE*)(game_g_game_setting + 944) & 8) == 0)) {
        goto LABEL_52;
      }
      LayoutAccessor_155d940_alt1((__int64*)(a1 + 440));
      LayoutAccessor_155cda0_alt1(a1 + 440, "Out", nullptr);
      v12 = (const char*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 216LL))(a1);
      GameHr_1562680(a1 + 168, v12, 0x1.0000000000000p+0f);
      v13 = *(_QWORD*)(a1 + 8);
      if (v13 == 0) {
        goto LABEL_52;
      }
      while (1) {
        if (*(_BYTE*)v13 == 2) {
          if (*(_DWORD*)(v13 + 32) == 7) {
          LABEL_51:
            *(_QWORD*)(a1 + 16) = v13;
            *(_WORD*)(a1 + 136) &= ~0x80u;
            goto LABEL_52;
          }
        }
        else if (*(_BYTE*)v13 == 0) {
          goto LABEL_52;
        }
        v13 += 64;
      }
    }
    if (*(_QWORD*)(a1 + 944) != 0) {
      v10 = *(_QWORD*)(a1 + 8);
      if (v10 != 0) {
        while (1) {
          if (*(_BYTE*)v10 == 2) {
            if (*(_DWORD*)(v10 + 32) == 4) {
              goto LABEL_54;
            }
          }
          else if (*(_BYTE*)v10 == 0) {
            break;
          }
          v10 += 64;
        }
      }
    }
    else {
      v14 = *(unsigned __int8*)(a1 + 824);
      v15 = *(_QWORD*)(a1 + 832);
      if ((v14 & 1) == 0) {
        v15 = v14 >> 1;
      }
      if (v15 != 0) {
        v16 = (v14 & 1) != 0 ? *(_QWORD*)(a1 + 840) : a1 + 825;
        if ((Registration_a4da40_alt1(*msg_MessageManager_instance__ptr[0],
                                      v16) &
             1) != 0) {
          v10 = *(_QWORD*)(a1 + 8);
          if (v10 == 0) {
            goto LABEL_55;
          }
          while (1) {
            if (*(_BYTE*)v10 == 2) {
              if (*(_DWORD*)(v10 + 32) == 5) {
              LABEL_54:
                *(_QWORD*)(a1 + 16) = v10;
                *(_WORD*)(a1 + 136) &= ~0x80u;
                goto LABEL_55;
              }
            }
            else if (*(_BYTE*)v10 == 0) {
              goto LABEL_55;
            }
            v10 += 64;
          }
        }
      }
      v17 = *(_DWORD*)(game_g_game_setting + 952);
      if ((v17 & 1) != 0 ||
          *(_BYTE*)(a1 + 336) == 1 &&
              ((v17 & 2) != 0 ||
               (*(_BYTE*)(game_g_game_setting + 944) & 8) != 0)) {
        LayoutAccessor_155d940_alt1((__int64*)(a1 + 440));
        LayoutAccessor_155cda0_alt1(a1 + 440, "Out", nullptr);
        v13 = *(_QWORD*)(a1 + 8);
        if (v13 != 0) {
          while (1) {
            if (*(_BYTE*)v13 == 2) {
              if (*(_DWORD*)(v13 + 32) == 6) {
                goto LABEL_51;
              }
            }
            else if (*(_BYTE*)v13 == 0) {
              break;
            }
            v13 += 64;
          }
        }
      }
    LABEL_52:
      if (*(_DWORD*)(a1 + 320) == 2) {
        TelopSequence_1374cc0_alt1(a1, 1);
      }
    }
  }
LABEL_55:
  if (*(_BYTE*)(a1 + 335) == 1 &&
      (*(_BYTE*)(*(_QWORD*)game_g_game_setting_ptr + 944LL) & 0xB) != 0) {
    (*(void (**)(__int64))(*(_QWORD*)a1 + 360LL))(a1);
  }
  return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 400LL))(a1);
}

__int64 TelopResult_17609c0(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  unsigned __int64 v4;

  game_telop_TelopSequence_Unknown45((__int64)a1);
  GaugeUtil_174f600_rt((__int64)(a1 + 123), 2);
  v2 = a1[141];
  if (a1[142] != v2) {
    v3 = 0;
    v4 = 0;
    do {
      GaugeUtil_174e4e0_rt(v2 + v3, 2);
      v2 = a1[141];
      ++v4;
      v3 += 184;
    } while (0xD37A6F4DE9BD37A7LL * ((a1[142] - v2) >> 3) > v4);
  }
  return (*(__int64 (**)(_QWORD*))(*a1 + 488LL))(a1);
}

__int64 TelopResult_1760aa0(__int64 a1)
{
  unsigned __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  __int64 v5;
  int v6;
  int v7;
  int v8;
  __int64 v9;

  if (*(int*)(*(_QWORD*)(a1 + 944) + 232LL) > 4 ||
      game_ProcGameSkipView_instance_ != 0 &&
          *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3 &&
          (((v6 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) & 8) != 0
               ? (v7 = 2)
               : (v7 = 3),
           (v7 & v6) == 0)) {
    v2 = *(unsigned __int8*)(a1 + 824);
    v3 = *(_QWORD*)(a1 + 832);
    if ((v2 & 1) == 0) {
      v3 = v2 >> 1;
    }
    if (v3 != 0) {
      v4 = (v2 & 1) != 0 ? *(_QWORD*)(a1 + 840) : a1 + 825;
      if ((Registration_a4da40(*msg_MessageManager_instance__ptr[0], v4) & 1) !=
          0) {
        v5 = *(_QWORD*)(a1 + 8);
        if (v5 == 0) {
          return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 400LL))(a1);
        }
        while (1) {
          if (*(_BYTE*)v5 == 2) {
            if (*(_DWORD*)(v5 + 32) == 5) {
              *(_QWORD*)(a1 + 16) = v5;
              *(_WORD*)(a1 + 136) &= ~0x80u;
              return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 400LL))(a1);
            }
          }
          else if (*(_BYTE*)v5 == 0) {
            return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 400LL))(a1);
          }
          v5 += 64;
        }
      }
    }
    v8 = *(_DWORD*)(game_g_game_setting + 952);
    if ((v8 & 1) != 0 ||
        *(_BYTE*)(a1 + 336) == 1 &&
            ((v8 & 2) != 0 ||
             (*(_BYTE*)(game_g_game_setting + 944) & 8) != 0)) {
      LayoutAccessor_155d940(a1 + 440);
      LayoutAccessor_155cda0(a1 + 440, "Out", 0);
      v9 = *(_QWORD*)(a1 + 8);
      if (v9 != 0) {
        while (1) {
          if (*(_BYTE*)v9 == 2) {
            if (*(_DWORD*)(v9 + 32) == 6) {
              *(_QWORD*)(a1 + 16) = v9;
              *(_WORD*)(a1 + 136) &= ~0x80u;
              break;
            }
          }
          else if (*(_BYTE*)v9 == 0) {
            break;
          }
          v9 += 64;
        }
      }
    }
    if (*(_DWORD*)(a1 + 320) == 2) {
      TelopSequence_1374cc0(a1, 1);
    }
  }
  return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 400LL))(a1);
}

__int64 TelopResult_1760c40(__int64 a1)
{
  __int64 result;
  unsigned __int64 v3;
  unsigned __int64 v4;
  const char* v5;
  __int64 v7;
  __int64 v8;
  _BYTE* v9;
  char v10;

  result = TelopSequence_1374cc0_alt1(a1, 0);
  v3 = *(unsigned __int8*)(a1 + 824);
  v4 = *(_QWORD*)(a1 + 832);
  if ((v3 & 1) == 0) {
    v4 = v3 >> 1;
  }
  if (v4 != 0) {
    v5 = (v3 & 1) != 0 ? *(const char**)(a1 + 840) : (const char*)(a1 + 825);
    if (*GameData_212d460[0] == 0 && v5 != nullptr) {
      v7 = fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 1376, 16, 0);
      GameHr_1130770(v7, v5, nullptr);
      v8 = *(_QWORD*)(a1 + 40);
      if (v8 != 0) {
        *(_QWORD*)(v8 + 48) = v7;
        *(_QWORD*)(v7 + 56) = *(_QWORD*)(a1 + 40);
      }
      *(_QWORD*)(a1 + 40) = v7;
      *(_QWORD*)(v7 + 24) = "talk::Seq";
      *(_QWORD*)(v7 + 32) = a1;
      *(_DWORD*)(v7 + 140) = (unsigned int)game_HashString32("talk::Seq");
      *(_QWORD*)(v7 + 64) = 0;
      *(_QWORD*)(v7 + 72) = 24;
      *(_QWORD*)(v7 + 80) = 1;
      *(_QWORD*)(v7 + 8) = &GameData_216de68;
      *(_QWORD*)(v7 + 16) = &GameData_216de68;
      (*(void (**)(__int64))(*(_QWORD*)v7 + 32LL))(v7);
      result = (*(__int64 (**)(__int64))(*(_QWORD*)v7 + 136LL))(v7);
      if ((result & 1) != 0 && (*(_WORD*)(v7 + 136) & 0x100) == 0) {
        *(_WORD*)(v7 + 136) |= 0x100u;
      }
      v9 = *(_BYTE**)(v7 + 32);
      v10 = v9[138];
      if (v10 == 0) {
        result =
            (*(__int64 (**)(_QWORD))(*(_QWORD*)v9 + 64LL))(*(_QWORD*)(v7 + 32));
        v10 = v9[138];
      }
      v9[138] = v10 + 1;
      *(_WORD*)(v7 + 136) |= 2u;
    }
  }
  return result;
}

__attribute__((swiftcall)) void TelopResult_17619f0(PSEUDO_X8 x8_, __int64 a1,
                                                    int a2)
{
  _QWORD* a3 = (_QWORD*)PSEUDO_X8_VALUE(x8_);
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  char* v8;
  __int64 v9;
  char* v10;
  _QWORD* result;
  __int64 v12;
  _QWORD v13[3];

  v5 = game_util_Format("%s_%02d", GameData_20bd060[a2], 0);
  v6 = strlen(v5);
  if (v6 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0(v6);
  }
  v7 = v6;
  if (v6 >= 0x17) {
    if ((v6 | 7) == 0x17) {
      v9 = 26;
    }
    else {
      v9 = (v6 | 7) + 1;
    }
    v8 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v9, 16,
                                               0);
    v13[1] = v7;
    v13[2] = (_QWORD)(v8);
    v13[0] = v9 | 1;
    goto LABEL_9;
  }
  LOBYTE(v13[0]) = 2 * v6;
  v8 = (char*)v13 + 1;
  if (v6 != 0) {
  LABEL_9:
    memmove(v8, v5, v7);
  }
  v8[v7] = 0;
  if ((v13[0] & 1) != 0) {
    v10 = ((char*)v13[2]);
  }
  else {
    v10 = (char*)v13 + 1;
  }
  result = (LayoutAccessor_1560070((void*)(a3), a1 + 168, v10), (void*)(a3));
  if ((v13[0] & 1) != 0 && ((char*)v13[2]) != nullptr) {
    v12 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v12 = 56;
    }
    {
      (_QWORD*)nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v12,
          (_QWORD)(((char*)v13[2])));
      return;
    }
  }
  {
    result;
    return;
  }
}

__int64 TelopResult_1762890(__int64 a1, int a2)
{
  __int64* v3;
  __int64 result;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  int v10;
  __int64 v11;
  _QWORD v12[2];
  struct {
    _QWORD* v13;
    __int64 v14;
  } v13_;

  v3 = game_telop_1760e40_rt_alt1(a1, 0);
  v12[0] = "L_Txt";
  v12[1] = 5;
  std_weak_ptr_ui_LayoutAccessor_GetControl_alt1((void*)(&v13_.v13), v3, v12);
  result = v13_.v14;
  if (v13_.v14 != 0) {
    v5 = std___1___shared_weak_count_lock_alt1(v13_.v14);
    v6 = (__int64)v13_.v13;
    result = v13_.v14;
    if (v13_.v14 != 0) {
      result = std___1___shared_weak_count___release_weak_alt1(v13_.v14);
    }
    if (v5 == 0 || v6 == 0) {
      if (v5 == 0) {
        return result;
      }
      goto LABEL_22;
    }
    GameHr_a51e10(*msg_MessageManager_instance__ptr[0] + 14704, 0, a2, 2);
    TextBoxEx_188ab20_alt1(v6, "MID_Sys_Result_Msg_GetGold");
    TextBoxEx_188aa00_alt1((void*)(&v13_.v13), v6, 0);
    result = v13_.v14;
    if (v13_.v14 != 0) {
      v7 = std___1___shared_weak_count_lock_alt1(v13_.v14);
      v8 = v13_.v13;
      result = v13_.v14;
      if (v13_.v14 != 0) {
        result = std___1___shared_weak_count___release_weak_alt1(v13_.v14);
      }
      if (v7 != 0 && v8 != nullptr) {
        v9 = v8[10];
        if (v9 != 0) {
          v10 = *(int*)((char*)((int*)0x24LL) + (_QWORD)GameData_212da30);
          v11 =
              (*(__int64 (**)(_QWORD, _QWORD))(*(_QWORD*)v9 + 88LL))(v8[10], 0);
          if (v11 != 0) {
            *(_DWORD*)(v11 + 12) = v10;
          }
          if ((Manager_136a920_alt1(ui_Manager_instance_ + 1264, v9, 0, 7u,
                                    "IconStock_Gold") &
               1) != 0) {
            ui_control_18899f0_rt_alt1((__int64)v8);
          }
        }
        result = (*(__int64 (**)(_QWORD*, __int64))(*v8 + 40LL))(v8, 1);
        goto LABEL_20;
      }
      if (v7 != 0) {
      LABEL_20:
        if (atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
          result = std___1___shared_weak_count___release_weak_alt1(v7);
        }
      }
    }
  LABEL_22:
    if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      return std___1___shared_weak_count___release_weak_alt1(v5);
    }
  }
  return result;
}

__int64 TelopResult_1762ce0(__int64 a1, __int64 a2, int a3, const char* a4)
{

#pragma clang fp contract(off)
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  char* v11;
  const char* v12;
  __int64* v13;
  __int64 v14;
  __int64 v15;
  _QWORD* v16;
  __int64 v17;
  char v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  _QWORD v24[2];
  struct {
    __int64 v25;
    __int64 v26;
  } v25_;
  float v27;

  v7 = game_telop_1760e40_rt_alt1(a1, 0x13u);
  v24[0] = "L_Txt";
  v24[1] = 5;
  std_weak_ptr_ui_LayoutAccessor_GetControl_alt1((void*)(&v25_.v25), v7, v24);
  if (v25_.v26 != 0) {
    v8 = std___1___shared_weak_count_lock_alt1(v25_.v26);
    v9 = v25_.v25;
    if (v25_.v26 != 0) {
      std___1___shared_weak_count___release_weak_alt1(v25_.v26);
    }
    if (v8 != 0 && v9 != 0) {
      v10 = *msg_MessageManager_instance__ptr[0];
      v11 = GameHr_6ed030(a2);
      if (v11 != nullptr) {
        v12 = v11;
      }
      else {
        v12 = *msg_MessageManager_empty_text__ptr;
      }
      fw_text_String_Assign_terminated_text_alt1(v10 + 14704, v12);
      TextBoxEx_188ab20_alt1(v9, a4);
    }
    else if (v8 == 0) {
      goto LABEL_13;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
      std___1___shared_weak_count___release_weak_alt1(v8);
    }
  }
LABEL_13:
  v13 = LayoutAccessor_155fbe0_alt1(v7, "L_InfoDetail");
  game_gameui_1592340_alt1(v13, a2, a3);
  LayoutAccessor_1562cf0_alt2((__int64)v7, (unsigned int*)"ArrowOff");
  v14 = ui_LayoutAccessor_FindTextBox_alt2(v7, "L_Txt/T_Txt");
  if (v14 != 0) {
    v15 = v14;
    v16 = (_QWORD*)ui_LayoutAccessor_FindTextBox_alt2(v7, "L_Txt/T_Txt");
    if (v16 != nullptr) {
      ui_text_190a0c0_rt_alt1((float*)&v25_.v25, (__int64)v24, &v27, v16,
                              v16[27]);
      v17 = v24[0];
    }
    else {
      v17 = 0;
    }
    v18 = *(_BYTE*)(v15 + 88);
    *(_QWORD*)(v15 + 80) = v17;
    *(_BYTE*)(v15 + 88) = v18 | 0x10;
  }
  v19 = ui_LayoutAccessor_FindAlignment_alt1(v7, "A_Contents");
  if (v19 != 0) {
    Alignment_56b600_alt1(v19);
    v20 = v7[1];
    if (v20 != 0) {
      v21 = std___1___shared_weak_count_lock_alt1(v20);
      if (v21 != 0) {
        v22 = v21;
        if (*v7 != 0) {
          ControlCreator_13633c0_alt1(*v7);
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v22 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v22 + 16LL))(v22);
          std___1___shared_weak_count___release_weak_alt1(v22);
        }
      }
    }
  }
  return game_17356e0(v7, "A_Contents");
}

__int64 TelopResult_17630f0(__int64 a1, unsigned __int8* a2, const char* a3)
{
  __int64* v5;
  __int64* v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64* v10;
  int* v11;
  __int64* v12;
  int* v13;
  __int64 result;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  unsigned __int8* v18;
  const char* v19;
  __int64 v20;
  __int64 v21;
  _QWORD v22[2];
  struct {
    __int64 v23;
    __int64 v24;
  } v23_;

  v5 = game_telop_1760e40_rt_alt1(a1, 4u);
  LayoutAccessor_1562cf0_alt2((__int64)v5, (unsigned int*)"Success");
  v6 = LayoutAccessor_155fbe0_alt1(v5, "L_RelianceLv_00");
  v7 = ui_LayoutAccessor_FindPane_alt1(v6, "Icon");
  if (v7 != 0) {
    v7 = __dynamic_cast(v7, GameData_212d670[0], GameData_212d678[0], 0);
  }
  GameRoutine_1842180_alt1(v7, 3);
  v8 = LayoutAccessor_155fbe0_alt1(v5, "L_RelianceLv_01");
  v9 = ui_LayoutAccessor_FindPane_alt1(v8, "Icon");
  if (v9 != 0) {
    v9 = __dynamic_cast(v9, GameData_212d670[0], GameData_212d678[0], 0);
  }
  GameRoutine_1842180_alt1(v9, 5);
  v10 = GameData_212c8a0;
  v11 = GameRoutine_92b880_alt1(
      *(_QWORD*)(*(_QWORD*)(*GameData_212c8a0 + 64) + 8LL * *a2), 3, a2[1]);
  v12 = GameData_212c880[0];
  game_telop_17633b0_hr(
      v5, "L_SkillInfoTitle_00",
      *(_QWORD*)(*(_QWORD*)(*GameData_212c880[0] + 64) + 8LL * (*v11 & 0xFFF)));
  v13 = GameRoutine_92b880_alt1(*(_QWORD*)(*(_QWORD*)(*v10 + 64) + 8LL * *a2),
                                5, a2[1]);
  game_telop_17633b0_hr(
      v5, "L_SkillInfoTitle_01",
      *(_QWORD*)(*(_QWORD*)(*v12 + 64) + 8LL * (*v13 & 0xFFF)));
  game_17356e0(v5, "A_Contents");
  v22[0] = "L_Txt";
  v22[1] = 5;
  std_weak_ptr_ui_LayoutAccessor_GetControl_alt1((void*)(&v23_.v23), v5, v22);
  result = v23_.v24;
  if (v23_.v24 != 0) {
    v15 = std___1___shared_weak_count_lock_alt1(v23_.v24);
    v16 = v23_.v23;
    result = v23_.v24;
    if (v23_.v24 != 0) {
      result = std___1___shared_weak_count___release_weak_alt1(v23_.v24);
    }
    if (v15 == 0 || v16 == 0) {
      if (v15 == 0) {
        return result;
      }
      goto LABEL_24;
    }
    v17 = *msg_MessageManager_instance__ptr[0];
    v18 = Unit_931120_alt1(a2);
    if (v18 != nullptr) {
      v19 = (const char*)v18;
    }
    else {
      v19 = *msg_MessageManager_empty_text__ptr;
    }
    fw_text_String_Assign_terminated_text_alt1(v17 + 14704, v19);
    TextBoxEx_188ab20_alt1(v16, a3);
    TextBoxEx_188aa00_alt1((void*)(&v23_.v23), v16, 0);
    result = v23_.v24;
    if (v23_.v24 != 0) {
      v20 = std___1___shared_weak_count_lock_alt1(v23_.v24);
      v21 = v23_.v23;
      result = v23_.v24;
      if (v23_.v24 != 0) {
        result = std___1___shared_weak_count___release_weak_alt1(v23_.v24);
      }
      if (v20 != 0 && v21 != 0) {
        EmbeddedImage_1889bf0_alt1(
            v21, *(_QWORD*)(*(_QWORD*)(*v10 + 64) + 8LL * *a2));
        result =
            (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v21 + 40LL))(v21, 1);
        goto LABEL_22;
      }
      if (v20 != 0) {
      LABEL_22:
        if (atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20);
          result = std___1___shared_weak_count___release_weak_alt1(v20);
        }
      }
    }
  LABEL_24:
    if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
      return std___1___shared_weak_count___release_weak_alt1(v15);
    }
  }
  return result;
}

__int64 TelopResult_1763ac0(__int64 a1, signed int a2, unsigned int a3)
{
  __int64* v6;
  const char* v7;
  __int64* v8;
  __int64 v9;
  char* v10;
  __int64 v11;
  __int64 v12;
  __int64 result;
  struct {
    __int64 v14;
    __int64 v15;
    __int64 (**v16)();
    unsigned __int64 v17;
    unsigned __int64 v18;
    unsigned __int64 v19;
    int v20;
    int v21;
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
  } v14_;

  v6 = game_telop_1760e40_rt_alt1(a1, 0x10u);
  v7 = "MID_Sys_HonorLv";
  v8 = v6;
  if (game_GameModeData_instance_ != 0 &&
      *(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
    v7 = "MID_Sys_HonorLV_Part3";
  }
  v14_.v22 = -1;
  v14_.v23 = -1;
  v14_.v24 = -1;
  v14_.v25 = -1;
  v9 = *msg_MessageManager_instance__ptr[0];
  v14_.v26 = -1;
  v14_.v27 = -1;
  v14_.v28 = -1;
  v14_.v29 = -1;
  v14_.v30 = -1;
  v14_.v31 = -1;
  v14_.v32 = -1;
  v14_.v33 = -1;
  v14_.v16 = msg_TagSelector_vtable;
  v14_.v17 = 0xFFFF0001FFFF0000LL;
  v14_.v18 = 0xFFFF0004FFFF0002LL;
  v14_.v19 = 0xFFFF0006FFFF0005LL;
  v14_.v34 = 8;
  v14_.v20 = -65529;
  v14_.v21 = -65528;
  v10 = task_a4dbe0_rt_alt1(v9, v7, 0, &v14_.v16);
  if (v10 != nullptr) {
    v11 = (__int64)v10;
    v12 = ui_LayoutAccessor_FindTextBox_alt1(v8, (__int64)"T_Title");
    if (v12 != 0) {
      GameRoutine_156c5d0_alt1(v12, v11, 0);
    }
  }
  LayoutAccessor_1562cf0_alt1((__int64)v8, "Type_00");
  TelopResult_17619f0((void*)(&v14_.v14), a1, 16);
  GaugeUtil_174f240_rt_alt1((__int64*)(a1 + 984), &v14_.v14, a2, a3);
  result = v14_.v15;
  if (v14_.v15 != 0) {
    return std___1___shared_weak_count___release_weak_alt1(v14_.v15);
  }
  return result;
}

void TelopResult_1761ec0(__int64 a1, int a2, int a3, char a4)
{
  char* v7;
  _BYTE* v8;
  __int64 v9;
  char* v10;
  unsigned __int64 v11;
  __int64* v12;
  __int64 v13;
  __int64* v14;
  __int64 v15;
  char* v16;
  char* v17;
  char* v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  char* v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  struct {
    _QWORD v29[2];
    char* v30;
  } v29_;
  struct {
    __int128 v31;
    __int64 v32;
  } v31_;
  struct {
    _QWORD v33[2];
    char* v34;
  } v33_;
  struct {
    _QWORD v35[2];
    __int64 v36;
    char v37;
    char v38[15];
    __int64 v39;
  } v35_;
  struct {
    __int128 v40;
    __int64 v41;
  } v40_;

  v40_.v41 = 0;
  v40_.v40 = (__typeof__(v40_.v40)){0};
  if (a3 == 2) {
    LOBYTE(v40_.v40) = 18;
    BYTE9(v40_.v40) = 104;
    v7 = "Pos_Perch";
  }
  else if (a3 == 1) {
    LOBYTE(v40_.v40) = 22;
    DWORD2(v40_.v40) = 1717981035;
    v7 = "Pos_TalkOff";
  }
  else {
    LOBYTE(v40_.v40) = 20;
    *(_WORD*)((char*)&v40_.v40 + 9) = 28239;
    v7 = "Pos_TalkOn";
  }
  v8 = (char*)&v31_.v31 + 12;
  *(_QWORD*)((char*)&v40_.v40 + 1) = *(_QWORD*)v7;
  LayoutAccessor_1562cf0_alt3(a1 + 168, (const char*)&v40_.v40 + 1);
  if ((v40_.v40 & 1) != 0 && v40_.v41 != 0) {
    v9 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v9 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v9, v40_.v41);
  }
  LayoutAccessor_1562cf0_alt3(a1 + 168, "Type_TitleOn");
  *((_QWORD*)&v40_.v40 + 1) = 27392;
  v40_.v41 = 0;
  v35_.v38[12] = 0;
  *(_WORD*)&v35_.v38[13] = 0;
  v35_.v39 = 0;
  v35_.v35[1] = 0;
  v35_.v36 = 0;
  v33_.v34 = nullptr;
  v35_.v35[0] = 0;
  v33_.v33[0] = 0;
  v33_.v33[1] = 0;
  v31_.v32 = 0;
  v31_.v31 = (__typeof__(v31_.v31)){0};
  LOBYTE(v40_.v40) = 18;
  v35_.v37 = 22;
  *(_QWORD*)((char*)&v40_.v40 + 1) = *(_QWORD*)"Title_Ank";
  strcpy(v35_.v38, "T_Title_Ank");
  if (a2 <= 1) {
    if (a2 != 0) {
      if (a2 != 1) {
      LABEL_18:
        v11 = 0;
        LOWORD(v35_.v35[0]) = 0;
        LOWORD(v33_.v33[0]) = 0;
        v8 = (char*)&v31_.v31 + 1;
        goto LABEL_23;
      }
      LOBYTE(v35_.v35[0]) = 24;
      strcpy((char*)v35_.v35 + 1, "Type_Judge01");
      fw_text_String_Assign_terminated_text_60a020(
          (__int64)v33_.v33, "MID_Sys_Result_Headline_Good");
      DWORD2(v31_.v31) = 825255271;
      LOBYTE(v31_.v31) = 22;
      v10 = "In_Judege01";
    }
    else {
      LOBYTE(v35_.v35[0]) = 24;
      strcpy((char*)v35_.v35 + 1, "Type_Judge00");
      fw_text_String_Assign_terminated_text_60a020(
          (__int64)v33_.v33, "MID_Sys_Result_Headline_Bad");
      DWORD2(v31_.v31) = 808478055;
      LOBYTE(v31_.v31) = 22;
      v10 = "In_Judege00";
    }
  }
  else if (a2 == 2) {
    LOBYTE(v35_.v35[0]) = 24;
    strcpy((char*)v35_.v35 + 1, "Type_Judge02");
    fw_text_String_Assign_terminated_text_60a020(
        (__int64)v33_.v33, "MID_Sys_Result_Headline_Great");
    DWORD2(v31_.v31) = 842032487;
    LOBYTE(v31_.v31) = 22;
    v10 = "In_Judege02";
  }
  else {
    if (a2 != 3) {
      goto LABEL_18;
    }
    LOBYTE(v35_.v35[0]) = 24;
    strcpy((char*)v35_.v35 + 1, "Type_Judge03");
    fw_text_String_Assign_terminated_text_60a020(
        (__int64)v33_.v33, "MID_Sys_Result_Headline_Perfect");
    DWORD2(v31_.v31) = 858809703;
    LOBYTE(v31_.v31) = 22;
    v10 = "In_Judege03";
  }
  v11 = 11;
  *(_QWORD*)((char*)&v31_.v31 + 1) = *(_QWORD*)v10;
LABEL_23:
  v12 = (__int64*)(a1 + 960);
  *v8 = 0;
  if ((__int128*)(a1 + 960) != &v31_.v31) {
    if ((*(_BYTE*)v12 & 1) != 0) {
      SpineModel_64dde0(v12, (__int64)&v31_.v31 + 1, v11);
    }
    else {
      v13 = *((_QWORD*)&v31_.v31 + 1);
      *v12 = v31_.v31;
      *(_QWORD*)(a1 + 968) = v13;
      *(_QWORD*)(a1 + 976) = v31_.v32;
    }
  }
  v14 = LayoutAccessor_155fbe0_alt2((__int64*)(a1 + 168), "L_Title");
  v15 = (__int64)v14;
  if ((v33_.v33[0] & 1) != 0) {
    v16 = v33_.v34;
  }
  else {
    v16 = (char*)v33_.v33 + 1;
  }
  LayoutAccessor_1562060((char*)v14, (__int64)v35_.v38, v16);
  LayoutAccessor_1562cf0_alt3(v15, (const char*)v35_.v35 + 1);
  LayoutAccessor_1562cf0_alt3(v15, (const char*)&v40_.v40 + 1);
  if ((a4 & 1) == 0) {
    if (a2 == 4) {
      LOBYTE(v29_.v29[0]) = 24;
      v17 = (char*)v29_.v29 + 1;
      strcpy((char*)v29_.v29 + 1, "FF_Positive5");
      goto LABEL_45;
    }
    v18 = game_util_Format_alt2("FF_Activity_Result_%s",
                                (const char*)&GameData_1bff24c +
                                    *((int*)&GameData_1bff24c + a2));
    v19 = strlen_alt2(v18);
    if (v19 >= 0xFFFFFFFFFFFFFFF7LL) {
      String_60a1d0_alt1();
    }
    v20 = v19;
    if (v19 >= 0x17) {
      if ((v19 | 7) == 0x17) {
        v22 = 26;
      }
      else {
        v22 = (v19 | 7) + 1;
      }
      v21 = (const char*)fw_memory_HeapManager_Allocate_alt2(
          fw_memory_g_heap_manager, v22, 16, 0);
      v29_.v29[1] = v20;
      v29_.v30 = v21;
      v29_.v29[0] = v22 | 1;
    }
    else {
      LOBYTE(v29_.v29[0]) = 2 * v19;
      v21 = (char*)v29_.v29 + 1;
      if (v19 == 0) {
      LABEL_42:
        v21[v20] = 0;
        if ((v29_.v29[0] & 1) != 0) {
          v17 = v29_.v30;
        }
        else {
          v17 = (char*)v29_.v29 + 1;
        }
      LABEL_45:
        Se_80e330(a1, v17);
        if ((v29_.v29[0] & 1) != 0 && v29_.v30 != nullptr) {
          v23 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v23 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v23, (__int64)v29_.v30);
        }
        goto LABEL_50;
      }
    }
    memmove_alt1((__int64)v21, (__int64)v18, v20);
    goto LABEL_42;
  }
LABEL_50:
  if ((v31_.v31 & 1) != 0 && v31_.v32 != 0) {
    v24 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v24 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v24, v31_.v32);
  }
  if ((v33_.v33[0] & 1) != 0 && v33_.v34 != nullptr) {
    v25 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v25 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v25, (__int64)v33_.v34);
  }
  if ((v35_.v35[0] & 1) != 0 && v35_.v36 != 0) {
    v26 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v26 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v26, v35_.v36);
  }
  if ((v35_.v37 & 1) != 0 && v35_.v39 != 0) {
    v27 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v27 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v27, v35_.v39);
  }
  if ((v40_.v40 & 1) != 0 && v40_.v41 != 0) {
    v28 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v28 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v28, v40_.v41);
  }
}

void TelopResult_17624c0(__int64* a1, int a2)
{

#pragma clang fp contract(off)
  __int64* v4;
  _BYTE* v5;
  const char* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64* v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  float v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  _BOOL4 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  unsigned int v34;
  unsigned int v35;
  __int128 v36;
  __int64 v37;
  __int64 v38;
  struct {
    __int64 v39;
    __int64 v40;
  } v39_;
  _BYTE v41[24];
  struct {
    _QWORD v42[3];
    int v43;
    char gap76_[4];
    __int64 v44;
    __int64 v45;
    __int64 v46;
    __int64 v47;
    __int64 v48;
    __int64 v49;
  } v42_;

  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v4 = LayoutAccessor_155fbe0_alt2(a1 + 21, "L_Title"),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if (a2 == 3) {
    v5 = &v41[23];
    qmemcpy(v41, ",UI_Deco_Result_Perfect", 23);
  }
  else {
    if (a2 == 2) {
      v41[0] = 40;
      v5 = &v41[21];
      *(_DWORD*)&v41[17] = 1952540018;
      v6 = "UI_Deco_Result_Great";
    }
    else {
      if (a2 != 1) {
        return;
      }
      v41[0] = 38;
      v5 = &v41[20];
      *(_DWORD*)&v41[16] = 1685024583;
      v6 = "UI_Deco_Result_Good";
    }
    v8 = *(_QWORD*)v6;
    v7 = *((_QWORD*)v6 + 1);
    *(_QWORD*)&v41[1] = v8;
    *(_QWORD*)&v41[9] = v7;
  }
  v9 = a1[22];
  *v5 = 0;
  if (v9 != 0) {
    v10 = std___1___shared_weak_count_lock_alt2(v9),
    v17 = COERCE_AS(__typeof__(v17),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if (v10 != 0) {
      v11 = v10;
      v12 = a1[21];
      if (v12 != 0) {
        ControlCreator_13633c0_alt2(v12),
            v17 = COERCE_AS(__typeof__(v17),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11),
            v17 = COERCE_AS(__typeof__(v17),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        std___1___shared_weak_count___release_weak_alt2(v11),
            v17 = COERCE_AS(__typeof__(v17),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
    }
  }
  v42_.v42[0] = 0;
  v42_.v42[1] = 0;
  v42_.v42[2] = &v41[1];
  v13 = *((_QWORD*)GameData_212c540 + 1);
  v15 = *(_QWORD*)GameData_212c548;
  v14 = *((_QWORD*)GameData_212c548 + 1);
  v42_.v44 = *(_QWORD*)GameData_212c540;
  v42_.v45 = v13;
  v42_.v48 = v42_.v44;
  v42_.v49 = v13;
  v42_.v46 = v15;
  v42_.v47 = v14;
  v42_.v43 = 9;
  v16 = ({
    unsigned __int128 r_ = Manager_bc6460_pair(
        *(_QWORD**)eft_g_effectSystem_ptr[0], (__int64)v42_.v42, 0);
    v17 = COERCE_AS(__typeof__(v17), (unsigned long long)(r_ >> 64));
    (__int64*)(unsigned long long)r_;
  });
  GameHr_14a10d0(&v39_.v39, (__int64)v16, v17, (__int64)&GameData_1a9f09e),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v18 = v39_.v39;
  v19 = v39_.v40;
  if (v39_.v40 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v39_.v40 + 8), 1u,
                              memory_order_relaxed);
  }
  v20 = a1[107];
  a1[106] = v18;
  a1[107] = v19;
  if (v20 != 0) {
    if (atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      std___1___shared_weak_count___release_weak_alt2(v20),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    v19 = a1[107];
  }
  if (v19 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v19 + 8), 1u,
                              memory_order_relaxed);
    if (atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      std___1___shared_weak_count___release_weak_alt2(v19),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
  }
  v21 = v39_.v40;
  if (v39_.v40 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v39_.v40 + 8),
                                        0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v21 + 16LL))(v21),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    std___1___shared_weak_count___release_weak_alt2(v21),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  v22 = 0x0.0p+0f;
  if (v4[2] != 0) {
    v23 = v4[1];
    if (v23 != 0) {
      v24 = std___1___shared_weak_count_lock_alt2(v23),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      if (v24 == 0) {
      LABEL_36:
        v28 = v4[1];
        v22 = 0x0.0p+0f;
        if (v28 == 0 || *(_QWORD*)(v28 + 8) == -1) {
          goto LABEL_44;
        }
      LABEL_41:
        v30 = v4[2];
        if (v30 != 0) {
          v31 = *(_QWORD*)(v30 + 24);
          if (v31 != 0) {
            LODWORD(v22) = HIDWORD(*(_QWORD*)(v31 + 136));
          }
        }
        goto LABEL_44;
      }
      v25 = *v4;
      if (*v4 != 0) {
        LODWORD(v20) = *(unsigned __int8*)(v25 + 24);
        v26 = v25 + 152;
        if ((_DWORD)v20 == 0) {
          v26 = 0;
        }
        v27 = v26 != v4[2];
      }
      else {
        v27 = true;
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v24 + 8),
                           0xFFFFFFFFFFFFFFFFLL) != 0) {
        if (v27) {
          goto LABEL_36;
        }
      }
      else {
        v29 = v24;
        (*(void (**)(__int64))(*(_QWORD*)v24 + 16LL))(v24),
            v17 = COERCE_AS(__typeof__(v17),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        std___1___shared_weak_count___release_weak_alt2(v29),
            v17 = COERCE_AS(__typeof__(v17),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        if (v27) {
          goto LABEL_36;
        }
      }
      v22 = 0x0.0p+0f;
      if ((v20 & 1) != 0) {
        goto LABEL_41;
      }
    }
  }
LABEL_44:
  v32 = a1[106];
  v33 = *(_QWORD*)v32;
  if (*(_QWORD*)v32 != 0 && *(_DWORD*)(v33 + 16) == *(_DWORD*)(v32 + 8)) {
    v34 = *(_DWORD*)(v33 + 36);
    if (v34 != 0) {
      v35 = 0;
      LODWORD(v36) = 0;
      *((_QWORD*)&v36 + 1) = 0;
      do {
        if ((int)v34 > (int)v35) {
          v37 = *(_QWORD*)(v33 + 40 + 8LL * (int)v35);
          if (v37 != 0) {
            *((float*)&v36 + 1) = v22 + 0x1.4000000000000p+6f;
            *(_OWORD*)(v37 + 16) = v36;
            *(_BYTE*)(v37 + 128) = 1;
            v34 = *(_DWORD*)(v33 + 36);
          }
        }
        ++v35;
      } while (v35 < v34);
    }
  }
  game_14a3920(v32),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if ((v41[0] & 1) != 0 && *(_QWORD*)&v41[16] != 0) {
    v38 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v38 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v38, *(__int64*)&v41[16]),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
}

__int64 TelopResult_1762ef0(__int64 a1, __int64 a2)
{
  __int64* v3;
  __int64 result;
  __int64 v5;
  __int64 v6;
  const char* v7;
  __int64 v8;
  char* v9;
  const char* v10;
  __int64 v11;
  __int64 v12;
  const char* v13[2];
  struct {
    __int64 (**v14)();
    __int64 v15;
    unsigned __int64 v16;
    unsigned __int64 v17;
    int v18;
    int v19;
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
  } v14_;

  v3 = game_telop_1760e40_alt1(a1, 0);
  v13[0] = "L_Txt";
  v13[1] = (_BYTE*)((_UNKNOWN*)0x5LL);
  _ZN2ui14LayoutAccessor10GetControlINS_7control9TextBoxExEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE_alt1(
      (void*)(&v14_.v14), v3, v13);
  result = v14_.v15;
  if (v14_.v15 != 0) {
    v5 = std___1___shared_weak_count_lock_alt2(v14_.v15);
    v6 = (__int64)v14_.v14;
    result = v14_.v15;
    if (v14_.v15 != 0) {
      result = std___1___shared_weak_count___release_weak_alt2(v14_.v15);
    }
    if (v5 == 0 || v6 == 0) {
      if (v5 == 0) {
        return result;
      }
      goto LABEL_20;
    }
    v14_.v20 = -1;
    v14_.v21 = -1;
    v14_.v22 = -1;
    v14_.v23 = -1;
    v14_.v24 = -1;
    v14_.v25 = -1;
    v7 = *(const char**)(a2 + 32);
    v8 = *msg_MessageManager_instance__ptr[0];
    v14_.v26 = -1;
    v14_.v27 = -1;
    v14_.v28 = -1;
    v14_.v29 = -1;
    v14_.v30 = -1;
    v14_.v31 = -1;
    v14_.v14 = msg_TagSelector_vtable;
    v14_.v15 = 0xFFFF0001FFFF0000LL;
    v14_.v16 = 0xFFFF0004FFFF0002LL;
    v14_.v17 = 0xFFFF0006FFFF0005LL;
    v14_.v32 = 8;
    v14_.v18 = -65529;
    v14_.v19 = -65528;
    v9 = task_a4dbe0_alt1(v8, v7, 0, &v14_.v14);
    if (v9 != nullptr) {
      v10 = v9;
    }
    else {
      v10 = *msg_MessageManager_empty_text__ptr;
    }
    fw_text_String_Assign_terminated_text_60a020(v8 + 14704, v10);
    TextBoxEx_188ab20_alt2(v6, "MID_Sys_Result_Msg_GetReward");
    TextBoxEx_188aa00_alt2((void*)(&v14_.v14), v6, 0);
    result = v14_.v15;
    if (v14_.v15 != 0) {
      v11 = std___1___shared_weak_count_lock_alt2(v14_.v15);
      v12 = (__int64)v14_.v14;
      result = v14_.v15;
      if (v14_.v15 != 0) {
        result = std___1___shared_weak_count___release_weak_alt2(v14_.v15);
      }
      if (v11 != 0 && v12 != 0) {
        EmbeddedImage_1889df0(
            v12,
            *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c998[0] +
                                                        64) +
                                             8LL *
                                                 *(unsigned __int8*)(a2 + 16)) +
                                  64LL) +
                       8LL));
        result =
            (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v12 + 40LL))(v12, 1);
        goto LABEL_18;
      }
      if (v11 != 0) {
      LABEL_18:
        if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
          result = std___1___shared_weak_count___release_weak_alt2(v11);
        }
      }
    }
  LABEL_20:
    if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      return std___1___shared_weak_count___release_weak_alt2(v5);
    }
  }
  return result;
}

void TelopResult_17633b0(__int64* a1, const char* a2, __int64 a3)
{
  __int64 v5;
  __int64 v6;
  int v7;
  _QWORD v8[2];
  struct {
    __int64 v9;
    __int64 v10;
  } v9_;

  v8[0] = a2;
  v8[1] = strlen_alt2(a2);
  _ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control9InfoTitleEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
      (void*)(&v9_.v9), a1, v8);
  if (v9_.v10 != 0) {
    v5 = std___1___shared_weak_count_lock_alt2(v9_.v10);
    v6 = v9_.v9;
    if (v9_.v10 != 0) {
      std___1___shared_weak_count___release_weak_alt2(v9_.v10);
    }
    if (v5 != 0 && v6 != 0) {
      if (a3 != 0) {
        v7 = *(_WORD*)(a3 + 16) & 0xFFF;
      }
      else {
        v7 = 0;
      }
      LODWORD(v8[0]) = v7;
      LODWORD(v9_.v9) = 0;
      InfoTitle_18b9480(v6, (unsigned int*)v8, nullptr, &v9_.v9);
      InfoTitle_18b85c0(v6);
    }
    else if (v5 == 0) {
      return;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      std___1___shared_weak_count___release_weak_alt2(v5);
    }
  }
}

void TelopResult_1763490(__int64* a1, const char* a2, __int64 a3)
{
  __int64 v5;
  __int64 v6;
  char* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  char** v12;
  const char* v13;
  int v14;
  const char* v15;
  int v16;
  const char* v17;
  __int64 v18;
  __int64 v19;
  char* v20;
  const char* v21;
  const char* v22[2];
  struct {
    __int64* v23;
    __int64 v24;
    unsigned __int64 v25;
    unsigned __int64 v26;
    int v27;
    int v28;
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
    int v41;
    int v42;
  } v23_;

  v22[0] = a2;
  v22[1] = (const char*)strlen_alt2(a2);
  _ZN2ui14LayoutAccessor10GetControlINS_7control9TextBoxExEEENSt3__18weak_ptrIT_EERKNS4_17basic_string_viewIcNS4_11char_traitsIcEEEE_alt1(
      (void*)(&v23_.v23), a1, v22);
  if (v23_.v24 != 0) {
    v5 = std___1___shared_weak_count_lock_alt2(v23_.v24);
    v6 = (__int64)v23_.v23;
    if (v23_.v24 != 0) {
      std___1___shared_weak_count___release_weak_alt2(v23_.v24);
    }
    if (v5 == 0 || v6 == 0) {
      if (v5 == 0) {
        return;
      }
      goto LABEL_43;
    }
    v7 = HistoryLogInfo_6fb810(a3);
    TextBoxEx_188aa00_alt2((void*)(&v23_.v23), v6, 0);
    if (v23_.v24 != 0) {
      v8 = std___1___shared_weak_count_lock_alt2(v23_.v24);
      v9 = (__int64)v23_.v23;
      if (v23_.v24 != 0) {
        std___1___shared_weak_count___release_weak_alt2(v23_.v24);
      }
      if (v8 != 0 && v9 != 0) {
        if (*(_BYTE*)(a3 + 250) == 20 && (v10 = *(_QWORD*)(a3 + 576)) != 0) {
          v7 = GameHr_6ed030(v10);
          EmbeddedImage_1889ae0(v9, *(_QWORD*)(a3 + 576));
        }
        else {
          EmbeddedImage_1889df0(v9, *(_QWORD*)(a3 + 8));
        }
        (*(void (**)(__int64, __int64))(*(_QWORD*)v9 + 40LL))(v9, 1);
      LABEL_20:
        if (atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
          std___1___shared_weak_count___release_weak_alt2(v8);
        }
        goto LABEL_22;
      }
      if (v8 != 0) {
        goto LABEL_20;
      }
    }
  LABEL_22:
    v11 = msg_MessageManager_instance__ptr[0];
    v12 = msg_MessageManager_empty_text__ptr;
    if (v7 != nullptr) {
      v13 = v7;
    }
    else {
      v13 = *msg_MessageManager_empty_text__ptr;
    }
    fw_text_String_Assign_terminated_text_60a020(
        *msg_MessageManager_instance__ptr[0] + 14728, v13);
    v14 = *(unsigned __int8*)(a3 + 250);
    if (v14 == 46) {
      v15 = "MID_Sys_Singular_BlazeSkill";
    }
    else if (v14 == 20 && *(_QWORD*)(a3 + 576) != 0) {
      v15 = "MID_Sys_Singular_Magic";
    }
    else {
      v15 = "MID_Sys_Singular_Special";
      if (*(_QWORD*)(a3 + 552) == 0) {
        v16 = *(unsigned __int8*)(a3 + 104);
        v17 = "MID_Sys_Singular_Skill";
        if (v16 == 2) {
          v17 = "MID_Sys_Singular_Arts";
        }
        if (v16 != 3) {
          v15 = v17;
        }
      }
    }
    v18 = *v11;
    if (*v15 != 0) {
      v19 = *v11;
      v23_.v29 = -1;
      v23_.v30 = -1;
      v23_.v31 = -1;
      v23_.v32 = -1;
      v23_.v33 = -1;
      v23_.v34 = -1;
      v23_.v35 = -1;
      v23_.v36 = -1;
      v23_.v37 = -1;
      v23_.v38 = -1;
      v23_.v39 = -1;
      v23_.v40 = -1;
      v23_.v23 = GameData_212e348 + 2;
      v23_.v24 = 0xFFFF0001FFFF0000LL;
      v23_.v25 = 0xFFFF0004FFFF0002LL;
      v23_.v26 = 0xFFFF0006FFFF0005LL;
      v23_.v41 = 8;
      v23_.v42 = 0;
      v23_.v27 = -65529;
      v23_.v28 = -65528;
      v20 = task_a4dbe0_alt1(v19, v15, 0, &v23_.v23);
    }
    else {
      v20 = *v12;
    }
    if (v20 != nullptr) {
      v21 = v20;
    }
    else {
      v21 = *v12;
    }
    fw_text_String_Assign_terminated_text_60a020(v18 + 14704, v21);
    TextBoxEx_188ab20_alt2(v6, "MID_Sys_Result_Msg_Acquired");
  LABEL_43:
    if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      std___1___shared_weak_count___release_weak_alt2(v5);
    }
  }
}

#pragma GCC visibility pop
