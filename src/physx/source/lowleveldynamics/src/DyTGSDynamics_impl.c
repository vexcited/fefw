#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 physx_Dy_FeatherstoneArticulation_3328d0(__int64, unsigned int,
                                                 unsigned int, unsigned int,
                                                 float, float, float, float);
__int64
_ZN5physx7PxArrayINS_2Cm14SpatialVectorFENS_21PxReflectionAllocatorIS2_EEE19resizeUninitializedEj(
    __int64 result, unsigned int);
__int64
physx_Dy_FeatherstoneArticulation_concludeInternalConstraints(__int64 result,
                                                              char);
__int64
physx_Dy_FeatherstoneArticulation_writebackInternalConstraints(__int64 result,
                                                               char);
extern _UNKNOWN* GameData_2135928;
extern _UNKNOWN* GameData_2135930;
extern _UNKNOWN* GameData_2135938;
float* physx_Dy_DynamicsTGSContext_applySubstepGravity(float* result, __int64,
                                                       __int64*, int, __int64,
                                                       __int64, __int64, float);
float physx_Dy_FeatherstoneArticulation_327c40(__int64, float result);
float physx_Dy_FeatherstoneArticulation_applyTgsSubstepForces(__int64*, float*,
                                                              float result);
float physx_Dy_integrateCoreStep(__int64, float*, float);
void physx_Dy_FeatherstoneArticulation_recordDeltaMotion(__int64*, __int64,
                                                         float);
void physx_Dy_DynamicsTGSContext_iterativeSolveIsland(__int64 a1, __int64 a2,
                                                      int* a3, __int64 a4,
                                                      unsigned int a5, int a6,
                                                      __int64 a7, float a8,
                                                      double a9, float a10);

extern __int64 (*GameData_1f86c60[])();
__int64 GameHr_55b740(_QWORD);
__int64 GameHr_55b750(_QWORD);
__int64 _ZN5physx2Cm9FlushPool21allocateNotThreadSafeEjj(_QWORD, _QWORD,
                                                         _QWORD);
__int64 physx_Dy_DynamicsTGSContext_3b8800(__int64 result, unsigned int* a2,
                                           __int64* a3, unsigned int* a4,
                                           unsigned int* a5, _QWORD* a6,
                                           float a7);
extern _UNKNOWN* GameData_2135680;
void operator_delete_sized(void*, unsigned __int64);
void physx_Dy_DynamicsTGSContext_3bd110(_QWORD* a1);
void physx_Dy_DynamicsTGSContext_3bdc20(_QWORD* a1);
__int64
_ZN5physx2Dy18DynamicsTGSContext28iterativeSolveIslandParallelERKNS0_23SolverIslandObjectsStepERKNS_16PxsIslandIndicesERNS0_13ThreadContextEffjjPiSA_SA_SA_SA_SA_SA_SA_jjf(
    _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, float,
    float, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD);
__int64 physx_Dy_DynamicsTGSContext_3bdc50(_QWORD* a1);

