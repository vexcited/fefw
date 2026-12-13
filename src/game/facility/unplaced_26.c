#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD*
_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
    _QWORD*, __int64, unsigned __int64);
_WORD* game_UnitItemList_EachItem(_WORD* result, __int64);
__attribute__((swiftcall)) void ResFile_ad6ca0(PSEUDO_X8);
__attribute__((swiftcall)) void game_13f8ba0(PSEUDO_X8, char*);
__attribute__((swiftcall)) void
game_UnitUtil_UniqueMap_Commit_89abc0(PSEUDO_X8, __int64, unsigned __int16*,
                                      int);
__attribute__((swiftcall)) void game_facility_140d160(PSEUDO_X8, __int64);
__attribute__((swiftcall)) void game_facility_140d860(PSEUDO_X8, __int64);
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64);
__int64* game_8aef60(__int64, unsigned __int16*);
__int64 BuyController_186b3c0(_QWORD*);
__int64 Components_a870e0(__int64*, char);
__int64 memmove_plt(__int64, __int64, unsigned __int64);
__int64 memcpy_plt(__int64, __int64, unsigned __int64);
__int64 GameHr_8a1f40(__int64 result);
__int64 GameHr_9b11a0(_QWORD*, unsigned __int64*, int);
__int64 SceneCharacterBuilder_1469220(__int64 result, __int64*, char, __int64);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_120c6c0(__int64, unsigned int, char);
__int64 game_HashString(__int64 result);
__int64 game_UnitItemList_Add(_WORD*, _DWORD*, _WORD*, char);
__int64 game_menu_DeleteTransportMenu_CreateBind(__int64, __int64, __int64,
                                                 char, char);
__int64 game_menu_SendUnitItemMenu_CreateBind(__int64, __int64, __int64, char,
                                              char, __int64, __int64);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
bool TransporterConst_89ca00(unsigned __int16*);
extern _BYTE* GameData_2132020;
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN GameData_1aa0a79;
extern _UNKNOWN GameData_1aac18e;
extern _UNKNOWN GameData_1fd1588;
extern _UNKNOWN GameData_21a6130;
extern _UNKNOWN game_g_random_mutex;
extern __int128 GameData_21a6120;
extern __int64 (*GameData_1fa9248[])();
extern __int64 (*GameData_20f37c8[])();
extern __int64 (*GameData_20f3848[])();
extern __int64 (*GameData_20f38c8[])();
extern __int64 (*GameData_20f3948[])();
extern __int64 (
    *game_facility_SceneCharacter_ChangeAppearance_lambda0_Destructor_ptr[])();
extern __int64 (
    *game_facility_SceneObject_LoadAssetImpl_lambda0_Destructor_ptr[])();
extern __int64* GameData_212c878[6];
extern __int64* GameData_212e030[4];
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64* snd_g_fileIndex_ptr[2];
extern __int64 GameData_212c638;
extern __int64 GameData_2131c68[45];
extern __int64 GameData_21f61c0;
extern __int64 GameData_2241860;
extern __int64 GameData_226b320;
extern __int64 GameData_226b328;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_TransporterConst_List_instance__ptr[6];
extern char GameData_1a9f09e;
int __cxa_guard_acquire(__int64);
unsigned __int64 strlen_plt(const char*);
unsigned __int64 fs_6360e0(__int64, __int64, unsigned __int64, char, int);
void GameHr_ad69c0(_QWORD*);
void ResFile_ad6d20(__int64, __int64, unsigned __int64, _QWORD*);
void __attribute__((noreturn)) std_vector_throw_length_error_1953ab0();
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
void __attribute__((noreturn)) std_vector_throw_length_error_8a54f0();
void __attribute__((noreturn)) String_60a1d0();
void __cxa_guard_release(__int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);

__int64 game_facility_1400c40(__int64 a1, __int64* a2, char a3, __int64 a4);

void game_facility_19526e0(__int64 a1, __int64 a2, float a3);

