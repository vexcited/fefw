#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void Manager_a4fd20(PSEUDO_X8, __int64, __int64,
                                               __int64, char);
__attribute__((swiftcall)) void fs_63be60(PSEUDO_X8, __int64, unsigned __int8*);
__int64 GameHr_63c1a0(unsigned __int8*, __int64, __int64, __int64,
                      unsigned __int64, __int64 (*)(_QWORD));
__int64 _ZNSt3__16localeaSERKS0__plt(__int64, __int64);
__int64 GameHr_639dc0(__int64, unsigned __int64, __int64, __int64,
                      unsigned __int64, __int64);
__int64 GameHr_63b800(__int64, __int64, unsigned __int8*, int, unsigned __int8*,
                      char, __int64, unsigned __int64);
__int64 GameHr_63c3f0();
__int64 fs_63e140(__int64, __int64, __int64, unsigned __int64, unsigned int);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 memmove(__int64, __int64, unsigned __int64);
__int64 std___1_locale_locale_1a0a220(__int64);
__int64 std___1_locale_locale_1a0a230(__int64, __int64);
__int64 std___1_locale_use_facet(__int64, __int64);
extern __int64 GameData_212c3d8;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
void __attribute__((noreturn))
_ZNSt3__120__throw_length_errorB8nn210108EPKc(const char*);
void __attribute__((noreturn)) String_60a1d0();
void __attribute__((noreturn)) String_60a250(const char*);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void std___1_locale_Destroy_locale(__int64);
void __attribute__((noreturn)) fs_60a230();
void __attribute__((noreturn)) fs_638220();
_QWORD* fs_63dd60(__int64 a1, unsigned __int64 a2, __int64 a3,
                  unsigned __int64 a4, unsigned __int64 a5, char a6,
                  unsigned __int8* a7, __int64 a8, unsigned __int8* a9,
                  unsigned int a10);

void __attribute__((noreturn)) fs_60a230() { String_60a250("basic_string"); }

void __attribute__((noreturn)) fs_638220()
{
  _ZNSt3__120__throw_length_errorB8nn210108EPKc("__direct_iterator_buffer");
}

_QWORD* fs_63dd60(__int64 a1, unsigned __int64 a2, __int64 a3,
                  unsigned __int64 a4, unsigned __int64 a5, char a6,
                  unsigned __int8* a7, __int64 a8, unsigned __int8* a9,
                  unsigned int a10)
{
  char v12;
  __int64 v13;
  char v15;
  int v16;
  unsigned __int8* v17;
  unsigned __int8 v18;
  unsigned __int8* v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  _QWORD* result;
  int v25;
  unsigned __int64 v26;
  unsigned __int8* v27;
  unsigned __int64 v28;
  __int64 v29;
  char v30;
  __int64 v31;
  _QWORD* v32;
  __int64 v33;
  int v34;
  _QWORD* v35;
  __int64 v36;
  __int64 v37;
  unsigned __int64 v38;
  _QWORD* v39;
  unsigned __int8* v40;
  unsigned __int8* v41;
  unsigned __int64 v42;
  bool v43;
  unsigned __int8* v44;
  bool v45;
  int v46;
  unsigned __int8 v47;
  unsigned __int8 v48;
  unsigned __int64 v49;
  unsigned __int64 v50;
  __int64 v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  unsigned __int64 v54;
  __int64 v55;
  struct {
    __int64 v56[2];
    __int64 v57;
  } v56_;
  struct {
    _QWORD v58[2];
    unsigned __int8* v59;
  } v58_;

  v12 = a4;
  v13 = (__int64)a7;
  if ((a6 & 1) != 0) {
    v15 = 45;
  LABEL_7:
    *a7 = v15;
    v17 = a7 + 1;
    goto LABEL_8;
  }
  v16 = ((unsigned __int8)a4 >> 3) & 3;
  if (v16 == 2) {
    v15 = 43;
    goto LABEL_7;
  }
  v17 = a7;
  if (v16 == 3) {
    v15 = 32;
    goto LABEL_7;
  }
LABEL_8:
  if ((a4 & 0x20) != 0 && a9 != nullptr) {
    v19 = a9 + 1;
    v18 = *a9;
    if (*a9 != 0) {
      do {
        *v17++ = v18;
        v20 = *v19++;
        v18 = v20;
      } while (v20 != 0);
    }
  }
  v21 = fs_63e140((__int64)v17, a8, a1, a2, a10);
  if ((v12 & 0x40) != 0) {
    if ((*(_BYTE*)(a3 + 40) & 1) == 0) {
      std___1_locale_locale_1a0a220((__int64)v58_.v58);
      v22 = a3 + 32;
      if (*(_BYTE*)(a3 + 40) == 1) {
        _ZNSt3__16localeaSERKS0__plt(v22, (__int64)v58_.v58);
      }
      else {
        std___1_locale_locale_1a0a230(v22, (__int64)v58_.v58);
        *(_BYTE*)(a3 + 40) = 1;
      }
      std___1_locale_Destroy_locale((__int64)v58_.v58);
    }
    std___1_locale_locale_1a0a230((__int64)v58_.v58, a3 + 32);
    v23 = std___1_locale_use_facet((__int64)v58_.v58, GameData_212c3d8);
    std___1_locale_Destroy_locale((__int64)v58_.v58);
    result = X8CALL_X0(
        _QWORD*, (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
                     *(_QWORD*)v23 + 40LL))((void*)v58_.v58, v23));
    v25 = v58_.v58[0] & 1;
    v26 = (unsigned __int64)LOBYTE(v58_.v58[0]) >> 1;
    if (v25 != 0) {
      v26 = v58_.v58[1];
    }
    if (v26 == 0) {
      goto LABEL_31;
    }
    v27 = v58_.v59;
    result = (_QWORD*)(v21 - (_QWORD)v17);
    if (v25 == 0) {
      v27 = (unsigned __int8*)v58_.v58 + 1;
    }
    if ((__int64)result > *v27) {
      v28 = a5;
      v29 = *(_QWORD*)a3;
      fs_63be60((void*)(v56_.v56), (__int64)result, (unsigned __int8*)v58_.v58);
      v30 = (*(__int64 (**)(__int64))(*(_QWORD*)v23 + 32LL))(v23);
      v31 = v29;
      a5 = v28;
      result = (_QWORD*)GameHr_63b800(v31, v13, v17, v21,
                                      (unsigned __int8*)v56_.v56, v30, a4, v28);
      if ((v56_.v56[0] & 1) != 0 && v56_.v57 != 0) {
        v32 = result;
        v33 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v33 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v33, v56_.v57);
        result = v32;
      }
      v34 = 0;
      if ((v58_.v58[0] & 1) == 0) {
      LABEL_36:
        if (v34 == 0) {
          return result;
        }
        goto LABEL_37;
      }
    }
    else {
    LABEL_31:
      v34 = 1;
      if (v25 == 0) {
        goto LABEL_36;
      }
    }
    if (v58_.v59 != nullptr) {
      v35 = result;
      v36 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v36 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v36, (__int64)v58_.v59);
      result = v35;
    }
    goto LABEL_36;
  }
