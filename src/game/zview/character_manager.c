#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*GameData_1fd7dc8[])();
extern __int64 (*game_zview_CharacterManager_vtable[])();
extern __int64 GameData_21f3cb0;
extern __int64 GameData_220b6f0;
extern __int64 fw_memory_g_heap_manager_ptr;
extern int GameData_220f814;
__int64 CharacterManager_Destructor(_QWORD* a1);
extern __int64 GameData_21323e8[4];
float game_zview_ceb570(__int64, float result);
void game_zview_CharacterManager_PersistentImpl_lambda0_Invoke(__int64 a1,
                                                               float a2,
                                                               __int64 a3,
                                                               atomic_uint* a4);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_zview_cf29e0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
extern _DWORD* GameData_212d168;
extern __int64 GameData_21d96b8;
extern __int64 fw_memory_g_heap_manager;
void game_zview_ceb260(__int64, char);
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error(void);
void CharacterManager_cf02a0(_QWORD* a1);

__int64 CharacterModel_cf4c10(__int64);
__int64 CharacterModel_cf5c00(__int64);
extern __int64 GameData_21c6978;
__int64 HubCharacterNatives_cf7940(__int64);
extern __int64 game_ProcFadeView_instance_;
extern __int64 game_ProcGameSkipView_instance_;
void game_zview_cebf00(__int64 a1, int a2);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64);
void CharacterManager_ceb260(__int64 a1, char a2);
void __attribute__((noreturn)) GameHr_8123d0();
__int64* GameHr_cf32c0(__int64* result, __int64*, __int64*);
__int64* GameHr_cf3470(__int64*, __int64*, __int64*, __int64*, __int64*);
bool GameHr_cf3580(__int64*, __int64*);
__int64* game_zview_cf33a0(__int64*, __int64*, __int64*, __int64*);
__int64* CharacterManager_cf29e0(__int64* result, __int64* a2, __int64 a3,
                                 char a4);

__int64 CharacterManager_Destructor(_QWORD* a1)
{
  __int64 v2;
  float v3;
  __int64 v4;
  __int64 i;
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
  __int64* v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 result;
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

  *a1 = game_zview_CharacterManager_vtable;
  v2 = GameData_21f3cb0;
  if (GameData_21f3cb0 != 0) {
    v3 = *(float*)(GameData_21f3cb0 + 1012);
    *(_DWORD*)(GameData_21f3cb0 + 1016) = 0;
    *(float*)(v2 + 1008) = v3 + 0.0;
  }
  v4 = a1[1];
  for (i = a1[2]; i != v4; i -= 16) {
    v6 = *(_QWORD*)(i - 8);
    if (v6 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                                    0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
      std___1___shared_weak_count___release_weak(v6);
    }
  }
  a1[2] = v4;
  v7 = a1[29];
  v8 = fw_memory_g_heap_manager_ptr;
  if (v7 != 0) {
    v9 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    a1[30] = v7;
    v10 = 128;
    if (*(_QWORD*)(v9 + 200) == 0) {
      v10 = 56;
    }
    nn_mem_StandardAllocator_Free(v9 + v10, v7);
  }
  v11 = a1[20];
  if (v11 != 0) {
    v12 = *(_QWORD*)v8;
    a1[21] = v11;
    v13 = 128;
    if (*(_QWORD*)(v12 + 200) == 0) {
      v13 = 56;
    }
    nn_mem_StandardAllocator_Free(v12 + v13, v11);
  }
  v14 = a1[17];
  if (v14 != 0) {
    v15 = *(_QWORD*)v8;
    a1[18] = v14;
    v16 = 128;
    if (*(_QWORD*)(v15 + 200) == 0) {
      v16 = 56;
    }
    nn_mem_StandardAllocator_Free(v15 + v16, v14);
  }
  v17 = a1[14];
  if (v17 != 0) {
    v18 = *(_QWORD*)v8;
    a1[15] = v17;
    v19 = 128;
    if (*(_QWORD*)(v18 + 200) == 0) {
      v19 = 56;
    }
    nn_mem_StandardAllocator_Free(v18 + v19, v17);
  }
  v20 = a1[11];
  if (v20 != 0) {
    v21 = *(_QWORD*)v8;
    a1[12] = v20;
    v22 = 128;
    if (*(_QWORD*)(v21 + 200) == 0) {
      v22 = 56;
    }
    nn_mem_StandardAllocator_Free(v21 + v22, v20);
  }
  v23 = (__int64*)a1[9];
  a1[9] = 0;
  if (v23 != nullptr) {
    v24 = v23[3];
    if (v24 != 0) {
      v25 = *(_QWORD*)v8;
      v23[4] = v24;
      v26 = 128;
      if (*(_QWORD*)(v25 + 200) == 0) {
        v26 = 56;
      }
      nn_mem_StandardAllocator_Free(v25 + v26, v24);
    }
    v27 = *v23;
    if (*v23 != 0) {
      v28 = *(_QWORD*)v8;
      v23[1] = v27;
      v29 = 128;
      if (*(_QWORD*)(v28 + 200) == 0) {
        v29 = 56;
      }
      nn_mem_StandardAllocator_Free(v28 + v29, v27);
    }
    v30 = 128;
    if (*(_QWORD*)(*(_QWORD*)v8 + 200LL) == 0) {
      v30 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v8 + v30, v23);
  }
  result = a1[8];
  a1[8] = 0;
  if (result != 0) {
    result = (*(__int64 (**)(__int64))(*(_QWORD*)result + 8LL))(result);
  }
  v32 = a1[4];
  if (v32 != 0) {
    v33 = a1[5];
    if (v32 == v33) {
      goto LABEL_51;
    }
    do {
      v34 = *(_QWORD*)(v33 - 8);
      if (v34 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v34 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v34 + 16LL))(v34);
        result = std___1___shared_weak_count___release_weak(v34);
      }
      v33 -= 16;
    } while (v33 != v32);
    v35 = a1[4];
    a1[5] = v32;
    v32 = v35;
    if (v35 != 0) {
    LABEL_51:
      v36 = 128;
      if (*(_QWORD*)(*(_QWORD*)v8 + 200LL) == 0) {
        v36 = 56;
      }
      result = nn_mem_StandardAllocator_Free(*(_QWORD*)v8 + v36, v32);
    }
  }
  v37 = a1[1];
  if (v37 != 0) {
    v38 = a1[2];
    if (v37 == v38) {
      goto LABEL_62;
    }
    do {
      v39 = *(_QWORD*)(v38 - 8);
      if (v39 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v39 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v39 + 16LL))(v39);
        result = std___1___shared_weak_count___release_weak(v39);
      }
      v38 -= 16;
    } while (v38 != v37);
    v40 = a1[1];
    a1[2] = v37;
    v37 = v40;
    if (v40 != 0) {
    LABEL_62:
      v41 = 128;
      if (*(_QWORD*)(*(_QWORD*)v8 + 200LL) == 0) {
        v41 = 56;
      }
      result = nn_mem_StandardAllocator_Free(*(_QWORD*)v8 + v41, v37);
    }
  }
  *a1 = GameData_1fd7dc8;
  if ((_QWORD*)GameData_220b6f0 == a1) {
    GameData_220b6f0 = 0;
    GameData_220f814 = 0;
  }
  return result;
}

