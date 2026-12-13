#include "decomp/pseudo_helpers.h"
#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

struct PseudoSret {
  _QWORD words[3];
};

_QWORD* GameHr_13fa790(__int64, __int64, __int64, __int64, __int64);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
_QWORD* SceneCharacter_14020c0(__int64);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64* FacilityVariable_1472240();
__int64* GameHr_9db8a0(unsigned __int8, int);
__int64* GameVariable_82e4d0(int);
__int64 Alignment_56b600(__int64 result);
__int64 GameHr_13e4ce0(__int64, _QWORD*, int);
__int64 GameHr_16eb610(_QWORD*, unsigned int, const char*, __int64, __int64,
                       unsigned int, int);
__int64 GameHr_928b80(_QWORD*, __int64);
__int64 GameHr_1952d00(__int64, __int64, __int64);
__int64 fw_text_String_Assign_terminated_text(__int64, const char*);
__int64 LayoutAccessor_1562cf0(__int64 result, const char*);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 Pane_58f8a0(__int64);
__int64 Registration_a4da40(__int64, __int64);
__int64 SceneCharacter_1401ce0(__int64, _QWORD*);
__int64 SceneManager_138e5e0(__int64, int);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fs_a51640(__int64, __int64, _DWORD*);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_19307a0(__int64, char);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
__int64 game_facility_14107c0(__int64, __int64);
__int64 game_facility_anonymous_1930ce0(__int64);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, __int64, __int64,
                                               __int64, unsigned int,
                                               unsigned int, int, float, float);
__attribute__((swiftcall)) void
snd_play_ff2d0_alt1(PSEUDO_X8, __int64, __int64, __int64, unsigned int,
                    unsigned int, int, float, float) __asm__("snd_play_ff2d0");
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 strstr(const char*, const char*);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, const char*);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
bool GameHr_14218c0(__int64);
char* CausationFile_DeletingDestructor_9dc060(__int64);
char* CausationFile_DeletingDestructor_9dc130(__int64, int);
char* task_a4dbe0(__int64, const char*, char, void*);
char* game_util_Format(const char*, ...);
const char* game_HashString32(const char* result);
extern _UNKNOWN* GameData_212da30;
extern _UNKNOWN* GameData_2130228;
extern _UNKNOWN GameData_1aa5e80;
extern _UNKNOWN GameData_1ae785f;
extern _UNKNOWN GameData_1aef19c;
extern __int64 (*GameData_2113918[])();
extern __int64 (*GameData_2113998[])();
extern __int64 (*game_sound_PlayDecideLightSe_ptr[6])();
extern __int64* GameData_212d2b8;
extern __int64* GameData_212d460[6];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212dcd0;
extern __int64* GameData_212e348;
extern __int64* GameData_2131368[2];
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 GameData_212cc40[63];
extern __int64 GameData_212dce8;
extern __int64 GameData_21f4010;
extern __int64 GameData_21f8450;
extern __int64 GameData_21f8458;
extern __int64 GameData_21f8468;
extern __int64 GameData_21f84a0;
extern __int64 GameData_2249350[];
extern __int64 GameData_224ae20;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 ui_Manager_instance_;
extern char** msg_MessageManager_empty_text__ptr;
float game_facility_14107c0_alt1(__int64,
                                 __int64) __asm__("game_facility_14107c0");
unsigned __int64 GameHr_1130770(__int64, const char*, __int64*);
void GameHr_1405080(__int64);
void GameHr_a51e10(__int64, unsigned int, int, int);
void ForceContinueBGMBinder_1488300();
void game_156c5d0(__int64, __int64, char);
void SceneCharacter_1401550(__int64, __int64);
void SceneTalk_1497180(unsigned __int8*, __int64, unsigned __int64, __int64,
                       __int64, unsigned __int64, int);
void __attribute__((noreturn)) std_vector_throw_out_of_range();
void game_16ad210(__int64, __int64, char, const char*);
void game_facility_anonymous_1930f40(__int64, __int64*, char, __int64, char*,
                                     char);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void snd_Fade_Fade_10c830(__int64, float);

__int64
game_facility_anonymous_ProcTheaterCastingUnitMenu_Unknown158(__int64 a1);

