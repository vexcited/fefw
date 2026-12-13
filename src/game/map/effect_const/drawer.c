#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"
#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_map_EffectConst_Drawer_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 Drawer_Destructor_alt1(_QWORD* a1) __asm__("Drawer_Destructor");
__int64 Drawer_9647c0_alt1(__int64 result) __asm__("Drawer_9647c0");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
bool EffectConst_964040(__int64);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void Drawer_9647c0(__int64 a1);
void Drawer_Destructor(_QWORD* a1);

extern _UNKNOWN* GameData_212c540;
extern __int64 GameData_2131678;
extern __int128 GameData_21a6120;
extern _UNKNOWN GameData_21a6130;
void void_std_hash_table_do_rehash_alt1(__int64*, unsigned __int64) __asm__(
    "_ZNSt3__112__hash_tableINS_17__hash_value_"
    "typeImPN4game11UnrecoveredILj11EEEEENS_22__unordered_map_hasherImNS_"
    "4pairIKmS5_EENS_4hashImEENS_8equal_toImEELb1EEENS_21__unordered_map_"
    "equalImSA_SE_SC_Lb1EEENS_9allocatorISA_EEE11__do_rehashILb1EEEvm");
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 memset(__int64, int, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
void Drawer_964ae0(__int64 a1);

void Drawer_9647c0(__int64 a1)
{
  __int64 v1;
  __int64* v3;
  __int64* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  _QWORD* v11;
  __int64 v12;
  _QWORD* v13;
  __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  __int64 v17;
  unsigned __int64 v18;
  __int64 v19;
  __int64 v20;
  _QWORD* v21;
  __int64 v22;
  _QWORD* v23;
  __int64 v24;
  unsigned __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;

  v1 = a1 + 73728;
  v3 = *(__int64**)(a1 + 73760);
  v4 = *(__int64**)(a1 + 73768);
  while (v3 != v4) {
    v5 = *v3++;
    EffectConst_964040(v5);
  }
  v6 = 0;
  v7 = 65616;
  do {
    v8 = a1 + v6;
    v9 = (_QWORD*)(a1 + v7);
    v6 += 1024;
    v7 += 128;
    *(v9 - 8) = v8 + 16;
    *(v9 - 7) = v8 + 80;
    *(v9 - 4) = v8 + 272;
    *(v9 - 3) = v8 + 336;
    *(v9 - 6) = v8 + 144;
    *(v9 - 5) = v8 + 208;
    *(v9 - 2) = v8 + 400;
    *(v9 - 1) = v8 + 464;
    *v9 = v8 + 528;
    v9[1] = v8 + 592;
    v9[2] = v8 + 656;
    v9[3] = v8 + 720;
    v9[4] = v8 + 784;
    v9[5] = v8 + 848;
    v9[6] = v8 + 912;
    v9[7] = v8 + 976;
  } while (v6 != 0x10000);
  v10 = *(_QWORD*)(v1 + 32);
  *(_QWORD*)(v1 + 16) = a1 + 65552;
  *(_DWORD*)(v1 + 24) = 0;
  *(_QWORD*)(v1 + 40) = v10;
  if (*(_QWORD*)(v1 + 80) != 0) {
    v11 = *(_QWORD**)(v1 + 72);
    if (v11 != nullptr) {
      v12 = fw_memory_g_heap_manager_ptr;
      do {
        v13 = (_QWORD*)*v11;
        if (*(_QWORD*)(*(_QWORD*)v12 + 200LL) != 0) {
          v14 = 128;
        }
        else {
          v14 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v12 + v14, (__int64)v11);
        v11 = v13;
      } while (v13 != nullptr);
    }
    v15 = *(_QWORD*)(v1 + 64);
    *(_QWORD*)(v1 + 72) = 0;
    if (v15 != 0) {
      v16 = v15 & 7;
      if (v15 >= 8) {
        v18 = v15 & 0xFFFFFFFFFFFFFFF8LL;
        v17 = 0;
        do {
          *(_QWORD*)(*(_QWORD*)(v1 + 56) + 8 * v17) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 56) + 8 * v17 + 8) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 56) + 8 * v17 + 16) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 56) + 8 * v17 + 24) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 56) + 8 * v17 + 32) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 56) + 8 * v17 + 40) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 56) + 8 * v17 + 48) = 0;
          v19 = *(_QWORD*)(v1 + 56) + 8 * v17;
          v17 += 8;
          *(_QWORD*)(v19 + 56) = 0;
        } while (v18 != v17);
      }
      else {
        v17 = 0;
      }
      if (v16 != 0) {
        v20 = 8 * v17;
        do {
          --v16;
          *(_QWORD*)(*(_QWORD*)(v1 + 56) + v20) = 0;
          v20 += 8;
        } while (v16 != 0);
      }
    }
    *(_QWORD*)(v1 + 80) = 0;
  }
  if (*(_QWORD*)(v1 + 120) != 0) {
    v21 = *(_QWORD**)(v1 + 112);
    if (v21 != nullptr) {
      v22 = fw_memory_g_heap_manager_ptr;
      do {
        v23 = (_QWORD*)*v21;
        if (*(_QWORD*)(*(_QWORD*)v22 + 200LL) != 0) {
          v24 = 128;
        }
        else {
          v24 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v22 + v24, (__int64)v21);
        v21 = v23;
      } while (v23 != nullptr);
    }
    v25 = *(_QWORD*)(v1 + 104);
    *(_QWORD*)(v1 + 112) = 0;
    if (v25 != 0) {
      v26 = v25 & 7;
      if (v25 >= 8) {
        v28 = v25 & 0xFFFFFFFFFFFFFFF8LL;
        v27 = 0;
        do {
          *(_QWORD*)(*(_QWORD*)(v1 + 96) + 8 * v27) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 96) + 8 * v27 + 8) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 96) + 8 * v27 + 16) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 96) + 8 * v27 + 24) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 96) + 8 * v27 + 32) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 96) + 8 * v27 + 40) = 0;
          *(_QWORD*)(*(_QWORD*)(v1 + 96) + 8 * v27 + 48) = 0;
          v29 = *(_QWORD*)(v1 + 96) + 8 * v27;
          v27 += 8;
          *(_QWORD*)(v29 + 56) = 0;
        } while (v28 != v27);
      }
      else {
        v27 = 0;
      }
      if (v26 != 0) {
        v30 = 8 * v27;
        do {
          --v26;
          *(_QWORD*)(*(_QWORD*)(v1 + 96) + v30) = 0;
          v30 += 8;
        } while (v26 != 0);
      }
    }
    *(_QWORD*)(v1 + 120) = 0;
  }
  v31 = *(_QWORD*)(v1 + 136);
  *(_DWORD*)(v1 + 160) = 0;
  *(_QWORD*)(v1 + 144) = v31;
}

