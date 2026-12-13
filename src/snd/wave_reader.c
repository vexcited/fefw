#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 GameHr_10e800(_QWORD);
__int64 GameHr_10eb50(_QWORD, _QWORD);
__int64 snd_10ede0(_QWORD, _QWORD);
__int64 GameHr_10f100(_QWORD, _QWORD);
__int64 GameHr_190020(_QWORD, _QWORD);
__int64 GameHr_190200(_QWORD, _QWORD);
__int64 GameHr_190240(_QWORD);
__int64 GameHr_190260(_QWORD, _QWORD, _QWORD);
__int64 nn_os_FinalizeMutex(_QWORD);
__int64 snd_fnd_WeakHandle_get(_QWORD);
__int64 snd_fnd_WeakHandle_isValid(_QWORD);
extern __int64 snd_g_proxy_ptr[2];
extern __int64* GameData_2134c50[9];
extern __int64* snd_g_memory_ptr[2];
__int64 WaveReader_Destructor(__int64 a1);
__int64 WaveReader_Unknown3(__int64 result);
__int64 WaveReader_Unknown4(__int64 result);
__int64 WaveReader_Unknown6(__int64 a1, __int64 a2, char a3, char a4, char a5);
__int64 WaveReader_Unknown8(__int64 a1, int a2, int a3);
__int64 WaveReader_Unknown9(__int64, __int64, __int64);
__int64 WaveReader_Unknown10(__int64 a1, __int64 a2, int a3);
__int64 WaveReader_Unknown12();
__int64 WaveReader_Unknown13(__int64 result);
__int64 WaveReader_188ee0(__int64 a1);
__int64 WaveReader_1897c0(_QWORD* a1, unsigned int a2);
__int64 snd_fnd_WeakHandle_get_alt1(__int64) __asm__("snd_fnd_WeakHandle_get");
__int64 WaveReader_Unknown14(__int64 a1, int a2);
__int64 WaveReader_Unknown15();
__int64 WaveReader_Unknown16();
__int64 WaveReader_Unknown17();
__int64 WaveReader_Unknown18();
__int64 WaveReader_Unknown20(__int64 a1);
__int64 GameRoutine_190260_alt1(unsigned __int8*, unsigned __int8*,
                                unsigned __int64) __asm__("GameHr_190260");
unsigned __int64 GameRoutine_190020_alt1(__int64*,
                                         const char*) __asm__("GameHr_190020");

__int64 _ZNK3snd3fnd10WeakHandle3getEv(_QWORD);
__int64 memcpy_plt(_QWORD, _QWORD, _QWORD);
__int64 WaveReader_fn_188d70(__int64 a1, __int64 a2, int a3, float a4);

extern __int64* GameData_2134c58[8];
extern __int64* GameData_2134c60[7];
extern __int64* GameData_2134c68[6];
extern __int64* GameData_2134c70[5];
__int64 WaveReader_188f70(__int64 a1, __int64 a2);
__int64 WaveReader_189500(__int64 a1, __int64 a2);

__int64 WaveReader_Destructor(__int64 a1)
{
  __int64 result;

  *(_QWORD*)a1 = GameData_2134c50[0] + 2;
  nn_os_FinalizeMutex(a1 + 120);
  result = nn_os_FinalizeMutex(a1 + 88);
  if ((*(_BYTE*)(a1 + 16) & 1) != 0) {
    return (*(__int64 (**)(_QWORD, _QWORD))(**(_QWORD**)snd_g_memory_ptr[0] +
                                            24LL))(*snd_g_memory_ptr[0],
                                                   *(_QWORD*)(a1 + 32));
  }
  return result;
}