_QWORD* GameHr_1661600(__int64, char, int, __int64*);
__attribute__((swiftcall)) void game_941ce0(PSEUDO_X8, __int64);
__int64 game_facility_FacilityMenu_fa6720(_QWORD*, __int64);
__int64 ProcInst_657850(__int64, __int64, const char*, char, __int64);
extern _UNKNOWN* GameData_212c730;
extern __int64 (*GameData_21230b0[])();
extern __int64 (*game_facility_anonymous_ProcPartSelect_vtable[])();
extern __int64 (*game_facility_anonymous_ProcTrainingKindMenu_vtable[])();
extern __int64 (*game_facility_anonymous_TrainingKindMenuItem_vtable[])();
extern __int64 (*game_menu_GameMenuImpl_ImplUnknown00_ptr_20b1a40[])();
extern __int64 (*game_menu_GameMenuImpl_ImplUnknown00_ptr_211c7e8[])();
extern __int64 (*game_menu_GameMenuImpl_ImplUnknown00_ptr_2123618[])();
extern __int64 (*game_menu_MenuInput_InputUnknown00_ptr_20b1970[])();
extern __int64 (*game_menu_MenuInput_InputUnknown00_ptr_211c718[])();
extern __int64 (*game_menu_MenuInput_InputUnknown00_ptr_2123548[])();
extern __int64* GameData_212e008[9];
extern __int64 GameData_20b1428;
extern __int64 game_gmap_GmapClock_instance_;
extern __int64 game_gmap_GmapClock_kDefaultTime_ptr;
extern char GameData_2262bfc;
void BasicMenuCursor_16e0c00(_QWORD*, __int64);
void Impl_717b40();
void game_menu_BasicMenu_Destroy_BasicMenu(__int64);
__int64 game_facility_anonymous_ProcUnitSelectMenu_Unknown100(_QWORD* a1);
void game_facility_anonymous_197ce40(__int64 a1);
void game_facility_anonymous_EventMemoryMenu_Unknown0(__int64 a1);

