#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

bool ShadowVolumeCulling_Unknown4(float32x4_t* a1, float32x4_t* a2);

__int64 ShadowVolumeCulling_Unknown3(float32x4_t* a1, int* a2);

bool ShadowVolumeCulling_Unknown4(float32x4_t* a1, float32x4_t* a2)
{
  float32x4_t v2;
  float v3;
  int8x16_t v4;
  int8x16_t v5;
  float32x4_t v7;
  float32x4_t v8;
  int8x16_t v9;
  float32x4_t v10;
  int8x16_t v11;

  if ((LANES128(a1[11]).n128_u8[0] & 1) != 0) {
    LANES128(v2).n128_u64[0] = LANES128(*(a2)).n128_u64[0];
    LANES128(v2).n128_u64[1] =
        LANES128(*(a2)).n128_u32[2] | 0x3F80000000000000LL;
    v3 = LANES128(a2[1]).n128_f32[0];
    v4 = vmulq_f32(a1[7], v2);
    LANES128(v4).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v4, v4, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v4).n128_u64[0])))
            .n64_u64[0];
    if (LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v4).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v4).n128_u64[0])))
            .n64_f32[0] > v3) {
      return false;
    }
    v5 = vmulq_f32(v2, a1[8]);
    LANES128(v5).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v5, v5, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v5).n128_u64[0])))
            .n64_u64[0];
    if (LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v5).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v5).n128_u64[0])))
            .n64_f32[0] > v3) {
      return false;
    }
  }
  else {
    v3 = LANES128(a2[1]).n128_f32[0];
  }
  v7 = a1[5];
  v8 = vsubq_f32(*a2, a1[6]);
  v9 = vmulq_f32(v8, v7);
  LANES128(v9).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v9, v9, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v9).n128_u64[0])))
          .n64_u64[0];
  v10 = vsubq_f32(
      v8,
      vmulq_n_f32(
          v7, LANES64_OF(
                  vpadd_f32(COERCE_AS(float32x2_t, LANES128(v9).n128_u64[0]),
                            COERCE_AS(float32x2_t, LANES128(v9).n128_u64[0])))
                  .n64_f32[0]));
  v11 = vmulq_f32(v10, v10);
  LANES128(v11).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v11, v11, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0])))
          .n64_u64[0];
  return LANES64_OF(
             vpadd_f32(COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0]),
                       COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0])))
             .n64_f32[0] <= (float)((float)(v3 + LANES128(a1[10]).n128_f32[3]) *
                                    (float)(v3 + LANES128(a1[10]).n128_f32[3]));
}