void CharacterManager_cf02a0(_QWORD* a1)
{
  __int64 v1;
  __int64 v2;
  _QWORD* v3;
  __int64 v4;
  __int64 v5;
  int v7;
  __int64 v8;
  __int64* v9;
  __int64* v10;
  __int64* v11;
  __int64 v12;
  char* v13;
  char* v14;
  unsigned __int64 v15;
  __int64 v16;
  char* v17;
  unsigned __int64 v18;
  __int64 v19;
  char* v20;
  __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  unsigned __int64 v24;
  __int64 v25;
  unsigned __int64 v26;
  char* v27;
  __int64 v28;
  __int64 v29;
  __int64* v30;
  __int64 v31;
  __int64* v32;
  __int64* v33;
  __int64 v34;
  int v35;
  int v36;
  bool v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  int v41;
  int v42;

  v2 = a1[17];
  v1 = a1[18];
  v3 = a1;
  if (v2 != v1) {
    while (*GameData_212d168 != 1) {
      v4 = *(_QWORD*)(*(_QWORD*)v2 + 8LL);
      if ((*(_BYTE*)(v4 + 152) & 1) == 0 || (*(_BYTE*)(v4 + 145) & 1) != 0) {
        break;
      }
      v2 += 8;
      if (v2 == v1) {
        goto LABEL_20;
      }
    }
  }
  v5 = v2 + 8;
  if (v2 != v1 && v5 != v1) {
    v7 = *GameData_212d168;
    do {
      if (v7 != 1) {
        v8 = *(_QWORD*)(*(_QWORD*)v5 + 8LL);
        if ((*(_BYTE*)(v8 + 152) & 1) != 0 && (*(_BYTE*)(v8 + 145) & 1) == 0) {
          *(_QWORD*)v2 = *(_QWORD*)v5;
          v2 += 8;
        }
      }
      v5 += 8;
    } while (v5 != v1);
    v1 = a1[18];
  }
  if (v2 != v1) {
    a1[18] = v2;
  }
LABEL_20:
  if ((*(_BYTE*)(GameData_21d96b8 + 48) & 8) != 0) {
    v38 = a1[1];
    v39 = a1[2];
    while (v38 != v39) {
      a1 = *(_QWORD**)v38;
      v40 = *(_QWORD*)(*(_QWORD*)v38 + 8LL);
      v41 = *(unsigned __int8*)(v40 + 44);
      v42 = *(_DWORD*)(v40 + 40);
      if (v41 == 1 && v42 == 3) {
        game_zview_ceb260((__int64)a1, 1);
      }
      v38 += 16;
    }
  }
  v9 = (__int64*)v3[14];
  v10 = (__int64*)v3[1];
  v11 = (__int64*)v3[2];
  v3[15] = v9;
  if (v10 != v11) {
    while (1) {
      v12 = *v10;
      if (*(_BYTE*)(*v10 + 456) == 1) {
        v14 = (char*)v3[17];
        v13 = (char*)v3[18];
        if (v14 != v13) {
          v15 = v13 - v14 - 8;
          if ((~(_BYTE)v15 & 0x18) == 0) {
          LABEL_32:
            if (v15 >= 0x18) {
              v14 += 16;
              while (1) {
                if (*((_QWORD*)v14 - 2) == v12) {
                  if (v14 - 16 != v13) {
                    goto LABEL_25;
                  }
                  goto LABEL_44;
                }
                if (*((_QWORD*)v14 - 1) == v12) {
                  v14 -= 8;
                  goto LABEL_43;
                }
                if (*(_QWORD*)v14 == v12) {
                  goto LABEL_43;
                }
                if (*((_QWORD*)v14 + 1) == v12) {
                  break;
                }
                v17 = v14 + 16;
                v14 += 32;
                if (v17 == v13) {
                  goto LABEL_44;
                }
              }
              if (v14 + 8 != v13) {
                goto LABEL_25;
              }
            }
          LABEL_44:
            v18 = v3[16];
            if ((unsigned __int64)v9 < v18) {
              *v9++ = v12;
            }
            else {
              v19 = v3[14];
              v20 = (char*)v9 - v19;
              v21 = ((__int64)v9 - v19) >> 3;
              v22 = v21 + 1;
              if ((unsigned __int64)(v21 + 1) >> 61 != 0) {
                std_vector_throw_length_error();
              }
              v23 = v18 - v19;
              if (v23 >> 2 > v22) {
                v22 = v23 >> 2;
              }
              if ((unsigned __int64)v23 >= 0x7FFFFFFFFFFFFFF8LL) {
                v24 = 0x1FFFFFFFFFFFFFFFLL;
              }
              else {
                v24 = v22;
              }
              if (v24 != 0) {
                if (v24 >> 61 != 0) {
                  _ZSt28__throw_bad_array_new_lengthB8nn210108v(a1);
                }
                v25 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager,
                                                     8 * v24, 16, 0);
              }
              else {
                v25 = 0;
              }
              v26 = v25 + 8 * v24;
              v27 = (char*)v9 - v19;
              v28 = (__int64)&v20[v25 + -8 * v21];
              *(_QWORD*)&v20[v25] = v12;
              v9 = (__int64*)&v20[v25 + 8];
              a1 = (_QWORD*)memcpy(v28, v19, v27);
              v3[14] = v28;
              v3[15] = v9;
              v3[16] = v26;
              if (v19 != 0) {
                v29 = 128;
                if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
                  v29 = 56;
                }
                a1 = (_QWORD*)nn_mem_StandardAllocator_Free(
                    fw_memory_g_heap_manager + v29, v19);
              }
            }
            v3[15] = v9;
            goto LABEL_25;
          }
          v16 = ((unsigned __int8)((unsigned int)v15 >> 3) + 1) & 3;
          while (*(_QWORD*)v14 != v12) {
            v14 += 8;
            if (--v16 == 0) {
              goto LABEL_32;
            }
          }
        }
      LABEL_43:
        if (v14 == v13) {
          goto LABEL_44;
        }
      }
    LABEL_25:
      v10 += 2;
      if (v10 == v11) {
        v30 = (__int64*)v3[14];
        if (v30 != v9) {
          game_zview_cf29e0(
              v3[14], v9, (2 * __clz(((__int64)v9 - (__int64)v30) >> 3)) ^ 0x7E,
              1);
          v30 = (__int64*)v3[14];
          v9 = (__int64*)v3[15];
        }
        while (v30 != v9) {
          v31 = *v30++;
          game_zview_ceb260(v31, 1);
        }
        break;
      }
    }
  }
  v32 = (__int64*)v3[1];
  v33 = (__int64*)v3[2];
  while (v32 != v33) {
    v34 = *v32;
    v32 += 2;
    game_zview_ceb260(v34, 0);
  }
  if (*((int*)v3 + 46) > 0 && v3[15] != v3[14]) {
    v35 = 1;
  LABEL_71:
    *((_DWORD*)v3 + 47) = v35;
    goto LABEL_72;
  }
  v36 = *((_DWORD*)v3 + 47);
  v37 = __OFSUB__(v36, 1);
  v35 = v36 - 1;
  if (v35 < 0 == v37) {
    goto LABEL_71;
  }