void physx_Dy_DynamicsTGSContext_iterativeSolveIsland(__int64 a1, __int64 a2,
                                                      int* a3, __int64 a4,
                                                      unsigned int a5, int a6,
                                                      __int64 a7, float a8,
                                                      double a9, float a10)
{

#pragma clang fp contract(off)
  __int64 v11;
  __int64 v12;
  unsigned int v13;
  __int64 v18;
  void (**v19)(__int64, __int64, __int64, __int64, float, float);
  float v20;
  int v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  float* v32;
  __int64 v33;
  __int64 v34;
  unsigned __int64 v35;
  unsigned __int64 v36;
  __int64 v37;
  unsigned __int64 v38;
  unsigned __int64 v39;
  __int64* v40;
  float v41;
  unsigned int i;
  unsigned int j;
  int k;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  int v48;
  __int64 v49;
  float* v50;
  __int64 m;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  void (**v60)(__int64, __int64, __int64, __int64, float);
  unsigned __int64 v61;
  __int64 v62;
  unsigned __int64 v63;
  __int64 v64;
  float v65;
  __int64 v66;
  __int64 v67;
  float* v68;
  __int64 v69;
  __int64 v70;
  unsigned __int64 v71;
  __int64 v72;
  unsigned __int64 n;
  int v74;
  __int64 v75;
  int v76;
  float v77;
  unsigned int v78;
  __int64 v79;
  __int64 v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  unsigned __int64 v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  void (**v88)(__int64, __int64, __int64);
  __int64 v89;
  unsigned __int64 v90;
  float v91;
  __int64 v92;
  float* v93;
  __int64 v94;
  unsigned int v95;
  __int64 v96;
  __int64 v97;
  __int64 v98;
  __int64 v99;
  int v101;
  int v102;
  __int64 v104;

  v11 = a4 + 36864;
  v12 = *(unsigned int*)(a2 + 112);
  v13 = a5;
  v101 = *(unsigned __int8*)(a1 + 1488);
  if (*(_DWORD*)(a4 + 37864) == 0) {
    if (a3[1] != 0) {
      v39 = 0;
      do {
        v40 = (__int64*)(*(_QWORD*)(v11 + 1096) + 72 * v39);
        if (v13 != 0) {
          if ((v101 & 1) != 0) {
            v41 = 0x0.0p+0f;
            for (i = v13; i != 0; --i) {
              physx_Dy_FeatherstoneArticulation_applyTgsSubstepForces(
                  v40, *(float**)(v11 + 1016), a8);
              physx_Dy_FeatherstoneArticulation_3328d0(
                  *v40, 0, 1u, *(unsigned __int8*)(a1 + 312), a8,
                  0x1.0000000000000p+0f / a8, v41, a10);
              physx_Dy_FeatherstoneArticulation_recordDeltaMotion(
                  v40, *(_QWORD*)(v11 + 1032), a8);
              v41 = v41 + a8;
            }
          }
          else {
            v41 = 0x0.0p+0f;
            for (j = v13; j != 0; --j) {
              physx_Dy_FeatherstoneArticulation_3328d0(
                  *v40, 0, 1u, *(unsigned __int8*)(a1 + 312), a8,
                  0x1.0000000000000p+0f / a8, v41, a10);
              physx_Dy_FeatherstoneArticulation_recordDeltaMotion(
                  v40, *(_QWORD*)(v11 + 1032), a8);
              v41 = v41 + a8;
            }
          }
        }
        else {
          v41 = 0x0.0p+0f;
        }
        physx_Dy_FeatherstoneArticulation_327c40(*v40, *(float*)(a1 + 92));
        physx_Dy_FeatherstoneArticulation_concludeInternalConstraints(*v40, 1);
        for (k = a6; k != 0; --k) {
          physx_Dy_FeatherstoneArticulation_3328d0(
              *v40, 1u, 1u, *(unsigned __int8*)(a1 + 312), a8,
              0x1.0000000000000p+0f / a8, v41, a10);
        }
        physx_Dy_FeatherstoneArticulation_writebackInternalConstraints(*v40, 1);
        ++v39;
      } while (v39 < (unsigned int)a3[1]);
    }
    v45 = (unsigned int)*a3;
    v46 = v12 << 6;
    v47 = *(_QWORD*)(a1 + 1456);
    v104 = *(_QWORD*)(a1 + 1440);
    if ((v101 & 1) != 0) {
      if (v13 != 0) {
        if ((_DWORD)v45 != 0) {
          v48 = 0;
          do {
            physx_Dy_DynamicsTGSContext_applySubstepGravity(
                (float*)a1, *(_QWORD*)a2, *(__int64**)(a2 + 120), v45,
                v104 + v46, v47 + v46, *(_QWORD*)(a2 + 56), a8);
            v49 = v104 + v46 + 64;
            v50 = (float*)(v47 + v46 + 64);
            for (m = v45; m != 0; --m) {
              physx_Dy_integrateCoreStep(v49, v50, a8);
              v50 += 16;
              v49 += 64;
            }
            ++v48;
          } while (v48 != a5);
        }
        else {
          // Gravity with no body still reads the volatile count once a step.
          v96 = *(_QWORD*)(a2 + 120);
          for (v95 = a5; v95 != 0; --v95) {
            (void)*(volatile int*)(v96 + 24);
          }
        }
      }
    }
    else if ((_DWORD)v45 != 0) {
      v91 = *(float*)(a1 + 88);
      v92 = v46 + 64;
      v93 = (float*)(v47 + v46 + 64);
      v94 = v104 + v92;
      do {
        physx_Dy_integrateCoreStep(v94, v93, v91);
        --v45;
        v93 += 16;
        v94 += 64;
      } while (v45 != 0);
    }
    return;
  }
  if (*(_BYTE*)(a1 + 312) != 0) {
    v18 = a4 + 37992;
  }
  else {
    v18 = 0;
  }
  *(_QWORD*)(a7 + 64) = v18;
  *(_BYTE*)(a7 + 2) = 1;
  v19 = (void (**)(__int64, __int64, __int64, __int64, float,
                   float))GameData_2135928;
  v97 = v12;
  if (a5 >= 2) {
    v20 = 0x0.0p+0f;
    v21 = 1;
    v98 = v12 << 6;
    v99 = (v12 << 6) + 64;
    do {
      v102 = v21;
      v22 = *(_QWORD*)(a7 + 64);
      if (v22 != 0) {
        *(_QWORD*)v22 = 0;
        *(_DWORD*)(v22 + 8) = 0;
      }
      if (v101 != 0) {
        physx_Dy_DynamicsTGSContext_applySubstepGravity(
            (float*)a1, *(_QWORD*)a2, *(__int64**)(a2 + 120), *a3,
            *(_QWORD*)(a1 + 1440) + v98, *(_QWORD*)(a1 + 1456) + v98,
            *(_QWORD*)(a2 + 56), a8);
        v23 = (unsigned int)a3[1];
        if ((_DWORD)v23 != 0) {
          v24 = 0;
          v25 = 72 * v23;
          do {
            v26 = *(_QWORD*)(v11 + 1096) + v24;
            _ZN5physx7PxArrayINS_2Cm14SpatialVectorFENS_21PxReflectionAllocatorIS2_EEE19resizeUninitializedEj(
                v11 + 1016, *(unsigned __int8*)(v26 + 64));
            physx_Dy_FeatherstoneArticulation_applyTgsSubstepForces(
                (__int64*)v26, *(float**)(v11 + 1016), a8);
            v24 += 72;
          } while (v25 != v24);
        }
      }
      v27 = *(unsigned int*)(v11 + 1000);
      v28 = *(_QWORD*)(a1 + 1456);
      if ((_DWORD)v27 != 0) {
        v29 = *(_QWORD*)(a2 + 72);
        v30 = *(_QWORD*)(a2 + 88);
        do {
          v19[*(unsigned __int16*)(v30 + 6)](v30, v29, v28, a7,
                                             -0x1.fffffe0000000p+127f, v20);
          --v27;
          v30 += 8;
        } while (v27 != 0);
        v28 = *(_QWORD*)(a1 + 1456);
        v13 = a5;
      }
      v31 = (unsigned int)*a3;
      if ((_DWORD)v31 != 0) {
        v32 = (float*)(v28 + v99);
        v33 = *(_QWORD*)(a1 + 1440) + v99;
        do {
          physx_Dy_integrateCoreStep(v33, v32, a8);
          --v31;
          v32 += 16;
          v33 += 64;
        } while (v31 != 0);
      }
      if (a3[1] != 0) {
        v34 = 0;
        v35 = 0;
        do {
          physx_Dy_FeatherstoneArticulation_3328d0(
              *(_QWORD*)(*(_QWORD*)(v11 + 1096) + v34), 0, 1u,
              *(unsigned __int8*)(a1 + 312), a8, 0x1.0000000000000p+0f / a8,
              v20, a10);
          v36 = (unsigned int)a3[1];
          ++v35;
          v34 += 72;
        } while (v35 < v36);
        if ((_DWORD)v36 != 0) {
          v37 = 0;
          v38 = 0;
          do {
            physx_Dy_FeatherstoneArticulation_recordDeltaMotion(
                (__int64*)(*(_QWORD*)(v11 + 1096) + v37),
                *(_QWORD*)(v11 + 1032), a8);
            ++v38;
            v37 += 72;
          } while (v38 < (unsigned int)a3[1]);
        }
      }
      v20 = v20 + a8;
      v21 = v102 + 1;
    } while (v102 + 1 != v13);
    v18 = *(_QWORD*)(a7 + 64);
    if (v18 == 0) {
      goto LABEL_54;
    }
    goto LABEL_53;
  }
  v20 = 0x0.0p+0f;
  if (v18 != 0) {
  LABEL_53:
    *(_QWORD*)v18 = 0;
    *(_DWORD*)(v18 + 8) = 0;
  }
LABEL_54:
  if (v101 != 0) {
    physx_Dy_DynamicsTGSContext_applySubstepGravity(
        (float*)a1, *(_QWORD*)a2, *(__int64**)(a2 + 120), *a3,
        *(_QWORD*)(a1 + 1440) + (v97 << 6), *(_QWORD*)(a1 + 1456) + (v97 << 6),
        *(_QWORD*)(a2 + 56), a8);
    v52 = (unsigned int)a3[1];
    if ((_DWORD)v52 != 0) {
      v53 = 0;
      v54 = 72 * v52;
      do {
        v55 = *(_QWORD*)(v11 + 1096) + v53;
        _ZN5physx7PxArrayINS_2Cm14SpatialVectorFENS_21PxReflectionAllocatorIS2_EEE19resizeUninitializedEj(
            v11 + 1016, *(unsigned __int8*)(v55 + 64));
        physx_Dy_FeatherstoneArticulation_applyTgsSubstepForces(
            (__int64*)v55, *(float**)(v11 + 1016), a8);
        v53 += 72;
      } while (v54 != v53);
    }
  }
  v56 = *(unsigned int*)(v11 + 1000);
  if ((_DWORD)v56 != 0) {
    v57 = *(_QWORD*)(a1 + 1456);
    v58 = *(_QWORD*)(a2 + 72);
    v59 = *(_QWORD*)(a2 + 88);
    v60 =
        (void (**)(__int64, __int64, __int64, __int64, float))GameData_2135938;
    do {
      v60[*(unsigned __int16*)(v59 + 6)](v59, v58, v57, a7, v20);
      --v56;
      v59 += 8;
    } while (v56 != 0);
  }
  LODWORD(v61) = a3[1];
  if ((_DWORD)v61 != 0) {
    v62 = 0;
    v63 = 0;
    do {
      v64 = *(_QWORD*)(v11 + 1096);
      physx_Dy_FeatherstoneArticulation_3328d0(
          *(_QWORD*)(v64 + v62), 0, 1u, *(unsigned __int8*)(a1 + 312), a8,
          0x1.0000000000000p+0f / a8, v20, a10);
      physx_Dy_FeatherstoneArticulation_concludeInternalConstraints(
          *(_QWORD*)(v64 + v62), 1);
      v61 = (unsigned int)a3[1];
      ++v63;
      v62 += 72;
    } while (v63 < v61);
  }
  v65 = *(float*)(a1 + 92);
  v66 = (unsigned int)*a3;
  if ((_DWORD)v66 != 0) {
    v67 = (v97 << 6) + 64;
    v68 = (float*)(*(_QWORD*)(a1 + 1456) + v67);
    v69 = *(_QWORD*)(a1 + 1440) + v67;
    do {
      physx_Dy_integrateCoreStep(v69, v68, a8);
      --v66;
      v68 += 16;
      v69 += 64;
    } while (v66 != 0);
    LODWORD(v61) = a3[1];
  }
  if ((_DWORD)v61 != 0) {
    v70 = 0;
    v71 = 0;
    do {
      physx_Dy_FeatherstoneArticulation_recordDeltaMotion(
          (__int64*)(*(_QWORD*)(v11 + 1096) + v70), *(_QWORD*)(v11 + 1032), a8);
      v61 = (unsigned int)a3[1];
      ++v71;
      v70 += 72;
    } while (v71 < v61);
    if ((_DWORD)v61 != 0) {
      v72 = 0;
      for (n = 0; n < v61; ++n) {
        physx_Dy_FeatherstoneArticulation_327c40(
            *(_QWORD*)(*(_QWORD*)(v11 + 1096) + v72), v65);
        v61 = (unsigned int)a3[1];
        v72 += 72;
      }
    }
  }
  v74 = *(unsigned __int8*)(a1 + 312);
  v75 = v11 + 1140;
  *(_BYTE*)(a7 + 2) = 0;
  if (v74 == 0) {
    v75 = 0;
  }
  *(_QWORD*)(a7 + 64) = v75;
  if (a6 != 0) {
    v76 = 0;
    v77 = v20 + a8;
    v78 = v61;
    if (v75 == 0) {
      goto LABEL_79;
    }
  LABEL_78:
    *(_QWORD*)v75 = 0;
    *(_DWORD*)(v75 + 8) = 0;
    while (1) {
    LABEL_79:
      v79 = *(unsigned int*)(v11 + 1000);
      if ((_DWORD)v79 != 0) {
        v80 = *(_QWORD*)(a1 + 1456);
        v81 = *(_QWORD*)(a2 + 72);
        v82 = *(_QWORD*)(a2 + 88);
        do {
          v19[*(unsigned __int16*)(v82 + 6)](v82, v81, v80, a7, 0x0.0p+0, v77);
          --v79;
          v82 += 8;
        } while (v79 != 0);
        LODWORD(v61) = a3[1];
        v78 = v61;
      }
      if (v78 != 0) {
        v83 = 0;
        v84 = 0;
        do {
          physx_Dy_FeatherstoneArticulation_3328d0(
              *(_QWORD*)(*(_QWORD*)(v11 + 1096) + v83), 1u, 1u,
              *(unsigned __int8*)(a1 + 312), a8, 0x1.0000000000000p+0f / a8,
              v77, a10);
          v61 = (unsigned int)a3[1];
          ++v84;
          v83 += 72;
        } while (v84 < v61);
        v78 = a3[1];
      }
      if (++v76 == a6) {
        break;
      }
      v75 = *(_QWORD*)(a7 + 64);
      if (v75 != 0) {
        goto LABEL_78;
      }
    }
  }
  v85 = *(unsigned int*)(v11 + 1000);
  if ((_DWORD)v85 != 0) {
    v86 = *(_QWORD*)(a2 + 88);
    v87 = *(_QWORD*)(a2 + 72);
    v88 = (void (**)(__int64, __int64, __int64))GameData_2135930;
    do {
      v88[*(unsigned __int16*)(v86 + 6)](v86, v87, a7);
      --v85;
      v86 += 8;
    } while (v85 != 0);
    LODWORD(v61) = a3[1];
  }
  if ((_DWORD)v61 != 0) {
    v89 = 0;
    v90 = 0;
    do {
      physx_Dy_FeatherstoneArticulation_writebackInternalConstraints(
          *(_QWORD*)(*(_QWORD*)(v11 + 1096) + v89), 1);
      ++v90;
      v89 += 72;
    } while (v90 < (unsigned int)a3[1]);
  }
}

