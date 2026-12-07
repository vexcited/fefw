#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64*
_ZNSt3__16__treeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_4lessIS6_EENS4_IS6_EEE25__emplace_unique_key_argsIS6_JRKS6_EEENS_4pairINS_15__tree_iteratorIS6_PNS_11__tree_nodeIS6_PvEElEEbEERKT_DpOT0_(
    __int64**, unsigned __int8*, __int64);
__int64
_ZNSt3__16__treeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_4lessIS6_EENS4_IS6_EEE4findIS6_EENS_15__tree_iteratorIS6_PNS_11__tree_nodeIS6_PvEElEERKT_(
    __int64, unsigned __int8*);
__int64 _ZN2as9allocatorIcE10deallocateEPcm(_QWORD, _QWORD);
unsigned __int64
_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC2B8nn190107ILi0EEEPKc(
    __int64*, const char*);
__int64 angelscript_add_on_scriptbuilder_1a1460(__int64 a1, char* a2);

__int64 angelscript_add_on_scriptbuilder_1a1460(__int64 a1, char* a2)
{
  __int64 result;
  __int64 v4[3];

  _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEC2B8nn190107ILi0EEEPKc(
      v4, a2);
  result =
      _ZNSt3__16__treeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_4lessIS6_EENS4_IS6_EEE4findIS6_EENS_15__tree_iteratorIS6_PNS_11__tree_nodeIS6_PvEElEERKT_(
          a1 + 264, (unsigned __int8*)v4);
  if (a1 + 272 != result) {
    if ((v4[0] & 1) == 0) {
      return result;
    }
    return _ZN2as9allocatorIcE10deallocateEPcm(v4[2],
                                               v4[0] & 0xFFFFFFFFFFFFFFFELL);
  }
  result = (__int64)
      _ZNSt3__16__treeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_4lessIS6_EENS4_IS6_EEE25__emplace_unique_key_argsIS6_JRKS6_EEENS_4pairINS_15__tree_iteratorIS6_PNS_11__tree_nodeIS6_PvEElEEbEERKT_DpOT0_(
          (__int64**)(a1 + 264), (unsigned __int8*)v4, (__int64)v4);
  if ((v4[0] & 1) != 0) {
    return _ZN2as9allocatorIcE10deallocateEPcm(v4[2],
                                               v4[0] & 0xFFFFFFFFFFFFFFFELL);
  }
  return result;
}

#pragma GCC visibility pop