void Drawer_Destructor(_QWORD* a1)
{
  _QWORD* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  _QWORD* v6;
  _QWORD* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  _QWORD* v11;
  _QWORD* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 i;
  __int64 v19;

  v2 = a1 + 9216;
  *a1 = game_map_EffectConst_Drawer_vtable;
  Drawer_9647c0((__int64)a1);
  v3 = v2[17];
  v4 = fw_memory_g_heap_manager_ptr;
  if (v3 != 0) {
    v2[18] = v3;
    v5 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v5 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v4 + v5, v3);
  }
  v6 = (_QWORD*)v2[14];
  if (v6 != nullptr) {
    do {
      v7 = (_QWORD*)*v6;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
        v8 = 128;
      }
      else {
        v8 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v4 + v8, (__int64)v6);
      v6 = v7;
    } while (v7 != nullptr);
  }
  v9 = v2[12];
  v2[12] = 0;
  if (v9 != 0) {
    v10 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v10 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v4 + v10, v9);
  }
  v11 = (_QWORD*)v2[9];
  if (v11 != nullptr) {
    do {
      v12 = (_QWORD*)*v11;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
        v13 = 128;
      }
      else {
        v13 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v4 + v13, (__int64)v11);
      v11 = v12;
    } while (v12 != nullptr);
  }
  v14 = v2[7];
  v2[7] = 0;
  if (v14 != 0) {
    v15 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v15 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v4 + v15, v14);
  }
  v16 = v2[4];
  if (v16 != 0) {
    v2[5] = v16;
    v17 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v17 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v4 + v17, v16);
  }
  for (i = 8188; i != -4; i -= 8) {
    v19 = a1[i];
    if (v19 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
      std___1___shared_weak_count___release_weak_alt1(v19);
    }
  }
}

