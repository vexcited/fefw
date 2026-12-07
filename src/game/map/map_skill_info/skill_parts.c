#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 LayoutAccessor_155e140(_QWORD);
__int64
    _ZNSt3__16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessor9AnimationEEEEENS_19__map_value_compareIS7_NS_4pairIKS7_SC_EENS_4lessIS7_EELb1EEENS5_ISH_EEE7destroyEPNS_11__tree_nodeISD_PvEE(
        _QWORD, _QWORD);
__int64
    _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessorEEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENSA_8NameHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEED2Ev(
        _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_map_MapSkillInfo_SkillParts_vtable[])();
__int64 SkillParts_Destructor(_QWORD* a1);

__int64 SkillParts_Destructor(_QWORD* a1)
{
  __int64 v2;
  __int64 result;

  *a1 = game_map_MapSkillInfo_SkillParts_vtable;
  LayoutAccessor_155e140(a1 + 1);
  LayoutAccessor_155e140(a1 + 1);
  v2 = a1[13];
  if (v2 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v2 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v2 + 16LL))(v2);
    std___1___shared_weak_count___release_weak(v2);
  }
  _ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessorEEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENSA_8NameHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEED2Ev(
      a1 + 7);
  _ZNSt3__16__treeINS_12__value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_10shared_ptrIN2ui14LayoutAccessor9AnimationEEEEENS_19__map_value_compareIS7_NS_4pairIKS7_SC_EENS_4lessIS7_EELb1EEENS5_ISH_EEE7destroyEPNS_11__tree_nodeISD_PvEE(
      a1 + 4, a1[5]);
  result = a1[2];
  if (result != 0) {
    return std___1___shared_weak_count___release_weak(result);
  }
  return result;
}

#pragma GCC visibility pop