__int64 WaveReader_Unknown3(__int64 result)
{
  _QWORD* v1;
  __int64 v2;
  __int64* v3;
  void (****v4)(_QWORD);
  void (***v5)(_QWORD);
  __int64 v6;
  __int64 v7;
  void (***v8)(_QWORD);
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;

  v1 = *(_QWORD**)(result + 160);
  v2 = result;
  if (v1 != nullptr) {
    v3 = snd_g_memory_ptr[0];
    if (*v1 != 0) {
      if (((*(__int64 (**)(_QWORD))(*(_QWORD*)*v1 + 24LL))(*v1) & 1) != 0) {
        (*(void (**)(_QWORD))(***(_QWORD***)(v2 + 160) + 40LL))(
            **(_QWORD**)(v2 + 160));
      }
      v4 = *(void (*****)(_QWORD))(v2 + 160);
      v5 = *v4;
      *v4 = nullptr;
      (**v5)(v5);
      (*(void (**)(__int64, void (***)(_QWORD)))(*(_QWORD*)*v3 + 24LL))(*v3,
                                                                        v5);
      v1 = *(_QWORD**)(v2 + 160);
    }
    v6 = v1[1];
    if (v6 != 0) {
      if (((*(__int64 (**)(__int64))(*(_QWORD*)v6 + 24LL))(v6) & 1) != 0) {
        (*(void (**)(_QWORD))(**(_QWORD**)(*(_QWORD*)(v2 + 160) + 8LL) + 40LL))(
            *(_QWORD*)(*(_QWORD*)(v2 + 160) + 8LL));
      }
      v7 = *(_QWORD*)(v2 + 160);
      v8 = *(void (****)(_QWORD))(v7 + 8);
      *(_QWORD*)(v7 + 8) = 0;
      (**v8)(v8);
      (*(void (**)(__int64, void (***)(_QWORD)))(*(_QWORD*)*v3 + 24LL))(*v3,
                                                                        v8);
      v1 = *(_QWORD**)(v2 + 160);
    }
    v9 = v1[2];
    if (v9 != 0) {
      v10 = *v3;
      v1[2] = 0;
      (*(void (**)(__int64, __int64))(*(_QWORD*)v10 + 24LL))(v10, v9);
      v1 = *(_QWORD**)(v2 + 160);
    }
    v11 = v1[9];
    if (v11 != 0) {
      v12 = *v3;
      v1[9] = 0;
      (*(void (**)(__int64, __int64))(*(_QWORD*)v12 + 24LL))(v12, v11);
      v1 = *(_QWORD**)(v2 + 160);
    }
    v13 = v1[10];
    if (v13 == 0 || (v14 = *v3, v1[10] = 0,
                     result = (*(__int64 (**)(__int64, __int64))(
                         *(_QWORD*)v14 + 24LL))(v14, v13),
                     *(_QWORD*)(v2 + 160) != 0)) {
      v15 = *v3;
      v18 = *(_QWORD*)(v2 + 160);
      *(_QWORD*)(v2 + 160) = 0;
      result =
          (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v15 + 24LL))(v15, v18);
    }
  }
  if (*(_QWORD*)(v2 + 48) != 0) {
    v16 = GameHr_10e800(result);
    v17 = *(_QWORD*)(v2 + 48);
    *(_QWORD*)(v2 + 48) = 0;
    return GameHr_10f100(v16, v17);
  }
  return result;
}

__int64 WaveReader_Unknown4(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;

  v1 = *(_DWORD*)(result + 72);
  v2 = result;
  if (v1 != 2) {
    if (v1 != 1) {
      return result;
    }
    v3 = GameHr_10e800(result);
    v4 = GameHr_190240(v2 + 16);
    result = snd_10ede0(v3, v4);
    *(_QWORD*)(v2 + 48) = result;
    v5 = 2;
    goto LABEL_4;
  }
  result = snd_fnd_WeakHandle_isValid(*(_QWORD*)(result + 48) + 24LL);
  if ((result & 1) != 0) {
    v6 = GameHr_10e800(result);
    result = GameHr_10eb50(v6, *(_QWORD*)(v2 + 48));
    if ((result & 1) != 0) {
      v5 = 3;
    LABEL_4:
      *(_DWORD*)(v2 + 72) = v5;
    }
  }
  return result;
}

__int64 WaveReader_Unknown6(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 result;

  result = GameHr_190200(a1 + 16, a2);
  *(_BYTE*)(a1 + 40) = a3;
  *(_BYTE*)(a1 + 41) = a4;
  *(_BYTE*)(a1 + 43) = a5;
  if ((a3 & 1) == 0 && (a5 & 1) != 0) {
    result = (*(__int64 (**)(_QWORD, const char*))(
        **(_QWORD**)snd_g_proxy_ptr[0] + 392LL))(
        *(_QWORD*)snd_g_proxy_ptr[0],
        "#SoundLibrary : scrub play needed on memory option.\n");
    *(_BYTE*)(a1 + 40) = 1;
  }
  *(_DWORD*)(a1 + 72) = 1;
  return result;
}

