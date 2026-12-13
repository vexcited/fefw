#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* GameHr_131ec0(__int64* result, unsigned __int64);
__int64* snd_130f60(__int64* result, unsigned __int64);
__int64 Actor_101c40(__int64 result, float);
__int64 Crc32List_11b1e0(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, __int64, __int64);
__int64 Crc32List_11b2e0(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, __int64, __int64);
__int64 Crc32List_11b3e0(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, __int64, __int64, __int64);
__int64 Crc32List_11b4e0(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, __int64, __int64, __int64);
__int64 Crc32List_11b5e0(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, __int64, __int64);
__int64 Crc32List_11ed40(__int64, int*);
__int64 Data_f6c20(int*, _QWORD*);
__int64 Data_f6cc0(int*);
__int64 Crc32List_11d450(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, float, float, float);
__int64 Crc32List_11d560(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, float, float, float);
__int64 Crc32List_11d670(__int64, __int64, __int64, __int64, __int64, float,
                         float, float, __int64, __int64, __int64);
__int64 Crc32List_11d790(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, __int64, float, float, float);
__int64 GameHr_1279a0(__int64*, int);
__int64 GameHr_127be0(__int64 result);
__int64
_ZNSt3__111__introsortINS_17_ClassicAlgPolicyERN4game7KeyLessEPPNS2_16UnrecoveredKeyedILj4EEELb0EEEvT1_S9_T0_NS_15iterator_traitsIS9_E15difference_typeEb(
    __int64 result, __int64*, __int64, __int64, char);
__int64 _ZN3snd3fnd10WeakHandleaSERKS1_(__int64, __int64);
__int64 GameHr_13ed60(__int64, _DWORD*);
__int64 GameHr_190240(__int64);
__int64 _Znam(__int64);
__int64 GameHr_f0a40(__int64 result, __int64);
__int64 GameHr_f57c0(int*);
__int64 GameHr_f5850(int, _QWORD*, char);
__int64 GameHr_f63e0(int*);
__int64 SeqVoice_127a80(_QWORD*);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
__int64 snd_FadeRandom_start(__int64 result, float, float, float, float);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
__int64 snd_Fade_Fade_10cd70(__int64, __int64);
__int64 snd_fnd_WeakHandle_get(__int64);
__int64 snd_fnd_WeakHandle_isValid(__int64*);
__int64 snd_fnd_WeakHandle_reset(__int64);
__int64 snd_fnd_WeakHandle_set(__int64, __int64);
bool snd_Voice_hasFeature22(__int64);
bool snd_Voice_hasFeature6(__int64);
const char* snd_fnd_calcCrc32Reverse(const char* result, int);
double Voice_1446e0(__int64);
extern __int16 GameData_2198f28;
extern __int64* GameData_21344d8[3];
extern __int64* GameData_21344e0[2];
extern __int64* snd_g_memory_ptr[2];
extern __int64 snd_g_frameCount_ptr;
extern __int64 snd_g_proxy_ptr[2];
unsigned __int8* snd_fnd_calcCrc32(unsigned __int8* result, int);
void snd_Fade_Fade_10c830(__int64, float);
__int64 snd_106cc0(__int64 a1, int* a2, int a3);

__int64 snd_126f60(_QWORD* a1, __int64 a2);