__int64 game_facility_anonymous_ProcUnitSelectMenu_Unknown100(_QWORD* a1)
{
  // The result handle the callee writes through x8.
  __int64 x8_handle_[2];
  __int64 v2;
  __int64 v3;
  __int64 v4;
  char v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  char v12;
  __int64 v14;
  __int64 v15;
  void* v16;
  _BYTE* v17;
  char v18;
  _QWORD* v19;
  _QWORD* v20;
  _QWORD* v21;
  _QWORD* v22;
  __int64 v23;
  __int64 v24;
  // The record holds a snd::Fade, which is 0xc8 bytes.
  struct {
    __int64 v25;
    __int64 v26;
    char gap16_[184];
    char gapC8_[8];
  } v25_;

  v2 = a1[42];
  if (v2 == 0) {
    return 1;
  }
  v3 = __dynamic_cast(v2, GameData_212e008[0], &GameData_20b1428, 0);
  if (v3 == 0) {
    return 1;
  }
  v4 = v3;
  if (((*(__int64 (**)(__int64))(*(_QWORD*)v3 + 464LL))(v3) & 1) == 0) {
    return 1;
  }
  v5 = *(_BYTE*)(v4 + 83);
  v6 = a1[107];
  GameData_2262bfc = v5;
  v7 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v6 != 0 && (v8 = std___1___shared_weak_count_lock(v6)) != 0) {
    v9 = v8;
    v10 = a1[106];
    v11 = fw_memory_HeapManager_Allocate(*v7, 1120, 16, 0);
    v12 = 0;
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                              memory_order_relaxed);
    v25_.v25 = v10;
    v25_.v26 = v9;
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                              memory_order_relaxed);
  }
  else {
    v11 = fw_memory_HeapManager_Allocate(*v7, 1120, 16, 0);
    v9 = 0;
    v25_.v25 = 0;
    v25_.v26 = 0;
    v12 = 1;
  }
  GameHr_1661600(v11, v5, 2, &v25_.v25);
  v14 = v25_.v26;
  if (v25_.v26 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v25_.v26 + 8),
                                        0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v14 + 16LL))(v14);
    std___1___shared_weak_count___release_weak(v14);
  }
  *(_BYTE*)(v11 + 1104) = 0;
  *(_QWORD*)v11 = game_facility_anonymous_ProcPartSelect_vtable;
  *(_QWORD*)(v11 + 1056) = game_menu_GameMenuImpl_ImplUnknown00_ptr_20b1a40;
  v15 = a1[5];
  *(_QWORD*)(v11 + 176) = game_menu_MenuInput_InputUnknown00_ptr_20b1970;
  if (v15 != 0) {
    *(_QWORD*)(v15 + 48) = v11;
    *(_QWORD*)(v11 + 56) = a1[5];
  }
  a1[5] = v11;
  *(_QWORD*)(v11 + 24) = "ProcPartSelect";
  *(_QWORD*)(v11 + 32) = a1;
  *(_DWORD*)(v11 + 140) = (unsigned int)game_HashString32("ProcPartSelect");
  *(_QWORD*)(v11 + 64) = 0;
  *(_QWORD*)(v11 + 72) = 24;
  *(_QWORD*)(v11 + 80) = 1;
  v16 = GameData_212c730;
  *(_QWORD*)(v11 + 8) = GameData_212c730;
  *(_QWORD*)(v11 + 16) = v16;
  (*(void (**)(__int64))(*(_QWORD*)v11 + 32LL))(v11);
  if (((*(__int64 (**)(__int64))(*(_QWORD*)v11 + 136LL))(v11) & 1) != 0 &&
      (*(_WORD*)(v11 + 136) & 0x100) == 0) {
    *(_WORD*)(v11 + 136) |= 0x100u;
  }
  v17 = *(_BYTE**)(v11 + 32);
  v18 = v17[138];
  if (v18 == 0) {
    (*(void (**)(_QWORD))(*(_QWORD*)v17 + 64LL))(*(_QWORD*)(v11 + 32));
    v18 = v17[138];
  }
  v17[138] = v18 + 1;
  *(_WORD*)(v11 + 136) |= 2u;
  if ((v12 & 1) != 0) {
    v20 = *(_QWORD**)(v11 + 256);
    v19 = *(_QWORD**)(v11 + 264);
    *(_QWORD*)(v11 + 336) = 0;
    while (v20 != v19) {
      if (*v20 != 0) {
        (*(void (**)(_QWORD))(*(_QWORD*)*v20 + 8LL))(*v20);
        v19 = *(_QWORD**)(v11 + 264);
      }
      ++v20;
    }
    v23 = *(_QWORD*)(v11 + 344);
    if (v23 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v23 + 8LL))(v23);
      *(_QWORD*)(v11 + 344) = 0;
    }
    *(_QWORD*)(v11 + 264) = *(_QWORD*)(v11 + 256);
    *(_QWORD*)(v11 + 240) = *(_QWORD*)(v11 + 232);
    (*(void (**)(__int64))(*(_QWORD*)v11 + 1024LL))(v11);
    (*(void (**)(__int64))(*(_QWORD*)v11 + 1032LL))(v11);
  }
  else {
    if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
      std___1___shared_weak_count___release_weak(v9);
    }
    v22 = *(_QWORD**)(v11 + 256);
    v21 = *(_QWORD**)(v11 + 264);
    *(_QWORD*)(v11 + 336) = 0;
    while (v22 != v21) {
      if (*v22 != 0) {
        (*(void (**)(_QWORD))(*(_QWORD*)*v22 + 8LL))(*v22);
        v21 = *(_QWORD**)(v11 + 264);
      }
      ++v22;
    }
    v24 = *(_QWORD*)(v11 + 344);
    if (v24 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v24 + 8LL))(v24);
      *(_QWORD*)(v11 + 344) = 0;
    }
    *(_QWORD*)(v11 + 264) = *(_QWORD*)(v11 + 256);
    *(_QWORD*)(v11 + 240) = *(_QWORD*)(v11 + 232);
    (*(void (**)(__int64))(*(_QWORD*)v11 + 1024LL))(v11);
    (*(void (**)(__int64))(*(_QWORD*)v11 + 1032LL))(v11);
    if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
      std___1___shared_weak_count___release_weak(v9);
    }
  }
  snd_Fade_Fade_10c830((__int64)&v25_.v25, 0x0.0p+0f);
  snd_play_ff2d0_alt1((void*)x8_handle_, (__int64)"SE_SYS_Decide_M",
                      (__int64)"SE_SYS_Decide_M", (__int64)&v25_.v25, 0,
                      0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
  snd_Fade_Destroy_Fade(&v25_.v25);
  return 9;
}