bool WaveReader_isLoaded(__int64 a1) { return *(_DWORD*)(a1 + 72) == 3; }

__int64 WaveReader_Unknown8(__int64 a1, int a2, int a3)
{
  int v4;
  __int64 v5;
  __int64 result;
  __int64 v8;
  int v9;
  __int64 v10;

  if (a3 == 1) {
    v8 = snd_fnd_WeakHandle_get(*(_QWORD*)(a1 + 48) + 24LL);
    v9 = (*(__int64 (**)(__int64))(*(_QWORD*)v8 + 80LL))(v8) + a2;
    goto LABEL_7;
  }
  if (a3 != 0) {
    v9 = *(_DWORD*)(a1 + 76) + a2;
  LABEL_7:
    v4 = v9 & ~(v9 >> 31);
    v10 = *(_QWORD*)(a1 + 48);
    *(_DWORD*)(a1 + 76) = v4;
    result = snd_fnd_WeakHandle_get(v10 + 24);
    if (result == 0) {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v4 = a2 & ~(a2 >> 31);
  v5 = *(_QWORD*)(a1 + 48);
  *(_DWORD*)(a1 + 76) = v4;
  result = snd_fnd_WeakHandle_get(v5 + 24);
  if (result != 0) {
  LABEL_8:
    result = (*(__int64 (**)(__int64))(*(_QWORD*)result + 80LL))(result);
  }

LABEL_9:
  if (v4 > (int)result) {
    result = snd_fnd_WeakHandle_get(*(_QWORD*)(a1 + 48) + 24LL);
    if (result != 0) {
      result = (*(__int64 (**)(__int64))(*(_QWORD*)result + 80LL))(result);
    }
    *(_DWORD*)(a1 + 76) = result;
  }
  return result;
}

__int64 WaveReader_Unknown9(__int64 a1, __int64 a2, __int64 a3)
{
  WaveReader_188d70(a1, a2, a3);
  return 1;
}

__int64 WaveReader_Unknown10(__int64 a1, __int64 a2, int a3)
{
  WaveReader_188d70(a1, a2, a3);
  return 1;
}

__int64 WaveReader_Unknown12() { return 0; }

__int64 WaveReader_Unknown13(__int64 result)
{
  __int64 v1;

  v1 = *(_QWORD*)(result + 160);
  *(_DWORD*)(result + 76) = 0;
  if (v1 != 0) {
    *(_DWORD*)(v1 + 68) = 0;
  }
  return result;
}

__int64 WaveReader_188ee0(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 result;
  unsigned int v5;
  __int64 v6[5];

  if (*(_QWORD*)(a1 + 160) != 0) {
    return 1;
  }
  v6[3] = v1;
  v6[4] = v2;
  GameRoutine_190020_alt1(v6, ".opus");
  result = GameRoutine_190260_alt1((unsigned __int8*)(a1 + 16),
                                   (unsigned __int8*)v6, 0) != -1;
  if ((v6[0] & 1) != 0) {
    v5 = result;
    (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, _QWORD, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 24LL))(
        (void*)(*(_QWORD**)snd_g_memory_ptr[0]), *snd_g_memory_ptr[0], v6[2]);
    return v5;
  }
  return result;
}

__int64 WaveReader_Unknown14(__int64 a1, int a2)
{
  __int64 result;
  unsigned int v5;
  int v6;
  __int64 v7;

  result = (*(__int64 (**)(__int64, _QWORD, _QWORD))(*(_QWORD*)a1 + 64LL))(
      a1, *(unsigned int*)(*(_QWORD*)(a1 + 160) + 64LL), 0);
  *(_DWORD*)(*(_QWORD*)(a1 + 160) + 68LL) = 0;
  if (a2 >= 1) {
    do {
      (*(void (**)(__int64, _QWORD, __int64))(*(_QWORD*)a1 + 72LL))(
          a1, *(_QWORD*)(*(_QWORD*)(a1 + 160) + 72LL), 8);
      v5 = bswap32(**(_DWORD**)(*(_QWORD*)(a1 + 160) + 72LL));
      v6 =
          (v5 + *(_DWORD*)(a1 + 76)) & ~((int)(v5 + *(_DWORD*)(a1 + 76)) >> 31);
      v7 = *(_QWORD*)(a1 + 48);
      *(_DWORD*)(a1 + 76) = v6;
      result = snd_fnd_WeakHandle_get_alt1(v7 + 24);
      if (result != 0) {
        result = (*(__int64 (**)(__int64))(*(_QWORD*)result + 80LL))(result);
      }
      if (v6 > (int)result) {
        result = snd_fnd_WeakHandle_get_alt1(*(_QWORD*)(a1 + 48) + 24LL);
        if (result != 0) {
          result = (*(__int64 (**)(__int64))(*(_QWORD*)result + 80LL))(result);
        }
        *(_DWORD*)(a1 + 76) = result;
      }
      --a2;
      *(_DWORD*)(*(_QWORD*)(a1 + 160) + 68LL) += v5 + 8;
    } while (a2 != 0);
  }
  return result;
}

__int64 WaveReader_1897c0(_QWORD* a1, unsigned int a2)
{
  __int64 v4;
  unsigned __int8* v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  __int64 v11;

  (*(void (**)(_QWORD*, _QWORD, _QWORD))(*a1 + 64LL))(
      a1, (unsigned int)(*(_DWORD*)(a1[20] + 68LL) + *(_DWORD*)(a1[20] + 64LL)),
      0);
  (*(void (**)(_QWORD*, _QWORD, __int64))(*a1 + 72LL))(
      a1, *(_QWORD*)(a1[20] + 72LL), 8);
  v4 = a1[20];
  v5 = *(unsigned __int8**)(v4 + 72);
  v6 = *(_DWORD*)(v4 + 68);
  v7 = *v5;
  v8 = v5[1];
  v9 = v5[2];
  v10 = v5[3];
  v11 = snd_fnd_WeakHandle_get(a1[6] + 24LL);
  if (v11 != 0) {
    LODWORD(v11) = (*(__int64 (**)(__int64))(*(_QWORD*)v11 + 80LL))(v11);
  }
  if (v6 + ((v7 << 24) | (v8 << 16) | (v9 << 8) | v10) + 8 >= (int)v11) {
    return a2;
  }
  else {
    return 99999;
  }
}

__int64 WaveReader_Unknown15() { return 0; }

__int64 WaveReader_Unknown16() { return 0; }

__int64 WaveReader_Unknown17() { return 0; }

__int64 WaveReader_Unknown18() { return 0; }

__int64 WaveReader_Unknown20(__int64 a1)
{
  return *(_BYTE*)(a1 + 41);
}

__int64 WaveReader_fn_188d70(__int64 a1, __int64 a2, int a3, float a4)
{
  int v5;
  int v7;
  __int64 v8;
  __int64 v10;
  __int64 v11;
  int v12;
  __int64 v13;
  __int64 v15;
  __int64 v17;

  v5 = a3;
  v7 = *(_DWORD*)(a1 + 76) + a3;
  v8 = _ZNK3snd3fnd10WeakHandle3getEv(*(_QWORD*)(a1 + 48) + 24LL);
  if (v8 != 0) {
    LODWORD(v8) = (*(__int64 (**)(__int64))(*(_QWORD*)v8 + 80LL))(v8);
  }
  if (v7 >= (int)v8) {
    v10 = _ZNK3snd3fnd10WeakHandle3getEv(*(_QWORD*)(a1 + 48) + 24LL);
    if (v10 != 0) {
      LODWORD(v10) = (*(__int64 (**)(__int64))(*(_QWORD*)v10 + 80LL))(v10);
    }
    v5 = v10 - *(_DWORD*)(a1 + 76);
  }
  v11 = _ZNK3snd3fnd10WeakHandle3getEv(*(_QWORD*)(a1 + 48) + 24LL);
  if (v11 != 0) {
    v11 = (*(__int64 (**)(__int64))(*(_QWORD*)v11 + 72LL))(v11);
  }
  memcpy_plt(a2, v11 + *(int*)(a1 + 76), v5);
  v12 = (*(_DWORD*)(a1 + 76) + v5) & ~((int)((*(_DWORD*)(a1 + 76) + v5)) >> 31);
  v13 = *(_QWORD*)(a1 + 48);
  *(_DWORD*)(a1 + 76) = v12;
  v15 = _ZNK3snd3fnd10WeakHandle3getEv(v13 + 24);
  if (v15 != 0) {
    LODWORD(v15) = (*(__int64 (**)(__int64))(*(_QWORD*)v15 + 80LL))(v15);
  }
  if (v12 > (int)v15) {
    v17 = _ZNK3snd3fnd10WeakHandle3getEv(*(_QWORD*)(a1 + 48) + 24LL);
    if (v17 != 0) {
      LODWORD(v17) = (*(__int64 (**)(__int64))(*(_QWORD*)v17 + 80LL))(v17);
    }
    *(_DWORD*)(a1 + 76) = v17;
  }
  return 1;
}

__int64 WaveReader_188f70(__int64 a1, __int64 a2)
{
  __int64 v3;
  __int64* v5;
  int v6;
  int v7;
  int v8;
  __int64 v9;
  __int64 (*v10)(__int64, __int64, __int64);
  __int64 v11;
  __int64* v12;
  __int64* v13;
  __int64* v14;
  __int64 v15;
  __int64* v16;
  __int64 v17;
  __int64 v18;
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  __int64 result;
  int v23;
  __int64 v24;
  __int64 v25;
  int v26;
  int v27;
  __int64 v28;

  v3 = *(_QWORD*)(a1 + 160);
  v5 = snd_g_memory_ptr[0];
  if (v3 != 0) {
    v6 = *(char*)(a2 + 9);
    *(_BYTE*)(a1 + 42) = v6 > 2;
    if (v6 >= 3) {
    LABEL_3:
      *(_BYTE*)(a1 + 41) = 0;
      goto LABEL_7;
    }
  }
  else {
    v3 = (*(__int64 (**)(__int64, __int64, __int64))(
        **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 104, 32);
    *(_QWORD*)(v3 + 16) = 0;
    *(_QWORD*)(v3 + 24) = 0;
    *(_QWORD*)(v3 + 88) = 0;
    *(_QWORD*)(v3 + 96) = 0;
    *(_QWORD*)v3 = 0;
    *(_QWORD*)(v3 + 8) = 0;
    *(_QWORD*)(v3 + 32) = 0;
    *(_QWORD*)(v3 + 40) = 0;
    *(_QWORD*)(v3 + 48) = 0;
    *(_QWORD*)(v3 + 56) = 0;
    *(_QWORD*)(v3 + 64) = 0;
    *(_QWORD*)(v3 + 72) = 0;
    *(_QWORD*)(v3 + 80) = 0;
    *(_BYTE*)(v3 + 100) = 0;
    *(_QWORD*)(v3 + 92) = 0;
    *(_DWORD*)(v3 + 28) = 1;
    *(_DWORD*)(v3 + 88) = 99999;
    *(_QWORD*)(a1 + 160) = v3;
    v7 = *(char*)(a2 + 9);
    *(_BYTE*)(a1 + 42) = v7 > 2;
    if (v7 >= 3) {
      goto LABEL_3;
    }
  }
  if ((*(_BYTE*)(a1 + 41) & 1) != 0) {
    v8 = 2;
    goto LABEL_8;
  }
LABEL_7:
  v8 = 1;
LABEL_8:
  *(_DWORD*)(v3 + 28) = v8;
  v9 = *v5;
  v10 = *(__int64 (**)(__int64, __int64, __int64))(*(_QWORD*)*v5 + 16LL);
  if (*(_DWORD*)(*(_QWORD*)(a1 + 160) + 28LL) == 1) {
    if (*(_BYTE*)(a1 + 42) != 0) {
      v11 = v10(v9, 56, 32);
      v12 = GameData_2134c58[0];
      *(_QWORD*)(v11 + 16) = 0;
      *(_QWORD*)(v11 + 24) = 0;
      *(_QWORD*)(v11 + 32) = 0;
      *(_QWORD*)(v11 + 40) = 0;
      *(_QWORD*)(v11 + 48) = 0;
      goto LABEL_13;
    }
    v15 = v10(v9, 48, 32);
    v16 = GameData_2134c68[0];
    *(_QWORD*)(v15 + 16) = 0;
    *(_QWORD*)(v15 + 24) = 0;
    *(_QWORD*)(v15 + 32) = 0;
    *(_QWORD*)(v15 + 40) = 0;
  LABEL_18:
    *(_QWORD*)v15 = v16 + 2;
    *(_QWORD*)(v15 + 8) = 0;
    **(_QWORD**)(a1 + 160) = v15;
    v13 = *(__int64**)(a1 + 160);
    if (*(_BYTE*)(a1 + 42) == 1) {
      goto LABEL_14;
    }
    goto LABEL_19;
  }
  if (*(_BYTE*)(a1 + 42) == 0) {
    v15 = v10(v9, 64, 32);
    v16 = GameData_2134c70[0];
    *(_QWORD*)(v15 + 16) = 0;
    *(_QWORD*)(v15 + 24) = 0;
    *(_QWORD*)(v15 + 32) = 0;
    *(_QWORD*)(v15 + 40) = 0;
    *(_QWORD*)(v15 + 48) = 0;
    *(_DWORD*)(v15 + 56) = 0;
    goto LABEL_18;
  }
  v11 = v10(v9, 72, 32);
  v12 = GameData_2134c60[0];
  *(_QWORD*)(v11 + 16) = 0;
  *(_QWORD*)(v11 + 24) = 0;
  *(_QWORD*)(v11 + 32) = 0;
  *(_QWORD*)(v11 + 40) = 0;
  *(_QWORD*)(v11 + 48) = 0;
  *(_QWORD*)(v11 + 56) = 0;
  *(_DWORD*)(v11 + 64) = 0;
LABEL_13:
  *(_QWORD*)v11 = v12 + 2;
  *(_QWORD*)(v11 + 8) = 0;
  *(_QWORD*)(*(_QWORD*)(a1 + 160) + 8LL) = v11;
  v13 = *(__int64**)(a1 + 160);
  if (*(_BYTE*)(a1 + 42) == 1) {
  LABEL_14:
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v13[1] + 24LL))(v13[1]) & 1) ==
        0) {
      goto LABEL_22;
    }
    v14 = (__int64*)(*(_QWORD*)(a1 + 160) + 8LL);
    goto LABEL_21;
  }
