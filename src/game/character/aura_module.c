#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 AuraModule_10f5f80_hr(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_character_AuraModule_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 AuraModule_Destructor_alt1(_QWORD* a1) __asm__("AuraModule_Destructor");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void AuraModule_10f5f80_rt_alt1(__int64*) __asm__("AuraModule_10f5f80_hr");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void AuraModule_Destructor(_QWORD* a1);

extern __int64 GameData_212bf68;
__int64 _ZN2nn3mem17StandardAllocator4FreeEPv_plt(_QWORD, long double);
__int64 AuraModule_10f5f80(__int64 result, long double a2);

void AuraModule_Destructor(_QWORD* a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  v1 = a1[14];
  *a1 = game_character_AuraModule_vtable;
  if (v1 != 0) {
    v3 = a1[15];
    if (v1 == v3) {
      goto LABEL_9;
    }
    do {
      v4 = *(_QWORD*)(v3 - 8);
      if (v4 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                                      0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
        std___1___shared_weak_count___release_weak_alt1(v4);
      }
      v3 -= 16;
    } while (v3 != v1);
    v5 = a1[14];
    a1[15] = v1;
    v1 = v5;
    if (v5 != 0) {
    LABEL_9:
      v6 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v6 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v6, v1);
    }
  }
  AuraModule_10f5f80_rt_alt1(a1 + 9);
  AuraModule_10f5f80_rt_alt1(a1 + 4);
}

__int64 AuraModule_10f5f80(__int64 result, long double a2)
{
  _QWORD* v2;
  __int64* v3;
  __int64 i;
  __int64 v5;
  _QWORD* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;

  v2 = *(_QWORD**)(result + 16);
  v3 = (__int64*)result;
  for (i = GameData_212bf68; v2 != nullptr;
       result = ((__int64 (*)(
           __int64, __int64))_ZN2nn3mem17StandardAllocator4FreeEPv_plt)(
           *(_QWORD*)i + v5, (__int64)v6)) {
    v6 = v2;
    v2 = (_QWORD*)*v2;
    if ((v6[6] & 1) != 0 && v6[8] != 0) {
      if (*(_QWORD*)(*(_QWORD*)i + 200LL) != 0) {
        v7 = 128;
      }
      else {
        v7 = 56;
      }
      ((__int64 (*)(__int64,
                    __int64))_ZN2nn3mem17StandardAllocator4FreeEPv_plt)(
          *(_QWORD*)i + v7, (__int64)v6[8]);
    }
    if ((v6[3] & 1) != 0 && v6[5] != 0) {
      if (*(_QWORD*)(*(_QWORD*)i + 200LL) != 0) {
        v8 = 128;
      }
      else {
        v8 = 56;
      }
      ((__int64 (*)(__int64,
                    __int64))_ZN2nn3mem17StandardAllocator4FreeEPv_plt)(
          *(_QWORD*)i + v8, (__int64)v6[5]);
    }
    if (*(_QWORD*)(*(_QWORD*)i + 200LL) != 0) {
      v5 = 128;
    }
    else {
      v5 = 56;
    }
  }
  v9 = *v3;
  *v3 = 0;
  if (v9 != 0) {
    v10 = 128;
    if (*(_QWORD*)(*(_QWORD*)i + 200LL) == 0) {
      v10 = 56;
    }
    return ((__int64 (*)(__int64,
                         __int64))_ZN2nn3mem17StandardAllocator4FreeEPv_plt)(
        *(_QWORD*)i + v10, (__int64)v9);
  }
  return result;
}

#pragma GCC visibility pop
