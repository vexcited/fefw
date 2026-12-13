#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 gfxa_PrimitiveDrawManager_Impl_initializeGfxObjects(_QWORD);
__int64 gfxa_1999d60(_QWORD, _QWORD, _QWORD);
__int64 _Z15GameStub_55c640v(_QWORD);
__int64 _Z15GameStub_567cd0v(_QWORD);
__int64 _Z15GameStub_604050v(_QWORD);
__int64 llvm_libcxx_21_libcxx_include___vector_ad1740(_QWORD, _QWORD, _QWORD);
__int64
    _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
        _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_map_MapColorPalette_g_texture_archives;
extern __int64* game_g_frame_clock_ptr[3];
__int64 Processing_a95880();
__int64**
Processing_1991030_alt1(__int64** result) __asm__("Processing_1991030");
__int64 Processing_1994f10();
_QWORD* Processing_1998de0_alt1(_QWORD* result) __asm__("Processing_1998de0");
__int64 Processing_199a300(__int64 a1);
__int64 nn_mem_StandardAllocator_Free_alt1(_QWORD, _QWORD) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 gfxa_PrimitiveDrawManager_Impl_initializeGfxObjects_19910e0_alt1(
    __int64) __asm__("gfxa_PrimitiveDrawManager_Impl_initializeGfxObjects");
__int64 gfxa_1999d60_rt_alt1(__int64, __int64) __asm__("gfxa_1999d60");
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void Processing_1991030(__int64** a1);
void Processing_1998de0(__int64* a1);

extern __int128 GameData_1a83190;
extern _UNKNOWN* GameData_212c2a0;
extern _UNKNOWN* GameData_212c960;
_QWORD* GameHr_604020(_QWORD* result);
__int64 TextBox_55c600(__int64 result);
__int64 TextBox_567c80(__int64);
__int64 memset(__int64, int, unsigned __int64);
__int64 std___1_pmr_get_default_resource(_QWORD);
__int64 Processing_1999d60(__int64 a1, __int64 a2);

__int64 Processing_a95880()
{
  __int64* v0;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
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
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  _QWORD v32[2];

  v0 = game_g_frame_clock_ptr[0];
  v1 = *(_QWORD*)(*game_g_frame_clock_ptr[0] + 13408);
  v32[0] = "Assign";
  v32[1] = 6;
  v2 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v1 + 56, v32);
  if (v2 == 0 || *(_QWORD*)(v2 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v1, "Assign", 6);
  }
  v3 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "base";
  v32[1] = 4;
  v4 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v3 + 56, v32);
  if (v4 == 0 || *(_QWORD*)(v4 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v3, "base", 4);
  }
  v5 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "Chara_Dress";
  v32[1] = 11;
  v6 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v5 + 56, v32);
  if (v6 == 0 || *(_QWORD*)(v6 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v5, "Chara_Dress", 11);
  }
  v7 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "Chara_Skin";
  v32[1] = 10;
  v8 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v7 + 56, v32);
  if (v8 == 0 || *(_QWORD*)(v8 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v7, "Chara_Skin", 10);
  }
  v9 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "Chara_Others";
  v32[1] = 12;
  v10 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v9 + 56, v32);
  if (v10 == 0 || *(_QWORD*)(v10 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v9, "Chara_Others", 12);
  }
  v11 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "decal";
  v32[1] = 5;
  v12 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v11 + 56, v32);
  if (v12 == 0 || *(_QWORD*)(v12 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v11, "decal", 5);
  }
  v13 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "effect";
  v32[1] = 6;
  v14 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v13 + 56, v32);
  if (v14 == 0 || *(_QWORD*)(v14 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v13, "effect", 6);
  }
  v15 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "face";
  v32[1] = 4;
  v16 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v15 + 56, v32);
  if (v16 == 0 || *(_QWORD*)(v16 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v15, "face", 4);
  }
  v17 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "filter";
  v32[1] = 6;
  v18 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v17 + 56, v32);
  if (v18 == 0 || *(_QWORD*)(v18 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v17, "filter", 6);
  }
  v19 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "map";
  v32[1] = 3;
  v20 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v19 + 56, v32);
  if (v20 == 0 || *(_QWORD*)(v20 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v19, "map", 3);
  }
  v21 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "ui";
  v32[1] = 2;
  v22 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v21 + 56, v32);
  if (v22 == 0 || *(_QWORD*)(v22 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v21, "ui", 2);
  }
  v23 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "Lighting";
  v32[1] = 8;
  v24 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v23 + 56, v32);
  if (v24 == 0 || *(_QWORD*)(v24 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v23, "Lighting", 8);
  }
  v25 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "Probe";
  v32[1] = 5;
  v26 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v25 + 56, v32);
  if (v26 == 0 || *(_QWORD*)(v26 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v25, "Probe", 5);
  }
  v27 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "ImageProcessing";
  v32[1] = 15;
  v28 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v27 + 56, v32);
  if (v28 == 0 || *(_QWORD*)(v28 + 40) == 0) {
    llvm_libcxx_21_libcxx_include___vector_ad1740(v27, "ImageProcessing", 15);
  }
  v29 = *(_QWORD*)(*v0 + 13408);
  v32[0] = "primitive";
  v32[1] = 9;
  v30 =
      _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj3EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
          v29 + 56, v32);
  if (v30 == 0 || *(_QWORD*)(v30 + 40) == 0) {
    v30 = llvm_libcxx_21_libcxx_include___vector_ad1740(v29, "primitive", 9);
  }
  return Processing_1994f10(v30);
}