LABEL_19:
  if (((*(__int64 (**)(__int64))(*(_QWORD*)*v13 + 24LL))(*v13) & 1) != 0) {
    v14 = *(__int64**)(a1 + 160);
  LABEL_21:
    (*(void (**)(__int64))(*(_QWORD*)*v14 + 40LL))(*v14);
  }
LABEL_22:
  v17 = *(_QWORD*)(a1 + 160);
  if (*(_QWORD*)(v17 + 16) != 0) {
    v18 = *v5;
    *(_QWORD*)(v17 + 16) = 0;
    (*(void (**)(_QWORD*, __int64))(*(_QWORD*)v18 + 24LL))(v18, (__int64)(0));
    v17 = *(_QWORD*)(a1 + 160);
  }
  if (*(_QWORD*)(v17 + 72) != 0) {
    if (*(_BYTE*)(a1 + 42) == 1) {
      goto LABEL_26;
    }
  LABEL_32:
    v25 = (*(__int64 (**)(__int64, __int64, __int64))(
        ***(_QWORD***)(a1 + 160) + 16LL))(**(_QWORD**)(a1 + 160),
                                          *(unsigned int*)(a2 + 12),
                                          (unsigned int)*(char*)(a2 + 9));
    *(_QWORD*)(*(_QWORD*)(a1 + 160) + 16LL) =
        (*(__int64 (**)(__int64, __int64, __int64))(*(_QWORD*)*v5 + 16LL))(
            *v5, v25, 32);
    result = (*(__int64 (**)(__int64, __int64, __int64, __int64, __int64))(
        ***(_QWORD***)(a1 + 160) + 32LL))(
        **(_QWORD**)(a1 + 160), *(unsigned int*)(a2 + 12),
        (unsigned int)*(char*)(a2 + 9), *(_QWORD*)(*(_QWORD*)(a1 + 160) + 16LL),
        v25);
    if ((_DWORD)result != 0) {
      result = (*(__int64 (**)(__int64, const char*, unsigned int))(
          **(_QWORD**)snd_g_proxy_ptr[0] + 392LL))(
          *(_QWORD*)snd_g_proxy_ptr[0],
          "#SoundLibrary : OpusDecoder initialize failed. [%d]",
          (unsigned int)result);
    }
    goto LABEL_34;
  }
  v23 = *(unsigned __int8*)(a1 + 42);
  *(_QWORD*)(*(_QWORD*)(a1 + 160) + 72LL) =
      (*(__int64 (**)(__int64, __int64, __int64))(*(_QWORD*)*v5 + 16LL))(
          *v5, 4096, 32);
  if (v23 != 0) {
    v24 = 11520;
  }
  else {
    v24 = 3840;
  }
  *(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) =
      (*(__int64 (**)(__int64, __int64, __int64))(*(_QWORD*)*v5 + 16LL))(
          *v5, v24, 32);
  if (*(_BYTE*)(a1 + 42) != 1) {
    goto LABEL_32;
  }
