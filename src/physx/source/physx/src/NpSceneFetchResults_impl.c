#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 physx_NpScene_2e9310_hr();
__int64 PxGetFoundation();
__int64 physx_NpScene_fetchResultsPostContactCallbacks(__int64);
__int64 physx_Sc_BroadphaseManager_fireOutOfBoundsCallbacks(__int64*, __int64,
                                                            __int64);
__int64 physx_Sc_Scene_endSimulation(__int64);
__int64 physx_Sc_Scene_fireBrokenConstraintCallbacks(__int64 result);
__int64 physx_Sc_Scene_fireQueuedContactCallbacks(__int64 result);
__int64 physx_Sc_Scene_fireTriggerCallbacks(__int64 result);
bool GameHr_55bac0(__int64, unsigned int);
__int64 physx_NpScene_fetchResults(__int64 a1, int a2, _DWORD* a3);
__int64 physx_source_physx_src_2e95e0(unsigned int a1, __int64 a2);

__int64 physx_NpScene_2e92e0(__int64 result);
__int64 _Z15PxGetFoundationv(_QWORD);
__int64 physx_NpScene_2e9310(__int64 a1);

__int64 physx_NpScene_fetchResults(__int64 a1, int a2, _DWORD* a3)
{
  __int64 v6;
  __int64 v7;

  if ((*(_BYTE*)(a1 + 1043) & 1) != 0) {
    return 1;
  }
  if (*(_DWORD*)(a1 + 5788) != 3) {
    return physx_source_physx_src_2e95e0(
        0xECu,
        (__int64)"PxScene::fetchResults: fetchResults() called illegally! It "
                 "must be called after advance() or simulate()");
  }
  if (!GameHr_55bac0(*(_QWORD*)(a1 + 624), a2 << 31 >> 31)) {
    return 0;
  }
  physx_Sc_Scene_endSimulation(a1 + 1120);
  v6 = *(_QWORD*)(a1 + 1440);
  v7 = *(_QWORD*)(a1 + 2360);
  *(_BYTE*)(a1 + 1001) = 0;
  if ((physx_Sc_BroadphaseManager_fireOutOfBoundsCallbacks(
           (__int64*)(a1 + 1136), v6, v7) &
       1) != 0) {
    physx_NpScene_2e9310_hr();
  }
  physx_Sc_Scene_fireBrokenConstraintCallbacks(a1 + 1120);
  physx_Sc_Scene_fireTriggerCallbacks(a1 + 1120);
  physx_Sc_Scene_fireQueuedContactCallbacks(a1 + 1120);
  physx_NpScene_fetchResultsPostContactCallbacks(a1);
  if (a3 == nullptr) {
    return 1;
  }
  *(_DWORD*)a3 = 0;
  return 1;
}

__int64 physx_source_physx_src_2e95e0(unsigned int a1, __int64 a2)
{
  __int64 v4;

  v4 = PxGetFoundation();
  return (*(__int64 (**)(__int64, __int64, const char*, _QWORD, __int64))(
      *(_QWORD*)v4 + 88LL))(
      v4, 8,
      "/Inside/Lib/PhysX/O/physx/source/physx/src/NpSceneFetchResults.cpp", a1,
      a2);
}

__int64 physx_NpScene_2e92e0(__int64 result)
{
  if ((*(_BYTE*)(result + 1043) & 1) == 0 && *(_BYTE*)(result + 5785) == 1) {
    return (*(__int64 (**)(_QWORD))(**(_QWORD**)(result + 1488) + 432LL))(
        *(_QWORD*)(result + 1488));
  }
  return result;
}

__int64 physx_NpScene_2e9310(__int64 a1)
{
  __int64 v1;

  v1 = _Z15PxGetFoundationv(a1);
  return (*(__int64 (**)(__int64, __int64, const char*, __int64, const char*))(
      *(_QWORD*)v1 + 88LL))(
      v1, 2,
      "/Inside/Lib/PhysX/O/physx/source/physx/src/NpSceneFetchResults.cpp", 132,
      "At least one object is out of the broadphase bounds. To manage those "
      "objects, define a PxBroadPhaseCallback f"
      "or each used client.");
}

#pragma GCC visibility pop