__int64 game_facility_1400c40(__int64 a1, __int64* a2, char a3, __int64 a4)
{
  __int64 v4;
  __int64 v5;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  _BYTE* v15;
  _QWORD* v16;
  _BYTE* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 result;
  __int64 v22;
  __int64 v23;
  struct {
    char gap0_[16];
    __int64 v25;
    __int64 v26;
    __int64 v27;
    char gap40_[8];
    _BYTE v28[32];
    _BYTE* v29;
    char gap88_[8];
    _BYTE v30[32];
    _BYTE* v31;
    char gap136_[8];
    __int64 v32;
    __int64 v33;
    __int64 v34;
    __int64 v35;
    __int64 v36;
    char gap184_[8];
    _BYTE v37[32];
    _BYTE* v38;
  } f_;

  v5 = *a2;
  v4 = a2[1];
  f_.v34 = a1;
  f_.v35 = v5;
  f_.v36 = v4;
  if (v4 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v4 + 8), 1u,
                              memory_order_relaxed);
  }
  v8 = *(_QWORD*)(a4 + 32);
  if (v8 == 0) {
    f_.v38 = nullptr;
    v10 = *(_QWORD*)(a1 + 144);
    v9 = *(_QWORD*)(a1 + 152);
    if (v9 == 0) {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if (v8 != a4) {
    f_.v38 = (_BYTE*)(*(__int64 (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
    v10 = *(_QWORD*)(a1 + 144);
    v9 = *(_QWORD*)(a1 + 152);
    if (v9 == 0) {
      goto LABEL_9;
    }
  LABEL_8:
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                              memory_order_relaxed);
    goto LABEL_9;
  }
  f_.v38 = f_.v37;
  (*(void (**)(__int64, __int64))(*(_QWORD*)v8 + 24LL))(v8, (__int64)f_.v37);
  v10 = *(_QWORD*)(a1 + 144);
  v9 = *(_QWORD*)(a1 + 152);
  if (v9 != 0) {
    goto LABEL_8;
  }
LABEL_9:
  v11 = a2[1];
  f_.v32 = *a2;
  f_.v33 = v11;
  if (v11 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v11 + 8), 1u,
                              memory_order_relaxed);
  }
  v12 = f_.v34;
  v13 = f_.v35;
  v14 = f_.v36;
  f_.v25 = f_.v34;
  f_.v26 = f_.v35;
  f_.v27 = f_.v36;
  if (f_.v36 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(f_.v36 + 8), 1u,
                              memory_order_relaxed);
  }
  if (f_.v38 != nullptr) {
    if (f_.v38 == f_.v37) {
      f_.v29 = f_.v28;
      (*(void (**)(__int64, __int64))(*(_QWORD*)f_.v38 + 24LL))(
          (__int64)f_.v38, (__int64)f_.v28);
      v12 = f_.v25;
      v13 = f_.v26;
      v14 = f_.v27;
      v15 = f_.v29;
    }
    else {
      v15 = (_BYTE*)(*(__int64 (**)(__int64))(*(_QWORD*)f_.v38 + 16LL))(
          (__int64)f_.v38);
      f_.v29 = v15;
    }
  }
  else {
    v15 = nullptr;
    f_.v29 = nullptr;
  }
  v16 = (_QWORD*)fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 96, 16, 0);
  v17 = v16;
  v16[2] = v12;
  v16[3] = v13;
  v16[4] = v14;
  *v16 = game_facility_SceneCharacter_ChangeAppearance_lambda0_Destructor_ptr;
  if (v15 != nullptr) {
    if (v15 == f_.v28) {
      v16[10] = v16 + 6;
      (*(void (**)(__int64, __int64))(*(_QWORD*)v15 + 24LL))(
          (__int64)v15, (__int64)(v16 + 6));
    }
    else {
      v16[10] = (*(__int64 (**)(__int64))(*(_QWORD*)v15 + 16LL))((__int64)v15);
    }
  }
  else {
    v16[10] = 0;
  }
  f_.v31 = v17;
  SceneCharacterBuilder_1469220(v10, &f_.v32, a3 & 1, (__int64)f_.v30);
  if (f_.v31 == f_.v30) {
    v18 = 32;
  }
  else {
    if (f_.v31 == nullptr) {
      goto LABEL_30;
    }
    v18 = 40;
  }
  (*(void (**)(__int64))(*(_QWORD*)f_.v31 + v18))((__int64)f_.v31);
LABEL_30:
  if (f_.v29 == f_.v28) {
    v19 = 32;
    goto LABEL_34;
  }
  if (f_.v29 != nullptr) {
    v19 = 40;
  LABEL_34:
    (*(void (**)(__int64))(*(_QWORD*)f_.v29 + v19))((__int64)f_.v29);
  }
  v20 = f_.v33;
  if (f_.v33 != 0 && atomic_fetch_add((atomic_ullong* volatile)(f_.v33 + 8),
                                      0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20);
    std___1___shared_weak_count___release_weak(v20);
  }
  if (v9 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
    std___1___shared_weak_count___release_weak(v9);
  }
  result = (__int64)f_.v38;
  if (f_.v38 == f_.v37) {
    v22 = 32;
  }
  else {
    if (f_.v38 == nullptr) {
      goto LABEL_46;
    }
    v22 = 40;
  }
  result = (*(__int64 (**)(__int64))(*(_QWORD*)f_.v38 + v22))((__int64)f_.v38);
