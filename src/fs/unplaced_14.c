#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern _UNKNOWN* GameData_1f50948;
extern __int64 (*GameData_212dd70[1])();
_QWORD* GameHr_633980(_QWORD* result, __int64*);
__attribute__((swiftcall)) void
_ZN2fw2fs17ReadResourceFilesEPNS0_8ResourceEj(PSEUDO_X8, __int64, unsigned int);
__int64 GameHr_631820(__int64);
__int64 GameHr_632cd0(__int64, __int64);
__int64 fs_635a60(__int64, __int64*, char, char, __int64, __int64);
__int64 nn_os_AcquireWriteLock(__int64);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_ReleaseWriteLock(__int64);
__int64 nn_os_UnlockMutex(__int64);
extern __int64 (*GameData_1fbf880[])();
extern __int64 fw_memory_g_heap_manager_ptr;
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev();
void nn_mem_StandardAllocator_Free(__int64, __int64);

__int64 memcpy_plt(__int64, __int64, unsigned __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 llvm_libcxx_21_libcxx_include___functional_a53bc0(__int64, __int64);
__int64 std___1___hash_memory(__int64, unsigned __int64);
extern __int64 fw_memory_g_heap_manager;
unsigned __int64 strlen_plt(const char*);
void __attribute__((noreturn)) String_60a1d0();

__int64
_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
    __int64, const char*, unsigned __int64);
__int64 GameHr_2b0(__int64, __int64, __int64);
extern _UNKNOWN GameData_21fdd68;
extern __int64 GameData_21fdd58;
extern __int64 GameData_21fdd60;
extern char GameData_1a9f09e;
extern char GameData_21fdd50;
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
char* fs_Manager_a51530(__int64 a1, char* a2);

char* fs_Manager_a51530(__int64 a1, char* a2)
{
  char* result;
  _WORD* v3;
  char* v4;
  unsigned __int64 v5;
  int v7;

  if (a2 == nullptr) {
    return &GameData_1a9f09e;
  }
  result = a2;
  if (*a2 != 7) {
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21fdd68,
                              memory_order_acquire) &
         1) == 0) {
      v7 = __cxa_guard_acquire((__int64)&GameData_21fdd68);
      result = a2;
      if (v7 != 0) {
        GameHr_2b0((__int64)GameData_212dd70[0], (__int64)&GameData_21fdd50,
                   (__int64)&GameData_1f50948);
        __cxa_guard_release((__int64)&GameData_21fdd68);
        result = a2;
      }
    }
    if ((GameData_21fdd50 & 1) != 0) {
      v3 = (_WORD*)GameData_21fdd60;
      GameData_21fdd58 = 1;
    }
    else {
      GameData_21fdd50 = 2;
      v3 = (_WORD*)(&GameData_21fdd50 + 1);
    }
    v4 = result;
    *v3 = 7;
    v5 = strlen_plt(result);
    _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKcm_plt(
        (__int64)&GameData_21fdd50, v4, v5);
    if ((GameData_21fdd50 & 1) != 0) {
      return (const char*)GameData_21fdd60;
    }
    else {
      return &GameData_21fdd50 + 1;
    }
  }
  return result;
}

#pragma GCC visibility pop
