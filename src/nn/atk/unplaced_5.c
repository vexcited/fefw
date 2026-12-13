#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern __int64 (*nn_atk_detail_driver_HardwareOpusDecoder_vtable[])();
extern __int64 (*nn_atk_detail_driver_OpusDecoderImpl_vtable[])();
extern __int64 (*nn_codec_HardwareOpusDecoder_vtable[])();
__int64 nn_atk_278780(__int64 a1, unsigned int a2);

__int64 nn_atk_278780(__int64 a1, unsigned int a2)
{
  unsigned int* v2;
  char* v3;
  __int64 v5;

  {
    v5 = *(_QWORD*)(*(_QWORD*)(a1 + 8) + 64LL);
    __asm__ volatile("" ::"r"(v5));
  }
  if (HIBYTE(a2) == 1 &&
      (v2 = (unsigned int*)(v5 + *(int*)(v5 + 4)), (a2 & 0xFFFFFF) < *v2) &&
      *((_WORD*)(v3 = (char*)v2 + (int)v2[2 * (a2 & 0xFFFFFF) + 2]) + 6) ==
          8705) {
    return *(unsigned int*)&v3[*((int*)v3 + 4) + 32];
  }
  else {
    return 0xFFFFFFFFLL;
  }
}

#pragma GCC visibility pop
