#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_634d80(_QWORD, _QWORD);
__int64 nn_os_AcquireReadLock(_QWORD);
__int64 nn_os_AcquireWriteLock(_QWORD);
__int64 nn_os_ReleaseReadLock(_QWORD);
__int64 nn_os_ReleaseWriteLock(_QWORD);
extern char GameData_1a9f09e;
__int64 FontContentLoader_Unknown3(__int64 result);
char* FontContentLoader_Unknown4(__int64 a1);
__int64 FontContentLoader_Unknown5(__int64 a1);
__int64 FontContentLoader_Unknown6(__int64 a1);
__int64 FontContentLoader_Unknown7(__int64 a1);
__int64 FontContentLoader_Unknown8(__int64 result);

extern __int64 (*GameData_1fbf570[])();
extern __int64 GameData_21fdd00;
__int64 GameHr_631820(__int64);
__int64 GameHr_632cd0(__int64, __int64);
_QWORD* GameHr_633980(_QWORD* result, __int64*);
void __attribute__((noreturn)) String_60a1d0();
__attribute__((swiftcall)) void
_ZN2fw2fs17ReadResourceFilesEPNS0_8ResourceEj(PSEUDO_X8, __int64, unsigned int);
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev();
__int64 fs_635a60(__int64, __int64*, char, char, __int64, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 memcpy_plt(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 nn_os_AcquireWriteLock_alt1(__int64);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_ReleaseWriteLock_alt1(__int64);
__int64 nn_os_UnlockMutex(__int64);
extern __int64* snd_g_fileIndex_ptr[2];
unsigned __int64 strlen_plt(const char*);
void FontContentLoader_Unknown2(__int64 a1, char* a2);

__int64 FontContentLoader_Unknown3(__int64 result)
{
  __int64 v1;
  __int64 v2;

  v1 = *(_QWORD*)(result + 8);
  v2 = result;
  if (v1 != 0) {
    result = GameHr_634d80(*(_QWORD*)(v1 + 8), v1);
  }
  *(_QWORD*)(v2 + 8) = 0;
  *(_BYTE*)(v2 + 16) = 0;
  return result;
}

char* FontContentLoader_Unknown4(__int64 a1)
{
  __int64 v1;

  v1 = *(_QWORD*)(a1 + 8);
  if (v1 != 0) {
    return (char*)(v1 + 16);
  }
  else {
    return &GameData_1a9f09e;
  }
}

__int64 FontContentLoader_Unknown5(__int64 a1)
{
  __int64 v1;

  v1 = *(_QWORD*)(a1 + 8);
  if (v1 != 0) {
    return *(_QWORD*)(v1 + 592);
  }
  else {
    return 0;
  }
}

__int64 FontContentLoader_Unknown6(__int64 a1)
{
  __int64 v1;

  v1 = *(_QWORD*)(a1 + 8);
  if (v1 != 0) {
    return *(_QWORD*)(v1 + 576);
  }
  else {
    return 0;
  }
}

__int64 FontContentLoader_Unknown7(__int64 a1)
{
  __int64 v1;
  unsigned int v3;
  unsigned int v4;

  v1 = *(_QWORD*)(a1 + 8);
  if (v1 != 0) {
    nn_os_AcquireReadLock(v1 + 696);
    v3 = *(unsigned __int8*)(v1 + 656);
    nn_os_ReleaseReadLock(v1 + 696);
    v4 = v3 >> 3;
    *(_BYTE*)(a1 + 16) = (v3 & 8) != 0;
  }
  else {
    LOBYTE(v4) = *(_BYTE*)(a1 + 16);
  }
  return v4 & 1;
}

__int64 FontContentLoader_Unknown8(__int64 result)
{
  __int64 v1;
  int v2;

  v1 = *(_QWORD*)(result + 8);
  if (v1 != 0 && *(_QWORD*)(v1 + 592) != 0) {
    nn_os_AcquireReadLock(v1 + 696);
    v2 = *(_DWORD*)(v1 + 656);
    result = nn_os_ReleaseReadLock(v1 + 696);
    if ((v2 & 0x20) == 0) {
      nn_os_AcquireWriteLock(v1 + 696);
      *(_DWORD*)(v1 + 656) |= 0x20u;
      return nn_os_ReleaseWriteLock(v1 + 696);
    }
  }
  return result;
}

void FontContentLoader_Unknown2(__int64 a1, char* a2)
{
  unsigned __int64 v4;
  unsigned __int64 v5;
  char* v6;
  __int64 v7;
  char v8;
  unsigned __int64 v9;
  char* v10;
  char* v11;
  int v12;
  int v13;
  __int64 v15;
  __int64 v16;
  char v17;
  char v18;
  __int64 v19;
  __int64 v20;
  __int64* v21;
  __int64 v22;
  __int64 v23;
  __int64 (**v24)();
  __int64 (**v25)();
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 (**v30)();
  __int64 v31;
  __int64 v32;
  __int64 v33;
  struct {
    char gap0_[8];
    __int64 v34;
    unsigned __int64 v35;
    char* v36;
    __int64 v37[2];
    __int64 v38;
    unsigned int v39;
    char gap60_[4];
    __int64 (**v40)();
    __int64 (**v41)();
    __int64 v42;
    char gap88_[8];
    __int64* v43;
    char gap104_[8];
    __int64 v44;
    char gap120_[24];
    __int64* v45;
  } f_;
  __int64 v46;

  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if (*(_QWORD*)(a1 + 8) != 0) {
    *(_BYTE*)(a1 + 16) = 1;
    return;
  }
  v4 = strlen_plt(a2),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  f_.v37[0] = (__int64)a2;
  f_.v37[1] = v4;
  f_.v38 = GameData_21fdd00;
  f_.v39 = 2;
  if (v4 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0(),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  v5 = v4;
  if (v4 >= 0x17) {
    if ((v4 | 7) == 0x17) {
      v7 = 26;
    }
    else {
      v7 = (v4 | 7) + 1;
    }
    v6 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v7, 16,
                                               0),
    v17 = COERCE_AS(__typeof__(v17),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    f_.v35 = v5;
    f_.v36 = v6;
    f_.v34 = v7 | 1;
    goto LABEL_11;
  }
  LOBYTE(f_.v34) = 2 * v4;
  v6 = (char*)&f_.v34 + 1;
  if (v4 != 0) {
  LABEL_11:
    memcpy_plt((__int64)v6, (__int64)a2, v5),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  v6[v5] = 0;
  v8 = f_.v34;
  v9 = f_.v35;
  if ((f_.v34 & 1) == 0) {
    v9 = (unsigned __int64)(unsigned __int8)f_.v34 >> 1;
  }
  if (v9 >= 5) {
    v10 = f_.v36;
    if ((f_.v34 & 1) == 0) {
      v10 = (char*)&f_.v34 + 1;
    }
    if (v9 != 5 &&
        (*(_DWORD*)v10 ^ 0x746E6F46 | (unsigned __int8)v10[4] ^ 0x2F) == 0) {
      v11 = &v10[v9];
      v12 = *(_DWORD*)(v11 - 6);
      v13 = *((unsigned __int16*)v11 - 1);
      if (v12 == 1717985838 & v13 == 29806) {
        f_.v39 = 1;
      }
    }
  }
  v15 = *snd_g_fileIndex_ptr[0];
  nn_os_LockMutex(*snd_g_fileIndex_ptr[0] + 4456),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  f_.v42 = v15;
  f_.v43 = (__int64*)&f_.v40;
  v46 = f_.v38;
  f_.v40 = GameData_1fbf570;
  f_.v41 = (__int64 (**)(void))&v46,
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v16 = fs_635a60(v15, f_.v37, 1, 0, 0, (__int64)&f_.v40),
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v18 = v17;
  if (f_.v43 == (__int64*)&f_.v40) {
    v19 = 32;
  }
  else {
    if (f_.v43 == nullptr) {
      goto LABEL_30;
    }
    v19 = 40;
  }
  (*(void (**)(__int64))(*f_.v43 + v19))((__int64)f_.v43),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_30:
  if ((v18 & 1) != 0) {
    v20 = v16;
  }
  else {
    v20 = 0;
  }
  nn_os_UnlockMutex(v15 + 4456),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if ((v18 & 1) == 0) {
    goto LABEL_59;
  }
  _ZN2fw2fs17ReadResourceFilesEPNS0_8ResourceEj((void*)((__int64*)&f_.v40), v16,
                                                f_.v39),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  GameHr_633980((_QWORD*)v16, (__int64*)&f_.v40),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  (*(void (**)(__int64))(*(_QWORD*)v16 + 16LL))(v16),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  GameHr_632cd0(v15, v16),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  GameHr_631820(v16),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  nn_os_AcquireWriteLock_alt1(v16 + 696),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  *(_DWORD*)(v16 + 656) |= 0x40u;
  nn_os_ReleaseWriteLock_alt1(v16 + 696),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v21 = f_.v43;
  f_.v43 = nullptr;
  if (v21 != nullptr) {
    v46 = (__int64)v21;
    if (f_.v45 == nullptr) {
    LABEL_65:
      _ZNSt3__125__throw_bad_function_callB8nn210108Ev(),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    (*(void (**)(__int64*, __int64*))(*f_.v45 + 48))(f_.v45, &v46),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  if (f_.v45 == &f_.v44) {
    v22 = 32;
    goto LABEL_41;
  }
  if (f_.v45 != nullptr) {
    v22 = 40;
  LABEL_41:
    (*(void (**)(__int64))(*f_.v45 + v22))((__int64)f_.v45),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  v23 = (__int64)f_.v40;
  if (f_.v40 == nullptr) {
    goto LABEL_58;
  }
  v24 = f_.v41;
  if (f_.v40 == f_.v41) {
    goto LABEL_55;
  }
  v25 = f_.v41;
  do {
    v28 = (__int64)*(v25 - 10);
    v25 -= 10;
    v27 = v28;
    *v25 = nullptr;
    if (v28 != 0) {
      v46 = v27;
      v29 = (__int64)*(v24 - 4);
      if (v29 == 0) {
        goto LABEL_65;
      }
      (*(void (**)(__int64, __int64*))(*(_QWORD*)v29 + 48LL))(v29, &v46),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    v30 = (__int64 (**)(void)) * (v24 - 4),
    v17 = COERCE_AS(__typeof__(v17),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if (v24 - 8 == v30) {
      v26 = 32;
    LABEL_46:
      (*(void (**)(__int64))((char*)*v30 + v26))((__int64)v30),
          v17 = COERCE_AS(__typeof__(v17),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      goto LABEL_47;
    }
    if (v30 != nullptr) {
      v26 = 40;
      goto LABEL_46;
    }
  LABEL_47:
    v24 = v25;
  } while (v25 != (__int64 (**)(void))v23);
  f_.v41 = (__int64 (**)(void))v23,
  v17 = COERCE_AS(__typeof__(v17),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v23 = (__int64)f_.v40;
  if (f_.v40 != nullptr) {
  LABEL_55:
    v31 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v31 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v31,
                                  v23),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
LABEL_58:
  v16 = v20;
LABEL_59:
  *(_QWORD*)(a1 + 8) = v16;
  v32 = *(_QWORD*)(v16 + 8);
  nn_os_LockMutex(v32 + 4456),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  nn_os_AcquireWriteLock_alt1(v16 + 696),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  *(_DWORD*)(v16 + 656) |= 4u;
  nn_os_ReleaseWriteLock_alt1(v16 + 696),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  nn_os_UnlockMutex(v32 + 4456),
      v17 = COERCE_AS(__typeof__(v17),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  *(_BYTE*)(a1 + 16) = 1;
  if ((v8 & 1) != 0 && f_.v36 != nullptr) {
    v33 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v33 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v33,
                                  (__int64)f_.v36),
        v17 = COERCE_AS(__typeof__(v17),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
}

#pragma GCC visibility pop
