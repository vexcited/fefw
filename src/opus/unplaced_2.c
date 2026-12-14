#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 celt_rcp(_QWORD);
__int64 celt_sqrt(_QWORD);
unsigned int ec_dec_bit_logp(_QWORD, _QWORD);
__int64 ec_dec_uint(_QWORD, _QWORD);
__int64 ec_enc_bit_logp(_QWORD, _QWORD, _QWORD);
__int64 ec_enc_uint(_QWORD, _QWORD, _QWORD);
__int64 memset_plt(_QWORD, _QWORD, _QWORD);
extern unsigned __int8 MovieData_a5d6c[24];
__int64 opus_40c20(__int64 a1, __int64 a2, int a3, int a4);
__int64 opus_41040(char* a1, unsigned int a2, unsigned int a3, char* a4,
                   __int64 a5, int a6, int* a7, _DWORD* a8, int a9,
                   unsigned int* a10, __int64 a11, __int64 a12, __int64 a13,
                   int a14, int a15, __int64 a16, int a17, int a18, int a19);
__int64 opus_651a0(__int64 result, __int64 a2, int a3, int a4);
__int64 opus_652a0(__int64 a1, __int64 a2, int a3);
__int64 opus_653a0(__int64 a1, __int64 a2, int a3);

__int64 opus_40c20(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  unsigned int v7;
  __int64 v8;
  __int64 v9;
  int v10;
  __int16* v11;
  __int16* v12;
  __int64 v13;
  int v14;
  int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;
  unsigned int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  __int16* v30;
  __int16* v31;
  int v32;
  int v33;
  int v34;
  int v35;
  __int16* v36;
  __int64 v37;
  int v38;
  int v39;
  __int16* v40;
  __int64 v41;
  int v42;
  __int64 v43;
  int v44;
  __int16* v45;
  __int64 v46;
  int v47;
  int v48;
  __int16* v49;
  int v50;
  __int16 v51;
  __int16 v52;
  unsigned int v53;
  unsigned int v54;
  int v55;
  char v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;

  if (a3 == 0) {
    if (a4 < 1) {
      goto LABEL_10;
    }
    v8 = a4 & 7;
    if ((unsigned int)a4 >= 8) {
      v36 = (__int16*)(a1 + 8);
      v37 = 0;
      v10 = 0;
      do {
        v37 -= 8;
        v38 = v10 + *(v36 - 4) * *(v36 - 4) + *(v36 - 3) * *(v36 - 3) +
              *(v36 - 2) * *(v36 - 2) + *(v36 - 1) * *(v36 - 1) + *v36 * *v36 +
              v36[1] * v36[1] + v36[2] * v36[2];
        v39 = v36[3];
        v36 += 8;
        v10 = v38 + v39 * v39;
      } while (-(__int64)(a4 & 0x7FFFFFF8) != v37);
      v9 = -v37;
      if ((a4 & 7) == 0) {
      LABEL_22:
        if ((unsigned int)a4 >= 8) {
          v45 = (__int16*)(a2 + 8);
          v46 = 0;
          v44 = 0;
          do {
            v46 -= 8;
            v47 = v44 + *(v45 - 4) * *(v45 - 4) + *(v45 - 3) * *(v45 - 3) +
                  *(v45 - 2) * *(v45 - 2) + *(v45 - 1) * *(v45 - 1) +
                  *v45 * *v45 + v45[1] * v45[1] + v45[2] * v45[2];
            v48 = v45[3];
            v45 += 8;
            v44 = v47 + v48 * v48;
          } while (-(__int64)(a4 & 0x7FFFFFF8) != v46);
          v43 = -v46;
          if ((a4 & 7) == 0) {
            goto LABEL_30;
          }
        }
        else {
          v43 = 0;
          v44 = 0;
          if ((a4 & 7) == 0) {
          LABEL_30:
            v7 = v10 + 1;
            v6 = v44 + 1;
            goto LABEL_31;
          }
        }
        v49 = (__int16*)(a2 + 2 * v43);
        do {
          v50 = *v49++;
          --v8;
          v44 += v50 * v50;
        } while (v8 != 0);
        goto LABEL_30;
      }
    }
    else {
      v9 = 0;
      v10 = 0;
      if ((a4 & 7) == 0) {
        goto LABEL_22;
      }
    }
    v40 = (__int16*)(a1 + 2 * v9);
    v41 = a4 & 7;
    do {
      v42 = *v40++;
      --v41;
      v10 += v42 * v42;
    } while (v41 != 0);
    goto LABEL_22;
  }
  if (a4 < 1) {
  LABEL_10:
    v7 = 1;
    v6 = 1;
    goto LABEL_31;
  }
  v4 = a4 & 3;
  if ((unsigned int)a4 < 4) {
    v5 = 0;
    v6 = 1;
    v7 = 1;
    if ((a4 & 3) == 0) {
      goto LABEL_31;
    }
    goto LABEL_14;
  }
  v11 = (__int16*)(a1 + 4);
  v12 = (__int16*)(a2 + 4);
  v6 = 1;
  v13 = 0;
  v7 = 1;
  do {
    v13 -= 4;
    v14 = *(v11 - 2) >> 1;
    v15 = *(v12 - 2) >> 1;
    v16 = v15 + v14;
    v17 = v14 - v15;
    v18 = v7 + v16 * v16;
    v19 = *(v11 - 1) >> 1;
    v20 = *(v12 - 1) >> 1;
    v21 = v6 + v17 * v17 + (v19 - v20) * (v19 - v20);
    v22 = v18 + (v20 + v19) * (v20 + v19);
    v23 = *v12 >> 1;
    v24 = *v11 >> 1;
    v25 = v23 + v24;
    v26 = v24 - v23;
    v27 = v12[1];
    v12 += 4;
    v28 = v21 + v26 * v26;
    v29 = v11[1];
    v11 += 4;
    v27 >>= 1;
    v29 >>= 1;
    v7 = v22 + v25 * v25 + (v27 + v29) * (v27 + v29);
    v6 = v28 + (v29 - v27) * (v29 - v27);
  } while (-(__int64)(a4 & 0x7FFFFFFC) != v13);
  v5 = -v13;
  if ((a4 & 3) != 0) {
  LABEL_14:
    v30 = (__int16*)(a2 + 2 * v5);
    v31 = (__int16*)(a1 + 2 * v5);
    do {
      v33 = *v31++;
      v32 = v33;
      v34 = *v30++;
      --v4;
      v32 >>= 1;
      v35 = v34 >> 1;
      v7 += (v35 + v32) * (v35 + v32);
      v6 += (v32 - v35) * (v32 - v35);
    } while (v4 != 0);
  }
LABEL_31:
  v51 = celt_sqrt(v7);
  v52 = celt_sqrt(v6);
  v53 = v52;
  if (v52 >= v51) {
    v61 = v51 >> 1;
    v62 = v61 * ((int)celt_rcp((unsigned int)v52) >> 16);
    v63 = (((unsigned __int16)celt_rcp(v53) * v61) >> 15) + 2 * v62;
    v64 = v63 + ((((int)celt_rcp(v53) >> 16) * ((v51 & 1) << 15)) >> 15);
    if (v64 >= 0x7FFF) {
      LOWORD(v64) = 0x7FFF;
    }
    v60 = 25736 - ((__int16)((((((((9872 * (__int16)v64 - 782663680) >> 16) *
                                      2 * (__int16)v64 -
                                  1343488) >>
                                 16) *
                                    2 * (__int16)v64 +
                                2147450880) >>
                               16) *
                                  (__int16)v64 +
                              0x4000) >>
                             15) >>
                   1);
  }
  else {
    v54 = v51;
    v55 = v52 >> 1;
    v56 = v52;
    v57 = v55 * ((int)celt_rcp(v54) >> 16);
    v58 = (((unsigned __int16)celt_rcp(v54) * v55) >> 15) + 2 * v57;
    v59 = v58 + ((((int)celt_rcp(v54) >> 16) * ((v56 & 1) << 15)) >> 15);
    if (v59 >= 0x7FFF) {
      LOWORD(v59) = 0x7FFF;
    }
    v60 =
        (__int16)((unsigned int)(((((((9872 * (__int16)v59 - 782663680) >> 16) *
                                         2 * (__int16)v59 -
                                     1343488) >>
                                    16) *
                                       2 * (__int16)v59 +
                                   2147450880) >>
                                  16) *
                                     (__int16)v59 +
                                 0x4000) >>
                  15) >>
        1;
  }
  return (unsigned int)((20861 * (__int16)v60) >> 15);
}