__int64 physx_Dy_DynamicsTGSContext_3b8800(__int64 result, unsigned int* a2,
                                           __int64* a3, unsigned int* a4,
                                           unsigned int* a5, _QWORD* a6,
                                           float a7)
{
  unsigned __int64 v7;
  unsigned int v10;
  unsigned int v11;
  unsigned __int64 v12;
  __int64 v13;
  unsigned int v14;
  __int64 v15;
  _QWORD* v16;
  __int64 v17;
  char v18;
  __int64 v19;
  __int64 v20;
  __int64 (**v21)();
  __int64 v22;
  char v23;
  unsigned __int64 v24;
  __int64 v25;
  __int64 v26;
  _QWORD* v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  _QWORD* v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  unsigned int v36;
  __int64 v37;
  _QWORD* v38;
  _QWORD* v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  _QWORD* v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  _QWORD* v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  _QWORD* v53;
  unsigned int v54;
  unsigned int v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  _QWORD* v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  unsigned int v66;
  _QWORD* v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  _QWORD* v72;
  _QWORD* v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  unsigned int v78;
  _QWORD* v79;
  __int16 v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  unsigned int v86;
  unsigned int v87;
  unsigned int v88;
  unsigned __int64 v91;
  __int64 v93;
  unsigned int v95;
  unsigned int v96;
  unsigned int v97;

  v7 = a2[3];
  v93 = result;
  if ((_DWORD)v7 != 0) {
    v10 = 0;
    v11 = 0;
    LODWORD(v12) = 0;
    v13 = *(_QWORD*)(*(_QWORD*)a2 + 37800LL);
    v91 = a2[3];
    v14 = 32;
    while (1) {
      v97 = v14;
      v22 = (unsigned int)v12;
      v95 = v12;
      if (v7 >= v14) {
        v23 = v14;
      }
      else {
        v23 = v7;
      }
      v96 = v12 + 32;
      if ((unsigned int)v7 >= (int)v12 + 32) {
        v24 = (unsigned int)(v12 + 32);
      }
      else {
        v24 = (unsigned int)v7;
      }
      if ((unsigned int)v12 < (unsigned int)v24) {
        if ((v24 & 3) != 0) {
          v25 = v23 & 3;
          v26 = 72LL * (unsigned int)v12;
          v12 = (unsigned int)v12;
          do {
            v27 = *(_QWORD**)(v13 + 8 * v12);
            v28 = v27[8];
            v30 = v27[5];
            v29 = v27[6];
            v31 = (_QWORD*)(*(_QWORD*)(*(_QWORD*)a2 + 37960LL) + v26);
            v26 += 72;
            v31[3] = v27[7];
            v31[4] = v28;
            v31[1] = v30;
            v31[2] = v29;
            v32 = v27[12];
            v34 = v27[9];
            v33 = v27[10];
            v31[7] = v27[11];
            v31[8] = v32;
            v31[5] = v34;
            v31[6] = v33;
            *v31 = v27[4];
            v35 = *(_QWORD*)(v13 + 8 * v12);
            *(_WORD*)(v35 + 8) = v12++;
            v36 = **(unsigned __int16**)(v35 + 80);
            if (v36 >> 8 > v10) {
              v10 = v36 >> 8;
            }
            if ((unsigned __int8)v36 > v11) {
              v11 = (unsigned __int8)v36;
            }
            --v25;
          } while (v25 != 0);
          if (v22 - v24 > 0xFFFFFFFFFFFFFFFCLL) {
            goto LABEL_3;
          }
        LABEL_24:
          v37 = 72 * v12;
          v38 = (_QWORD*)(v13 + 16 + 8 * v12);
          do {
            v39 = (_QWORD*)*(v38 - 2);
            v40 = v39[8];
            v42 = v39[5];
            v41 = v39[6];
            v43 = (_QWORD*)(*(_QWORD*)(*(_QWORD*)a2 + 37960LL) + v37);
            v43[3] = v39[7];
            v43[4] = v40;
            v43[1] = v42;
            v43[2] = v41;
            v44 = v39[12];
            v46 = v39[9];
            v45 = v39[10];
            v43[7] = v39[11];
            v43[8] = v44;
            v43[5] = v46;
            v43[6] = v45;
            *v43 = v39[4];
            v47 = *(v38 - 2);
            v48 = (_QWORD*)*(v38 - 1);
            v49 = *(_QWORD*)a2;
            *(_WORD*)(v47 + 8) = v12;
            v51 = v48[5];
            v50 = v48[6];
            v52 = v48[8];
            v53 = (_QWORD*)(*(_QWORD*)(v49 + 37960) + v37);
            v55 = **(unsigned __int16**)(v47 + 80);
            v53[12] = v48[7];
            v53[13] = v52;
            v53[10] = v51;
            v53[11] = v50;
            v54 = v55 >> 8;
            v55 = (unsigned __int8)v55;
            v53[9] = v48[4];
            if (v54 <= v10) {
              v54 = v10;
            }
            v56 = v48[9];
            v57 = v48[10];
            v59 = v48[11];
            v58 = v48[12];
            if ((unsigned __int8)v55 <= v11) {
              v55 = v11;
            }
            v53[16] = v59;
            v53[17] = v58;
            v53[14] = v56;
            v53[15] = v57;
            v60 = *(_QWORD*)a2;
            v61 = *(v38 - 1);
            v62 = (_QWORD*)*v38;
            *(_WORD*)(v61 + 8) = v12 + 1;
            v64 = v62[5];
            v63 = v62[6];
            v65 = v62[8];
            v66 = **(unsigned __int16**)(v61 + 80);
            v67 = (_QWORD*)(*(_QWORD*)(v60 + 37960) + v37);
            v67[21] = v62[7];
            v67[22] = v65;
            v67[19] = v64;
            v67[20] = v63;
            if (v66 >> 8 > v54) {
              v54 = v66 >> 8;
            }
            if ((unsigned __int8)v66 > v55) {
              v55 = (unsigned __int8)v66;
            }
            v67[18] = v62[4];
            v68 = v62[9];
            v69 = v62[10];
            v71 = v62[11];
            v70 = v62[12];
            v67[25] = v71;
            v67[26] = v70;
            v67[23] = v68;
            v67[24] = v69;
            v72 = (_QWORD*)*v38;
            v73 = (_QWORD*)v38[1];
            v74 = *(_QWORD*)a2;
            *((_WORD*)v72 + 4) = v12 + 2;
            v76 = v73[5];
            v75 = v73[6];
            v77 = v73[8];
            v78 = *(unsigned __int16*)v72[10];
            v79 = (_QWORD*)(*(_QWORD*)(v74 + 37960) + v37);
            v37 += 288;
            v79[30] = v73[7];
            v79[31] = v77;
            v79[28] = v76;
            v79[29] = v75;
            if (v78 >> 8 > v54) {
              v54 = v78 >> 8;
            }
            v80 = v12 + 3;
            v12 += 4LL;
            if ((unsigned __int8)v78 > v55) {
              v55 = (unsigned __int8)v78;
            }
            v79[27] = v73[4];
            v81 = v73[9];
            v82 = v73[10];
            v84 = v73[11];
            v83 = v73[12];
            v79[34] = v84;
            v79[35] = v83;
            v79[32] = v81;
            v79[33] = v82;
            v85 = v38[1];
            v38 += 4;
            *(_WORD*)(v85 + 8) = v80;
            v86 = **(unsigned __int16**)(v85 + 80);
            if (v86 >> 8 <= v54) {
              v10 = v54;
            }
            else {
              v10 = v86 >> 8;
            }
            if ((unsigned __int8)v86 <= v55) {
              v11 = v55;
            }
            else {
              v11 = (unsigned __int8)v86;
            }
          } while (v12 < v24);
          goto LABEL_3;
        }
        v12 = (unsigned int)v12;
        if ((unsigned int)v12 - v24 <= 0xFFFFFFFFFFFFFFFCLL) {
          goto LABEL_24;
        }
      }
    LABEL_3:
      v15 = *(_QWORD*)a2;
      v16 = *(_QWORD**)(v93 + 504);
      GameHr_55b740(*v16);
      v17 = _ZN5physx2Cm9FlushPool21allocateNotThreadSafeEjj(v16, 80, 16);
      GameHr_55b750(*v16);
      v18 = *(_BYTE*)(v93 + 1488);
      v19 = *(_QWORD*)(v15 + 37960) + 72LL * v95;
      *(_QWORD*)(v17 + 8) = *(_QWORD*)(v93 + 408);
      *(_QWORD*)(v17 + 16) = 0;
      *(_DWORD*)(v17 + 32) = 0;
      *(_DWORD*)(v17 + 56) = v24 - v95;
      *(_QWORD*)(v17 + 40) = v93;
      *(_QWORD*)(v17 + 48) = v19;
      *(_QWORD*)v17 = GameData_1f86c60;
      v20 = *a3;
      *(_BYTE*)(v17 + 76) = v18;
      *(_QWORD*)(v17 + 60) = v20;
      *(_DWORD*)(v17 + 68) = *((_DWORD*)a3 + 2);
      *(float*)(v17 + 72) = a7;
      *(_DWORD*)(v17 + 32) = 1;
      *(_QWORD*)(v17 + 24) = a6;
      if (a6 != nullptr) {
        (*(void (**)(_QWORD*))(*a6 + 32LL))(a6);
        *(_QWORD*)(v17 + 16) = a6[2];
        v21 = *(__int64 (***)())v17;
      }
      else {
        v21 = GameData_1f86c60;
      }
      result = ((__int64 (*)(__int64))v21[5])(v17);
      v7 = v91;
      v14 = v97 + 32;
      LODWORD(v12) = v96;
      if (v96 >= (unsigned int)v91) {
        goto LABEL_46;
      }
    }
  }
  v11 = 0;
  v10 = 0;
LABEL_46:
  v87 = *a5;
  if (v10 > *a5) {
    v87 = v10;
  }
  *a5 = v87;
  v88 = *a4;
  if (v11 > *a4) {
    v88 = v11;
  }
  *a4 = v88;
  return result;
}

