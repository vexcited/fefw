#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern __int64 GameData_212bf68;
__int64 _ZN2nn3mem17StandardAllocator4FreeEPv_plt(_QWORD, _QWORD);
__int64 memcpy_plt(_QWORD, _QWORD, _QWORD);
void __attribute__((noreturn))
_ZSt28__throw_bad_array_new_lengthB8nn210108v(_QWORD);
unsigned __int8* GameHr_638b90(char*, unsigned __int8**, __int16);
void __attribute__((noreturn)) fs_639520_rt(__int64);
__int64 GameRoutine_639910(char*, _QWORD*);
__int64 GameHr_63d030(__int64, __int64, __int64, __int64, __int64);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
void __attribute__((noreturn)) std_vector_throw_length_error(_QWORD);
unsigned __int128 GameHr_639910(char*, _QWORD*);
void __attribute__((noreturn)) fs_639520(__int64);
__int64 GameHr_642fe0(__int64 a1, __int64* a2);

__int64 GameHr_642fe0(__int64 a1, __int64* a2)
{
  __int64 v2;
  unsigned __int8** v4;
  unsigned __int8* v5;
  __int64* v7;
  unsigned __int128 v8;
  __int64 result;
  // One record in the original frame.
  struct __attribute__((packed, aligned(16))) {
    __int64 v9;
    int v10;
    char v11;
    __int16 v12;
    char v13;
  } v9_;

  v9_.v9 = 0;
  v9_.v12 = 0;
  v2 = *a2;
  v9_.v13 = 0;
  v9_.v10 = -1;
  v9_.v11 = 32;
  if (**(_BYTE**)(a1 + 16) == 1) {
    v4 = *(unsigned __int8***)a1;
    v5 = GameHr_638b90((char*)&v9_.v9, *(unsigned __int8***)a1, 292);
    if ((unsigned int)BYTE1(v9_.v9) - 8 >= 2 && BYTE1(v9_.v9) != 0) {
      fs_639520((__int64)"a pointer");
    }
    *v4 = v5;
  }
  v7 = *(__int64**)(a1 + 8);
  v8 = GameHr_639910((char*)&v9_.v9, v7);
  result = GameHr_63d030(
      v2, (__int64)v7,
      ((unsigned __int64)v8 & 0xFFFFFFFFFFFF00FFLL) |
          (((unsigned __int64)v8 & 0xFF00) == 0x900 ? 0x700 : 0x600) | 0x20,
      (unsigned __int64)(v8 >> 64), 0);
  *v7 = result;
  return result;
}

__int64* GameHr_687fc0(__int64* result, __int64 a2)
{
  char* v2;
  char* v3;
  char* v4;
  unsigned __int64 v5;
  __int64 v6;
  char* v7;
  unsigned __int64 v8;
  __int64 v9;
  char* v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  __int64* v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 v21;

  if (a2 == 0) {
    return result;
  }
  v2 = (char*)*result;
  v3 = (char*)result[1];
  v4 = (char*)*result;
  if ((char*)*result == v3) {
    goto LABEL_18;
  }
  v5 = v3 - v2 - 8;
  v4 = (char*)*result;
  if ((~(_BYTE)v5 & 0x18) != 0) {
    v6 = ((unsigned __int8)((unsigned int)v5 >> 3) + 1) & 3;
    v4 = (char*)*result;
    while (*(_QWORD*)v4 != a2) {
      v4 += 8;
      if (--v6 == 0) {
        goto LABEL_7;
      }
    }
  LABEL_18:
    if (v4 != v3) {
      return result;
    }
    goto LABEL_19;
  }
LABEL_7:
  if (v5 >= 0x18) {
    v4 += 16;
    while (1) {
      if (*((_QWORD*)v4 - 2) == a2) {
        if (v4 - 16 != v3) {
          return result;
        }
        goto LABEL_19;
      }
      if (*((_QWORD*)v4 - 1) == a2) {
        v4 -= 8;
        goto LABEL_18;
      }
      if (*(_QWORD*)v4 == a2) {
        goto LABEL_18;
      }
      if (*((_QWORD*)v4 + 1) == a2) {
        break;
      }
      v7 = v4 + 16;
      v4 += 32;
      if (v7 == v3) {
        goto LABEL_19;
      }
    }
    if (v4 + 8 != v3) {
      return result;
    }
  }
LABEL_19:
  v8 = result[2];
  if ((unsigned __int64)v3 >= v8) {
    v10 = (char*)(v3 - v2);
    v11 = (v3 - v2) >> 3;
    v12 = v11 + 1;
    if ((unsigned __int64)(v11 + 1) >> 61 != 0) {
      std_vector_throw_length_error(result);
    }
    v13 = v8 - (_QWORD)v2;
    v14 = GameData_212bf68;
    if (v13 >> 2 > v12) {
      v12 = v13 >> 2;
    }
    if ((unsigned __int64)v13 >= 0x7FFFFFFFFFFFFFF8LL) {
      v15 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else {
      v15 = v12;
    }
    if (v15 != 0) {
      if (v15 >> 61 != 0) {
        _ZSt28__throw_bad_array_new_lengthB8nn210108v(result);
      }
      v16 = result;
      v17 = a2;
      v18 = fw_memory_HeapManager_Allocate(*(_QWORD*)GameData_212bf68, 8 * v15,
                                           16, 0);
      a2 = v17;
    }
    else {
      v16 = result;
      v18 = 0;
    }
    v19 = v18 + 8 * v15;
    v20 = (__int64)&v10[v18 + -8 * v11];
    *(_QWORD*)&v10[v18] = a2;
    v9 = (__int64)&v10[v18 + 8];
    memcpy_plt(v20, v2, v10);
    result = v16;
    *v16 = v20;
    v16[1] = v9;
    v16[2] = v19;
    if (v2 != nullptr) {
      v21 = 128;
      if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) == 0) {
        v21 = 56;
      }
      _ZN2nn3mem17StandardAllocator4FreeEPv_plt(*(_QWORD*)v14 + v21, v2);
      result = v16;
    }
  }
  else {
    *(_QWORD*)v3 = a2;
    v9 = (__int64)(v3 + 8);
  }
  result[1] = v9;
  return result;
}

#pragma GCC visibility pop