__int64
game_facility_anonymous_ProcTheaterCastingUnitMenu_Unknown158(__int64 a1)
{
  __int64* v2;
  __int64* v3;
  __int64* v4;
  __int64 v5;
  _QWORD* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  const char* v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  char** v18;
  __int64 v19;
  __int64 (*v20)();
  char v21;
  char v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  const char* v26;
  __int64 v27;
  char* v28;
  __int64* v30;
  struct {
    _QWORD v31[4];
    _QWORD* v32;
  } v31_;
  struct {
    __int64 (*v33[4])();
    __int64 (**v34)();
  } v33_;
  const char* v35;
  struct {
    _QWORD v36[4];
    _QWORD* v37;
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
    int v50;
    int v51;
  } v36_;

  v2 = GameData_212dcd0;
  *(_QWORD*)(*GameData_212dcd0 + 56) = *(_QWORD*)(*GameData_212dcd0 + 48);
  v3 = *(__int64**)(a1 + 1184);
  v4 = *(__int64**)(a1 + 1192);
  while (v3 != v4) {
    v5 = *v3++;
    GameHr_928b80((_QWORD*)*v2, v5);
  }
  v35 = "MID_TheaterActMenu_Confirm";
  v36_.v36[0] = GameData_2113918;
  v31_.v32 = v31_.v31;
  v36_.v37 = v36_.v36;
  v33_.v34 = v33_.v33;
  v33_.v33[0] = (__int64 (*)())GameData_2113998;
  v31_.v31[0] = GameData_2113998;
  v6 = GameHr_13fa790(a1, (__int64)&v35, (__int64)v36_.v36, (__int64)v33_.v33,
                      (__int64)v31_.v31);
  if (v31_.v32 == v31_.v31) {
    v7 = 32;
  }
  else {
    if (v31_.v32 == nullptr) {
      goto LABEL_8;
    }
    v7 = 40;
  }
  (*(void (**)(__int64))(*v31_.v32 + v7))((__int64)v31_.v32);
LABEL_8:
  if (v33_.v34 == v33_.v33) {
    v8 = 32;
  }
  else {
    if (v33_.v34 == nullptr) {
      goto LABEL_13;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))((char*)*v33_.v34 + v8))((__int64)v33_.v34);
LABEL_13:
  if (v36_.v37 == v36_.v36) {
    v9 = 32;
  }
  else {
    if (v36_.v37 == nullptr) {
      goto LABEL_18;
    }
    v9 = 40;
  }
  (*(void (**)(__int64))(*v36_.v37 + v9))((__int64)v36_.v37);
LABEL_18:
  v33_.v34 = v33_.v33;
  v36_.v37 = v36_.v36;
  v33_.v33[0] = (__int64 (*)())(GameData_212d2b8 + 2);
  v33_.v33[1] = game_sound_PlayDecideLightSe_ptr[0];
  v36_.v36[0] = GameData_212d2b8 + 2;
  v36_.v36[1] = game_sound_PlayDecideLightSe_ptr[0];
  _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
      v36_.v36, v6 + 144);
  if (v36_.v37 == v36_.v36) {
    v10 = 32;
  }
  else {
    if (v36_.v37 == nullptr) {
      goto LABEL_23;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v36_.v37 + v10))((__int64)v36_.v37);
LABEL_23:
  if (v33_.v34 == v33_.v33) {
    v11 = 32;
  }
  else {
    if (v33_.v34 == nullptr) {
      goto LABEL_28;
    }
    v11 = 40;
  }
  (*(void (**)(__int64))((char*)*v33_.v34 + v11))((__int64)v33_.v34);
