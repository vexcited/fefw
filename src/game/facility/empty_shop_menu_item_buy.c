#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
extern __int64 (*GameData_20f3a48[])();
extern __int64 GameData_20f20a0;
extern __int64* GameData_212e008[9];
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD);
_QWORD* EmptyShopMenuItem_Buy_186b2c0(__int64* a1);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, __int64, __int64,
                                               float, float, __int64,
                                               unsigned int, unsigned int, int);
extern __int64* GameData_212e000[10];
extern __int64* GameData_212e030[4];
extern __int64 GameData_2131c68[45];
void snd_Fade_Fade_10c830(__int64, float);
__int64 EmptyShopMenuItem_Buy_BCall(__int64 a1);

extern __int64* GameData_212c878[6];
__int64 GameHr_8a1dc0(__int64**);
void __attribute__((noreturn)) std_vector_throw_length_error();
bool ShopMenuItem_Buy_1868b60(__int64);
bool TransporterConst_89ca00(unsigned __int16*);
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_TransporterConst_List_instance__ptr[6];
__int64 game_facility_anonymous_1872af0(__int64, char);
__int64 memcpy_plt(__int64, __int64, unsigned __int64);
__int64 memmove_plt(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
__attribute__((swiftcall)) void snd_play_ff2d0_alt1(PSEUDO_X8, __int64, __int64,
                                                    __int64, unsigned int,
                                                    unsigned int, int, float,
                                                    float);
__int64 EmptyShopMenuItem_Buy_186ad20(_QWORD* a1, _WORD* a2);

__int64 EmptyShopMenuItem_Buy_BCall(__int64 a1)
{
  _QWORD handle[2];
  __int64 v2;
  __int64* v3;
  __int64 v4;
  _QWORD v6[25];

  v2 = *(_QWORD*)(a1 + 8);
  if (v2 == 0) {
    return 3;
  }
  v3 = (__int64*)__dynamic_cast(v2, GameData_212e030[0], GameData_2131c68[0],
                                -2);
  if (v3 == nullptr || (int)((unsigned __int64)(v3[2] - v3[1]) >> 3) < 1) {
    return 3;
  }
  EmptyShopMenuItem_Buy_186b2c0(v3);
  v4 = __dynamic_cast(*(_QWORD*)(a1 + 8), GameData_212e030[0],
                      GameData_212e000[0], 0);
  (*(void (**)(__int64))(*(_QWORD*)v4 + 1128LL))(v4);
  (*(void (**)(__int64))(*(_QWORD*)v4 + 1136LL))(v4);
  (*(void (**)(__int64))(*(_QWORD*)v4 + 1120LL))(v4);
  snd_Fade_Fade_10c830((__int64)v6, 0x0.0p+0f);
  snd_play_ff2d0((void*)(handle), (__int64)"SE_SYS_Multiple_CancelAll",
                 (__int64)"SE_SYS_Multiple_CancelAll", 0x0.0p+0f,
                 0x1.0000000000000p+0f, (__int64)v6, 0, 0x10001u, 0);
  snd_Fade_Destroy_Fade(v6);
  return 13;
}

_QWORD* EmptyShopMenuItem_Buy_186b2c0(__int64* a1)
{
  __int64 v1;
  _QWORD* result;
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  struct {
    _QWORD v10[4];
    _QWORD* v11;
  } v10_;
  __int64 v12;

  v1 = *a1;
  a1[2] = a1[1];
  result = v10_.v10;
  v4 = *(_QWORD*)(v1 + 256);
  v3 = *(_QWORD*)(v1 + 264);
  v10_.v10[0] = GameData_20f3a48;
  v10_.v11 = v10_.v10;
  if (v3 == v4) {
    goto LABEL_12;
  }
  v5 = 0;
  v6 = GameData_212e008[0];
  do {
    v7 = *(_QWORD*)(v4 + 8 * v5);
    if (v7 != 0) {
      v8 = __dynamic_cast(v7, v6, &GameData_20f20a0, 0);
      if (v8 == 0) {
        goto LABEL_3;
      }
      v12 = v8;
      if (v10_.v11 == nullptr) {
        _ZNSt3__125__throw_bad_function_callB8nn210108Ev(0);
      }
      if (((*(__int64 (**)(_QWORD*, __int64*))(*v10_.v11 + 48LL))(v10_.v11,
                                                                  &v12) &
           1) != 0) {
        break;
      }
      v4 = *(_QWORD*)(v1 + 256);
      v3 = *(_QWORD*)(v1 + 264);
    }
  LABEL_3:
    ++v5;
  } while (v5 < (v3 - v4) >> 3);
  result = v10_.v11;
  if (v10_.v11 != v10_.v10) {
    if (v10_.v11 != nullptr) {
      v9 = 40;
      return (_QWORD*)(*(__int64 (**)(_QWORD*))(*result + v9))(result);
    }
    return result;
  }

LABEL_12:
  v9 = 32;
  return (_QWORD*)(*(__int64 (**)(_QWORD*))(*result + v9))(result);
}

__int64 EmptyShopMenuItem_Buy_186ad20(_QWORD* a1, _WORD* a2)
{
  // The result handle the callee writes through x8.
  __int64 x8_handle_[2];
  __int64 v3;
  __int64 v5;
  __int64 v6;
  char* v7;
  char* v8;
  unsigned __int64 v9;
  __int64 v10;
  char* v11;
  unsigned __int16* v13;
  __int64* v14;
  __int64 v15;
  _WORD* v16;
  int v17;
  bool v18;
  int v19;
  int v20;
  unsigned int v21;
  __int64 v22;
  unsigned __int16* v23;
  unsigned __int16* v24;
  __int64* v25;
  __int64 v26;
  __int64 v27;
  int v28;
  _WORD* v29;
  int v30;
  int v31;
  int v32;
  unsigned int v33;
  __int64 v34;
  unsigned __int16* v35;
  unsigned __int64 v36;
  __int64* v37;
  __int64 v38;
  __int64 v39;
  char* v40;
  __int64 v41;
  unsigned __int64 v42;
  __int64 v43;
  __int64 v44;
  unsigned __int64 v45;
  __int64 v46;
  unsigned __int64 v47;
  unsigned __int64 v48;
  __int64 v49;
  __int64 v50;
  signed __int64 v51;
  char* v52;
  _QWORD v53[25];

  v3 = *(_QWORD*)(*a1 + 336LL);
  if (v3 == 0) {
    return 1;
  }
  v5 = __dynamic_cast(v3, GameData_212e008[0], &GameData_20f20a0, 0);
  if (v5 == 0) {
    return 1;
  }
  v6 = v5;
  if (((*(__int64 (**)(__int64))(*(_QWORD*)v5 + 464LL))(v5) & 1) == 0) {
    v13 =
        (unsigned __int16*)(*(__int64 (**)(__int64))(*(_QWORD*)v6 + 560LL))(v6);
    v14 = GameData_212c878[0];
    v15 = *(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) + 8LL * *v13);
    if ((((0x10000000000LL << *(_BYTE*)(v15 + 72)) |
          (1LL << *(_BYTE*)(v15 + 73))) &
         0xFFBFFFFFFFA39FFFLL) != 0 ||
        (unsigned int)GameHr_8a1dc0(*(__int64***)(v6 + 120)) == 0 ||
        ShopMenuItem_Buy_1868b60(v6)) {
      return 3;
    }
    v16 = *(_WORD**)(v6 + 104);
    if (v16 != nullptr) {
      if (v16[414] != 0) {
        v17 = (v16[418] != 0) + 1;
      }
      else {
        v17 = v16[418] != 0;
      }
      if (v16[422] != 0) {
        ++v17;
      }
      v18 = v16[426] == 0;
      v19 = (unsigned __int16)v16[430];
      v20 = (unsigned __int16)v16[434];
      if (!v18) {
        ++v17;
      }
      if (v19 != 0) {
        ++v17;
      }
      v21 = v20 != 0 ? v17 + 1 : v17;
      if (v21 <= 5) {
        v22 = *(_QWORD*)(*(_QWORD*)(*v14 + 64) +
                         8LL * *(unsigned __int16*)(*(__int64 (**)(__int64))(
                                   *(_QWORD*)v6 + 560LL))(v6));
        if ((((0x10000000000LL << *(_BYTE*)(v22 + 72)) |
              (1LL << *(_BYTE*)(v22 + 73))) &
             0xFFBFFFFFFFA39FFFLL) != 0) {
          return 3;
        }
      }
    }
    v23 =
        (unsigned __int16*)(*(__int64 (**)(__int64))(*(_QWORD*)v6 + 560LL))(v6);
    if (TransporterConst_89ca00(v23)) {
      return 3;
    }
    return 2;
  }
  if (*(_BYTE*)(v6 + 88) != 1) {
    if (a1[2] - a1[1] > 0x1F30u) {
      return 3;
    }
    v24 =
        (unsigned __int16*)(*(__int64 (**)(__int64))(*(_QWORD*)v6 + 560LL))(v6);
    v25 = GameData_212c878[0];
    v26 = *(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) + 8LL * *v24);
    if ((((0x10000000000LL << *(_BYTE*)(v26 + 72)) |
          (1LL << *(_BYTE*)(v26 + 73))) &
         0xFFBFFFFFFFA39FFFLL) != 0) {
      v27 = (a1[2] - a1[1]) >> 3;
      if (a2 != nullptr) {
        if (a2[414] != 0) {
          v28 = (a2[418] != 0) + 1;
        }
        else {
          v28 = a2[418] != 0;
        }
        if (a2[422] != 0) {
          ++v28;
        }
        if (a2[426] != 0) {
          ++v28;
        }
        if (a2[430] != 0) {
          ++v28;
        }
        if (a2[434] != 0) {
          ++v28;
        }
        if ((int)v27 + v28 + 1 <= 6) {
          goto LABEL_72;
        }
      }
      else if (
          (signed __int32)((int)v27 +
                           *(int*)(*(_QWORD*)(*(_QWORD*)
                                                  game_TransporterConst_List_instance__ptr
                                                      [0] +
                                              8LL) +
                                   84LL) +
                           1) <=
          (signed __int32)*(
              _DWORD*)(*(_QWORD*)(*(_QWORD*)
                                      game_TransporterConst_List_instance__ptr
                                          [0] +
                                  8LL) +
                       72LL)) {
      LABEL_72:
        v37 = (__int64*)a1[2];
        v36 = a1[3];
        if ((unsigned __int64)v37 >= v36) {
          v39 = a1[1];
          v40 = (char*)v37 - v39;
          v41 = ((__int64)v37 - v39) >> 3;
          v42 = v41 + 1;
          if ((unsigned __int64)(v41 + 1) >> 61 != 0) {
            std_vector_throw_length_error();
          }
          v43 = v36 - v39;
          v44 = fw_memory_g_heap_manager_ptr;
          if (v43 >> 2 > v42) {
            v42 = v43 >> 2;
          }
          if ((unsigned __int64)v43 >= 0x7FFFFFFFFFFFFFF8LL) {
            v45 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else {
            v45 = v42;
          }
          if (v45 != 0) {
            if (v45 >> 61 != 0) {
              _ZSt28__throw_bad_array_new_lengthB8nn210108v();
            }
            v46 = fw_memory_HeapManager_Allocate(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v45, 16, 0);
          }
          else {
            v46 = 0;
          }
          v47 = v46 + 8 * v45;
          v48 = (unsigned __int64)v37 - v39;
          v49 = (__int64)&v40[v46 + -8 * v41];
          *(_QWORD*)&v40[v46] = v6;
          v38 = (__int64)&v40[v46 + 8];
          memcpy_plt(v49, v39, v48);
          a1[1] = v49;
          a1[2] = v38;
          a1[3] = v47;
          if (v39 != 0) {
            v50 = 128;
            if (*(_QWORD*)(*(_QWORD*)v44 + 200LL) == 0) {
              v50 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v44 + v50, v39);
          }
        }
        else {
          *v37 = v6;
          v38 = (__int64)(v37 + 1);
        }
        a1[2] = v38;
        goto LABEL_97;
      }
    }
    else {
      v29 = *(_WORD**)(v6 + 104);
      if (v29 != nullptr) {
        if (v29[414] != 0) {
          v30 = (v29[418] != 0) + 1;
        }
        else {
          v30 = v29[418] != 0;
        }
        if (v29[422] != 0) {
          ++v30;
        }
        v18 = v29[426] == 0;
        v31 = (unsigned __int16)v29[430];
        v32 = (unsigned __int16)v29[434];
        if (!v18) {
          ++v30;
        }
        if (v31 != 0) {
          ++v30;
        }
        v33 = v32 != 0 ? v30 + 1 : v30;
        if (v33 <= 5) {
          v34 = *(_QWORD*)(*(_QWORD*)(*v25 + 64) +
                           8LL * *(unsigned __int16*)(*(__int64 (**)(__int64))(
                                     *(_QWORD*)v6 + 560LL))(v6));
          if ((((0x10000000000LL << *(_BYTE*)(v34 + 72)) |
                (1LL << *(_BYTE*)(v34 + 73))) &
               0xFFBFFFFFFFA39FFFLL) != 0) {
            goto LABEL_72;
          }
        }
      }
      v35 = (unsigned __int16*)(*(__int64 (**)(__int64))(*(_QWORD*)v6 + 560LL))(
          v6);
      if (TransporterConst_89ca00(v35)) {
        goto LABEL_72;
      }
    }
    return 2;
  }
  v8 = (char*)a1[1];
  v7 = (char*)a1[2];
  if (v8 != v7) {
    v9 = v7 - v8 - 8;
    if ((~(_BYTE)v9 & 0x18) != 0) {
      v10 = ((unsigned __int8)((unsigned int)v9 >> 3) + 1) & 3;
      while (v6 != *(_QWORD*)v8) {
        v8 += 8;
        if (--v10 == 0) {
          goto LABEL_10;
        }
      }
      goto LABEL_94;
    }
  LABEL_10:
    if (v9 >= 0x18) {
      v8 += 16;
      while (1) {
        if (v6 == *((_QWORD*)v8 - 2)) {
          v8 -= 16;
          goto LABEL_94;
        }
        if (v6 == *((_QWORD*)v8 - 1)) {
          v8 -= 8;
          goto LABEL_94;
        }
        if (v6 == *(_QWORD*)v8) {
          goto LABEL_94;
        }
        if (v6 == *((_QWORD*)v8 + 1)) {
          break;
        }
        v11 = v8 + 16;
        v8 += 32;
        if (v11 == v7) {
          goto LABEL_97;
        }
      }
      v8 += 8;
    LABEL_94:
      v51 = v7 - (v8 + 8);
      if (v7 != v8 + 8) {
        memmove_plt((__int64)v8, (__int64)(v8 + 8), v7 - (v8 + 8));
      }
      a1[2] = &v8[v51];
    }
  }
LABEL_97:
  if (*(_BYTE*)(v6 + 88) != 0) {
    v52 = "SE_SYS_Multiple_Cancel";
  }
  else {
    v52 = "SE_SYS_Multiple_Select";
  }
  snd_Fade_Fade_10c830((__int64)v53, 0x0.0p+0f);
  snd_play_ff2d0_alt1((void*)x8_handle_, (__int64)v52, (__int64)v52,
                      (__int64)v53, 0, 0x10001u, 0, 0x0.0p+0f,
                      0x1.0000000000000p+0f);
  snd_Fade_Destroy_Fade(v53);
  game_facility_anonymous_1872af0(v6, (*(_BYTE*)(v6 + 88) & 1) == 0);
  return 0;
}

#pragma GCC visibility pop