__int64 ShadowVolumeCulling_Unknown3(float32x4_t* a1, int* a2)
{
  float32x4_t v2;
  __int128 v3;
  unsigned __int32 v4;
  unsigned __int32 v5;
  unsigned int v6;
  unsigned int v7;
  float32x4_t v8;
  unsigned int v9;
  float32x4_t v10;
  int8x16_t v11;
  float32x4_t v12;
  unsigned __int32 v13;
  int8x16_t v14;
  unsigned int v15;
  unsigned int v16;
  __int64 v17;
  __int128 v18;
  __int128 v19;
  __int128 v20;
  __int128 v21;
  __int128 v22;
  __int128 v23;
  __int64 v24;
  __int64 v25;
  __int128 v26;
  float32x4_t v27;
  float32x4_t v28;
  float32x4_t v29;
  float32x4_t v30;
  float32x2_t v31;
  float32x2_t v32;
  __int64 v33;
  __int64 v34;
  float32x2_t v35;
  float32x2_t v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  float32x4_t v41;
  float32x2_t v42;
  float32x4_t v43;
  float32x2_t v44;
  float32x2_t v45;
  __int64 v46;
  float32x2_t v48;
  float32x2_t v49;
  float32x2_t v50;
  float32x2_t v51;
  float32x2_t v52;
  float32x2_t v53;
  float32x2_t v54;
  float32x2_t v55;
  float32x2_t v56;
  float32x2_t v57;
  float32x2_t v58;
  float32x2_t v59;
  float32x2_t v60;
  float32x2_t v61;
  float32x2_t v62;
  float v63;
  float v64;
  __int64 v65;
  float32x2_t v66;
  bool v67;
  char v68;
  float32x2_t v69;
  float32x2_t v70;
  float32x2_t v71;
  float32x2_t v72;
  float32x2_t v73;
  float32x2_t v74;
  float32x2_t v75;
  float32x2_t v76;
  float32x2_t v77;
  float32x2_t v78;
  float32x2_t v79;
  float32x2_t v80;
  _QWORD v82[16];
  _QWORD v81[6];

  if ((LANES128(a1[11]).n128_u8[0] & 1) != 0) {
    v2 = a1[7];
    v3 = *((_OWORD*)a2 + 1);
    v4 = DWORDn(*(_QWORD*)a2, sizeof(*(_QWORD*)a2) / 4 - 1);
    v5 = *((_QWORD*)a2 + 1);
    if (LANES128(v2).n128_f32[0] >= 0x0.0p+0f) {
      v6 = *(_OWORD*)a2;
    }
    else {
      v6 = *((_OWORD*)a2 + 1);
    }
    if (COERCE_FLOAT(DWORDn(LANES128(a1[7]).n128_u64[0],
                            sizeof(LANES128(a1[7]).n128_u64[0]) / 4 - 1)) >=
        0x0.0p+0f) {
      v7 = DWORDn(*(_QWORD*)a2, sizeof(*(_QWORD*)a2) / 4 - 1);
    }
    else {
      v7 = DWORDn(*((_QWORD*)a2 + 2), sizeof(*((_QWORD*)a2 + 2)) / 4 - 1);
    }
    LANES128(v8).n128_u32[3] = 1065353216;
    if (LANES128(v2).n128_f32[2] >= 0x0.0p+0f) {
      v9 = *((_QWORD*)a2 + 1);
    }
    else {
      v9 = *((_QWORD*)a2 + 3);
    }
    LANES128(v10).n128_u64[0] = __PAIR64__(v7, v6);
    LANES128(v10).n128_u64[1] = v9 | 0x3F80000000000000LL;
    v11 = vmulq_f32(v2, v10);
    LANES128(v11).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v11, v11, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0])))
            .n64_u64[0];
    if (LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0])))
            .n64_f32[0] > 0x0.0p+0f) {
      return 0;
    }
    v12 = a1[8];
    if (LANES128(v12).n128_f32[0] >= 0x0.0p+0f) {
      v13 = *(_OWORD*)a2;
    }
    else {
      v13 = *((_OWORD*)a2 + 1);
    }
    LANES128(v8).n128_u32[0] = v13;
    if (COERCE_FLOAT(DWORDn(LANES128(a1[8]).n128_u64[0],
                            sizeof(LANES128(a1[8]).n128_u64[0]) / 4 - 1)) <
        0x0.0p+0f) {
      v4 = DWORDn(*((_QWORD*)a2 + 2), sizeof(*((_QWORD*)a2 + 2)) / 4 - 1);
    }
    LANES128(v8).n128_u32[1] = v4;
    if (LANES128(v12).n128_f32[2] < 0x0.0p+0f) {
      v5 = *((_QWORD*)a2 + 3);
    }
    LANES128(v8).n128_u32[2] = v5;
    v14 = vmulq_f32(v12, v8);
    LANES128(v14).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v14, v14, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0])))
            .n64_u64[0];
    if (LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0])))
            .n64_f32[0] > 0x0.0p+0f) {
      return 0;
    }
    v15 = *((_QWORD*)a2 + 1);
    v16 = *(_OWORD*)a2;
    v17 = (unsigned int)DWORDn(*(_QWORD*)a2, sizeof(*(_QWORD*)a2) / 4 - 1);
  }
  else {
    v3 = *((_OWORD*)a2 + 1);
    v16 = *a2;
    v17 = (unsigned int)a2[1];
    v15 = a2[2];
  }
  *(_QWORD*)&v18 = v16 | (unsigned __int64)(v17 << 32);
  *(_QWORD*)&v19 = v18;
  *(_QWORD*)&v20 = v3;
  *(_QWORD*)&v21 =
      (unsigned int)v3 | ((unsigned __int64)(unsigned int)v17 << 32);
  *(_QWORD*)&v22 = v3;
  *(_QWORD*)&v23 = v21;
  *((_QWORD*)&v19 + 1) = v15;
  *((_QWORD*)&v18 + 1) = DWORD2(v3);
  *((_QWORD*)&v21 + 1) = DWORD2(v3);
  *((_QWORD*)&v20 + 1) = DWORD2(v3);
  *(_OWORD*)&v82[8] = v18;
  *(_OWORD*)&v82[10] = v21;
  *((_QWORD*)&v23 + 1) = v15;
  *((_QWORD*)&v22 + 1) = v15;
  *(_OWORD*)v82 = v19;
  *(_OWORD*)&v82[2] = v23;
  *(_QWORD*)&v19 = v16 | ((unsigned __int64)DWORD1(v3) << 32);
  v24 = LANES128(a1[9]).n128_i32[1];
  v25 = LANES128(a1[9]).n128_i32[2];
  v26 = v19;
  *((_QWORD*)&v19 + 1) = DWORD2(v3);
  v27 = a1[3];
  v28 = a1[4];
  *(_OWORD*)&v82[4] = v26;
  *(_OWORD*)&v82[6] = v22;
  *(_OWORD*)&v82[12] = v19;
  *(_OWORD*)&v82[14] = v20;
  v30 = a1[1];
  v29 = a1[2];
  LANES64(v31).n64_u64[0] =
      LANES128_OF(
          vaddq_f32(
              v28,
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(v30, COERCE_FLOAT(*(_OWORD*)&v82[2 * v24])),
                      v29, COERCE_AS(float32x2_t, v82[2 * v24]), 1),
                  v27, *(float32x4_t*)&v82[2 * v24], 2)))
          .n128_u64[0];
  LANES64(v32).n64_u64[0] =
      LANES128_OF(
          vaddq_f32(
              v28,
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(v30, COERCE_FLOAT(*(_OWORD*)&v82[2 * v25])),
                      v29, COERCE_AS(float32x2_t, v82[2 * v25]), 1),
                  v27, *(float32x4_t*)&v82[2 * v25], 2)))
          .n128_u64[0];
  v33 = LANES128(a1[9]).n128_i32[3];
  v34 = LANES128(a1[10]).n128_i32[0];
  v81[0] = LANES64(v31).n64_u64[0];
  v81[1] = LANES64(v32).n64_u64[0];
  LANES64(v35).n64_u64[0] =
      LANES128_OF(
          vaddq_f32(
              v28,
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(v30, COERCE_FLOAT(*(_OWORD*)&v82[2 * v33])),
                      v29, COERCE_AS(float32x2_t, v82[2 * v33]), 1),
                  v27, *(float32x4_t*)&v82[2 * v33], 2)))
          .n128_u64[0];
  LANES64(v36).n64_u64[0] =
      LANES128_OF(
          vaddq_f32(
              v28,
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(v30, COERCE_FLOAT(*(_OWORD*)&v82[2 * v34])),
                      v29, COERCE_AS(float32x2_t, v82[2 * v34]), 1),
                  v27, *(float32x4_t*)&v82[2 * v34], 2)))
          .n128_u64[0];
  v37 = LANES128(a1[10]).n128_i32[1];
  v38 = LANES128(a1[10]).n128_i32[2];
  v81[2] = LANES64(v35).n64_u64[0];
  v81[3] = LANES64(v36).n64_u64[0];
  *(_QWORD*)&v21 =
      LANES128_OF(
          vaddq_f32(
              v28,
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(v30, COERCE_FLOAT(*(_OWORD*)&v82[2 * v37])),
                      v29, COERCE_AS(float32x2_t, v82[2 * v37]), 1),
                  v27, *(float32x4_t*)&v82[2 * v37], 2)))
          .n128_u64[0];
  v39 = (unsigned int)v21;
  v40 = DWORD1(v21);
  v41 = *(float32x4_t*)&v82[2 * v38];
  LANES64(v42).n64_u64[0] = v39 | (v40 << 32);
  v43 = vmlaq_lane_f32(vmulq_n_f32(v30, LANES128(v41).n128_f32[0]), v29,
                       COERCE_AS(float32x2_t, LANES128(v41).n128_u64[0]), 1);
  PSEUDO_LOW_LANE64(v44, n64_u64, LANES64(v31).n64_u64[0]);
  PSEUDO_LOW_LANE64(
      v45, n64_u64,
      LANES128_OF(vaddq_f32(v28, vmlaq_laneq_f32(v43, v27, v41, 2)))
          .n128_u64[0]);
  v81[4] = LANES64(v42).n64_u64[0];
  v81[5] = LANES64(v45).n64_u64[0];
  LANES128(v27).n128_u64[0] = LANES64_OF(vsub_f32(v45, v31)).n64_u64[0];
  LANES128(v27).n128_u64[0] =
      LANES64_OF(vmul_f32(COERCE_AS(float32x2_t, LANES128(v27).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v27).n128_u64[0])))
          .n64_u64[0];
  if (LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v27).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v27).n128_u64[0])))
          .n64_f32[0] <= 0x1.0000000000000p-23f) {
    PSEUDO_LOW_LANE64(v44, n64_u64, LANES64(v32).n64_u64[0]);
    LANES64(v48).n64_u64[0] = LANES64_OF(vsub_f32(v45, v32)).n64_u64[0];
    LANES64(v49).n64_u64[0] = LANES64_OF(vmul_f32(v48, v48)).n64_u64[0];
    if (LANES64_OF(vpadd_f32(v49, v49)).n64_f32[0] <= 0x1.0000000000000p-23f) {
      PSEUDO_LOW_LANE64(v44, n64_u64, LANES64(v35).n64_u64[0]);
      LANES64(v50).n64_u64[0] = LANES64_OF(vsub_f32(v45, v35)).n64_u64[0];
      LANES64(v51).n64_u64[0] = LANES64_OF(vmul_f32(v50, v50)).n64_u64[0];
      if (LANES64_OF(vpadd_f32(v51, v51)).n64_f32[0] <=
          0x1.0000000000000p-23f) {
        PSEUDO_LOW_LANE64(v44, n64_u64, LANES64(v36).n64_u64[0]);
        LANES64(v52).n64_u64[0] = LANES64_OF(vsub_f32(v45, v36)).n64_u64[0];
        LANES64(v53).n64_u64[0] = LANES64_OF(vmul_f32(v52, v52)).n64_u64[0];
        if (LANES64_OF(vpadd_f32(v53, v53)).n64_f32[0] <=
            0x1.0000000000000p-23f) {
          PSEUDO_LOW_LANE64(v44, n64_u64, LANES64(v42).n64_u64[0]);
          LANES64(v54).n64_u64[0] = LANES64_OF(vsub_f32(v45, v42)).n64_u64[0];
          LANES64(v55).n64_u64[0] = LANES64_OF(vmul_f32(v54, v54)).n64_u64[0];
          if (LANES64_OF(vpadd_f32(v55, v55)).n64_f32[0] <=
              0x1.0000000000000p-23f) {
            v64 = LANES128(a1[10]).n128_f32[3];
            v67 = true;
            v65 = 5;
            v46 = 5;
            goto LABEL_40;
          }
          v46 = 4;
        }
        else {
          v46 = 3;
        }
      }
      else {
        v46 = 2;
      }
    }
    else {
      v46 = 1;
    }
  }
  else {
    v46 = 0;
  }
  LANES64(v56).n64_u64[0] = LANES64_OF(vsub_f32(v44, v45)).n64_u64[0];
  LANES64(v57).n64_u64[0] =
      LANES64_OF(vsub_f32(((float32x2_t){0}), v45)).n64_u64[0];
  LANES64(v58).n64_u64[0] = LANES64_OF(vmul_f32(v57, v56)).n64_u64[0];
  LANES64(v59).n64_u64[0] = LANES64_OF(vpadd_f32(v58, v58)).n64_u64[0];
  if (LANES64(v59).n64_f32[0] > 0x0.0p+0f) {
    LANES64(v60).n64_u64[0] = LANES64_OF(vmul_f32(v56, v56)).n64_u64[0];
    LANES64(v61).n64_u64[0] = LANES64_OF(vpadd_f32(v60, v60)).n64_u64[0];
    if ((LANES64_OF(vmvn_s8(vcge_f32(v59, v61))).n64_u8[0] & 1) == 0) {
      LANES64(v62).n64_u64[0] = LANES64_OF(vmul_f32(v44, v44)).n64_u64[0];
      goto LABEL_38;
    }
    LANES64(v45).n64_u64[0] =
        LANES64_OF(
            vadd_f32(vmul_n_f32(v56, LANES64_OF(vdiv_f32(v59, v61)).n64_f32[0]),
                     v45))
            .n64_u64[0];
  }
  LANES64(v62).n64_u64[0] = LANES64_OF(vmul_f32(v45, v45)).n64_u64[0];