LABEL_28:
  v12 = *(unsigned int*)(*v2 + 8);
  if ((v12 & 0x80000000) == 0) {
    v13 =
        *(_QWORD*)(*(_QWORD*)(*(_QWORD*)GameData_212cc40[0] + 64LL) + 8 * v12);
    if (v13 != 0) {
      v14 = *(const char**)(v13 + 48);
      if (v14 != nullptr) {
        fw_text_String_Assign_terminated_text((__int64)(v6 + 187), v14);
      }
      *((_DWORD*)v6 + 394) = 1;
      v15 = *(_QWORD*)(*v2 + 48);
      v16 = *(_QWORD*)(*v2 + 56);
      if ((int)((unsigned __int64)(v16 - v15) >> 3) >= 1) {
        v17 = 0;
        v30 = GameData_212e348 + 2;
        v18 = msg_MessageManager_empty_text__ptr;
        while (v17 < (v16 - v15) >> 3) {
          v19 = *(_QWORD*)(v15 + 8 * v17);
          if (v19 == 0) {
            goto LABEL_39;
          }
          v20 = *(__int64 (**)(void))(v19 + 392);
          v21 = 0;
        LABEL_40:
          v33_.v33[0] = v20;
          v22 = GameHr_13e4ce0(v13, v33_.v33, v17);
          v23 = **(_QWORD**)(*(_QWORD*)(v13 + 40) + 40LL);
          v24 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v13 + 40) + 40LL) + 8LL) - v23;
          if ((__int64)v17 >= (int)((unsigned __int64)v24 >> 3)) {
            goto LABEL_47;
          }
          if (v17 >= v24 >> 3) {
            std_vector_throw_out_of_range();
          }
          v25 = *(_QWORD*)(v23 + 8 * v17);
          if (v25 != 0 && (v26 = *(const char**)(v25 + 56)) != nullptr &&
              *v26 != 0) {
            v36_.v38 = -1;
            v36_.v39 = -1;
            v36_.v40 = -1;
            v36_.v41 = -1;
            v36_.v42 = -1;
            v36_.v43 = -1;
            v36_.v44 = -1;
            v36_.v45 = -1;
            v27 = *msg_MessageManager_instance__ptr[0];
            v36_.v46 = -1;
            v36_.v47 = -1;
            v36_.v48 = -1;
            v36_.v49 = -1;
            v36_.v51 = 0;
            v36_.v36[0] = v30;
            v36_.v36[1] = 0xFFFF0001FFFF0000LL;
            v36_.v36[2] = 0xFFFF0004FFFF0002LL;
            v36_.v36[3] = 0xFFFF0006FFFF0005LL;
            v36_.v50 = 8;
            v36_.v37 = (_QWORD*)0xFFFF0008FFFF0007LL;
            v28 = task_a4dbe0(v27, v26, 0, &v36_.v36[0]);
            if ((v21 & 1) == 0) {
              goto LABEL_48;
            }
          }
          else {
          LABEL_47:
            v28 = *v18;
            if ((v21 & 1) == 0) {
            LABEL_48:
              game_16ad210((__int64)v6, *(_QWORD*)(v19 + 392), v22, v28);
            }
          }
          ++v17;
          v15 = *(_QWORD*)(*v2 + 48);
          v16 = *(_QWORD*)(*v2 + 56);
          if ((__int64)v17 >= (int)((unsigned __int64)(v16 - v15) >> 3)) {
            return 12;
          }
        }
        v19 = 0;
      LABEL_39:
        v20 = nullptr;
        v21 = 1;
        goto LABEL_40;
      }
    }
  }
  return 12;
}

void game_facility_anonymous_197ce40(__int64 a1)
{
  __int64* v2;
  _QWORD* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11[3];

  v2 = (__int64*)fw_memory_g_heap_manager_ptr;
  v3 = (_QWORD*)fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 1072, 16, 0);
  game_facility_FacilityMenu_fa6720(v3, (__int64)"TrainingMenu");
  *v3 = game_facility_anonymous_ProcTrainingKindMenu_vtable;
  v3[22] = game_menu_MenuInput_InputUnknown00_ptr_211c718;
  v3[132] = game_menu_GameMenuImpl_ImplUnknown00_ptr_211c7e8;
  *(_DWORD*)(*GameData_212dcd0 + 8) = -1;
  ProcInst_657850((__int64)v3, (__int64)GameData_212c730,
                  "ProcTrainingKindMenu", 1, a1);
  if (game_gmap_GmapClock_instance_ != 0) {
    v4 = game_gmap_GmapClock_instance_ + 8;
  }
  else {
    v4 = game_gmap_GmapClock_kDefaultTime_ptr;
  }
  game_941ce0((void*)(v11), v4);
  v5 = v11[0];
  if (v11[1] == v11[0]) {
    if (v11[0] == 0) {
      return;
    }
  }
  else {
    v6 = (v11[1] - v11[0]) >> 3;
    v7 = (__int64*)v11[0];
    do {
      v8 = fw_memory_HeapManager_Allocate(*v2, 96, 16, 0);
      v9 = *v7++;
      *(_WORD*)(v8 + 16) = 0;
      *(_DWORD*)(v8 + 40) = 0;
      *(_QWORD*)(v8 + 64) = 0;
      *(_QWORD*)(v8 + 72) = 0;
      *(_QWORD*)(v8 + 48) = 0;
      *(_QWORD*)(v8 + 56) = 0;
      *(_WORD*)(v8 + 80) = 257;
      *(_BYTE*)(v8 + 82) = 1;
      *(_QWORD*)v8 = game_facility_anonymous_TrainingKindMenuItem_vtable;
      *(_QWORD*)(v8 + 8) = 0;
      *(_QWORD*)(v8 + 88) = v9;
      BasicMenuCursor_16e0c00(v3, v8);
      --v6;
    } while (v6 != 0);
  }
  v10 = 128;
  if (*(_QWORD*)(*v2 + 200) == 0) {
    v10 = 56;
  }
  nn_mem_StandardAllocator_Free(*v2 + v10, v5);
}