LABEL_26:
  v19 = *(unsigned __int8*)(a2 + 40);
  v20 = *(unsigned __int8*)(a2 + 41);
  v21 = (*(__int64 (**)(__int64, __int64, __int64, __int64, __int64))(
      **(_QWORD**)(*(_QWORD*)(a1 + 160) + 8LL) + 16LL))(
      *(_QWORD*)(*(_QWORD*)(a1 + 160) + 8LL), *(unsigned int*)(a2 + 12),
      (unsigned int)*(char*)(a2 + 9), *(unsigned __int8*)(a2 + 40),
      *(unsigned __int8*)(a2 + 41));
  *(_QWORD*)(*(_QWORD*)(a1 + 160) + 16LL) =
      (*(__int64 (**)(__int64, __int64, __int64))(*(_QWORD*)*v5 + 16LL))(
          *v5, v21, 32);
  result = (*(__int64 (**)(__int64, __int64, __int64, __int64, __int64, __int64,
                           __int64, __int64))(
      **(_QWORD**)(*(_QWORD*)(a1 + 160) + 8LL) + 32LL))(
      *(_QWORD*)(*(_QWORD*)(a1 + 160) + 8LL), *(unsigned int*)(a2 + 12),
      (unsigned int)*(char*)(a2 + 9), v19, v20, a2 + 44,
      *(_QWORD*)(*(_QWORD*)(a1 + 160) + 16LL), v21);
  if ((_DWORD)result != 0) {
    result = (*(__int64 (**)(__int64, const char*, unsigned int))(
        **(_QWORD**)snd_g_proxy_ptr[0] + 392LL))(
        *(_QWORD*)snd_g_proxy_ptr[0],
        "#SoundLibrary : OpusMultiStreamDecoder initialize failed. [%d]",
        (unsigned int)result);
  }