__int64 opus_41040(char* a1, unsigned int a2, unsigned int a3, char* a4,
                   __int64 a5, int a6, int* a7, _DWORD* a8, int a9,
                   unsigned int* a10, __int64 a11, __int64 a12, __int64 a13,
                   int a14, int a15, __int64 a16, int a17, int a18, int a19)
{
  __int64 v19;
  __int64 v20;
  __int64 v21;
  char* v22;
  int v23;
  int v24;
  int v25;
  signed int v26;
  int v27;
  unsigned __int64 v28;
  char* v29;
  int v30;
  __int64 v31;
  __int64 v32;
  int v33;
  int v34;
  int v35;
  char* v36;
  int v37;
  char v38;
  __int16 v39;
  __int64 v40;
  __int64 v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  __int64 v47;
  __int64 v48;
  __int16* v49;
  int v50;
  int v51;
  int v52;
  int* v53;
  char* v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  __int64 v74;
  char* v75;
  int v76;
  __int64 v77;
  int v78;
  int v79;
  __int64 v80;
  int v81;
  __int64 v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  char* v88;
  char* v89;
  __int64 v90;
  __int64 v91;
  int v92;
  char* v93;
  __int64 v94;
  __int16* v95;
  __int64 v96;
  __int64 v97;
  __int16 v98;
  _WORD* v99;
  __int16 v100;
  __int64 v101;
  char* v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  char* v112;
  int v113;
  int v114;
  char* v115;
  __int64 v116;
  int v117;
  int v118;
  int v119;
  int v120;
  unsigned int v121;
  __int64 v122;
  int v123;
  int v124;
  int v125;
  int v126;
  int v127;
  int v128;
  bool v129;
  unsigned int v130;
  __int64 v131;
  int v132;
  int v133;
  bool v134;
  int v135;
  int v136;
  unsigned int v137;
  __int64 v138;
  int v139;
  int v140;
  int v141;
  int v142;
  __int64 v143;
  int v144;
  int v145;
  bool v146;
  int v147;
  int v148;
  unsigned int v149;
  unsigned int v150;
  __int64 v151;
  unsigned int v152;
  int v153;
  int v154;
  char v155;
  unsigned int v156;
  __int64 v157;
  int v158;
  int v159;
  int v160;
  int v161;
  int v162;
  int v163;
  int v164;
  int v165;
  __int64 v166;
  int v167;
  int v168;
  unsigned int v169;
  int v170;
  int v171;
  int v172;
  int v173;
  int v174;
  int v175;
  int v176;
  int v177;
  int v178;
  __int64 v179;
  __int64 v180;
  int* v181;
  __int64 v182;
  int v183;
  int v184;
  int v185;
  int v186;
  int v187;
  int v188;
  int v189;
  int v190;
  int v191;
  int v192;
  int v193;
  int v194;
  char v195;
  __int64 v196;
  int v197;
  __int64 v198;
  int v199;
  unsigned int v200;
  int v201;
  unsigned int v202;
  int v203;
  char v204;
  int v205;
  __int64 v206;
  unsigned __int64 v207;
  __int64 v208;
  _DWORD* v209;
  __int64 v210;
  int v211;
  _DWORD* v212;
  int v213;
  int v214;
  __int64 v215;
  int v216;
  __int64 v217;
  __int64 v218;
  __int64 v219;
  int v220;
  _DWORD* v221;
  int v222;
  int v223;
  int v224;
  int v225;
  int v226;
  int v227;
  int v228;
  int v229;
  __int64 v230;
  int v231;
  unsigned int v232;
  char v233;
  __int64 v234;
  int v235;
  unsigned int v236;
  int v237;
  int v238;
  int v239;
  int v240;
  int v241;
  int v242;
  _BOOL4 v243;
  int v244;
  unsigned int v245;
  unsigned int v246;
  int v247;
  int v248;
  int v249;
  int v250;
  int v251;
  int v252;
  int v253;
  int v254;
  int v255;
  __int64 v256;
  __int64 v257;
  __int64 v258;
  __int64 v259;
  _DWORD* v260;
  int* v261;
  int* v262;
  int v263;
  __int64 v265;
  int v266;
  _BOOL4 v267;
  int packed_flags;
  unsigned int* v269;
  __int64 v270;
  __int64 v271;
  _DWORD* v272;
  __int64 v273;
  int v274;
  __int64 v275;
  int v276;
  int* v277;
  int v278;
  __int64 v279;
  char* v280;
  char* v281;
  int v282;
  __int64 v283;
  int v284;
  int v285;
  __int64 v286;
  char* v287;
  int v288;

  v19 = *((int*)a1 + 2);
  v20 = a3;
  v21 = a2;
  v22 = a1;
  v277 = a7;
  LODWORD(v285) = a6;
  v272 = a8;
  v273 = a5;
  v280 = a4;
  if (a9 >= 8) {
    v24 = 8;
  }
  else {
    v24 = 0;
  }
  v23 = a9 & ~(a9 >> 31);
  v25 = v23 - v24;
  if (a14 == 2) {
    v26 = MovieData_a5d6c[(__int64)(int)a3 - (__int64)(int)a2];
    if (v25 - v26 >= 8) {
      v27 = 8;
    }
    else {
      v27 = 0;
    }
    if (v25 >= v26) {
      v25 = v25 - v26 - v27;
    }
    else {
      v26 = 0;
      v27 = 0;
    }
    packed_flags = (v26 & 0xFF) | (v27 << 8) | (v24 << 16);
    v288 = v25;
  }
  else {
    v288 = v23 - v24;
    packed_flags = v24 << 16;
  }
  v28 = (4 * v19 + 15) & 0xFFFFFFFFFFFFFFF0LL;
  v279 = (__int64)__builtin_alloca(v28);
  memset_plt((void*)v279, 0, 4 * v19);
  v281 = (char*)__builtin_alloca(v28);
  memset_plt(v281, 0, 4 * v19);
  v287 = (char*)__builtin_alloca(v28);
  memset_plt(v287, 0, 4 * v19);
  v29 = (char*)__builtin_alloca(v28);
  memset_plt(v29, 0, 4 * v19);
  v30 = 8 * a14;
  v31 = v21;
  v41 = a11;
  v33 = v288;
  v36 = v280;
  v35 = (int)a3;
  v34 = (int)a2;
  if ((int)a2 < (int)a3) {
    const __int16* ebands = (const __int16*)*((_QWORD*)v22 + 3);
    v37 = a6 - a15 - 5;
    v38 = a15 + 3;
#pragma clang loop unroll(disable)
    for (int j = v34; j < v35; ++j) {
      int diff = ebands[j + 1] - ebands[j];
      int thresh = (8 * ((3 * diff) << (a15 & 31))) >> 4;
      if (v30 > thresh) {
        thresh = 8 * a14;
      }
      *(_DWORD*)&v287[4LL * j] = thresh;
      int off = (v37 * a14 * ((int)a3 - 1 - j) * diff) << (v38 & 31);
      int pen = (diff << (a15 & 31)) == 1 ? (8 * a14) : 0;
      *(_DWORD*)&v29[4LL * j] = (off >> 6) - pen;
    }
  }
  v71 = *((_DWORD*)v22 + 11);
  v72 = 1;
  v73 = v71 - 1;
  v274 = v20;
  v284 = v31;
  v285 = v35;
  do {
    v76 = (v72 + v73) >> 1;
    if ((int)v31 >= (int)v20) {
      if (v33 >= 0) {
        v72 = v76 + 1;
      }
      else {
        v73 = v76 - 1;
      }
      if (v72 > v73) {
        v111 = 0;
        v103 = v31;
        goto LABEL_174;
      }
      continue;
    }
    const __int16* ebands = (const __int16*)*((_QWORD*)v22 + 3);
    const unsigned __int8* cache_row =
        (const unsigned __int8*)(*((_QWORD*)v22 + 6) + *((int*)v22 + 2) * (__int64)v76);
    v78 = 0;
    v79 = 0;
#pragma clang loop unroll(disable)
    for (__int64 j = v35 - 1; j >= v34; --j) {
      int bits = ((ebands[j + 1] - ebands[j]) * a14 * cache_row[j]) << (a15 & 31) >> 2;
      if (bits >= 1) {
        bits = (*(int*)&v29[4 * j] + bits) & ~((*(int*)&v29[4 * j] + bits) >> 31);
      }
      v83 = *(_DWORD*)&v36[4 * j] + bits;
      if (v79 == 0 && v83 < *(int*)&v287[4 * j]) {
        v83 = (v83 >= v30) ? (8 * a14) : 0;
      }
      else {
        if (v83 >= *(int*)(a5 + 4 * j)) {
          v83 = *(_DWORD*)(a5 + 4 * j);
        }
        v79 = 1;
      }
      v78 += v83;
    }
    if (v78 <= v33) {
      v72 = v76 + 1;
    }
    else {
      v73 = v76 - 1;
    }
  } while (v72 <= v73);
  {
    const __int16* ebands = (const __int16*)*((_QWORD*)v22 + 3);
    const unsigned __int8* base_cache = (const unsigned __int8*)*((_QWORD*)v22 + 6);
    int nb_bands = *((int*)v22 + 2);
    int off_hi = v72 * nb_bands;
    int off_lo = (v72 - 1) * nb_bands;
    v103 = v31;
#pragma clang loop unroll(disable)
    for (__int64 j = v34; j < v35; ++j) {
      int n = (ebands[j + 1] - ebands[j]) * a14;
      int hi_b = (v72 >= v71)
                     ? *(int*)(a5 + 4 * j)
                     : ((n * base_cache[off_hi + j]) << (a15 & 31) >> 2);
      int lo_b = (n * base_cache[off_lo + j]) << (a15 & 31) >> 2;
      if (lo_b >= 1) {
        lo_b = (*(int*)&v29[4 * j] + lo_b) & ~((*(int*)&v29[4 * j] + lo_b) >> 31);
      }
      if (hi_b >= 1) {
        hi_b = (*(int*)&v29[4 * j] + hi_b) & ~((*(int*)&v29[4 * j] + hi_b) >> 31);
      }
      int boost = *(_DWORD*)&v36[4 * j];
      int lo_total = lo_b + ((v72 <= 1) ? 0 : boost);
      int diff = hi_b - lo_total + boost;
      if (boost > 0) {
        v103 = (int)j;
      }
      ((int*)v279)[j] = lo_total;
      *(_DWORD*)&v281[4 * j] = diff & ~(diff >> 31);
    }
  }
  v35 = v285;
  LODWORD(v31) = v284;
  {
    int lo_f = 0;
    int hi_f = 64;
#pragma clang loop unroll(disable)
    for (int step = 0; step < 6; ++step) {
      int mid = (lo_f + hi_f) >> 1;
      int psum = 0;
      int coded = 0;
  #pragma clang loop unroll(disable)
    for (__int64 j = v35 - 1; j >= v34; --j) {
        int val = ((int*)v279)[j] +
                  (step == 0 ? (*(int*)&v281[4 * j] >> 1)
                             : ((int)(*(_DWORD*)&v281[4 * j] * mid) >> 6));
        if (coded == 0 && val < *(int*)&v287[4 * j]) {
          val = (val >= v30) ? (8 * a14) : 0;
        }
        else {
          if (val >= *(int*)(a5 + 4 * j)) {
            val = *(_DWORD*)(a5 + 4 * j);
          }
          coded = 1;
        }
        psum += val;
      }
      if (psum <= v33) {
        lo_f = mid;
      }
      else {
        hi_f = mid;
      }
    }
    v156 = lo_f;
  }
  v111 = 0;
  v155 = 0;
  for (__int64 j = v35 - 1; j >= v34; --j) {
    v158 = ((int*)v279)[j] + ((int)(*(_DWORD*)&v281[4 * j] * v156) >> 6);
    v155 |= v158 >= *(int*)&v287[4 * j];
    if ((v155 & 1) == 0) {
      v158 = (v158 >= v30) ? (8 * a14) : 0;
    }
    if (v158 >= *(int*)(a5 + 4 * j)) {
      v158 = *(_DWORD*)(a5 + 4 * j);
    }
    *(_DWORD*)(v41 + 4 * j) = v158;
    v111 += v158;
  }
LABEL_174:
  v160 = packed_flags & 0xFF;
  if ((int)a3 - 1 <= v103) {
    v162 = a3;
    v178 = packed_flags & 0xFF;
  LABEL_199:
    v288 += (packed_flags >> 16);
    v180 = a13;
    v179 = a12;
    if (v178 > 0) {
      goto LABEL_200;
    }
  LABEL_217:
    v185 = 0;
    *a7 = 0;
    if ((int)a2 < 0) {
      v186 = 0;
    }
    else {
      v186 = (packed_flags >> 8) & 0xFF;
    }
    if (((packed_flags >> 8) & 0xFF) != 0) {
      goto LABEL_221;
    }
    goto LABEL_229;
  }
  v161 = (int)a3 - 1;
  v163 = v103;
  while (1) {
    v166 = *((_QWORD*)a1 + 3);
    v167 = *(__int16*)(v166 + 2LL * (v161 + 1));
    v168 = *(__int16*)(v166 + 2LL * v34);
    LODWORD(v166) = *(__int16*)(v166 + 2LL * v161);
    v169 = (v288 - v111) / (unsigned int)(v167 - v168);
    v170 = (v288 - v111 + v168 - v166 + (v168 - v167) * v169) &
           ~((int)(v288 - v111 + v168 - v166 + (v168 - v167) * v169) >> 31);
    v171 = v167 - v166;
    v172 = *(_DWORD*)(a11 + 4LL * v161);
    v173 = v172 + v171 * v169 + v170;
    v174 = *(_DWORD*)&v287[4LL * v161];
    if (v174 <= v30 + 8) {
      v174 = v30 + 8;
    }
    if (v173 >= v174) {
      break;
    }
  LABEL_193:
    if (v160 != 0) {
      v178 = (unsigned __int8)MovieData_a5d6c[v161 - v34];
      if (v173 < v30) {
        goto LABEL_197;
      }
    }
    else {
      v178 = 0;
      if (v173 < v30) {
      LABEL_197:
        v164 = 0;
        goto LABEL_177;
      }
    }
    v164 = 8 * a14;
  LABEL_177:
    v165 = v111 - v160;
    *(_DWORD*)(a11 + 4LL * v161--) = v164;
    v160 = v178;
    v111 = v165 - v172 + v164 + v178;
    if (v161 <= v163) {
      v162 = (int)v161 + 1;
      goto LABEL_199;
    }
  }
  if (a17 == 0) {
    v175 = v160;
    if ((unsigned int)ec_dec_bit_logp(a16, 1) == 0) {
      goto LABEL_192;
    }
    v162 = (int)v161 + 1;
    v180 = a13;
    v179 = a12;
    if (v175 <= 0) {
      goto LABEL_217;
    }
    goto LABEL_211;
  }
  v175 = v160;
  if ((int)v161 + 1 > (int)a2 + 2) {
    if ((int)v161 + 1 <= a18) {
      v176 = 7;
    }
    else {
      v176 = 9;
    }
    if ((int)v161 + 1 <= 17) {
      v176 = 0;
    }
    if (v161 > a19 || v173 <= (8 * ((v171 * v176) << (a15 & 31))) >> 4) {
      ec_enc_bit_logp(a16, 0, 1);
    LABEL_192:
      v111 += 8;
      v173 -= 8;
      v160 = v175;
      v172 = *(_DWORD*)(a11 + 4LL * v161);
      goto LABEL_193;
    }
  }
  ec_enc_bit_logp(a16, 1, 1);
  v162 = (int)v161 + 1;
  v180 = a13;
  v179 = a12;
  if (v175 <= 0) {
    goto LABEL_217;
  }
LABEL_200:
  if (a17 == 0) {
  LABEL_211:
    v189 = ec_dec_uint(a16, (unsigned int)(v162 - (int)a2 + 1));
    v190 = v189 + (int)a2;
    *a7 = v190;
    if (v190 > (int)a2) {
      v186 = 0;
    }
    else {
      v186 = (packed_flags >> 8) & 0xFF;
    }
    if (((packed_flags >> 8) & 0xFF) == 0) {
      goto LABEL_229;
    }
    if (v190 > (int)a2) {
      goto LABEL_225;
    }
  LABEL_229:
    *a8 = 0;
    if ((int)a2 < v162) {
      goto LABEL_230;
    }
    goto LABEL_226;
  }
  v184 = *a7;
  if (*a7 >= v162) {
    v184 = v162;
  }
  *a7 = v184;
  ec_enc_uint(a16, (unsigned int)(v184 - (int)a2), (unsigned int)(v162 - (int)a2 + 1));
  v185 = *a7;
  if (v185 > (int)a2) {
    v186 = 0;
  }
  else {
    v186 = (packed_flags >> 8) & 0xFF;
  }
  if (((packed_flags >> 8) & 0xFF) == 0) {
    goto LABEL_229;
  }
LABEL_221:
  if (v185 <= (int)a2) {
    goto LABEL_229;
  }
  if (a17 == 0) {
  LABEL_225:
    v193 = ec_dec_bit_logp(a16, 1);
    *a8 = v193;
    if ((int)a2 < v162) {
      goto LABEL_230;
    }
    goto LABEL_226;
  }
  ec_enc_bit_logp(a16, (unsigned int)*a8, 1);
  if ((int)a2 < v162) {
  LABEL_230:
    v196 = *((_QWORD*)a1 + 3);
    v197 = v162;
    v199 = *(__int16*)(v196 + 2LL * v162);
    LODWORD(v196) = *(__int16*)(v196 + 2LL * v34);
    v200 = v288 - v111 + v186;
    v201 = v162;
    v202 = v199 - v196;
    v203 = v196 - v199;
    v205 = v200 / v202;
    for (__int64 j = v34; j < v201; ++j) {
      *(_DWORD*)(a11 + 4 * j) +=
          (*(__int16*)(*((_QWORD*)a1 + 3) + 2 * j + 2) -
           *(__int16*)(*((_QWORD*)a1 + 3) + 2 * j)) *
          v205;
    }
    v211 = v200 + v203 * v205;
    v195 = a14 > 1;
    for (__int64 j = v34; j < v201; ++j) {
      int step = *(__int16*)(*((_QWORD*)a1 + 3) + 2 * j + 2) -
                 *(__int16*)(*((_QWORD*)a1 + 3) + 2 * j);
      if (v211 < step) {
        step = v211;
      }
      v211 -= step;
      *(_DWORD*)(a11 + 4 * j) += step;
    }
    {
      {
      LABEL_254:
        v232 = 0;
        if (a14 <= 1) {
          v233 = 3;
        }
        else {
          v233 = 4;
        }
        v234 = 2LL * v34 + 2;
        while (1) {
          while (1) {
            v240 = (*(__int16*)(*((_QWORD*)a1 + 3) + v234) -
                    *(__int16*)(*((_QWORD*)a1 + 3) + v234 - 2))
                   << (a15 & 31);
            v241 = *(_DWORD*)(a11 + 4LL * v34) + v232;
            if (v240 >= 2) {
              break;
            }
            v245 = (v241 - v30) & ~((v241 - v30) >> 31);
            if (v241 >= v30) {
              v241 = 8 * a14;
            }
            *(_DWORD*)(a11 + 4LL * v34) = v241;
            *(_DWORD*)(v179 + 4LL * v34) = 0;
            *(_DWORD*)(v180 + 4LL * v34) = 1;
            if (v245 == 0) {
              goto LABEL_285;
            }
          LABEL_258:
            v235 = *(_DWORD*)(v179 + 4LL * v34);
            v236 = v245 >> v233;
            v237 = v245 - v232;
            if ((int)(v245 >> v233) >= 8 - v235) {
              v236 = 8 - v235;
            }
            v238 = v236 + v235;
            v239 = v236 * v30;
            *(_DWORD*)(v179 + 4LL * v34) = v238;
            *(int*)(v180 + 4LL * v34) = v239 >= v237;
            v232 = v245 - v239;
            ++v34;
            v234 += 2;
            if (v201 == v34) {
            LABEL_286:
              v162 = v197;
              LODWORD(v31) = v197;
              *a10 = v232;
              if (v197 >= (int)a3) {
                return (unsigned int)v162;
              }
            LABEL_287:
              for (__int64 j = (int)v31; j < (int)a3; ++j) {
                *(_DWORD*)(v179 + 4 * j) = *(int*)(a11 + 4 * j) >> v195 >> 3;
                *(_DWORD*)(a11 + 4 * j) = 0;
                *(int*)(v180 + 4 * j) = *(_DWORD*)(v179 + 4 * j) < 1;
              }
              return (unsigned int)v162;
            }
          }
          v242 = *(_DWORD*)(a5 + 4LL * v34);
          v243 = false;
          v244 = v241 - v242;
          if (v241 >= v242) {
            v241 = *(_DWORD*)(a5 + 4LL * v34);
          }
          *(_DWORD*)(a11 + 4LL * v34) = v241;
          if (a14 == 2 && v240 != 2) {
            v243 = *a8 == 0 && v34 < *a7;
          }
          v245 = v244 & ~(v244 >> 31);
          v246 = v243 + v240 * a14;
          if (v240 == 2) {
            v247 = (int)(8 * v246) >> 2;
          }
          else {
            v247 = 0;
          }
          v248 = (8LL * a15 + *(__int16*)(*((_QWORD*)a1 + 7) + 2LL * v34)) * v246;
          v249 = v247 - 21 * v246 + (v248 >> 1);
          v250 = v249 + v241;
          v251 = v241 + 4 * v246;
          v252 = v249 + (v248 >> 3);
          if (v250 >= (int)(24 * v246)) {
            v252 = v249;
          }
          v253 = v249 + (v248 >> 2);
          if (v250 >= (int)(16 * v246)) {
            v253 = v252;
          }
          v254 =
              (((v251 + v253) & (unsigned int)~((v251 + v253) >> 31)) / v246) >>
              3;
          *(_DWORD*)(v179 + 4LL * v34) = v254;
          v255 = *(_DWORD*)(a11 + 4LL * v34);
          if (v254 * a14 > v255 >> 3) {
            v254 = v255 >> v195 >> 3;
          }
          if (v254 >= 8) {
            v254 = 8;
          }
          *(_DWORD*)(v179 + 4LL * v34) = v254;
          *(_DWORD*)(v180 + 4LL * v34) =
              (int)(v254 * 8 * v246) >= *(int*)(a11 + 4LL * v34) + v253;
          *(_DWORD*)(a11 + 4LL * v34) -= *(_DWORD*)(v179 + 4LL * v34) * v30;
          if (v245 != 0) {
            goto LABEL_258;
          }
        LABEL_285:
          v232 = 0;
          ++v34;
          v234 += 2;
          if (v201 == v34) {
            goto LABEL_286;
          }
        }
      }
    }
  }
LABEL_226:
  v195 = a14 > 1;
  *a10 = 0;
  LODWORD(v31) = a2;
  if ((int)a2 < (int)a3) {
    goto LABEL_287;
  }
  return (unsigned int)v162;
}