LABEL_72:
  *((_DWORD*)v3 + 46) = 0;
}

void game_zview_CharacterManager_PersistentImpl_lambda0_Invoke(__int64 a1,
                                                               float a2,
                                                               __int64 a3,
                                                               atomic_uint* a4)
{
  int v4;
  unsigned int v7;
  signed int add;
  int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;

  v4 = *(_DWORD*)(a1 + 16);
  if (v4 >= 1) {
    if (v4 / (int)((((*(_QWORD*)(*(_QWORD*)GameData_21323e8[0] + 2088LL) -
                      *(_QWORD*)(*(_QWORD*)GameData_21323e8[0] + 2080LL)) >>
                     2) &
                    0xFFFFFFFE) +
                   2) <=
        1) {
      v7 = 1;
    }
    else {
      v7 = v4 / (int)((((*(_QWORD*)(*(_QWORD*)GameData_21323e8[0] + 2088LL) -
                         *(_QWORD*)(*(_QWORD*)GameData_21323e8[0] + 2080LL)) >>
                        2) &
                       0xFFFFFFFE) +
                      2);
    }
    do {
      add = atomic_fetch_add(a4, v7);
      if (add < v4) {
        v9 = add + v7;
        v10 = add;
        v11 = 16LL * add;
        if ((int)(add + v7) >= v4) {
          v9 = v4;
        }
        v12 = v9;
        do {
          a2 = game_zview_ceb570(*(_QWORD*)(*(_QWORD*)(a1 + 8) + v11), a2);
          ++v10;
          v11 += 16;
        } while (v10 < v12);
        add = v10;
      }
      if (v7 >> 1 <= 1) {
        v7 = 1;
      }
      else {
        v7 >>= 1;
      }
    } while (add < v4);
  }
}