void Drawer_964ae0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  _QWORD* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  _QWORD* v15;
  __int64 v16;
  _QWORD* v17;
  _QWORD* v18;
  __int64 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;

  v2 = 0;
  v26 = a1 + 73728;
  v3 = GameData_2131678 + 16;
  do {
    v4 = a1 + v2;
    *(_WORD*)(a1 + v2) = 512;
    v5 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        296, 16, 0);
    *(_QWORD*)(v5 + 24) = 0;
    *(_QWORD*)(v5 + 8) = 0;
    *(_QWORD*)(v5 + 16) = 0;
    *(_QWORD*)v5 = v3;
    *(_DWORD*)(v5 + 32) = 0;
    *(_QWORD*)(v5 + 40) = 0;
    *(_DWORD*)(v5 + 48) = 0x2000;
    *(_DWORD*)(v5 + 104) = 0;
    *(_WORD*)(v5 + 108) = 256;
    *(_QWORD*)(v5 + 56) = 0;
    *(_QWORD*)(v5 + 64) = 0;
    *(_QWORD*)(v5 + 72) = 0;
    *(_WORD*)(v5 + 80) = 0;
    *(_DWORD*)(v5 + 112) = -1082130432;
    *(_WORD*)(v5 + 116) = 0;
    *(_WORD*)(v5 + 136) = 0;
    *(_BYTE*)(v5 + 160) = 0;
    *(_BYTE*)(v5 + 288) = 0;
    *(_QWORD*)(v5 + 272) = 0;
    *(_QWORD*)(v5 + 280) = 0;
    *(_QWORD*)(v5 + 256) = 0;
    *(_QWORD*)(v5 + 264) = 0;
    *(_QWORD*)(v5 + 240) = 0;
    *(_QWORD*)(v5 + 248) = 0;
    *(_QWORD*)(v5 + 224) = 0;
    *(_QWORD*)(v5 + 232) = 0;
    *(_QWORD*)(v5 + 208) = 0;
    *(_QWORD*)(v5 + 216) = 0;
    *(_QWORD*)(v5 + 192) = 0;
    *(_QWORD*)(v5 + 200) = 0;
    *(_QWORD*)(v5 + 176) = 0;
    *(_QWORD*)(v5 + 184) = 0;
    *(_QWORD*)(v5 + 168) = 0;
    *(_QWORD*)(v5 + 120) = 0;
    *(_DWORD*)(v5 + 127) = 0;
    *(_DWORD*)(v5 + 292) = 2;
    *(_QWORD*)(v4 + 8) = v5 + 24;
    *(_QWORD*)(v4 + 16) = v5;
    *(_QWORD*)(v4 + 24) = 0;
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                              memory_order_acquire) &
         1) == 0 &&
        __cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
      v7 = *((_QWORD*)GameData_212c540 + 1);
      *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
      *((_QWORD*)&GameData_21a6120 + 1) = v7;
      __cxa_guard_release((__int64)&GameData_21a6130);
    }
    v2 += 64;
    *(_QWORD*)(v4 + 40) = *((_QWORD*)&GameData_21a6120 + 1);
    v6 = GameData_21a6120;
    *(_DWORD*)(v4 + 48) = 0;
    *(_QWORD*)(v4 + 32) = v6;
  } while (v2 != 0x10000);
  *(_QWORD*)v26 = 0;
  *(_DWORD*)(v26 + 8) = 0;
  v8 = fw_memory_g_heap_manager_ptr;
  v9 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      0x2000, 16, 0);
  v10 = v9 + 0x2000;
  *(_QWORD*)(v26 + 16) = v9;
  *(_QWORD*)(v26 + 32) = v9 + 0x2000;
  memset(v9, 0, 0x2000u);
  *(_QWORD*)(v26 + 40) = 0;
  v11 = (_QWORD*)(v26 + 40);
  *(_QWORD*)(v26 + 24) = v10;
  *(_QWORD*)(v26 + 48) = 0;
  *(_QWORD*)(v26 + 56) = 0;
  *(_QWORD*)(v26 + 64) = 0;
  *(_DWORD*)(v26 + 72) = 1065353216;
  void_std_hash_table_do_rehash_alt1((__int64*)(v26 + 40), 0x400u);
  v12 = 0x10000;
  v13 = 0;
  do {
    v14 = a1 + v13;
    v15 = (_QWORD*)(a1 + v12);
    v13 += 1024;
    v12 += 128;
    *v15 = v14;
    v15[1] = v14 + 64;
    v15[4] = v14 + 256;
    v15[5] = v14 + 320;
    v15[2] = v14 + 128;
    v15[3] = v14 + 192;
    v15[6] = v14 + 384;
    v15[7] = v14 + 448;
    v15[8] = v14 + 512;
    v15[9] = v14 + 576;
    v15[10] = v14 + 640;
    v15[11] = v14 + 704;
    v15[12] = v14 + 768;
    v15[13] = v14 + 832;
    v15[14] = v14 + 896;
    v15[15] = v14 + 960;
  } while (v13 != 0x10000);
  *(_QWORD*)v26 = a1 + 0x10000;
  v16 = *(_QWORD*)(v26 + 16);
  *(_DWORD*)(v26 + 8) = 0;
  *(_QWORD*)(v26 + 24) = v16;
  if (*(_QWORD*)(v26 + 64) != 0) {
    v17 = *(_QWORD**)(v26 + 56);
    if (v17 != nullptr) {
      do {
        v18 = (_QWORD*)*v17;
        if (*(_QWORD*)(*(_QWORD*)v8 + 200LL) != 0) {
          v19 = 128;
        }
        else {
          v19 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v8 + v19, (__int64)v17);
        v17 = v18;
      } while (v18 != nullptr);
    }
    v20 = *(_QWORD*)(v26 + 48);
    *(_QWORD*)(v26 + 56) = 0;
    if (v20 != 0) {
      v21 = v20 & 7;
      if (v20 >= 8) {
        v23 = v20 & 0xFFFFFFFFFFFFFFF8LL;
        v22 = 0;
        do {
          *(_QWORD*)(*v11 + 8 * v22) = 0;
          *(_QWORD*)(*v11 + 8 * v22 + 8) = 0;
          *(_QWORD*)(*v11 + 8 * v22 + 16) = 0;
          *(_QWORD*)(*v11 + 8 * v22 + 24) = 0;
          *(_QWORD*)(*v11 + 8 * v22 + 32) = 0;
          *(_QWORD*)(*v11 + 8 * v22 + 40) = 0;
          *(_QWORD*)(*v11 + 8 * v22 + 48) = 0;
          v24 = *v11 + 8 * v22;
          v22 += 8;
          *(_QWORD*)(v24 + 56) = 0;
        } while (v23 != v22);
      }
      else {
        v22 = 0;
      }
      if (v21 != 0) {
        v25 = 8 * v22;
        do {
          --v21;
          *(_QWORD*)(*v11 + v25) = 0;
          v25 += 8;
        } while (v21 != 0);
      }
    }
    *(_QWORD*)(v26 + 64) = 0;
  }
}

#pragma GCC visibility pop