__int64 opus_651a0(__int64 result, __int64 a2, int a3, int a4)
{
  __int64 v4;
  __int64 v5;
  _WORD* v6;
  __int16* v7;
  __int64 v8;
  int v9;
  _WORD* v10;
  __int16* v11;
  int v12;

  if (a4 >= 1) {
    v4 = a4 & 7;
    if ((unsigned int)a4 < 8) {
      v5 = 0;
      if ((a4 & 7) == 0) {
        return result;
      }
      goto LABEL_8;
    }
    v6 = (_WORD*)(result + 8);
    v7 = (__int16*)(a2 + 8);
    v8 = 0;
    do {
      v8 -= 8;
      *(v6 - 4) = (unsigned int)(a3 * *(v7 - 4)) >> 16;
      *(v6 - 3) = (unsigned int)(a3 * *(v7 - 3)) >> 16;
      *(v6 - 2) = (unsigned int)(a3 * *(v7 - 2)) >> 16;
      *(v6 - 1) = (unsigned int)(a3 * *(v7 - 1)) >> 16;
      *v6 = (unsigned int)(a3 * *v7) >> 16;
      v6[1] = (unsigned int)(a3 * v7[1]) >> 16;
      v6[2] = (unsigned int)(a3 * v7[2]) >> 16;
      v9 = v7[3];
      v7 += 8;
      v6[3] = (unsigned int)(a3 * v9) >> 16;
      v6 += 8;
    } while (-(__int64)(a4 & 0x7FFFFFF8) != v8);
    v5 = -v8;
    if ((a4 & 7) != 0) {
    LABEL_8:
      v10 = (_WORD*)(result + 2 * v5);
      v11 = (__int16*)(a2 + 2 * v5);
      do {
        v12 = *v11++;
        --v4;
        *v10++ = (unsigned int)(a3 * v12) >> 16;
      } while (v4 != 0);
    }
  }
  return result;
}