void CharacterManager_ceb260(__int64 a1, char a2)
{

#pragma clang fp contract(off)
  int v3;
  bool v4;
  int v5;
  int v6;
  int v7;
  unsigned __int64 v8;
  __int128 v9;
  int v10;
  __int64 v11;
  int* v12;
  _BOOL4 v13;
  __int64 v14;
  float v15;
  char v16;
  __int64 v17;
  int v18;
  __int64 v19;
  __int64 v21;
  int v22;
  __int64 v23;
  int v24;
  int v25;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  float v30;
  __int64 v31;
  __int64 v32;
  float32x4_t v33;
  float32x4_t v34;
  float32x4_t v35;
  int8x16_t v36;

  if ((a2 & 1) != 0) {
    if ((*(_BYTE*)(a1 + 464) & 1) != 0) {
      return;
    }
    *(_BYTE*)(a1 + 464) = 1;
  }
  else if (*(_BYTE*)(a1 + 464) != 0) {
    *(_BYTE*)(a1 + 464) = 0;
    return;
  }
  v3 = *(_DWORD*)(a1 + 508);
  v4 = __OFSUB__(v3, 1);
  v5 = v3 - 1;
  if (v5 < 0 == v4) {
    *(_DWORD*)(a1 + 508) = v5;
  }
  if (*(_BYTE*)(a1 + 504) == 1) {
    --*(_DWORD*)(a1 + 496);
    if (game_ProcGameSkipView_instance_ != 0 &&
        *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3) {
      v6 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
      v7 = (v6 & 8) != 0 ? 2 : 3;
      if ((v7 & v6) == 0) {
        goto LABEL_21;
      }
    }
    if (game_ProcFadeView_instance_ == 0) {
      goto LABEL_22;
    }
    v8 = game_ProcFadeView_instance_ +
         ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ +
                                                480)
          << 6);
    if (*(float*)(v8 + 172) == *(float*)(v8 + 168)) {
      v9 = COERCE_AS(__typeof__(v9),
                     (*(__n128(**)(unsigned __int64))(*(_QWORD*)(v8 + 160) +
                                                      16LL))(v8 + 160));
    }
    else {
      v9 = *(_OWORD*)(v8 + 208);
    }
    if (*((float*)&v9 + 3) == 0x1.0000000000000p+0f &&
        LANES128_OF(((__n128 (*)(unsigned __int64, float)) *
                     (_QWORD*)(*(_QWORD*)(v8 + 160) + 16LL))(
                        v8 + 160, *((float*)&v9 + 3)))
                .n128_f32[3] == 0x1.0000000000000p+0f) {
    LABEL_21:
      *(_DWORD*)(a1 + 496) = 0;
    }
    else {
    LABEL_22:
      if (*(int*)(a1 + 496) > 0) {
        goto LABEL_24;
      }
    }
    game_zview_cebf00(a1, *(_DWORD*)(a1 + 500));
  }
