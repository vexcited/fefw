#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void
    nn_audio_CreateAudioRendererManager_plt(PSEUDO_X8, bool);
__int64 nn_diag_detail_AbortImpl_plt_858db0(__int64);
__int64 nn_audio_GetAudioRendererWorkBufferSize(unsigned int* a1);

__int64 nn_audio_GetAudioRendererWorkBufferSize(unsigned int* a1)
{
  // The parameters the manager takes, one 52-byte object.
  struct __attribute__((packed, aligned(8))) {
    _QWORD v10[2];
    unsigned int v11;
    __int64 v12;
    unsigned int v13;
    __int64 v14;
    __int64 v15;
    unsigned int v16;
  } v10_;
  unsigned int v1;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  __int64 v8;
  int v17;
  struct {
    __int64 v18;
    char gap64_[24];
    __int64 v19;
  } v18_;

  v1 = a1[11];
  v18_.v19 = 0;
  nn_audio_CreateAudioRendererManager_plt(&v18_.v19, v1 == 1);
  v3 = *a1;
  v4 = a1[1];
  v10_.v14 = 0;
  v10_.v15 = 0;
  v18_.v18 = 0;
  v10_.v10[0] = __PAIR64__(v4, v3);
  v10_.v10[1] = *((_QWORD*)a1 + 1);
  v10_.v11 = a1[4];
  v10_.v12 = *(_QWORD*)(a1 + 5);
  v10_.v13 = a1[7];
  LOBYTE(v10_.v14) = *((_BYTE*)a1 + 32);
  v5 = a1[10];
  DWORDn(v10_.v14, sizeof(v10_.v14) / 4 - 1) = a1[9];
  LODWORD(v10_.v15) = v5;
  v6 = a1[12];
  BYTE2(v10_.v14) = a1[11];
  v7 = a1[13];
  BYTE3(v10_.v14) = v6;
  v10_.v16 = v7;
  v17 = (*(__int64 (**)(_QWORD, __int64*, _QWORD*))(*(_QWORD*)v18_.v19 +
                                                    40LL))(v18_.v19, &v18_.v18,
                                                           v10_.v10);
  if (v17 != 0) {
    nn_diag_detail_AbortImpl_plt_858db0((__int64)&v17);
  }
  v8 = v18_.v18;
  if (v18_.v19 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v18_.v19 + 8LL))(v18_.v19);
  }
  return v8 + 4096;
}

#pragma GCC visibility pop