void Processing_1991030(__int64** a1)
{
  __int64* v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;

  v1 = *a1;
  *a1 = nullptr;
  if (v1 != nullptr) {
    v2 = *v1;
    *v1 = 0;
    if (v2 != 0) {
      Processing_199a300(v2);
      v3 = 128;
      if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
        v3 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(fw_memory_g_heap_manager + v3, v2);
    }
    v4 = 128;
    if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
      v4 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(fw_memory_g_heap_manager + v4,
                                       (__int64)v1);
  }
}

__int64 Processing_1994f10()
{
  __int64 v0;
  __int64* v1;
  _QWORD* v2;
  __int64 v3;
  __int64 v4;
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  v0 = *game_g_frame_clock_ptr[0];
  v1 = (__int64*)fw_memory_g_heap_manager_ptr;
  v2 = (_QWORD*)fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 8, 16, 0);
  v3 = fw_memory_HeapManager_Allocate_alt1(*v1, 248768, 16, 0);
  gfxa_1999d60_rt_alt1(v3, v0);
  v4 = v3;
  *v2 = v3;
  v5 = (__int64*)game_map_MapColorPalette_g_texture_archives;
  game_map_MapColorPalette_g_texture_archives = (__int64)v2;
  if (v5 != nullptr) {
    v6 = *v5;
    *v5 = 0;
    if (v6 != 0) {
      Processing_199a300(v6);
      v7 = 128;
      if (*(_QWORD*)(*v1 + 200) == 0) {
        v7 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*v1 + v7, v6);
    }
    v8 = 128;
    if (*(_QWORD*)(*v1 + 200) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*v1 + v8, (__int64)v5);
    v4 = *(_QWORD*)game_map_MapColorPalette_g_texture_archives;
  }
  return gfxa_PrimitiveDrawManager_Impl_initializeGfxObjects_19910e0_alt1(v4);
}

void Processing_1998de0(__int64* a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;

  v1 = *a1;
  v2 = a1[1];
  if (*a1 != v2) {
    v4 = fw_memory_g_heap_manager_ptr;
    do {
      if ((*(_BYTE*)(v2 - 1216) & 1) != 0) {
        v8 = *(_QWORD*)(v2 - 1200);
        if (v8 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
            v9 = 128;
          }
          else {
            v9 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v9, v8);
        }
      }
      v6 = *(_QWORD*)(v2 - 1368);
      if (v6 != 0) {
        v10 = *(_QWORD*)(v2 - 1360);
        if (v6 == v10) {
          goto LABEL_4;
        }
        do {
          if ((*(_BYTE*)(v10 - 32) & 1) != 0) {
            v11 = *(_QWORD*)(v10 - 16);
            if (v11 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
                v12 = 128;
              }
              else {
                v12 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v12, v11);
            }
          }
          v10 -= 40;
        } while (v10 != v6);
        v5 = *(_QWORD*)(v2 - 1368);
        *(_QWORD*)(v2 - 1360) = v6;
        v6 = v5;
        if (v5 != 0) {
        LABEL_4:
          if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
            v7 = 128;
          }
          else {
            v7 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v7, v6);
        }
      }
      v2 -= 1440;
    } while (v1 != v2);
  }
  a1[1] = v1;
}

__int64 Processing_199a300(__int64 a1)
{
  __int64* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  char v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  _QWORD* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 i;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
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
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 result;
  __int64 v57;
  __int64 v58;
  __int64 j;
  __int64 v60;

  v2 = (__int64*)(a1 + 248584);
  v3 = *(_QWORD*)(a1 + 248736);
  v4 = fw_memory_g_heap_manager_ptr;
  if (v3 != 0) {
    v5 = *(_QWORD*)(a1 + 248744);
    if (v3 == v5) {
      goto LABEL_12;
    }
    v6 = *(_QWORD*)(a1 + 248744);
    do {
      v7 = *(_BYTE*)(v6 - 40);
      v6 -= 40;
      if ((v7 & 1) != 0) {
        v8 = *(_QWORD*)(v5 - 24);
        if (v8 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
            v9 = 128;
          }
          else {
            v9 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v9, v8);
        }
      }
      v5 = v6;
    } while (v6 != v3);
    v10 = v2[19];
    v2[20] = v3;
    v3 = v10;
    if (v10 != 0) {
    LABEL_12:
      v11 = 128;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
        v11 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v11, v3);
    }
  }
  v12 = (_QWORD*)v2[17];
  if (v12 == (_QWORD*)(a1 + 248688)) {
    v13 = 32;
  }
  else {
    if (v12 == nullptr) {
      goto LABEL_20;
    }
    v13 = 40;
  }
  (*(void (**)(__int64))(*v12 + v13))((__int64)v12);
