#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 CharacterSelfShadow_bf8240_hr(_QWORD, _QWORD);
__int64 CharacterSelfShadow_bf8420_hr(_QWORD, _QWORD, _QWORD);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 wld_Crc32(_QWORD, _QWORD, _QWORD);
extern _UNKNOWN* GameData_212df10;
extern __int64 (*game_character_CharacterSelfShadow_vtable[])();
extern int* GameData_212df08;
__int64 CharacterSelfShadow_Destructor(__int64 result);
__int64 game_character_CharacterSelfShadow_CharacterSelfShadow_lambda3_Invoke(
    __int64 a1, _QWORD* a2);
extern __int128 GameData_1a82c50;
long double
game_character_CharacterSelfShadow_CharacterSelfShadow_lambda0_Invoke(
    __int64 a1);
long double
game_character_CharacterSelfShadow_CharacterSelfShadow_lambda1_Invoke(
    __int64 a1);

extern _UNKNOWN* GameData_212c028;
__int64 GameHr_bfa220(_QWORD, _QWORD);
__int64 llvm_libcxx_21_libcxx_include___vector_bf9ca0(_QWORD, _QWORD, _QWORD,
                                                      _QWORD, _QWORD);
_QWORD* CharacterSelfShadow_bf8240(_QWORD* result, unsigned __int64 a2);
__int64 memmove_plt(_QWORD, _QWORD, _QWORD);
_QWORD* CharacterSelfShadow_bf8420(_QWORD* result, unsigned __int64 a2,
                                   __int64 a3);

__int64 CharacterSelfShadow_Destructor(__int64 result)
{
  __int64 v1;
  unsigned __int8 explicit;
  int* v3;
  int v4;
  __int64 v5;
  __int64 v6;
  int v7;
  __int64 v8;
  int v9;
  __int64 v10;
  __int64 v11;

  *(_QWORD*)result = game_character_CharacterSelfShadow_vtable;
  if (*(_BYTE*)(result + 32) == 1) {
    v1 = *(_QWORD*)(result + 8);
    explicit = atomic_load_explicit((atomic_uchar* volatile)GameData_212df10,
                                    memory_order_acquire);
    v3 = GameData_212df08;
    if ((explicit & 1) == 0) {
      v11 = result;
      v10 = v1;
      v9 = __cxa_guard_acquire(GameData_212df10);
      v3 = GameData_212df08;
      v1 = v10;
      result = v11;
      if (v9 != 0) {
        *GameData_212df08 = wld_Crc32(0, "ModelModule", 11);
        __cxa_guard_release(GameData_212df10);
        v3 = GameData_212df08;
        v1 = v10;
        result = v11;
      }
    }
    v4 = *v3;
    v5 = *(_QWORD*)(v1 + 512);
    v6 = v5;
    do {
      v7 = *(_DWORD*)(v6 - 16);
      v6 -= 16;
      v5 -= 16;
    } while (v7 != v4);
    v8 = result;
    CharacterSelfShadow_bf8420_hr(*(_QWORD*)(result + 40),
                                  *(_QWORD*)(result + 24),
                                  *(_QWORD*)(*(_QWORD*)(v5 + 8) + 24LL));
    return CharacterSelfShadow_bf8240_hr(*(_QWORD*)(v8 + 40),
                                         *(_QWORD*)(v8 + 24));
  }
  return result;
}

long double

game_character_CharacterSelfShadow_CharacterSelfShadow_lambda0_Invoke(
    __int64 a1)
{
  __int64 v1;
  long double result;
  __int64 v3;
  __int64 v4;

  v1 = *(_QWORD*)(a1 + 16);
  result = *(long double*)&GameData_1a82c50;
  if (v1 != 0) {
    v3 = *(_QWORD*)(v1 + 8);
    v4 = *(_QWORD*)(a1 + 24);
    if (v3 != -1 && v4 != 0) {
      return *(long double*)(*(_QWORD*)(v4 + 8) + 464LL);
    }
  }
  return result;
}

long double

game_character_CharacterSelfShadow_CharacterSelfShadow_lambda1_Invoke(
    __int64 a1)
{
  __int64 v1;
  long double result;
  __int64 v3;
  __int64 v4;

  v1 = *(_QWORD*)(a1 + 16);
  *(_OWORD*)&result = 0u;
  if (v1 != 0) {
    v3 = *(_QWORD*)(v1 + 8);
    v4 = *(_QWORD*)(a1 + 24);
    if (v3 != -1 && v4 != 0) {
      return *(long double*)(*(_QWORD*)(v4 + 8) + 304LL);
    }
  }
  return result;
}

__int64 game_character_CharacterSelfShadow_CharacterSelfShadow_lambda3_Invoke(
    __int64 a1, _QWORD* a2)
{
  __int64 v2;

  v2 = *(_QWORD*)(*(_QWORD*)(a1 + 8) + 40LL) +
       16LL * *(int*)(*(_QWORD*)(*(_QWORD*)(a1 + 8) + 40LL) + 112LL);
  return (*(__int64 (**)(_QWORD, __int64, __int64, _QWORD, _QWORD))(
      *(_QWORD*)*a2 + 224LL))(*a2, 3, 13, *(_QWORD*)(v2 + 120),
                              *(_QWORD*)(v2 + 128));
}