LABEL_24:
  v10 = *(_DWORD*)(a1 + 512);
  v11 = *(_QWORD*)(a1 + 8);
  v12 = (int*)GameData_212d168;
  v13 = *GameData_212d168 != 1 && (*(_BYTE*)(v11 + 152) & 1) != 0 &&
        *(_BYTE*)(v11 + 145) != 1;
  v14 = *(_QWORD*)(v11 + 328);
  v15 = 0x0.0p+0f;
  v16 = v10 != 2 || v13;
  if (v10 == 0) {
    v15 = 0x1.0000000000000p+0f;
  }
  v17 = *(_QWORD*)(v14 + 360);
  *(_DWORD*)(v14 + 224) = 0;
  *(float*)(v14 + 208) = v15;
  *(float*)(v14 + 212) = v15;
  *(_BYTE*)(v14 + 228) = 1;
  *(_BYTE*)(v14 + 369) = 1;
  CharacterModel_cf5c00(v17);
  v18 = *v12;
  v19 = *(_QWORD*)(a1 + 8);
  *(_BYTE*)(v19 + 364) = v16;
  if ((v18 == 4 || v18 == 2) &&
      ((v13 | *(unsigned __int8*)(v19 + 145)) & 1) != 0) {
    v21 = HubCharacterNatives_cf7940(v19);
    if (v21 != 0) {
      v22 = *(unsigned __int8*)(v21 + 288);
      if (v22 == 1) {
        v23 = v21;
        do {
          v23 = *(_QWORD*)(v23 + 736);
          v24 = v23 == 0;
        } while (v23 != 0 && (*(_BYTE*)(v23 + 288) & 1) != 0);
      }
      else {
        v24 = 0;
      }
      v25 = *(unsigned __int8*)(v19 + 364);
      if (v25 != v24 && v22 != v25) {
        *(_BYTE*)(v21 + 288) = v25;
      }
    }
  }
  CharacterModel_cf4c10(*(_QWORD*)(a1 + 8) + 32LL);
  if (*(_BYTE*)(a1 + 456) == 1) {
    *(_BYTE*)(a1 + 456) = 0;
  }
  v27 = *(_QWORD*)(a1 + 8);
  if ((*(_BYTE*)(v27 + 145) & 1) == 0 && *v12 != 1 &&
      (*(_BYTE*)(v27 + 152) & 1) != 0 && GameData_21c6978 != 0) {
    v28 = *(_QWORD*)(GameData_21c6978 + 32);
    if (*(_QWORD*)(GameData_21c6978 + 24) != v28) {
      v29 = *(_QWORD*)(v28 - 8);
      if (v29 != 0) {
        v30 = *(float*)(a1 + 460);
        v31 = *(_QWORD*)(v29 + 24);
        v32 = *(_QWORD*)(v29 + 32);
        if (v32 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v32 + 8), 1u,
                                    memory_order_relaxed);
          if (atomic_fetch_add((atomic_ullong* volatile)(v32 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v32 + 16LL))(v32);
            std___1___shared_weak_count___release_weak_alt1(v32);
          }
        }
        if (v31 != 0) {
          *(long double*)&v33 = ((long double (*)(__int64)) *
                                 (_QWORD*)(*(_QWORD*)v31 + 40LL))(v31);
          v34 = *(float32x4_t*)(*(_QWORD*)(a1 + 16) + 560LL);
          *(_BYTE*)(a1 + 456) = 1;
          v35 = vsubq_f32(v33, v34);
          v36 = vmulq_f32(v35, v35);
          LANES128(v36).n128_u64[0] =
              LANES64_OF(
                  vadd_f32(COERCE_AS(
                               float32x2_t,
                               LANES128_OF(vextq_s8(v36, v36, 8u)).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v36).n128_u64[0])))
                  .n64_u64[0];
          *(float*)(a1 + 452) =
              v30 + LANES64_OF(
                        vsqrt_f32(vpadd_f32(
                            COERCE_AS(float32x2_t, LANES128(v36).n128_u64[0]),
                            COERCE_AS(float32x2_t, LANES128(v36).n128_u64[0]))))
                        .n64_f32[0];
        }
      }
    }
  }
}

