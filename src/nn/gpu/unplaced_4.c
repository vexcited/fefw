#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)
__int64 _ZN2nn4diag6detail9AbortImplEv_plt();
__int64 _ZN2nn3gpu3sdk16UnmapNativeImageEPKNS1_19GpuAddressSpaceTypeEmmNS_2gs17NativeImageHandleE_plt();
__int64 _ZN2nn3gpu3sdk20NormalUnmapVprMemoryEPKNS1_19GpuAddressSpaceTypeEmmNS_2gs3sdk15VprMemoryHandleENS1_20AddressSpaceSyncFlagE_plt();
__int64 NvRmMemHandleFree_plt();

__int64 nn_gpu_472d60(__int64* a1, __int64 a2);
__int64 nn_gpu_4730a0(__int64* a1, _QWORD* a2);

__int64 nn_gpu_472d60(__int64* a1, __int64 a2)
{
  __int64 v2;
  __int64 v3;

  v2 = *a1;
  v3 = a2 - 32;
  _ZN2nn3gpu3sdk16UnmapNativeImageEPKNS1_19GpuAddressSpaceTypeEmmNS_2gs17NativeImageHandleE_plt(*(_QWORD*)(*a1 + 8), *(_QWORD*)(a2 - 32),
                     *(_QWORD*)(a2 - 24), *(unsigned int*)(a2 - 12));
  if ((unsigned int)NvRmMemHandleFree_plt(*(_DWORD*)(v3 + 16)) != 0) {
    _ZN2nn4diag6detail9AbortImplEv_plt();
  }
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v2 + 40),
                            0xFFFFFFFFFFFFFFFFLL, memory_order_relaxed);
  return (*(__int64 (**)(__int64, _QWORD))(v2 + 24))(v3, *(_QWORD*)(v2 + 32));
}

__int64 nn_gpu_4730a0(__int64* a1, _QWORD* a2)
{
  __int64 v2;
  _QWORD* v4;
  unsigned int v5;

  v2 = *a1;
  _ZN2nn3gpu3sdk20NormalUnmapVprMemoryEPKNS1_19GpuAddressSpaceTypeEmmNS_2gs3sdk15VprMemoryHandleENS1_20AddressSpaceSyncFlagE_plt(*(_QWORD*)(*a1 + 8), a2[5], (*a2 << 12) | 0xFFFLL,
                     *((unsigned int*)a2 - 1), 1);
  v5 = *((_DWORD*)a2 - 2);
  v4 = a2 - 1;
  if ((unsigned int)NvRmMemHandleFree_plt(v5) != 0) {
    _ZN2nn4diag6detail9AbortImplEv_plt();
  }
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v2 + 40),
                            0xFFFFFFFFFFFFFFFFLL, memory_order_relaxed);
  return (*(__int64 (**)(_QWORD*, _QWORD))(v2 + 24))(v4, *(_QWORD*)(v2 + 32));
}

#pragma GCC visibility pop