_QWORD* CharacterSelfShadow_bf8240(_QWORD* result, unsigned __int64 a2)
{
  unsigned __int64 v2;
  __int64 v3;
  unsigned __int64 v5;
  unsigned __int64 v6;
  _QWORD* v7;
  _QWORD* v8;
  unsigned __int64 v9;
  __int64 v10;
  _QWORD* v11;
  __int64 v12;
  unsigned __int64 v13;
  char v14;
  __int64* v15;

  v2 = result[5];
  v3 = result[7];
  v13 = a2;
  if (v2 != 0 && v3 != 0) {
    v5 = v2 - 1;
    if ((v2 & (v2 - 1)) != 0) {
      v6 = a2;
      if (a2 >= v2) {
        v6 = a2 % v2;
      }
    }
    else {
      v6 = v5 & a2;
    }
    v7 = *(_QWORD**)(result[4] + 8 * v6);
    if (v7 != nullptr) {
      v8 = (_QWORD*)*v7;
      if (v8 != nullptr) {
        if ((v2 & v5) == 0) {
          while (1) {
            v10 = v8[1];
            if (v10 == a2) {
              if (v8[2] == a2) {
                goto LABEL_25;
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
          if (v9 == a2) {
            if (v8[2] == a2) {
            LABEL_25:
              v11 = result;
              v15 = (__int64*)&v13;
              result = (_QWORD*)llvm_libcxx_21_libcxx_include___vector_bf9ca0(
                  result + 4, &v13, GameData_212c028, &v15, &v14);
              if (result[4] == result[5]) {
                v15 = (__int64*)&v13;
                if (*(_QWORD*)(llvm_libcxx_21_libcxx_include___vector_bf9ca0(
                                   v11 + 4, &v13, GameData_212c028, &v15,
                                   &v14) +
                               192) != 0) {
                  v15 = (__int64*)&v13;
                  v12 =
                      *(_QWORD*)(llvm_libcxx_21_libcxx_include___vector_bf9ca0(
                                     v11 + 4, &v13, GameData_212c028, &v15,
                                     &v14) +
                                 192);
                  if (*(_BYTE*)(v12 + 128) == 1) {
                    *(_BYTE*)(v12 + 128) = 0;
                  }
                  v15 = (__int64*)&v13;
                  *(_QWORD*)(llvm_libcxx_21_libcxx_include___vector_bf9ca0(
                                 v11 + 4, &v13, GameData_212c028, &v15, &v14) +
                             192) = 0;
                }
                return (_QWORD*)GameHr_bfa220(v11 + 4, &v13);
              }
              return result;
            }
          }
          else {
            if (v9 >= v2) {
              v9 %= v2;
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
  return result;
}

_QWORD* CharacterSelfShadow_bf8420(_QWORD* result, unsigned __int64 a2,
                                   __int64 a3)
{
  unsigned __int64 v3;
  unsigned __int64 v5;
  unsigned __int64 v6;
  _QWORD* v7;
  _QWORD* v8;
  unsigned __int64 v9;
  __int64 v10;
  char* v11;
  char* v12;
  signed __int64 v13;

  v3 = result[5];
  if (v3 == 0 || result[7] == 0) {
    return result;
  }
  v5 = v3 - 1;
  if ((v3 & (v3 - 1)) != 0) {
    v6 = a2;
    if (a2 >= v3) {
      v6 = a2 % v3;
    }
  }
  else {
    v6 = v5 & a2;
  }
  v7 = *(_QWORD**)(result[4] + 8 * v6);
  if (v7 == nullptr) {
    return result;
  }
  v8 = (_QWORD*)*v7;
  if (*v7 == 0) {
    return result;
  }
  if ((v3 & v5) == 0) {
    while (1) {
      v10 = v8[1];
      if (v10 == a2) {
        if (v8[2] == a2) {
          goto LABEL_25;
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
  while (1) {
    v9 = v8[1];
    if (v9 == a2) {
      break;
    }
    if (v9 >= v3) {
      v9 %= v3;
    }
    if (v9 != v6) {
      return result;
    }
  LABEL_14:
    v8 = (_QWORD*)*v8;
    if (v8 == nullptr) {
      return result;
    }
  }
  if (v8[2] != a2) {
    goto LABEL_14;
  }
LABEL_25:
  v12 = (char*)v8[4];
  v11 = (char*)v8[5];
  if (v12 != v11) {
    while (*(_QWORD*)v12 != a3) {
      v12 += 24;
      if (v12 == v11) {
        return result;
      }
    }
  }
  if (v12 != v11) {
    v13 = v11 - (v12 + 24);
    if (v11 != v12 + 24) {
      result = (_QWORD*)memmove_plt(v12, v12 + 24, v13 - 7);
    }
    v8[5] = &v12[v13];
  }
  return result;
}

#pragma GCC visibility pop