LABEL_37:
  v37 = *(_QWORD*)a3;
  v55 = v21;
  v38 = HIDWORD(a4);
  if ((v12 & 7) == 4) {
    v39 = *(_QWORD**)(v37 + 32);
    v40 = &v17[-v13];
    v54 = a5;
    v41 = &v17[-v13];
    if (v39 == nullptr ||
        ((v42 = v39[1], *v39 - v42 >= (unsigned __int64)v40)
             ? (v41 = &v17[-v13])
             : (v41 = (unsigned __int8*)(*v39 - v42)),
         (v43 = *v39 > v42, v44 = &v40[v42], v43) ? (v45 = v41 == nullptr)
                                                  : (v45 = true),
         v39[1] = v44, !v45)) {
      v51 = *(_QWORD*)(v37 + 16);
      do {
        v52 = *(_QWORD*)(v37 + 8) - v51;
        if (v52 < (unsigned __int64)(v41 + 1)) {
          (*(void (**)(__int64, unsigned __int8*))(v37 + 24))(v37, v41 + 2);
          v51 = *(_QWORD*)(v37 + 16);
          v52 = *(_QWORD*)(v37 + 8) - v51;
        }
        if (v52 >= (unsigned __int64)v41) {
          v53 = (unsigned __int64)v41;
        }
        else {
          v53 = v52;
        }
        if (v53 != 0) {
          memmove(*(_QWORD*)v37 + v51, v13, v53);
          v51 = *(_QWORD*)(v37 + 16);
        }
        v51 += v53;
        v13 += v53;
        *(_QWORD*)(v37 + 16) = v51;
        v43 = (unsigned __int64)v41 > v52;
        v41 -= v53;
      } while (v43);
    }
    v37 = *(_QWORD*)a3;
    a5 = v54;
    if (SHIDWORD(a4) >= (int)v40) {
      v46 = (int)v40;
    }
    else {
      v46 = HIDWORD(a4);
    }
    v47 = a4 & 0xF8 | 3;
    v38 = (unsigned int)(HIDWORD(a4) - v46);
    v48 = 48;
  }
  else {
    v48 = BYTE4(a5);
    v47 = a4;
    v17 = (unsigned __int8*)v13;
  }
  v49 = v38 << 32;
  v50 = a5 & 0xFFFFFF00FFFFFFFFLL | ((unsigned __int64)v48 << 32);
  if ((a4 & 0xFF00) == 0x700) {
    return (_QWORD*)GameHr_63c1a0(v17, v55, v37,
                                  (unsigned int)a4 & 0xFFFF0700 | v49 | v47,
                                  v50, (__int64 (*)(_QWORD))GameHr_63c3f0);
  }
  else {
    return (_QWORD*)GameHr_639dc0((__int64)v17, v55 - (_QWORD)v17, v37,
                                  v49 | (unsigned int)a4 & 0xFFFFFF00 | v47,
                                  v50, v55 - (_QWORD)v17);
  }
}

#pragma GCC visibility pop