__int64 opus_652a0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  __int16* v7;
  __int16* v8;
  __int64 v9;
  int v10;
  int v11;
  int v12;
  __int16* v13;
  __int16* v14;
  int v15;
  int v16;
  int v17;

  if (a3 >= 1) {
    v3 = a3 & 7;
    if ((unsigned int)a3 >= 8) {
      v7 = (__int16*)(a2 + 8);
      v8 = (__int16*)(a1 + 8);
      v9 = 0;
      v5 = 0;
      do {
        v9 -= 8;
        v10 = v5 + *(v7 - 4) * *(v8 - 4) + *(v7 - 3) * *(v8 - 3) +
              *(v7 - 2) * *(v8 - 2) + *(v7 - 1) * *(v8 - 1) + *v7 * *v8 +
              v7[1] * v8[1] + v7[2] * v8[2];
        v11 = v8[3];
        v12 = v7[3];
        v7 += 8;
        v8 += 8;
        v5 = v10 + v12 * v11;
      } while (-(__int64)(a3 & 0x7FFFFFF8) != v9);
      v4 = -v9;
      if ((a3 & 7) == 0) {
        return v5;
      }
    }
    else {
      v4 = 0;
      v5 = 0;
      if ((a3 & 7) == 0) {
        return v5;
      }
    }
    v13 = (__int16*)(a2 + 2 * v4);
    v14 = (__int16*)(a1 + 2 * v4);
    do {
      v16 = *v14++;
      v15 = v16;
      v17 = *v13++;
      --v3;
      v5 += v17 * v15;
    } while (v3 != 0);
    return v5;
  }
  return 0;
}