__int64* CharacterManager_cf29e0(__int64* result, __int64* a2, __int64 a3,
                                 char a4)
{

#pragma clang fp contract(off)
  __int64* v7;
  __int64* v8;
  __int64* v9;
  __int64 v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  float v15;
  __int64* v16;
  __int64 v17;
  float v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64* v27;
  __int64* v28;
  __int64* v29;
  float v30;
  __int64 v31;
  __int64 v32;
  bool v33;
  __int64 v34;
  __int64 v35;
  unsigned __int64 v36;
  float v37;
  __int64* v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  float v44;
  __int64 v45;
  __int64 v46;
  __int64* v47;
  __int64 v48;
  __int64 v49;
  __int64* v50;
  bool v52;
  __int64 v53;
  __int64* v54;
  __int64* v55;
  __int64* v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  signed __int64 v61;
  signed __int64 v62;
  signed __int64 v63;
  __int64 v64;
  __int64* v65;
  __int64 v66;
  __int64 v67;
  __int64* v68;
  __int64 v69;
  __int64* v70;
  __int64 v71;
  __int64 v72;
  bool v73;
  __int64 v74;
  __int64 v75;
  __int64* v76;
  __int64* v77;
  __int64* v78;
  __int64 v79;
  __int64* v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  unsigned __int64 v85;
  unsigned __int64 v86;
  __int64* v87;
  __int64 v88;
  __int64 v89;
  __int64* v90;
  __int64 v91;
  __int64* v92;
  __int64 v93;
  __int64* v94;

  v7 = result;
LABEL_2:
  v8 = a2 - 1;
  v9 = v7;
  while (1) {
    v7 = v9;
    v10 = ((__int64)a2 - (__int64)v9) >> 3;
    if (v10 > 2) {
      switch (v10) {
      case 3LL:
        return GameHr_cf32c0(v9, v9 + 1, a2 - 1);
      case 4LL:
        return game_zview_cf33a0(v9, v9 + 1, v9 + 2, a2 - 1);
      case 5LL:
        return GameHr_cf3470(v9, v9 + 1, v9 + 2, v9 + 3, a2 - 1);
      default:
        break;
      }
      goto LABEL_10;
    }
    if ((unsigned __int64)v10 < 2) {
      return result;
    }
    if (v10 == 2) {
      break;
    }
  LABEL_10:
    if (v10 <= 23) {
      v50 = v9 + 1;
      v52 = v9 == a2 || v50 == a2;
      if ((a4 & 1) != 0) {
        if (v52) {
          return result;
        }
        v53 = 8;
        v54 = v9;
        while (1) {
          v56 = v50;
          v57 = v54[1];
          if ((*(_BYTE*)(v57 + 456) & 1) == 0) {
            break;
          }
          v58 = *v54;
          if ((*(_BYTE*)(v58 + 456) & 1) == 0) {
            break;
          }
          if (*(float*)(v57 + 452) < *(float*)(v58 + 452)) {
            v59 = v53;
            do {
              v60 = v59 - 8;
              *(__int64*)((char*)v9 + v59) = v58;
              if (v59 == 8) {
                v55 = v9;
                goto LABEL_98;
              }
              if ((*(_BYTE*)(v57 + 456) & 1) == 0) {
                goto LABEL_162;
              }
              v58 = *(__int64*)((char*)v9 + v59 - 16);
              if ((*(_BYTE*)(v58 + 456) & 1) == 0) {
                goto LABEL_162;
              }
              v59 -= 8;
            } while (*(float*)(v57 + 452) < *(float*)(v58 + 452));
            v55 = (__int64*)((char*)v9 + v60);
          LABEL_98:
            *v55 = v57;
          }
          v50 = v56 + 1;
          v53 += 8;
          v54 = v56;
          if (v56 + 1 == a2) {
            return result;
          }
        }
      }
      else {
        if (v52) {
          return result;
        }
        while (1) {
          v91 = v7[1];
          v92 = v50;
          if ((*(_BYTE*)(v91 + 456) & 1) == 0) {
            break;
          }
          v93 = *v7;
          if ((*(_BYTE*)(*v7 + 456) & 1) == 0) {
            break;
          }
          if (*(float*)(v91 + 452) < *(float*)(v93 + 452)) {
            v94 = v92;
            do {
              *v94 = v93;
              if ((*(_BYTE*)(v91 + 456) & 1) == 0) {
                goto LABEL_162;
              }
              v93 = *(v94 - 2);
              if ((*(_BYTE*)(v93 + 456) & 1) == 0) {
                goto LABEL_162;
              }
              --v94;
            } while (*(float*)(v91 + 452) < *(float*)(v93 + 452));
            *v94 = v91;
          }
          v50 = v92 + 1;
          v7 = v92;
          if (v92 + 1 == a2) {
            return result;
          }
        }
      }
    LABEL_162:
      GameHr_8123d0();
    }
    if (a3 == 0) {
      if (v9 != a2) {
        v61 = (unsigned __int64)(v10 - 2) >> 1;
        v62 = v61;
        while (1) {
          v63 = v62;
          if (v61 >= v62) {
            v64 = (2 * (v62 & 0x3FFFFFFFFFFFFFFFLL)) | 1;
            v65 = &v9[v64];
            if (2 * v63 + 2 < v10) {
              if ((*(_BYTE*)(*v65 + 456) & 1) == 0) {
                goto LABEL_162;
              }
              v66 = v65[1];
              if ((*(_BYTE*)(v66 + 456) & 1) == 0) {
                goto LABEL_162;
              }
              if (*(float*)(*v65 + 452) < *(float*)(v66 + 452)) {
                ++v65;
                v64 = 2 * v63 + 2;
              }
            }
            v67 = *v65;
            if ((*(_BYTE*)(*v65 + 456) & 1) == 0) {
              goto LABEL_162;
            }
            v68 = &v9[v63];
            v69 = *v68;
            if ((*(_BYTE*)(*v68 + 456) & 1) == 0) {
              goto LABEL_162;
            }
            if (*(float*)(v67 + 452) >= *(float*)(v69 + 452)) {
              do {
                v70 = v65;
                *v68 = v67;
                if (v61 < v64) {
                  break;
                }
                v71 = 2 * v64 + 2;
                v64 = (2 * v64) | 1;
                v65 = &v9[v64];
                if (v71 < v10) {
                  if ((*(_BYTE*)(*v65 + 456) & 1) == 0) {
                    goto LABEL_162;
                  }
                  v72 = v65[1];
                  result = (__int64*)*(unsigned __int8*)(v72 + 456);
                  if (((unsigned __int8)result & 1) == 0) {
                    goto LABEL_162;
                  }
                  if (*(float*)(*v65 + 452) < *(float*)(v72 + 452)) {
                    ++v65;
                    v64 = v71;
                  }
                }
                v67 = *v65;
                if ((*(_BYTE*)(*v65 + 456) & 1) == 0 ||
                    (*(_BYTE*)(v69 + 456) & 1) == 0) {
                  goto LABEL_162;
                }
                v68 = v70;
              } while (*(float*)(v67 + 452) >= *(float*)(v69 + 452));
              *v70 = v69;
            }
          }
          v62 = v63 - 1;
          if (v63 == 0) {
            while (1) {
              v74 = *v9;
              v75 = 0;
              v76 = v9;
              do {
                v77 = &v76[v75];
                v78 = v76;
                v76 = v77 + 1;
                v79 = 2 * v75 + 2;
                v75 = (2 * v75) | 1;
                if (v79 < v10) {
                  v82 = v77[2];
                  v80 = v77 + 2;
                  v81 = v82;
                  v83 = *(v80 - 1);
                  if ((*(_BYTE*)(v83 + 456) & 1) == 0 ||
                      (*(_BYTE*)(v81 + 456) & 1) == 0) {
                    goto LABEL_162;
                  }
                  if (*(float*)(v83 + 452) < *(float*)(v81 + 452)) {
                    v76 = v80;
                    v75 = v79;
                  }
                }
                *v78 = *v76;
              } while (v75 <= (__int64)((unsigned __int64)(v10 - 2) >> 1));
              if (v76 == --a2) {
                *v76 = v74;
              }
              else {
                *v76 = *a2;
                *a2 = v74;
                v84 = ((char*)v76 - (char*)v9 + 8) >> 3;
                v73 = v84 < 2;
                v85 = v84 - 2;
                if (!v73) {
                  v86 = v85 >> 1;
                  v87 = &v9[v86];
                  v88 = *v87;
                  if ((*(_BYTE*)(*v87 + 456) & 1) == 0) {
                    goto LABEL_162;
                  }
                  v89 = *v76;
                  if ((*(_BYTE*)(*v76 + 456) & 1) == 0) {
                    goto LABEL_162;
                  }
                  if (*(float*)(v88 + 452) < *(float*)(v89 + 452)) {
                    do {
                      v90 = v87;
                      *v76 = v88;
                      if (v86 == 0) {
                        break;
                      }
                      v86 = (v86 - 1) >> 1;
                      v87 = &v9[v86];
                      v88 = *v87;
                      if ((*(_BYTE*)(*v87 + 456) & 1) == 0 ||
                          (*(_BYTE*)(v89 + 456) & 1) == 0) {
                        goto LABEL_162;
                      }
                      v76 = v90;
                    } while (*(float*)(v88 + 452) < *(float*)(v89 + 452));
                    *v90 = v89;
                  }
                }
              }
              v73 = v10-- <= 2;
              if (v73) {
                return result;
              }
            }
          }
        }
      }
      return result;
    }
    v11 = &v9[(unsigned __int64)v10 >> 1];
    if ((unsigned __int64)v10 < 0x81) {
      result = GameHr_cf32c0(&v7[(unsigned __int64)v10 >> 1], v7, a2 - 1);
    }
    else {
      GameHr_cf32c0(v7, &v7[(unsigned __int64)v10 >> 1], a2 - 1);
      GameHr_cf32c0(v7 + 1, v11 - 1, a2 - 2);
      GameHr_cf32c0(v7 + 2, v11 + 1, a2 - 3);
      result = GameHr_cf32c0(v11 - 1, v11, v11 + 1);
      v12 = *v7;
      *v7 = *v11;
      *v11 = v12;
    }
    v13 = *v7;
    --a3;
    if ((a4 & 1) != 0) {
      goto LABEL_19;
    }
    v14 = *(v7 - 1);
    if ((*(_BYTE*)(v14 + 456) & 1) == 0 || (*(_BYTE*)(v13 + 456) & 1) == 0) {
      goto LABEL_162;
    }
    v15 = *(float*)(v13 + 452);
    if (*(float*)(v14 + 452) < v15) {
    LABEL_19:
      v16 = v7 + 1;
      v17 = v7[1];
      if (*(_BYTE*)(v17 + 456) != 1 || *(_BYTE*)(v13 + 456) != 1) {
        goto LABEL_162;
      }
      v18 = *(float*)(v13 + 452);
      v19 = a2;
      if (*(float*)(v17 + 452) >= v18) {
        do {
          if (v16 >= v19) {
            break;
          }
          v25 = *--v19;
          v24 = v25;
          if ((*(_BYTE*)(v25 + 456) & 1) == 0) {
            goto LABEL_162;
          }
        } while (*(float*)(v24 + 452) >= v18);
        v21 = v7;
        if (v16 < v19) {
        LABEL_33:
          v26 = *v19;
          v27 = v16;
          v28 = v19;
          do {
            *v27 = v26;
            *v28 = v17;
            v29 = v27 + 1;
            v17 = v27[1];
            if (*(_BYTE*)(v17 + 456) != 1 || *(_BYTE*)(v13 + 456) != 1) {
              goto LABEL_162;
            }
            v30 = *(float*)(v13 + 452);
            if (*(float*)(v17 + 452) >= v30) {
              v21 = v27;
            }
            else {
              do {
                v31 = v29[1];
                ++v29;
                v17 = v31;
                if ((*(_BYTE*)(v31 + 456) & 1) == 0) {
                  goto LABEL_162;
                }
              } while (*(float*)(v17 + 452) < v30);
              v21 = v29 - 1;
            }
            v27 = v29;
            do {
              v32 = *--v28;
              v26 = v32;
              if ((*(_BYTE*)(v32 + 456) & 1) == 0) {
                goto LABEL_162;
              }
            } while (*(float*)(v26 + 452) >= v30);
          } while (v27 < v28);
        }
      }
      else {
        do {
          v20 = v16[1];
          ++v16;
          v17 = v20;
          if ((*(_BYTE*)(v20 + 456) & 1) == 0) {
            goto LABEL_162;
          }
        } while (*(float*)(v17 + 452) < v18);
        v21 = v16 - 1;
        v19 = a2;
        do {
          v23 = *--v19;
          v22 = v23;
          if ((*(_BYTE*)(v23 + 456) & 1) == 0) {
            goto LABEL_162;
          }
        } while (*(float*)(v22 + 452) >= v18);
        if (v16 < v19) {
          goto LABEL_33;
        }
      }
      if (v7 != v21) {
        *v7 = *v21;
      }
      *v21 = v13;
      if (v16 < v19) {
        goto LABEL_50;
      }
      v9 = v21 + 1;
      v33 = GameHr_cf3580(v7, v21);
      result = (__int64*)GameHr_cf3580(v21 + 1, a2);
      if (((unsigned __int8)result & 1) != 0) {
        a2 = v21;
        if (v33) {
          return result;
        }
        goto LABEL_2;
      }
      if (!v33) {
      LABEL_50:
        result = CharacterManager_cf29e0(v7, v21, a3, a4 & 1);
        a4 = 0;
        v9 = v21 + 1;
      }
    }
    else {
      if ((*(_BYTE*)(*v8 + 456) & 1) == 0) {
        goto LABEL_162;
      }
      if (v15 < *(float*)(*v8 + 452)) {
        v9 = v7;
        while (1) {
          v35 = v9[1];
          ++v9;
          v34 = v35;
          if ((*(_BYTE*)(v35 + 456) & 1) == 0) {
            goto LABEL_162;
          }
          if (v15 < *(float*)(v34 + 452)) {
            goto LABEL_61;
          }
        }
      }
      v36 = (unsigned __int64)(v7 + 1);
      do {
        v9 = (__int64*)v36;
        if (v36 >= (unsigned __int64)a2) {
          break;
        }
        if ((*(_BYTE*)(*(_QWORD*)v36 + 456LL) & 1) == 0) {
          goto LABEL_162;
        }
        v37 = *(float*)(*(_QWORD*)v36 + 452LL);
        v36 += 8LL;
      } while (v15 >= v37);
    LABEL_61:
      v38 = a2;
      if (v9 < a2) {
        v38 = a2;
        do {
          v40 = *--v38;
          v39 = v40;
          if ((*(_BYTE*)(v40 + 456) & 1) == 0) {
            goto LABEL_162;
          }
        } while (v15 < *(float*)(v39 + 452));
      }
      if (v9 < v38) {
        v41 = *v9;
        v42 = *v38;
        do {
          *v9 = v42;
          *v38 = v41;
          if (*(_BYTE*)(v13 + 456) != 1) {
            goto LABEL_162;
          }
          v43 = v9[1];
          ++v9;
          v41 = v43;
          if (*(_BYTE*)(v43 + 456) != 1) {
            goto LABEL_162;
          }
          v44 = *(float*)(v13 + 452);
          while (v44 >= *(float*)(v41 + 452)) {
            v45 = v9[1];
            ++v9;
            v41 = v45;
            if ((*(_BYTE*)(v45 + 456) & 1) == 0) {
              goto LABEL_162;
            }
          }
          do {
            v46 = *--v38;
            v42 = v46;
            if ((*(_BYTE*)(v46 + 456) & 1) == 0) {
              goto LABEL_162;
            }
          } while (v44 < *(float*)(v42 + 452));
        } while (v9 < v38);
      }
      v47 = v9 - 1;
      if (v7 != v9 - 1) {
        *v7 = *v47;
      }
      a4 = 0;
      *v47 = v13;
    }
  }
  v48 = *(a2 - 1);
  if ((*(_BYTE*)(v48 + 456) & 1) == 0) {
    goto LABEL_162;
  }
  v49 = *v9;
  if ((*(_BYTE*)(*v9 + 456) & 1) == 0) {
    goto LABEL_162;
  }
  if (*(float*)(v48 + 452) < *(float*)(v49 + 452)) {
    *v9 = v48;
    *(a2 - 1) = v49;
  }
  return result;
}

#pragma GCC visibility pop