LABEL_34:
  v26 = *(_DWORD*)(a2 + 12);
  if (v26 > 15999) {
    if (v26 == 24000) {
      v27 = 480;
      goto LABEL_44;
    }
    if (v26 == 16000) {
      v27 = 320;
      goto LABEL_44;
    }
  LABEL_41:
    v27 = 960;
    goto LABEL_44;
  }
  if (v26 == 8000) {
    v27 = 160;
    goto LABEL_44;
  }
  if (v26 != 12000) {
    goto LABEL_41;
  }
  v27 = 240;
LABEL_44:
  *(_DWORD*)(*(_QWORD*)(a1 + 160) + 24LL) = v27;
  v28 = *(_QWORD*)(a1 + 160);
  *(_DWORD*)(v28 + 32) = *(char*)(a2 + 9);
  *(_DWORD*)(v28 + 36) = *(_DWORD*)(a2 + 12);
  *(_DWORD*)(v28 + 40) = v27;
  *(_QWORD*)(v28 + 48) = (unsigned int)(2 * v27);
  *(_DWORD*)(v28 + 56) = *(__int16*)(a2 + 28);
  *(_DWORD*)(*(_QWORD*)(a1 + 160) + 64LL) = *(int*)(a2 + 16) + 8;
  *(_DWORD*)(*(_QWORD*)(a1 + 160) + 68LL) = 0;
  return result;
}

