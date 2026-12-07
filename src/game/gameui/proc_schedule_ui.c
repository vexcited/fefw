#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 LayoutAccessor_155e140(_QWORD);
__int64
    _ZNSt3__16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessor9AnimationEEEEENS_19__map_value_compareIS7_NS_4pairIKS7_SC_EENS_4lessIS7_EELb1EEENS5_ISH_EEE7destroyEPNS_11__tree_nodeISD_PvEE(
        _QWORD, _QWORD);
__int64
    _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessorEEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENSA_8NameHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEED2Ev(
        _QWORD);
__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_ProcInst_vtable[])();
extern __int64 (*game_gameui_ProcScheduleUI_vtable[])();
extern __int64 (*game_gameui_ScheduleQuest_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_hub_ProgressEventView_instance_;
__int64 ProcScheduleUI_Destructor(__int64 a1);

__int64 ProcScheduleUI_Destructor(__int64 a1)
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

  *(_QWORD*)a1 = game_gameui_ProcScheduleUI_vtable;
  v2 = *(_QWORD*)(a1 + 152);
  if (v2 != 0) {
    *(_BYTE*)(v2 + 2376) = 1;
  }
  v3 = *(_QWORD*)(a1 + 160);
  *(_QWORD*)(a1 + 152) = 0;
  *(_QWORD*)(a1 + 160) = 0;
  if (v3 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
    std___1___shared_weak_count___release_weak(v3);
  }
  LayoutAccessor_155e140(a1 + 168);
  if ((*(_BYTE*)(a1 + 328) & 1) != 0) {
    v4 = *(_QWORD*)(a1 + 344);
    if (v4 != 0) {
      v5 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v5 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v5,
                                    v4);
    }
  }
  *(_QWORD*)(a1 + 272) = game_gameui_ScheduleQuest_vtable;
  if ((*(_BYTE*)(a1 + 296) & 1) != 0) {
    v6 = *(_QWORD*)(a1 + 312);
    if (v6 != 0) {
      v7 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v7 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v7,
                                    v6);
    }
  }
  LayoutAccessor_155e140(a1 + 168);
  v8 = *(_QWORD*)(a1 + 264);
  if (v8 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
    std___1___shared_weak_count___release_weak(v8);
  }
  _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessorEEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENSA_8NameHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEED2Ev(
      a1 + 216);
  _ZNSt3__16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessor9AnimationEEEEENS_19__map_value_compareIS7_NS_4pairIKS7_SC_EENS_4lessIS7_EELb1EEENS5_ISH_EEE7destroyEPNS_11__tree_nodeISD_PvEE(
      a1 + 192, *(_QWORD*)(a1 + 200));
  v9 = *(_QWORD*)(a1 + 176);
  if (v9 != 0) {
    std___1___shared_weak_count___release_weak(v9);
  }
  v10 = *(_QWORD*)(a1 + 160);
  if (v10 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
    std___1___shared_weak_count___release_weak(v10);
  }
  game_hub_ProgressEventView_instance_ = 0;
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
}

#pragma GCC visibility pop