void game_facility_anonymous_EventMemoryMenu_Unknown0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  _QWORD* v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  _QWORD* v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;

  *(_QWORD*)a1 = GameData_21230b0;
  *(_QWORD*)(a1 + 176) = game_menu_MenuInput_InputUnknown00_ptr_2123548;
  *(_QWORD*)(a1 + 1056) = game_menu_GameMenuImpl_ImplUnknown00_ptr_2123618;
  Impl_717b40();
  if ((*(_BYTE*)(a1 + 1584) & 1) != 0) {
    v2 = *(_QWORD*)(a1 + 1600);
    if (v2 != 0) {
      v3 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v3 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v3,
                                    v2);
    }
  }
  if ((*(_BYTE*)(a1 + 1560) & 1) != 0) {
    v4 = *(_QWORD*)(a1 + 1576);
    if (v4 != 0) {
      v5 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v5 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v5,
                                    v4);
    }
  }
  v6 = *(_QWORD*)(a1 + 1528);
  if (v6 != 0) {
    *(_QWORD*)(a1 + 1536) = v6;
    v7 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v7 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v7,
                                  v6);
  }
  v8 = *(_QWORD*)(a1 + 1496);
  if (v8 != 0) {
    std___1___shared_weak_count___release_weak(v8);
  }
  v9 = *(_QWORD**)(a1 + 1472);
  if (v9 == (_QWORD*)(a1 + 1440)) {
    v10 = 32;
  }
  else {
    if (v9 == nullptr) {
      goto LABEL_22;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v9 + v10))((__int64)v9);
LABEL_22:
  v11 = *(_QWORD*)(a1 + 1408);
  if (v11 != 0) {
    *(_QWORD*)(a1 + 1416) = v11;
    v12 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v12 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v12,
                                  v11);
  }
  v13 = *(_QWORD*)(a1 + 1352);
  if (v13 != 0) {
    *(_QWORD*)(a1 + 1360) = v13;
    v14 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v14 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v14,
                                  v13);
  }
  v15 = *(_QWORD*)(a1 + 1328);
  if (v15 != 0) {
    *(_QWORD*)(a1 + 1336) = v15;
    v16 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v16 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v16,
                                  v15);
  }
  v17 = *(_QWORD*)(a1 + 1304);
  if (v17 != 0) {
    std___1___shared_weak_count___release_weak(v17);
  }
  v18 = *(_QWORD**)(a1 + 1280);
  if (v18 == (_QWORD*)(a1 + 1248)) {
    v19 = 32;
  }
  else {
    if (v18 == nullptr) {
      goto LABEL_41;
    }
    v19 = 40;
  }
  (*(void (**)(__int64))(*v18 + v19))((__int64)v18);
LABEL_41:
  v20 = *(_QWORD*)(a1 + 1216);
  if (v20 != 0) {
    *(_QWORD*)(a1 + 1224) = v20;
    v21 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v21 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v21,
                                  v20);
  }
  v22 = *(_QWORD*)(a1 + 1176);
  if (v22 != 0) {
    std___1___shared_weak_count___release_weak(v22);
  }
  v23 = *(_QWORD**)(a1 + 1152);
  if (v23 == (_QWORD*)(a1 + 1120)) {
    v24 = 32;
  }
  else {
    if (v23 == nullptr) {
      goto LABEL_52;
    }
    v24 = 40;
  }
  (*(void (**)(__int64))(*v23 + v24))((__int64)v23);
LABEL_52:
  v25 = *(_QWORD*)(a1 + 1088);
  if (v25 != 0) {
    *(_QWORD*)(a1 + 1096) = v25;
    v26 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v26 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v26,
                                  v25);
  }
  game_menu_BasicMenu_Destroy_BasicMenu(a1);
}

#pragma GCC visibility pop