LABEL_38:
  v63 = LANES64_OF(vsqrt_f32(vpadd_f32(v62, v62))).n64_f32[0];
  v64 = LANES128(a1[10]).n128_f32[3];
  if (v63 > v64) {
    v65 = v46 + 1;
    LANES64(v66).n64_u64[0] =
        LANES64_OF(vmul_f32(vmul_f32(vrev64_s32(v57), v56),
                            COERCE_FLOAT32X2_T(-0x1.000003f800000p-7)))
            .n64_u64[0];
    v67 = LANES64_OF(vpadd_f32(v66, v66)).n64_f32[0] >= 0x0.0p+0f;
  LABEL_40:
    v68 = 1;
    while (1) {
      PSEUDO_LOW_LANE64(v70, n64_u64, v81[v46]);
      PSEUDO_LOW_LANE64(v71, n64_u64, v81[v65]);
      LANES64(v72).n64_u64[0] = LANES64_OF(vsub_f32(v70, v71)).n64_u64[0];
      LANES64(v73).n64_u64[0] = LANES64_OF(vmul_f32(v72, v72)).n64_u64[0];
      if (LANES64_OF(vpadd_f32(v73, v73)).n64_f32[0] <=
          0x1.0000000000000p-23f) {
        goto LABEL_43;
      }
      LANES64(v74).n64_u64[0] = LANES64_OF(vsub_f32(v71, v70)).n64_u64[0];
      LANES64(v75).n64_u64[0] =
          LANES64_OF(vsub_f32(((float32x2_t){0}), v70)).n64_u64[0];
      LANES64(v76).n64_u64[0] = LANES64_OF(vmul_f32(v75, v74)).n64_u64[0];
      LANES64(v77).n64_u64[0] = LANES64_OF(vpadd_f32(v76, v76)).n64_u64[0];
      if (LANES64(v77).n64_f32[0] > 0x0.0p+0f) {
        LANES64(v78).n64_u64[0] = LANES64_OF(vmul_f32(v74, v74)).n64_u64[0];
        LANES64(v79).n64_u64[0] = LANES64_OF(vpadd_f32(v78, v78)).n64_u64[0];
        if ((LANES64_OF(vmvn_s8(vcge_f32(v77, v79))).n64_u8[0] & 1) == 0) {
          LANES64(v80).n64_u64[0] = LANES64_OF(vmul_f32(v71, v71)).n64_u64[0];
          goto LABEL_50;
        }
        LANES64(v70).n64_u64[0] =
            LANES64_OF(
                vadd_f32(
                    v70,
                    vmul_n_f32(v74, LANES64_OF(vdiv_f32(v77, v79)).n64_f32[0])))
                .n64_u64[0];
      }
      LANES64(v80).n64_u64[0] = LANES64_OF(vmul_f32(v70, v70)).n64_u64[0];
    LABEL_50:
      if (LANES64_OF(vsqrt_f32(vpadd_f32(v80, v80))).n64_f32[0] <= v64) {
        break;
      }
      if ((v68 & 1) != 0) {
        LANES64(v69).n64_u64[0] =
            LANES64_OF(vmul_f32(vmul_f32(v74, vrev64_s32(v75)),
                                COERCE_FLOAT32X2_T(-0x1.000003f800000p-7)))
                .n64_u64[0];
        v68 = v67 ^ (LANES64_OF(vpadd_f32(v69, v69)).n64_f32[0] < 0x0.0p+0f);
      }
      else {
        v68 = 0;
      }
      v46 = (unsigned int)v65;
    LABEL_43:
      if (++v65 == 6) {
        return v68 & 1;
      }
    }
  }
  v68 = 1;
  return v68 & 1;
}

#pragma GCC visibility pop