LABEL_46:
  v23 = f_.v36;
  if (f_.v36 != 0 && atomic_fetch_add((atomic_ullong* volatile)(f_.v36 + 8),
                                      0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
    return std___1___shared_weak_count___release_weak(v23);
  }
  return result;
}

void game_facility_19526e0(__int64 a1, __int64 a2, float a3)
{

#pragma clang fp contract(off)
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  bool v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  _BYTE* v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  _QWORD* v37;
  __int64 v38;
  _QWORD* v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  unsigned __int64 v43;
  __int64 v44;
  __int64 v45;
  unsigned __int64 v46;
  unsigned __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  _BYTE* v51;
  unsigned __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  _QWORD* v60;
  __int64 v61;
  _QWORD* v62;
  __int64 v63;
  _BYTE* v64;
  __int64 v65;
  __int64 v66;
  struct {
    _BYTE v68[32];
    _BYTE* v69;
  } v68_;

  if (*(_BYTE*)(a1 + 136) == 1) {
    v5 = *(_QWORD*)(a1 + 120);
    v4 = *(_QWORD*)(a1 + 128);
    if (v5 < v4) {
      *(float*)v5 = a3;
      v6 = *(_QWORD*)(a2 + 32);
      if (v6 != 0) {
        if (v6 == a2) {
          *(_QWORD*)(v5 + 48) = v5 + 16;
          (*(void (**)(__int64, __int64))(**(_QWORD**)(a2 + 32) + 24LL))(
              *(_QWORD*)(a2 + 32), v5 + 16);
        }
        else {
          *(_QWORD*)(v5 + 48) =
              (*(__int64 (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
        }
        *(_QWORD*)(a1 + 120) = v5 + 64;
      }
      else {
        *(_QWORD*)(v5 + 48) = 0;
        *(_QWORD*)(a1 + 120) = v5 + 64;
      }
      return;
    }
    v12 = *(_QWORD*)(a1 + 112);
    v13 = v5 - v12;
    v14 = ((__int64)(v5 - v12) >> 6) + 1;
    if (v14 >> 58 == 0) {
      v15 = v4 - v12;
      v16 = v15 >> 5;
      if (v15 >> 5 <= v14) {
        v16 = v14;
      }
      v17 = (unsigned __int64)v15 >= 0x7FFFFFFFFFFFFFC0LL;
      v18 = 0x3FFFFFFFFFFFFFFLL;
      if (!v17) {
        v18 = v16;
      }
      if (v18 >> 58 == 0) {
        v19 = v18 << 6;
        v22 = fw_memory_g_heap_manager_ptr;
        v23 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, v18 << 6, 16, 0);
        v24 = v23 + v13;
        v25 = *(_QWORD*)(a2 + 32);
        *(float*)(v23 + v13) = a3;
        if (v25 != 0) {
          if (v25 == a2) {
            *(_QWORD*)(v24 + 48) = v23 + v13 + 16;
            (*(void (**)(_QWORD*, __int64))(*(_QWORD*)v25 + 24LL))(
                v25, (__int64)(v23 + v13 + 16));
          }
          else {
            *(_QWORD*)(v24 + 48) =
                (*(__int64 (**)(__int64))(*(_QWORD*)v25 + 16LL))(v25);
          }
        }
        else {
          *(_QWORD*)(v24 + 48) = 0;
        }
        v28 = v23 + v19;
        v29 = *(_QWORD*)(a1 + 112);
        v30 = *(_QWORD*)(a1 + 120);
        v31 = v24 + 64;
        v32 = v24 + v29 - v30;
        if (v30 == v29) {
        LABEL_53:
          *(_QWORD*)(a1 + 112) = v32;
          *(_QWORD*)(a1 + 120) = v31;
          *(_QWORD*)(a1 + 128) = v28;
          if (v29 != 0) {
            v40 = 128;
            if (*(_QWORD*)(*(_QWORD*)v22 + 200LL) == 0) {
              v40 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v22 + v40, v29);
          }
          *(_QWORD*)(a1 + 120) = v31;
          return;
        }
        v33 = 0;
        do {
          v34 = v29 + v33;
          *(_DWORD*)(v32 + v33) = *(_DWORD*)(v29 + v33);
          v35 = *(_QWORD*)(v29 + v33 + 48);
          if (v35 != 0) {
            if (v34 + 16 == v35) {
              *(_QWORD*)(v32 + v33 + 48) = v32 + v33 + 16;
              (*(void (**)(__int64, __int64))(**(_QWORD**)(v34 + 48) + 24LL))(
                  *(_QWORD*)(v34 + 48), (__int64)(v32 + v33 + 16));
            }
            else {
              *(_QWORD*)(v32 + v33 + 48) =
                  (*(__int64 (**)(__int64))(*(_QWORD*)v35 + 16LL))(v35);
            }
          }
          else {
            *(_QWORD*)(v32 + v33 + 48) = 0;
          }
          v33 += 64;
        } while (v29 + v33 != v30);
        while (1) {
          v37 = *(_QWORD**)(v29 + 48);
          *(_QWORD*)(v29 + 48) = 0;
          if ((_QWORD*)(v29 + 16) == v37) {
            v38 = 32;
          }
          else {
            if (v37 == nullptr) {
              goto LABEL_44;
            }
            v38 = 40;
          }
          (*(void (**)(__int64))(*v37 + v38))((__int64)v37);
          v39 = *(_QWORD**)(v29 + 48);
          if ((_QWORD*)(v29 + 16) == v39) {
            v36 = 32;
          }
          else {
            if (v39 == nullptr) {
              goto LABEL_44;
            }
            v36 = 40;
          }
          (*(void (**)(__int64))(*v39 + v36))((__int64)v39);
        LABEL_44:
          v29 += 64;
          if (v29 == v30) {
            v29 = *(_QWORD*)(a1 + 112);
            goto LABEL_53;
          }
        }
      }
    LABEL_108:
      _ZSt28__throw_bad_array_new_lengthB8nn210108v();
    }
  LABEL_107:
    std_vector_throw_length_error_1953ab0();
  }
  v7 = *(_QWORD*)(a2 + 32);
  if (v7 == 0) {
    goto LABEL_26;
  }
  if (v7 == a2) {
    v68_.v69 = v68_.v68;
    (*(void (**)(__int64, __int64))(*(_QWORD*)v7 + 24LL))(v7,
                                                          (__int64)v68_.v68);
    v8 = (__int64)v68_.v69;
    if (v68_.v69 != nullptr) {
      goto LABEL_10;
    }
  LABEL_26:
    v68_.v69 = nullptr;
    return;
  }
  v8 = (*(__int64 (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
  v68_.v69 = (_BYTE*)v8;
  if (v8 == 0) {
    goto LABEL_26;
  }
LABEL_10:
  if (*(float*)(a1 + 48) >= a3) {
    (*(void (**)(__int64))(*(_QWORD*)v8 + 48LL))(v8);
    v26 = v68_.v69;
    v68_.v69 = nullptr;
    if (v26 == v68_.v68) {
      v27 = 32;
    }
    else {
      if (v26 == nullptr) {
        return;
      }
      v27 = 40;
    }
    (*(void (**)(__int64))(*(_QWORD*)v26 + v27))((__int64)v26);
    goto LABEL_97;
  }
  v10 = *(_QWORD*)(a1 + 120);
  v9 = *(_QWORD*)(a1 + 128);
  if (v10 < v9) {
    *(float*)v10 = a3;
    if (v68_.v69 != nullptr) {
      if (v68_.v69 == v68_.v68) {
        *(_QWORD*)(v10 + 48) = v10 + 16;
        (*(void (**)(__int64, __int64))(*(_QWORD*)v68_.v69 + 24LL))(
            (__int64)v68_.v69, (__int64)(v10 + 16));
      }
      else {
        *(_QWORD*)(v10 + 48) = (*(__int64 (**)(__int64))(
            *(_QWORD*)v68_.v69 + 16LL))((__int64)v68_.v69);
      }
      v11 = v10 + 64;
    }
    else {
      *(_QWORD*)(v10 + 48) = 0;
      v11 = v10 + 64;
    }
    goto LABEL_96;
  }
  v41 = *(_QWORD*)(a1 + 112);
  v42 = v10 - v41;
  v43 = ((__int64)(v10 - v41) >> 6) + 1;
  if (v43 >> 58 != 0) {
    goto LABEL_107;
  }
  v44 = v9 - v41;
  v45 = v44 >> 5;
  if (v44 >> 5 <= v43) {
    v45 = v43;
  }
  v17 = (unsigned __int64)v44 >= 0x7FFFFFFFFFFFFFC0LL;
  v46 = 0x3FFFFFFFFFFFFFFLL;
  if (!v17) {
    v46 = v45;
  }
  if (v46 >> 58 != 0) {
    goto LABEL_108;
  }
  v47 = v46 << 6;
  v48 = fw_memory_g_heap_manager_ptr;
  v49 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                       v46 << 6, 16, 0);
  v50 = v49 + v42;
  v51 = v68_.v69;
  *(float*)(v49 + v42) = a3;
  if (v51 != nullptr) {
    if (v51 == v68_.v68) {
      *(_QWORD*)(v50 + 48) = v49 + v42 + 16;
      (*(void (**)(__int64, __int64))(*(_QWORD*)v51 + 24LL))(
          (__int64)v51, (__int64)(v49 + v42 + 16));
    }
    else {
      *(_QWORD*)(v50 + 48) =
          (*(__int64 (**)(__int64))(*(_QWORD*)v51 + 16LL))((__int64)v51);
    }
  }
  else {
    *(_QWORD*)(v50 + 48) = 0;
  }
  v52 = v49 + v47;
  v53 = *(_QWORD*)(a1 + 112);
  v54 = *(_QWORD*)(a1 + 120);
  v11 = v50 + 64;
  v55 = v50 + v53 - v54;
  if (v54 == v53) {
    goto LABEL_92;
  }
  v56 = 0;
  do {
    v57 = v53 + v56;
    *(_DWORD*)(v55 + v56) = *(_DWORD*)(v53 + v56);
    v58 = *(_QWORD*)(v53 + v56 + 48);
    if (v58 != 0) {
      if (v57 + 16 == v58) {
        *(_QWORD*)(v55 + v56 + 48) = v55 + v56 + 16;
        (*(void (**)(__int64, __int64))(**(_QWORD**)(v57 + 48) + 24LL))(
            *(_QWORD*)(v57 + 48), (__int64)(v55 + v56 + 16));
      }
      else {
        *(_QWORD*)(v55 + v56 + 48) =
            (*(__int64 (**)(__int64))(*(_QWORD*)v58 + 16LL))(v58);
      }
    }
    else {
      *(_QWORD*)(v55 + v56 + 48) = 0;
    }
    v56 += 64;
  } while (v53 + v56 != v54);
  do {
    v60 = *(_QWORD**)(v53 + 48);
    *(_QWORD*)(v53 + 48) = 0;
    if ((_QWORD*)(v53 + 16) == v60) {
      v61 = 32;
    }
    else {
      if (v60 == nullptr) {
        goto LABEL_83;
      }
      v61 = 40;
    }
    (*(void (**)(__int64))(*v60 + v61))((__int64)v60);
    v62 = *(_QWORD**)(v53 + 48);
    if ((_QWORD*)(v53 + 16) == v62) {
      v59 = 32;
    LABEL_82:
      (*(void (**)(__int64))(*v62 + v59))((__int64)v62);
      goto LABEL_83;
    }
    if (v62 != nullptr) {
      v59 = 40;
      goto LABEL_82;
    }
  LABEL_83:
    v53 += 64;
  } while (v53 != v54);
  v53 = *(_QWORD*)(a1 + 112);
LABEL_92:
  *(_QWORD*)(a1 + 112) = v55;
  *(_QWORD*)(a1 + 120) = v11;
  *(_QWORD*)(a1 + 128) = v52;
  if (v53 != 0) {
    v63 = 128;
    if (*(_QWORD*)(*(_QWORD*)v48 + 200LL) == 0) {
      v63 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v48 + v63, v53);
  }
LABEL_96:
  *(_QWORD*)(a1 + 120) = v11;
LABEL_97:
  v64 = v68_.v69;
  v68_.v69 = nullptr;
  if (v64 == v68_.v68) {
    v65 = 32;
  LABEL_101:
    (*(void (**)(__int64))(*(_QWORD*)v64 + v65))((__int64)v64);
    if (v68_.v69 == v68_.v68) {
      v66 = 32;
    }
    else {
      if (v68_.v69 == nullptr) {
        return;
      }
      v66 = 40;
    }
    (*(void (**)(__int64))(*(_QWORD*)v68_.v69 + v66))((__int64)v68_.v69);
  }
  else if (v64 != nullptr) {
    v65 = 40;
    goto LABEL_101;
  }
}

#pragma GCC visibility pop