__int64 WaveReader_189500(__int64 a1, __int64 a2)
{
  unsigned int* v4;
  unsigned int v5;
  _QWORD* v6;
  __int64 v7;
  __int64 result;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  _WORD* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  _WORD* v18;
  __int64 v19;
  __int16 v20;
  _WORD* v21;
  __int64 v22;
  __int64 v23;
  __int16 v24;
  int v25;
  _BYTE v26[8];

  (*(void (**)(__int64, _QWORD, _QWORD))(*(_QWORD*)a1 + 64LL))(
      a1,
      (unsigned int)(*(_DWORD*)(*(_QWORD*)(a1 + 160) + 68LL) +
                     *(_DWORD*)(*(_QWORD*)(a1 + 160) + 64LL)),
      0);
  (*(void (**)(__int64, _QWORD, __int64))(*(_QWORD*)a1 + 72LL))(
      a1, *(_QWORD*)(*(_QWORD*)(a1 + 160) + 72LL), 8);
  v4 = *(unsigned int**)(*(_QWORD*)(a1 + 160) + 72LL);
  v5 = bswap32(*v4);
  (*(void (**)(__int64, unsigned int*, _QWORD))(*(_QWORD*)a1 + 72LL))(
      a1, v4 + 2, v5);
  *(_DWORD*)(*(_QWORD*)(a1 + 160) + 68LL) += v5 + 8;
  v6 = *(_QWORD**)(a1 + 160);
  v7 = *((unsigned int*)v6 + 8);
  if (*(_BYTE*)(a1 + 42) == 1) {
    result = (*(__int64 (**)(_QWORD, _BYTE*, int*, _QWORD, __int64, _QWORD,
                             __int64))(*(_QWORD*)v6[1] + 88LL))(
        v6[1], v26, &v25, v6[10], 11520, v6[9], 4096);
    if ((_DWORD)result != 0) {
      return (*(__int64 (**)(_QWORD, const char*, ...))(
          **(_QWORD**)snd_g_proxy_ptr[0] + 392LL))(
          *(_QWORD*)snd_g_proxy_ptr[0],
          "#Sound Library : opus decode failed.[%d]", result);
    }
  }
  else {
    result = (*(__int64 (**)(_QWORD, _BYTE*, int*, _QWORD, __int64, _QWORD,
                             __int64))(*(_QWORD*)*v6 + 72LL))(
        *v6, v26, &v25, v6[10], 3840, v6[9], 4096);
    if ((_DWORD)result != 0) {
      return (*(__int64 (**)(_QWORD, const char*, ...))(
          **(_QWORD**)snd_g_proxy_ptr[0] + 392LL))(
          *(_QWORD*)snd_g_proxy_ptr[0],
          "#Sound Library : opus decode failed.[%d]", result);
    }
  }
  if ((int)v7 >= 1) {
    v9 = v25;
    if (v25 >= 1) {
      v10 = 0;
      v11 = 0;
      v12 = v25 & 7;
      v13 = (_WORD*)(a2 + 8);
      result = 2LL * (unsigned int)v25;
      v14 = 2 * v7;
      v15 = -(__int64)(v25 & 0x7FFFFFF8);
      while (v9 < 8) {
        v16 = 0;
        if (v12 != 0) {
          goto LABEL_16;
        }
      LABEL_9:
        ++v11;
        v10 += 2;
        v13 = (_WORD*)((char*)v13 + result);
        a2 += result;
        if (v11 == v7) {
          return result;
        }
      }
      v17 = 0;
      v18 = v13;
      v19 = v10;
      do {
        v17 -= 8;
        *(v18 - 4) = *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + v19);
        *(v18 - 3) =
            *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + v14 + v19);
        *(v18 - 2) =
            *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + 4 * v7 + v19);
        *(v18 - 1) =
            *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + 6 * v7 + v19);
        *v18 =
            *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + 8 * v7 + v19);
        v18[1] =
            *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + 10 * v7 + v19);
        v18[2] =
            *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + 12 * v7 + v19);
        v20 =
            *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + 14 * v7 + v19);
        v19 += 16 * v7;
        v18[3] = v20;
        v18 += 8;
      } while (v15 != v17);
      v16 = -v17;
      if (v12 == 0) {
        goto LABEL_9;
      }
    LABEL_16:
      v21 = (_WORD*)(a2 + 2 * v16);
      v22 = v10 + v14 * v16;
      v23 = v9 & 7;
      do {
        --v23;
        v24 = *(_WORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 160) + 80LL) + v22);
        v22 += v14;
        *v21++ = v24;
      } while (v23 != 0);
      goto LABEL_9;
    }
  }
  return result;
}

#pragma GCC visibility pop