void physx_Dy_DynamicsTGSContext_3bd110(_QWORD* a1)
{
  char* v1;

  v1 = (char*)GameData_2135680;
  a1[2] = 0;
  *a1 = v1 + 16;
  operator_delete_sized(a1, 0x50u);
}

void physx_Dy_DynamicsTGSContext_3bdc20(_QWORD* a1)
{
  char* v1;

  v1 = (char*)GameData_2135680;
  a1[2] = 0;
  *a1 = v1 + 16;
  operator_delete_sized(a1, 0x50u);
}

__int64 physx_Dy_DynamicsTGSContext_3bdc50(_QWORD* a1)
{
  __int64 v1;

  v1 = a1[5];
  return _ZN5physx2Dy18DynamicsTGSContext28iterativeSolveIslandParallelERKNS0_23SolverIslandObjectsStepERKNS_16PxsIslandIndicesERNS0_13ThreadContextEffjjPiSA_SA_SA_SA_SA_SA_SA_jjf(
      a1[9], a1[6], a1[7], a1[8], *(unsigned int*)(v1 + 152),
      *(unsigned int*)(v1 + 156), v1 + 176, v1 + 184, *(float*)(v1 + 164),
      *(float*)(v1 + 172), v1 + 192, v1 + 200, v1 + 180, v1 + 188, v1 + 196,
      v1 + 204, 4, 128);
}

#pragma GCC visibility pop