__int64 snd_106cc0(__int64 a1, int* a2, int a3)
{
  __int64 v3;
  int* v4;
  __int64 v5;
  __int64 v7;
  __int64 v8;
  __int64* v9;
  _QWORD* v10;
  __int64* v11;
  __int64 v12;
  __int64** v13;
  __int64 v14;
  __int64* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  int v21;
  int v22;
  int* v23;
  __int64 v24;
  __int64 v25;
  char v27;

  v3 = 0;
  if (a2 != nullptr && a3 != 0) {
    v4 = a2 + 1;
    v5 = 8;
    v7 = 0;
    v8 = 0;
    while (*(v4 - 1) != 0 || *v4 != 0) {
      v5 += 40;
      v4 += 3;
      --v8;
      v7 += 8;
    }
    v3 = (*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 32, 32);
    v9 = GameData_21344d8[0];
    *(_QWORD*)(v3 + 16) = 0;
    *(_QWORD*)v3 = v9 + 2;
    *(_QWORD*)(v3 + 8) = 0;
    *(_DWORD*)(v3 + 24) = -(int)v8;
    if ((_DWORD)v8 != 0) {
      v10 = (_QWORD*)_Znam(v5);
      *v10 = -v8;
      v11 = GameData_21344e0[0];
      v12 = ((unsigned __int64)(v5 - 48) *
             (unsigned __int128)0xCCCCCCCCCCCCCCCDLL) >>
            64;
      v13 = (__int64**)(v10 + 1);
      if ((~((unsigned int)v12 >> 5) & 7LL) != 0) {
        v14 = ((unsigned __int8)((unsigned int)v12 >> 5) + 1) & 7;
        v13 = (__int64**)(v10 + 1);
        do {
          *v13 = v11 + 2;
          v13 += 5;
          --v14;
        } while (v14 != 0);
      }
      if ((unsigned __int64)(v5 - 48) >= 0x118) {
        v15 = v11 + 2;
        do {
          *v13 = v15;
          v13[5] = v15;
          v13[10] = v15;
          v13[15] = v15;
          v13[20] = v15;
          v13[25] = v15;
          v13[30] = v15;
          v13[35] = v15;
          v13 += 40;
        } while (&v10[(unsigned __int64)v5 / 8] != v13);
      }
      *(_QWORD*)(v3 + 8) = v10 + 1;
      v16 = _Znam(v7);
      v17 = 0;
      v18 = 0;
      *(_QWORD*)(v3 + 16) = v16;
      do {
        v19 = *(_QWORD*)(v3 + 8) + v17;
        v17 += 40;
        *(_DWORD*)(v19 + 8) = 0;
        *(_QWORD*)(v19 + 16) = 0;
        *(_QWORD*)(v19 + 24) = 0;
        *(_QWORD*)(v19 + 32) = 0;
        *(_QWORD*)(*(_QWORD*)(v3 + 16) + 8 * v18++) = 0;
      } while (v18 < *(int*)(v3 + 24));
    }
    *(_DWORD*)(v3 + 28) = 0;
    v20 = 0;
    v21 = *a2;
    v22 = a2[1];
    if (*(_QWORD*)a2 != 0) {
      v23 = a2 + 2;
      v20 = 0;
      do {
        v24 = *(_QWORD*)(v3 + 8) + 40LL * (int)v20;
        *(_DWORD*)(v24 + 8) = v21;
        *(_DWORD*)(v24 + 12) = v22;
        *(_QWORD*)(v24 + 16) = v23;
        *(_QWORD*)(v24 + 24) = 0;
        *(_QWORD*)(v24 + 32) = 0;
        *(_QWORD*)(*(_QWORD*)(v3 + 16) + 8LL * *(int*)(v3 + 28)) =
            *(_QWORD*)(v3 + 8) + 40LL * *(int*)(v3 + 28);
        v20 = *(_DWORD*)(v3 + 28) + 1;
        *(_DWORD*)(v3 + 28) = v20;
        v21 = v23[1];
        v22 = v23[2];
        v23 += 3;
      } while ((v21 | v22) != 0);
    }
    v25 = *(_QWORD*)(v3 + 16);
    if (v25 != 0 && v20 != 0) {
      _ZNSt3__111__introsortINS_17_ClassicAlgPolicyERN4game7KeyLessEPPNS2_16UnrecoveredKeyedILj4EEELb0EEEvT1_S9_T0_NS_15iterator_traitsIS9_E15difference_typeEb(
          v25, (__int64*)(v25 + 8LL * v20), (__int64)&v27,
          (2 * __clz((unsigned long long)(v20))) ^ 0x7E, 1);
    }
  }
  return v3;
}

