#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64* physx_NpFactory_createMaterial(__int64, float, float, float);
__int64 _ZN5physx17NpMaterialManagerINS_10NpMaterialEE6resizeEv(__int64 result);
__int64 PxGetFoundation();
__int64 physx_NpScene_addMaterial(__int64 result, __int64);
__int64 physx_Pxstrnicmp(_QWORD);
__n128 physx_PxGeometryQuery_computeGeomBounds(_QWORD);
extern __int64* GameData_21355a8;
__int64 physx_NpPhysics_addMaterial(__int64 a1, float a2, float a3, float a4);
__int64 physx_PxGeometryQuery_computeGeomBounds_alt1(__int64);
__int64 physx_Pxstrnicmp_alt1(__int64);
__int64 physx_source_physx_src_2bb600(__int64 a1, __int64 a2);

__int64 GameHr_55b740(_QWORD);
__int64 GameHr_55b750(_QWORD);
__int64 physx_NpPhysics_2bc200(__int64 result, __int64 a2, __int64 a3,
                               unsigned int a4);

__int64 physx_NpPhysics_addMaterial(__int64 a1, float a2, float a3, float a4)
{

#pragma clang fp contract(off)
  __int64* v5;

  v5 = physx_NpFactory_createMaterial(*GameData_21355a8, a2, a3, a4);
  return physx_source_physx_src_2bb600(a1, (__int64)v5);
}

__int64 physx_source_physx_src_2bb600(__int64 a1, __int64 a2)
{
  __int64 v2;
  int v4;
  unsigned int v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;

  v2 = a2;
  if (a2 != 0) {
    physx_Pxstrnicmp_alt1(*(_QWORD*)(a1 + 160));
    v4 = *(_DWORD*)(a1 + 48);
    if (v4 != 0) {
      v5 = v4 - 1;
      v6 = *(_DWORD*)(*(_QWORD*)(a1 + 40) + 4LL * v5);
      *(_DWORD*)(a1 + 48) = v5;
      if (v6 <= 0xFFFE) {
      LABEL_4:
        if (*(_DWORD*)(a1 + 64) <= v6) {
          _ZN5physx17NpMaterialManagerINS_10NpMaterialEE6resizeEv(a1 + 32);
        }
        v7 = *(_QWORD*)(a1 + 56);
        *(_WORD*)(v2 + 56) = v6;
        *(_QWORD*)(v7 + 8LL * v6) = v2;
        v8 = *(unsigned int*)(a1 + 16);
        if ((_DWORD)v8 != 0) {
          v9 = 8 * v8;
          v10 = 0;
          do {
            physx_NpScene_addMaterial(*(_QWORD*)(*(_QWORD*)(a1 + 8) + v10), v2);
            v10 += 8;
          } while (v9 != v10);
        }
        goto LABEL_12;
      }
    }
    else {
      v6 = *(_DWORD*)(a1 + 32);
      *(_DWORD*)(a1 + 32) = v6 + 1;
      if (v6 <= 0xFFFE) {
        goto LABEL_4;
      }
    }
    v11 = PxGetFoundation();
    (*(void (**)(__int64, __int64, const char*, __int64, const char*))(
        *(_QWORD*)v11 + 88LL))(
        v11, 4, "/Inside/Lib/PhysX/O/physx/source/physx/src/NpPhysics.cpp", 632,
        "PxPhysics::createMaterial: limit of 64K materials reached.");
    (**(void (***)(__int64))v2)(v2);
    v2 = 0;
  LABEL_12:
    physx_PxGeometryQuery_computeGeomBounds_alt1(*(_QWORD*)(a1 + 160));
  }
  return v2;
}

__int64 physx_NpPhysics_2bc200(__int64 result, __int64 a2, __int64 a3,
                               unsigned int a4)
{
  __int64 v4;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned int v14;
  _QWORD* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;

  if (*(_BYTE*)(result + 152) == 1) {
    v4 = result;
    GameHr_55b740(*(_QWORD*)(result + 80));
    v8 = *(unsigned int*)(v4 + 140);
    if ((_DWORD)v8 != 0) {
      v9 = *(_QWORD*)(v4 + 96);
      v10 = 0;
      v11 = (~(a2 << 32) + a2) ^ ((unsigned __int64)(~(a2 << 32) + a2) >> 22);
      v12 = 9 * ((v11 + ~(v11 << 13)) ^ ((v11 + ~(v11 << 13)) >> 8));
      v13 = (v12 ^ (v12 >> 15)) + ~((v12 ^ (v12 >> 15)) << 27);
      v14 = (v13 >> 31) ^ v13;
      do {
        v15 = (_QWORD*)(v9 + 16 * v10);
        v16 = v15[1];
        if ((*(_BYTE*)(v16 + 56) & (unsigned __int8)a4) != 0) {
          if (*(_BYTE*)(v16 + 57) == 1) {
            if (*(_DWORD*)(v16 + 52) == 0) {
              goto LABEL_5;
            }
            v17 = *(unsigned int*)(*(_QWORD*)(v16 + 24) +
                                   4LL * ((*(_DWORD*)(v16 + 36) - 1) & v14));
            if ((_DWORD)v17 == -1) {
              goto LABEL_5;
            }
            v19 = *(_QWORD*)(v16 + 8);
            v18 = *(_QWORD*)(v16 + 16);
            while (*(_QWORD*)(v19 + 8 * v17) != a2) {
              v17 = *(unsigned int*)(v18 + 4 * v17);
              if ((_DWORD)v17 == -1) {
                goto LABEL_5;
              }
            }
          }
          (**(void (***)(_QWORD, __int64, __int64, _QWORD))*v15)(*v15, a2, a3,
                                                                 a4);
        }
      LABEL_5:
        ++v10;
      } while (v10 != v8);
    }
    return GameHr_55b750(*(_QWORD*)(v4 + 80));
  }
  return result;
}

#pragma GCC visibility pop