__int64 opus_653a0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int16* v7;
  __int16* v8;
  __int64 v9;
  __int64 v10;
  int v11;
  int v12;
  __int16* v13;
  __int16* v14;
  int v15;
  int v16;
  int v17;

  if (a3 >= 1) {
    v3 = a3 & 7;
    if ((unsigned int)a3 >= 8) {
      v7 = (__int16*)(a2 + 8);
      v8 = (__int16*)(a1 + 8);
      v9 = 0;
      v5 = 0;
      do {
        v9 -= 8;
        v10 = v5 + *(v7 - 4) * (__int64)*(v8 - 4) +
              *(v7 - 3) * (__int64)*(v8 - 3) + *(v7 - 2) * (__int64)*(v8 - 2) +
              *(v7 - 1) * (__int64)*(v8 - 1) + *v7 * (__int64)*v8 +
              v7[1] * (__int64)v8[1] + v7[2] * (__int64)v8[2];
        v11 = v8[3];
        v12 = v7[3];
        v7 += 8;
        v8 += 8;
        v5 = v10 + v12 * (__int64)v11;
      } while (-(__int64)(a3 & 0x7FFFFFF8) != v9);
      v4 = -v9;
      if ((a3 & 7) == 0) {
        return v5;
      }
    }
    else {
      v4 = 0;
      v5 = 0;
      if ((a3 & 7) == 0) {
        return v5;
      }
    }
    v13 = (__int16*)(a2 + 2 * v4);
    v14 = (__int16*)(a1 + 2 * v4);
    do {
      v16 = *v14++;
      v15 = v16;
      v17 = *v13++;
      --v3;
      v5 += v17 * (__int64)v15;
    } while (v3 != 0);
    return v5;
  }
  return 0;
}

#pragma GCC visibility pop