__int64 snd_126f60(_QWORD* a1, __int64 a2)
{

#pragma clang fp contract(off)
  _BYTE* v3;
  _QWORD* v5;
  __int64 v6;
  __int64 v7;
  float* v8;
  double v9;
  _QWORD* v10;
  float v11;
  float v12;
  float v13;
  int v14;
  bool v15;
  long double v16;
  __int64 v17;
  _QWORD* v18;
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  int* v22;
  int v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  int* v30;
  int v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  unsigned int v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 result;
  _QWORD* v42;
  __int64* v43;
  __int64* v44;
  __int64 v45;
  unsigned __int64 v46;
  unsigned __int64 v47;
  __int64* v48;
  __int64* v49;
  __int64 v50;
  unsigned __int64 v51;
  unsigned __int64 v52;
  __int64* v53;
  __int64 v54;
  _QWORD* v55;
  _QWORD* v56;
  _QWORD* v57;
  __int64 v58;
  unsigned __int64 v59;
  __int64 v60;
  unsigned __int64 v61;
  _QWORD* v62;
  __int64* v63;
  __int64* v64;
  __int64 v65;
  unsigned __int64 v66;
  unsigned __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  unsigned __int64 v72;
  __int64 v73;
  __int64 v74;
  unsigned __int64 v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  __int64 v79;
  __int64 v80;
  // The record holds a snd::Fade, which is 0xc8 bytes.
  struct {
    __int64 v81;
    int v82;
    char gap12_[188];
  } v81_;

  v3 = a1 + 512;
  v5 = (_QWORD*)snd_g_proxy_ptr[0];
  v6 = *(_QWORD*)snd_g_proxy_ptr[0];
  v7 = GameHr_190240((__int64)(a1 + 710));
  (*(void (**)(__int64, _QWORD*, __int64))(*(_QWORD*)v6 + 432LL))(v6, a1, v7);
  v8 = (float*)a1[706];
  if (v8[107] > 0x0.0p+0f) {
    v9 = Voice_1446e0((__int64)a1);
    v8 = (float*)a1[706];
    *((_DWORD*)a1 + 1447) = LODWORD(v9);
  }
  v10 = a1 + 5;
  (*(void (**)(_QWORD*, float, float))(a1[5] + 360LL))(a1 + 5, v8[70], v8[71]);
  (*(void (**)(_QWORD*, float, float))(a1[5] + 368LL))(
      a1 + 5, *(float*)(a1[706] + 296LL), *(float*)(a1[706] + 300LL));
  (*(void (**)(_QWORD*, float, float))(a1[5] + 376LL))(
      a1 + 5, *(float*)(a1[706] + 304LL), *(float*)(a1[706] + 308LL));
  (*(void (**)(_QWORD*, float, float))(a1[5] + 384LL))(
      a1 + 5, *(float*)(a1[706] + 288LL), *(float*)(a1[706] + 292LL));
  (*(void (**)(_QWORD*, float, float))(a1[5] + 392LL))(
      a1 + 5, *(float*)(a1[706] + 312LL), *(float*)(a1[706] + 316LL));
  snd_FadeRandom_start((__int64)(a1 + 368), *(float*)(a1[706] + 320LL),
                       *(float*)(a1[706] + 324LL), *(float*)(a1[706] + 328LL),
                       *(float*)(a1[706] + 332LL));
  snd_FadeRandom_start((__int64)(a1 + 395), *(float*)(a1[706] + 336LL),
                       *(float*)(a1[706] + 340LL), *(float*)(a1[706] + 344LL),
                       *(float*)(a1[706] + 348LL));
  snd_FadeRandom_start((__int64)(a1 + 422), *(float*)(a1[706] + 352LL),
                       *(float*)(a1[706] + 356LL), *(float*)(a1[706] + 360LL),
                       *(float*)(a1[706] + 364LL));
  v3[1793] = 1;
  snd_Fade_Fade_10c830((__int64)&v81_.v81, 0x0.0p+0f);
  (*(void (**)(_QWORD*, __int64*, double))(a1[5] + 160LL))(a1 + 5, &v81_.v81,
                                                           0x0.0p+0);
  snd_Fade_Destroy_Fade(&v81_.v81);
  (*(void (**)(_QWORD*, float))(a1[5] + 48LL))(a1 + 5, *(float*)(a2 + 204) +
                                                           *((float*)a1 + 731));
  (*(void (**)(_QWORD*, __int64, float))(a1[5] + 160LL))(a1 + 5, a2,
                                                         0x1.0000000000000p+0f);
  v11 = *((float*)a1 + 732);
  snd_Fade_Fade_10c830((__int64)&v81_.v81, 0x0.0p+0f);
  (*(void (**)(_QWORD*, __int64*, float))(a1[5] + 224LL))(a1 + 5, &v81_.v81,
                                                          v11);
  snd_Fade_Destroy_Fade(&v81_.v81);
  v12 = *((float*)a1 + 733) + 0x0.0p+0f;
  snd_Fade_Fade_10c830((__int64)&v81_.v81, 0x0.0p+0f);
  (*(void (**)(_QWORD*, __int64*, float))(a1[5] + 240LL))(a1 + 5, &v81_.v81,
                                                          v12);
  snd_Fade_Destroy_Fade(&v81_.v81);
  v13 = *((float*)a1 + 734);
  snd_Fade_Fade_10c830((__int64)&v81_.v81, 0x0.0p+0f);
  (*(void (**)(_QWORD*, __int64*, float))(a1[5] + 256LL))(a1 + 5, &v81_.v81,
                                                          v13);
  snd_Fade_Destroy_Fade(&v81_.v81);
  (*(void (**)(_QWORD*, float))(a1[5] + 336LL))(
      a1 + 5, (float)(*(float*)(a2 + 200) + *(float*)(a1[706] + 244LL)) +
                  *((float*)a1 + 735));
  (*(void (**)(_QWORD*, _QWORD))(a1[5] + 352LL))(
      a1 + 5, *(unsigned int*)(a1[706] + 188LL));
  v14 = *(_DWORD*)(a1[706] + 260LL);
  v15 = !snd_Voice_hasFeature22((__int64)a1);
  v16 = COERCE_LONG_DOUBLE((unsigned __int128)(unsigned int)(v14));
  if (v15) {
    v17 = 0;
  }
  else {
    v17 = 2;
  }
  (*(void (**)(_QWORD*, __int64, long double, float, float, float, float))(
      *v10 + 408LL))(a1 + 5, v17, v16, *(float*)(a1[706] + 264LL),
                     *(float*)(a1[706] + 268LL), *(float*)(a1[706] + 272LL),
                     *(float*)(a1[706] + 276LL));
  switch (*(_DWORD*)(a1[761] + 8LL)) {
  case 1:
  case 2:
  case 3:
  case 5:
  case 8:
    v18 = (_QWORD*)(*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 16, 32);
    *v18 = 0;
    v18[1] = 0;
    *((_DWORD*)v18 + 2) = 0x2000;
    a1[763] = v18;
    snd_fnd_WeakHandle_reset((__int64)v18);
    break;
  case 4:
    v53 = (__int64*)(*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 72, 32);
    *v53 = 0;
    v53[1] = 0;
    v53[2] = 0;
    v53[3] = 0;
    v53[4] = 0;
    v53[5] = 0;
    v53[6] = 0;
    v53[7] = 0;
    v53[8] = 0;
    v54 = a1[761];
    a1[763] = v53;
    GameHr_1279a0(v53, *(_DWORD*)(v54 + 704));
    break;
  case 6:
    v55 = (_QWORD*)(*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 24, 32);
    *v55 = 0;
    v55[1] = 0;
    v55[2] = 0;
    *((_DWORD*)v55 + 2) = 0x2000;
    a1[763] = v55;
    snd_fnd_WeakHandle_reset((__int64)v55);
    *((_DWORD*)v55 + 4) = 0;
    break;
  case 7:
    v48 = (__int64*)(*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 24, 32);
    *v48 = 0;
    v48[1] = 0;
    v48[2] = 0;
    v49 = v48;
    v50 = a1[761];
    a1[763] = v48;
    v51 = *(int*)(v50 + 704);
    v52 = (v48[1] - *v48) >> 4;
    if (v51 <= v52) {
      if (v51 < v52) {
        v48[1] = *v48 + 16 * v51;
      }
    }
    else {
      snd_130f60(v48, v51 - v52);
    }
    if ((int)v51 >= 1) {
      v70 = 16 * v51;
      v71 = 0;
      do {
        snd_fnd_WeakHandle_reset(*v49 + v71);
        v71 += 16;
      } while (v70 != v71);
    }
    break;
  case 9:
    v63 = (__int64*)(*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 48, 32);
    *v63 = 0;
    v63[1] = 0;
    v63[2] = 0;
    v63[3] = 0;
    v64 = v63;
    v63[4] = 0;
    v63[5] = 0;
    v65 = a1[761];
    a1[763] = v63;
    v66 = *(int*)(v65 + 704);
    v67 = (v63[1] - *v63) >> 4;
    if (v66 <= v67) {
      if (v66 < v67) {
        v63[1] = *v63 + 16 * v66;
      }
    }
    else {
      snd_130f60(v63, v66 - v67);
    }
    v74 = v64[3];
    v75 = (v64[4] - v74) >> 2;
    if (v66 <= v75) {
      if (v66 < v75) {
        v64[4] = v74 + 4 * v66;
      }
    }
    else {
      GameHr_131ec0(v64 + 3, v66 - v75);
    }
    if ((int)v66 >= 1) {
      v76 = 16 * v66;
      v77 = 0;
      v78 = 0;
      do {
        snd_fnd_WeakHandle_reset(*v64 + v78);
        v78 += 16;
        *(_DWORD*)(v64[3] + v77) = 1065353216;
        v77 += 4;
      } while (v76 != v78);
    }
    break;
  case 0xA:
    v43 = (__int64*)(*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 24, 32);
    *v43 = 0;
    v43[1] = 0;
    v43[2] = 0;
    v44 = v43;
    v45 = a1[761];
    a1[763] = v43;
    v46 = *(int*)(v45 + 704);
    v47 = (v43[1] - *v43) >> 4;
    if (v46 <= v47) {
      if (v46 < v47) {
        v43[1] = *v43 + 16 * v46;
      }
    }
    else {
      snd_130f60(v43, v46 - v47);
    }
    if ((int)v46 >= 1) {
      v68 = 16 * v46;
      v69 = 0;
      do {
        snd_fnd_WeakHandle_reset(*v44 + v69);
        v69 += 16;
      } while (v68 != v69);
    }
    break;
  case 0xB:
    v56 = (_QWORD*)(*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 40, 32);
    *v56 = 0;
    v56[1] = 0;
    v56[2] = 0;
    v57 = v56 + 2;
    v56[3] = 0;
    v56[4] = 0;
    *((_DWORD*)v56 + 2) = 0x2000;
    v58 = a1[761];
    a1[763] = v56;
    v59 = *(int*)(v58 + 704);
    v60 = v56[2];
    v61 = (v56[3] - v60) >> 2;
    if (v59 <= v61) {
      if (v59 < v61) {
        v56[3] = v60 + 4 * v59;
      }
    }
    else {
      v62 = v56;
      GameHr_131ec0(v56 + 2, v59 - v61);
      v56 = v62;
    }
    snd_fnd_WeakHandle_reset((__int64)v56);
    if ((int)v59 >= 1) {
      v72 = v59 & 7;
      if ((unsigned int)v59 >= 8) {
        v73 = 0;
        do {
          *(_DWORD*)(*v57 + 4 * v73) = 1065353216;
          *(_DWORD*)(*v57 + 4 * v73 + 4) = 1065353216;
          *(_DWORD*)(*v57 + 4 * v73 + 8) = 1065353216;
          *(_DWORD*)(*v57 + 4 * v73 + 12) = 1065353216;
          *(_DWORD*)(*v57 + 4 * v73 + 16) = 1065353216;
          *(_DWORD*)(*v57 + 4 * v73 + 20) = 1065353216;
          *(_DWORD*)(*v57 + 4 * v73 + 24) = 1065353216;
          v79 = *v57 + 4 * v73;
          v73 += 8;
          *(_DWORD*)(v79 + 28) = 1065353216;
        } while ((v59 & 0x7FFFFFF8) != v73);
      }
      else {
        v73 = 0;
      }
      if ((v59 & 7) != 0) {
        v80 = 4 * v73;
        do {
          --v72;
          *(_DWORD*)(*v57 + v80) = 1065353216;
          v80 += 4;
        } while (v72 != 0);
      }
    }
    break;
  case 0xC:
    v42 = (_QWORD*)(*(__int64 (**)(_QWORD, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 24, 32);
    *v42 = 0;
    v42[1] = 0;
    v42[2] = 0;
    *((_DWORD*)v42 + 2) = 0x2000;
    a1[763] = v42;
    snd_fnd_WeakHandle_reset((__int64)v42);
    *((_DWORD*)v42 + 4) = -1;
    break;
  default:
    break;
  }
  v19 = (*(__int64 (**)(_QWORD*))(*a1 + 640LL))(a1);
  v20 = (*(__int64 (**)(_QWORD))(*(_QWORD*)*v5 + 272LL))(*v5);
  (*(void (**)(_QWORD*, _QWORD))(*a1 + 632LL))(a1, v20);
  (*(void (**)(_QWORD*, _QWORD))(*a1 + 648LL))(a1, v19);
  if ((snd_fnd_WeakHandle_isValid(a1 + 725) & 1) != 0) {
    v3[2018] = 1;
  }
  if ((snd_fnd_WeakHandle_isValid(a1 + 725) & 1) == 0) {
    v21 = a1[706];
    v23 = *(_DWORD*)(v21 + 64);
    v22 = (int*)(v21 + 64);
    if (v23 != 0) {
      v24 = Crc32List_11ed40(a1[4], v22);
      v81_.v81 = 0;
      v81_.v82 = 0x2000;
      if (v24 != 0) {
        v25 = v24 + 5592;
      }
      else {
        v25 = 0;
      }
      snd_fnd_WeakHandle_set((__int64)&v81_.v81, v25);
      _ZN3snd3fnd10WeakHandleaSERKS1_((__int64)(a1 + 725), (__int64)&v81_.v81);
    }
  }
  if ((snd_fnd_WeakHandle_isValid(a1 + 725) & 1) == 0) {
    v26 = a1[4];
    v81_.v81 = 0;
    v81_.v82 = 0x2000;
    _ZN3snd3fnd10WeakHandleaSERKS1_((__int64)&v81_.v81, v26 + 3112);
    _ZN3snd3fnd10WeakHandleaSERKS1_((__int64)(a1 + 725), (__int64)&v81_.v81);
  }
  v27 = a1[706];
  if (*(_DWORD*)(v27 + 68) != 0) {
    v28 = Crc32List_11ed40(a1[4], (int*)(v27 + 68));
    v81_.v81 = 0;
    v81_.v82 = 0x2000;
    if (v28 != 0) {
      v29 = v28 + 5592;
    }
    else {
      v29 = 0;
    }
    snd_fnd_WeakHandle_set((__int64)&v81_.v81, v29);
    _ZN3snd3fnd10WeakHandleaSERKS1_((__int64)(a1 + 727), (__int64)&v81_.v81);
    v27 = a1[706];
  }
  v31 = *(_DWORD*)(v27 + 72);
  v30 = (int*)(v27 + 72);
  if (v31 != 0) {
    v32 = Crc32List_11ed40(a1[4], v30);
    v81_.v81 = 0;
    v81_.v82 = 0x2000;
    if (v32 != 0) {
      v33 = v32 + 5592;
    }
    else {
      v33 = 0;
    }
    snd_fnd_WeakHandle_set((__int64)&v81_.v81, v33);
    _ZN3snd3fnd10WeakHandleaSERKS1_((__int64)(a1 + 729), (__int64)&v81_.v81);
  }
  v34 = snd_fnd_WeakHandle_get((__int64)(a1 + 731));
  if (v34 != 0) {
    v35 = v34;
    v36 =
        (*(__int64 (**)(__int64))(*(_QWORD*)(v34 - 5592) + 128LL))(v34 - 5592);
    (*(void (**)(_QWORD*, _QWORD))(*a1 + 632LL))(a1, v36);
    if (v3[1790] == 1) {
      (*(void (**)(__int64))(*(_QWORD*)(v35 - 5592) + 48LL))(v35 - 5592);
      Actor_101c40(v35 - 5592, 0x1.0aac080000000p+4f);
    }
  }
  v37 = *(_QWORD*)snd_g_frameCount_ptr + 1LL;
  *(_QWORD*)snd_g_frameCount_ptr = v37;
  a1[701] = v37;
  v3[1807] = 1;
  *((_DWORD*)a1 + 1448) = 5;
  if ((*(float (**)(_QWORD*))(a1[5] + 328LL))(a1 + 5) <= 0x0.0p+0f) {
    v38 = a1[708];
    if (v38 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v38 + 160LL))(v38);
    }
    *((_DWORD*)a1 + 1448) = 6;
  }
  v39 = snd_fnd_WeakHandle_get((__int64)(a1 + 731));
  if (v39 != 0 && (v3[1790] & 1) != 0 && (*(_BYTE*)(v39 + 68) & 1) == 0) {
    v40 = v39;
    (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, _QWORD*))(
        *v10 + 1048LL))((void*)(&v81_.v81), a1 + 5);
    (*(void (**)(__int64, __int64*))(*(_QWORD*)(v40 - 5592) + 80LL))(v40 - 5592,
                                                                     &v81_.v81);
  }
  result = ((__int64 (*)(__int64))snd_Voice_hasFeature6)((__int64)a1);
  if ((result & 1) != 0) {
    result = SeqVoice_127a80(a1);
    if ((result & 1) != 0) {
      return GameHr_127be0((__int64)a1);
    }
  }
  return result;
}

#pragma GCC visibility pop