LABEL_20:
  v14 = v2[10];
  if (v14 != 0) {
    v2[11] = v14;
    v15 = 128;
    if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
      v15 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v15, v14);
  }
  v16 = v2[6];
  v17 = (__int64*)(a1 + 133896);
  if (v16 != 0) {
    v18 = v2[7];
    if (v16 == v18) {
      goto LABEL_44;
    }
    do {
      if ((*(_BYTE*)(v18 - 32) & 1) != 0) {
        v19 = *(_QWORD*)(v18 - 16);
        if (v19 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
            v20 = 128;
          }
          else {
            v20 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v20, v19);
        }
      }
      if ((*(_BYTE*)(v18 - 56) & 1) != 0) {
        v21 = *(_QWORD*)(v18 - 40);
        if (v21 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
            v22 = 128;
          }
          else {
            v22 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v22, v21);
        }
      }
      v23 = *(_QWORD*)(v18 - 72);
      if (v23 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v23 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
        std___1___shared_weak_count___release_weak_alt1(v23);
      }
      v18 -= 88;
    } while (v18 != v16);
    v24 = v2[6];
    v2[7] = v16;
    v16 = v24;
    if (v24 != 0) {
    LABEL_44:
      v25 = 128;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
        v25 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v25, v16);
    }
  }
  v26 = -114688;
  for (i = -114688; i != 0; i += 56) {
    v28 = *v2;
    *v2 = 0;
    if (v28 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v28 + 8LL))(v28);
    }
    v29 = *(v2 - 1);
    *(v2 - 1) = 0;
    if (v29 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v29 + 8LL))(v29);
    }
    v2 -= 7;
  }
  do {
    v30 = *v17;
    *v17 = 0;
    if (v30 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v30 + 8LL))(v30);
    }
    v31 = *(v17 - 1);
    *(v17 - 1) = 0;
    if (v31 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v31 + 8LL))(v31);
    }
    v17 -= 7;
    v26 += 56;
  } while (v26 != 0);
  v32 = *(_QWORD*)(a1 + 19240);
  *(_QWORD*)(a1 + 19240) = 0;
  if (v32 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v32 + 8LL))(v32);
  }
  v33 = *(_QWORD*)(a1 + 19232);
  *(_QWORD*)(a1 + 19232) = 0;
  if (v33 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v33 + 8LL))(v33);
  }
  v34 = *(_QWORD*)(a1 + 19216);
  *(_QWORD*)(a1 + 19216) = 0;
  if (v34 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v34 + 8LL))(v34);
  }
  v35 = *(_QWORD*)(a1 + 19208);
  *(_QWORD*)(a1 + 19208) = 0;
  if (v35 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v35 + 8LL))(v35);
  }
  v36 = *(_QWORD*)(a1 + 19168);
  if (v36 != 0) {
    v37 = *(_QWORD*)(a1 + 19184);
    v38 = *(_QWORD*)(a1 + 19192);
    *(_QWORD*)(a1 + 19176) = v36;
    (*(void (**)(__int64, __int64, __int64, __int64))(*(_QWORD*)v38 + 24LL))(
        v38, v36, v37 - v36, 4);
  }
  v39 = *(_QWORD*)(a1 + 19136);
  if (v39 != 0) {
    v40 = *(_QWORD*)(a1 + 19152);
    v41 = *(_QWORD*)(a1 + 19160);
    *(_QWORD*)(a1 + 19144) = v39;
    (*(void (**)(__int64, __int64, __int64, __int64))(*(_QWORD*)v41 + 24LL))(
        v41, v39, v40 - v39, 4);
  }
  v42 = *(_QWORD*)(a1 + 19104);
  if (v42 != 0) {
    v43 = *(_QWORD*)(a1 + 19120);
    v44 = *(_QWORD*)(a1 + 19128);
    *(_QWORD*)(a1 + 19112) = v42;
    (*(void (**)(__int64, __int64, __int64, __int64))(*(_QWORD*)v44 + 24LL))(
        v44, v42, v43 - v42, 4);
  }
  _Z15GameStub_55c640v(a1 + 18912);
  _Z15GameStub_567cd0v(a1 + 18808);
  v45 = *(_QWORD*)(a1 + 18768);
  if (v45 != 0) {
    v46 = *(_QWORD*)(a1 + 18784);
    v47 = *(_QWORD*)(a1 + 18792);
    *(_QWORD*)(a1 + 18776) = v45;
    (*(void (**)(__int64, __int64, __int64, __int64))(*(_QWORD*)v47 + 24LL))(
        v47, v45, v46 - v45, 4);
  }
  if (*(_QWORD*)(a1 + 18736) != 0) {
    Processing_1998de0((__int64*)(a1 + 18736));
    (*(void (**)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD**)(a1 + 18760) +
                                                   24LL))(
        *(_QWORD*)(a1 + 18760), *(_QWORD*)(a1 + 18736),
        *(_QWORD*)(a1 + 18752) - *(_QWORD*)(a1 + 18736), 16);
  }
  if ((*(_BYTE*)(a1 + 17520) & 1) != 0) {
    v48 = *(_QWORD*)(a1 + 17536);
    if (v48 != 0) {
      v49 = 128;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
        v49 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v49, v48);
    }
  }
  v50 = *(_QWORD*)(a1 + 17368);
  if (v50 != 0) {
    v51 = *(_QWORD*)(a1 + 17376);
    if (v50 == v51) {
      goto LABEL_92;
    }
    do {
      if ((*(_BYTE*)(v51 - 32) & 1) != 0) {
        v52 = *(_QWORD*)(v51 - 16);
        if (v52 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) != 0) {
            v53 = 128;
          }
          else {
            v53 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v53, v52);
        }
      }
      v51 -= 40;
    } while (v51 != v50);
    v54 = *(_QWORD*)(a1 + 17368);
    *(_QWORD*)(a1 + 17376) = v50;
    v50 = v54;
    if (v54 != 0) {
    LABEL_92:
      v55 = 128;
      if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
        v55 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v4 + v55, v50);
    }
  }
  _Z15GameStub_604050v(a1 + 17152);
  _Z15GameStub_604050v(a1 + 17024);
  _Z15GameStub_604050v(a1 + 16896);
  _Z15GameStub_604050v(a1 + 16768);
  _Z15GameStub_604050v(a1 + 16640);
  result = _Z15GameStub_604050v(a1 + 16512);
  v57 = *(_QWORD*)(a1 + 16504);
  if (v57 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v57 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v57 + 16LL))(v57);
    result = std___1___shared_weak_count___release_weak_alt1(v57);
  }
  v58 = *(_QWORD*)(a1 + 16488);
  if (v58 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v58 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v58 + 16LL))(v58);
    result = std___1___shared_weak_count___release_weak_alt1(v58);
  }
  for (j = 16472; j != 88; j -= 16) {
    v60 = *(_QWORD*)(a1 + j);
    if (v60 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v60 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v60 + 16LL))(v60);
      result = std___1___shared_weak_count___release_weak_alt1(v60);
    }
  }
  return result;
}

__int64 Processing_1999d60(__int64 a1, __int64 a2)
{
  __int64 v3;
  __int128 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64* v8;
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
  __int64 result;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;

  *(_QWORD*)a1 = a1;
  *(_QWORD*)(a1 + 8) = a2;
  v3 = a1 + 17280;
  memset(a1 + 96, 0, 0x4020u);
  GameHr_604020((_QWORD*)(a1 + 16512));
  *(_QWORD*)(a1 + 16632) = -1;
  GameHr_604020((_QWORD*)(a1 + 16640));
  *(_QWORD*)(a1 + 16760) = -1;
  GameHr_604020((_QWORD*)(a1 + 16768));
  *(_QWORD*)(a1 + 16888) = -1;
  GameHr_604020((_QWORD*)(a1 + 16896));
  *(_QWORD*)(a1 + 17016) = -1;
  GameHr_604020((_QWORD*)(a1 + 17024));
  *(_QWORD*)(a1 + 17144) = -1;
  GameHr_604020((_QWORD*)(a1 + 17152));
  *(_QWORD*)&v4 = 0x3F8000003F800000LL;
  *((_QWORD*)&v4 + 1) = 0x3F8000003F800000LL;
  *(_QWORD*)(a1 + 17384) = 0;
  *(_QWORD*)(a1 + 17272) = -1;
  *(_QWORD*)(a1 + 17296) = 0x200000000LL;
  *(_DWORD*)v3 = 0;
  *(_QWORD*)(a1 + 17368) = 0;
  *(_QWORD*)(a1 + 17376) = 0;
  *(_DWORD*)(v3 + 144) = 0;
  *(_QWORD*)(a1 + 17456) = 0;
  *(_QWORD*)(a1 + 17448) = 0;
  *(_QWORD*)(a1 + 17440) = 0;
  *(_BYTE*)(v3 + 200) = 0;
  *(_QWORD*)(a1 + 17390) = 0;
  *(_DWORD*)(v3 + 24) = 2;
  *(_QWORD*)(a1 + 17400) = 1056964608;
  *(_OWORD*)(a1 + 17344) = v4;
  *(_QWORD*)(a1 + 17308) = 0;
  *(_QWORD*)(a1 + 17316) = 0;
  *(_QWORD*)(a1 + 17324) = 0;
  *(_DWORD*)(a1 + 17332) = 0;
  *(_DWORD*)(v3 + 80) = 1065353216;
  *(_DWORD*)(v3 + 192) = 0;
  *(_DWORD*)(v3 + 196) = 1065353216;
  *(_DWORD*)(v3 + 204) = 1065353216;
  *(_OWORD*)(a1 + 17408) = GameData_1a83190;
  v6 = *(_QWORD*)GameData_212c960;
  v5 = *((_QWORD*)GameData_212c960 + 1);
  *(_QWORD*)(a1 + 17504) = 0;
  *(_BYTE*)(v3 + 232) = 0;
  *(_DWORD*)(v3 + 236) = 0;
  *(_WORD*)(v3 + 240) = 0;
  *(_QWORD*)(a1 + 17496) = v5;
  *(_QWORD*)(a1 + 17488) = v6;
  v7 = memset(a1 + 17552, 0, 0x405u);
  v8 = (__int64*)GameData_212c2a0;
  *(_QWORD*)(a1 + 18736) = 0;
  *(_QWORD*)(a1 + 18744) = 0;
  *(_QWORD*)(a1 + 18752) = 0;
  v9 = *(_QWORD*)((char*)((char*)0x20LL) + (_QWORD)v8);
  v10 = *(_QWORD*)((char*)((char*)0x20LL) + (_QWORD)v8 + 8);
  v11 = *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[1] + (_QWORD)v8);
  v12 = *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[2] + (_QWORD)v8);
  v13 = *v8;
  v14 = v8[1];
  *(_QWORD*)(a1 + 18624) = v9;
  v16 = *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v8);
  v15 = *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v8 + 8);
  *(_QWORD*)(a1 + 18616) = v15;
  *(_QWORD*)(a1 + 18680) = v15;
  *(_QWORD*)(a1 + 18632) = v10;
  *(_QWORD*)(a1 + 18640) = v11;
  *(_QWORD*)(a1 + 18648) = v12;
  *(_QWORD*)(a1 + 18592) = v13;
  *(_QWORD*)(a1 + 18600) = v14;
  *(_QWORD*)(a1 + 18608) = v16;
  *(_QWORD*)(a1 + 18712) = v12;
  *(_QWORD*)(a1 + 18704) = v11;
  *(_QWORD*)(a1 + 18696) = v10;
  *(_QWORD*)(a1 + 18688) = v9;
  *(_QWORD*)(a1 + 18672) = v16;
  *(_QWORD*)(a1 + 18664) = v14;
  *(_QWORD*)(a1 + 18656) = v13;
  *(_DWORD*)(a1 + 18727) = 0;
  *(_QWORD*)(a1 + 18720) = 0;
  v17 = std___1_pmr_get_default_resource(v7);
  *(_QWORD*)(a1 + 18760) = v17;
  *(_QWORD*)(a1 + 18768) = 0;
  *(_QWORD*)(a1 + 18776) = 0;
  *(_QWORD*)(a1 + 18784) = 0;
  *(_QWORD*)(a1 + 18792) = std___1_pmr_get_default_resource(v17);
  *(_QWORD*)(a1 + 18800) = 0;
  TextBox_567c80(a1 + 18808);
  v18 = TextBox_55c600(a1 + 18912);
  *(_QWORD*)(a1 + 19120) = 0;
  *(_QWORD*)(a1 + 19112) = 0;
  *(_QWORD*)(a1 + 19104) = 0;
  v19 = std___1_pmr_get_default_resource(v18);
  *(_QWORD*)(a1 + 19128) = v19;
  *(_QWORD*)(a1 + 19136) = 0;
  *(_QWORD*)(a1 + 19144) = 0;
  *(_QWORD*)(a1 + 19152) = 0;
  v20 = std___1_pmr_get_default_resource(v19);
  *(_QWORD*)(a1 + 19160) = v20;
  *(_QWORD*)(a1 + 19168) = 0;
  *(_QWORD*)(a1 + 19176) = 0;
  *(_QWORD*)(a1 + 19184) = 0;
  result = std___1_pmr_get_default_resource(v20);
  v22 = 114688;
  *(_QWORD*)(a1 + 19192) = result;
  *(_QWORD*)(a1 + 19208) = 0;
  *(_QWORD*)(a1 + 19216) = 0;
  *(_QWORD*)(a1 + 19232) = 0;
  *(_QWORD*)(a1 + 19240) = 0;
  *(_QWORD*)(a1 + 19200) = 0x7FFFFFFFFLL;
  *(_DWORD*)(a1 + 19224) = 0;
  *(_DWORD*)(a1 + 19248) = 0;
  v23 = a1 + 19256;
  do {
    *(_DWORD*)(v23 + 16) = 0;
    *(_QWORD*)v23 = 0;
    *(_QWORD*)(v23 + 8) = 0;
    v22 -= 896;
    *(_QWORD*)(v23 + 24) = 0;
    *(_QWORD*)(v23 + 32) = 0;
    *(_QWORD*)(v23 + 40) = 0;
    *(_QWORD*)(v23 + 48) = 0;
    *(_QWORD*)(v23 + 56) = 0;
    *(_QWORD*)(v23 + 64) = 0;
    *(_DWORD*)(v23 + 72) = 0;
    *(_QWORD*)(v23 + 80) = 0;
    *(_QWORD*)(v23 + 88) = 0;
    *(_QWORD*)(v23 + 96) = 0;
    *(_QWORD*)(v23 + 104) = 0;
    *(_QWORD*)(v23 + 112) = 0;
    *(_QWORD*)(v23 + 120) = 0;
    *(_DWORD*)(v23 + 128) = 0;
    *(_QWORD*)(v23 + 152) = 0;
    *(_QWORD*)(v23 + 160) = 0;
    *(_QWORD*)(v23 + 136) = 0;
    *(_QWORD*)(v23 + 144) = 0;
    *(_DWORD*)(v23 + 184) = 0;
    *(_QWORD*)(v23 + 168) = 0;
    *(_QWORD*)(v23 + 176) = 0;
    *(_QWORD*)(v23 + 208) = 0;
    *(_QWORD*)(v23 + 216) = 0;
    *(_QWORD*)(v23 + 192) = 0;
    *(_QWORD*)(v23 + 200) = 0;
    *(_DWORD*)(v23 + 240) = 0;
    *(_QWORD*)(v23 + 224) = 0;
    *(_QWORD*)(v23 + 232) = 0;
    *(_QWORD*)(v23 + 264) = 0;
    *(_QWORD*)(v23 + 272) = 0;
    *(_QWORD*)(v23 + 248) = 0;
    *(_QWORD*)(v23 + 256) = 0;
    *(_DWORD*)(v23 + 296) = 0;
    *(_QWORD*)(v23 + 280) = 0;
    *(_QWORD*)(v23 + 288) = 0;
    *(_QWORD*)(v23 + 320) = 0;
    *(_QWORD*)(v23 + 328) = 0;
    *(_QWORD*)(v23 + 304) = 0;
    *(_QWORD*)(v23 + 312) = 0;
    *(_DWORD*)(v23 + 352) = 0;
    *(_QWORD*)(v23 + 336) = 0;
    *(_QWORD*)(v23 + 344) = 0;
    *(_QWORD*)(v23 + 376) = 0;
    *(_QWORD*)(v23 + 384) = 0;
    *(_QWORD*)(v23 + 360) = 0;
    *(_QWORD*)(v23 + 368) = 0;
    *(_DWORD*)(v23 + 408) = 0;
    *(_QWORD*)(v23 + 392) = 0;
    *(_QWORD*)(v23 + 400) = 0;
    *(_QWORD*)(v23 + 432) = 0;
    *(_QWORD*)(v23 + 440) = 0;
    *(_QWORD*)(v23 + 416) = 0;
    *(_QWORD*)(v23 + 424) = 0;
    *(_DWORD*)(v23 + 464) = 0;
    *(_QWORD*)(v23 + 448) = 0;
    *(_QWORD*)(v23 + 456) = 0;
    *(_QWORD*)(v23 + 488) = 0;
    *(_QWORD*)(v23 + 496) = 0;
    *(_QWORD*)(v23 + 472) = 0;
    *(_QWORD*)(v23 + 480) = 0;
    *(_DWORD*)(v23 + 520) = 0;
    *(_QWORD*)(v23 + 504) = 0;
    *(_QWORD*)(v23 + 512) = 0;
    *(_QWORD*)(v23 + 552) = 0;
    *(_QWORD*)(v23 + 544) = 0;
    *(_QWORD*)(v23 + 536) = 0;
    *(_QWORD*)(v23 + 528) = 0;
    *(_DWORD*)(v23 + 576) = 0;
    *(_QWORD*)(v23 + 568) = 0;
    *(_QWORD*)(v23 + 560) = 0;
    *(_QWORD*)(v23 + 608) = 0;
    *(_QWORD*)(v23 + 600) = 0;
    *(_QWORD*)(v23 + 592) = 0;
    *(_QWORD*)(v23 + 584) = 0;
    *(_DWORD*)(v23 + 632) = 0;
    *(_QWORD*)(v23 + 624) = 0;
    *(_QWORD*)(v23 + 616) = 0;
    *(_QWORD*)(v23 + 664) = 0;
    *(_QWORD*)(v23 + 656) = 0;
    *(_QWORD*)(v23 + 648) = 0;
    *(_QWORD*)(v23 + 640) = 0;
    *(_DWORD*)(v23 + 688) = 0;
    *(_QWORD*)(v23 + 680) = 0;
    *(_QWORD*)(v23 + 672) = 0;
    *(_QWORD*)(v23 + 720) = 0;
    *(_QWORD*)(v23 + 712) = 0;
    *(_QWORD*)(v23 + 704) = 0;
    *(_QWORD*)(v23 + 696) = 0;
    *(_DWORD*)(v23 + 744) = 0;
    *(_QWORD*)(v23 + 736) = 0;
    *(_QWORD*)(v23 + 728) = 0;
    *(_QWORD*)(v23 + 776) = 0;
    *(_QWORD*)(v23 + 768) = 0;
    *(_QWORD*)(v23 + 760) = 0;
    *(_QWORD*)(v23 + 752) = 0;
    *(_DWORD*)(v23 + 800) = 0;
    *(_QWORD*)(v23 + 792) = 0;
    *(_QWORD*)(v23 + 784) = 0;
    *(_QWORD*)(v23 + 832) = 0;
    *(_QWORD*)(v23 + 824) = 0;
    *(_QWORD*)(v23 + 816) = 0;
    *(_QWORD*)(v23 + 808) = 0;
    *(_DWORD*)(v23 + 856) = 0;
    *(_QWORD*)(v23 + 848) = 0;
    *(_QWORD*)(v23 + 840) = 0;
    *(_QWORD*)(v23 + 888) = 0;
    *(_QWORD*)(v23 + 880) = 0;
    *(_QWORD*)(v23 + 872) = 0;
    *(_QWORD*)(v23 + 864) = 0;
    v23 += 896;
  } while (v22 != 0);
  v24 = 114688;
  v25 = a1 + 133944;
  do {
    *(_DWORD*)(v25 + 16) = 0;
    *(_QWORD*)v25 = 0;
    *(_QWORD*)(v25 + 8) = 0;
    v24 -= 896;
    *(_QWORD*)(v25 + 24) = 0;
    *(_QWORD*)(v25 + 32) = 0;
    *(_QWORD*)(v25 + 40) = 0;
    *(_QWORD*)(v25 + 48) = 0;
    *(_QWORD*)(v25 + 56) = 0;
    *(_QWORD*)(v25 + 64) = 0;
    *(_DWORD*)(v25 + 72) = 0;
    *(_QWORD*)(v25 + 80) = 0;
    *(_QWORD*)(v25 + 88) = 0;
    *(_QWORD*)(v25 + 96) = 0;
    *(_QWORD*)(v25 + 104) = 0;
    *(_QWORD*)(v25 + 112) = 0;
    *(_QWORD*)(v25 + 120) = 0;
    *(_DWORD*)(v25 + 128) = 0;
    *(_QWORD*)(v25 + 152) = 0;
    *(_QWORD*)(v25 + 160) = 0;
    *(_QWORD*)(v25 + 136) = 0;
    *(_QWORD*)(v25 + 144) = 0;
    *(_DWORD*)(v25 + 184) = 0;
    *(_QWORD*)(v25 + 168) = 0;
    *(_QWORD*)(v25 + 176) = 0;
    *(_QWORD*)(v25 + 208) = 0;
    *(_QWORD*)(v25 + 216) = 0;
    *(_QWORD*)(v25 + 192) = 0;
    *(_QWORD*)(v25 + 200) = 0;
    *(_DWORD*)(v25 + 240) = 0;
    *(_QWORD*)(v25 + 224) = 0;
    *(_QWORD*)(v25 + 232) = 0;
    *(_QWORD*)(v25 + 264) = 0;
    *(_QWORD*)(v25 + 272) = 0;
    *(_QWORD*)(v25 + 248) = 0;
    *(_QWORD*)(v25 + 256) = 0;
    *(_DWORD*)(v25 + 296) = 0;
    *(_QWORD*)(v25 + 280) = 0;
    *(_QWORD*)(v25 + 288) = 0;
    *(_QWORD*)(v25 + 320) = 0;
    *(_QWORD*)(v25 + 328) = 0;
    *(_QWORD*)(v25 + 304) = 0;
    *(_QWORD*)(v25 + 312) = 0;
    *(_DWORD*)(v25 + 352) = 0;
    *(_QWORD*)(v25 + 336) = 0;
    *(_QWORD*)(v25 + 344) = 0;
    *(_QWORD*)(v25 + 376) = 0;
    *(_QWORD*)(v25 + 384) = 0;
    *(_QWORD*)(v25 + 360) = 0;
    *(_QWORD*)(v25 + 368) = 0;
    *(_DWORD*)(v25 + 408) = 0;
    *(_QWORD*)(v25 + 392) = 0;
    *(_QWORD*)(v25 + 400) = 0;
    *(_QWORD*)(v25 + 432) = 0;
    *(_QWORD*)(v25 + 440) = 0;
    *(_QWORD*)(v25 + 416) = 0;
    *(_QWORD*)(v25 + 424) = 0;
    *(_DWORD*)(v25 + 464) = 0;
    *(_QWORD*)(v25 + 448) = 0;
    *(_QWORD*)(v25 + 456) = 0;
    *(_QWORD*)(v25 + 488) = 0;
    *(_QWORD*)(v25 + 496) = 0;
    *(_QWORD*)(v25 + 472) = 0;
    *(_QWORD*)(v25 + 480) = 0;
    *(_DWORD*)(v25 + 520) = 0;
    *(_QWORD*)(v25 + 504) = 0;
    *(_QWORD*)(v25 + 512) = 0;
    *(_QWORD*)(v25 + 552) = 0;
    *(_QWORD*)(v25 + 544) = 0;
    *(_QWORD*)(v25 + 536) = 0;
    *(_QWORD*)(v25 + 528) = 0;
    *(_DWORD*)(v25 + 576) = 0;
    *(_QWORD*)(v25 + 568) = 0;
    *(_QWORD*)(v25 + 560) = 0;
    *(_QWORD*)(v25 + 608) = 0;
    *(_QWORD*)(v25 + 600) = 0;
    *(_QWORD*)(v25 + 592) = 0;
    *(_QWORD*)(v25 + 584) = 0;
    *(_DWORD*)(v25 + 632) = 0;
    *(_QWORD*)(v25 + 624) = 0;
    *(_QWORD*)(v25 + 616) = 0;
    *(_QWORD*)(v25 + 664) = 0;
    *(_QWORD*)(v25 + 656) = 0;
    *(_QWORD*)(v25 + 648) = 0;
    *(_QWORD*)(v25 + 640) = 0;
    *(_DWORD*)(v25 + 688) = 0;
    *(_QWORD*)(v25 + 680) = 0;
    *(_QWORD*)(v25 + 672) = 0;
    *(_QWORD*)(v25 + 720) = 0;
    *(_QWORD*)(v25 + 712) = 0;
    *(_QWORD*)(v25 + 704) = 0;
    *(_QWORD*)(v25 + 696) = 0;
    *(_DWORD*)(v25 + 744) = 0;
    *(_QWORD*)(v25 + 736) = 0;
    *(_QWORD*)(v25 + 728) = 0;
    *(_QWORD*)(v25 + 776) = 0;
    *(_QWORD*)(v25 + 768) = 0;
    *(_QWORD*)(v25 + 760) = 0;
    *(_QWORD*)(v25 + 752) = 0;
    *(_DWORD*)(v25 + 800) = 0;
    *(_QWORD*)(v25 + 792) = 0;
    *(_QWORD*)(v25 + 784) = 0;
    *(_QWORD*)(v25 + 832) = 0;
    *(_QWORD*)(v25 + 824) = 0;
    *(_QWORD*)(v25 + 816) = 0;
    *(_QWORD*)(v25 + 808) = 0;
    *(_DWORD*)(v25 + 856) = 0;
    *(_QWORD*)(v25 + 848) = 0;
    *(_QWORD*)(v25 + 840) = 0;
    *(_QWORD*)(v25 + 888) = 0;
    *(_QWORD*)(v25 + 880) = 0;
    *(_QWORD*)(v25 + 872) = 0;
    *(_QWORD*)(v25 + 864) = 0;
    v25 += 896;
  } while (v24 != 0);
  *(_QWORD*)(a1 + 248720) = 0;
  *(_QWORD*)(a1 + 248672) = 0;
  *(_QWORD*)(a1 + 248680) = 0;
  *(_QWORD*)(a1 + 248664) = 0;
  *(_QWORD*)(a1 + 248632) = 0;
  *(_QWORD*)(a1 + 248640) = 0;
  *(_QWORD*)(a1 + 248648) = 0;
  *(_BYTE*)(a1 + 248656) = 0;
  *(_QWORD*)(a1 + 248736) = 0;
  *(_QWORD*)(a1 + 248744) = 0;
  *(_QWORD*)(a1 + 248752) = 0;
  return result;
}

#pragma GCC visibility pop
