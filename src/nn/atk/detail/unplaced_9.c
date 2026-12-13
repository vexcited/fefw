#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD* GameRoutine_29bac0(__int64);
_QWORD* GameHr_2a86a0(_QWORD* result, __int64, __int64, __int64);
_QWORD* GameHr_2b9620(_QWORD* result, __int64, __int64, __int64, int, int);
__int64 _Z15GameStub_283c20m(_QWORD);
__int64 GameHr_283cc0(__int64, __int64);
__int64 SoundThread_2a1ed0(__int64);
__int64 GameHr_2a4b00(char**, char*, char*, __int64);
__int64 nn_codec_GetOpusDecoderWorkBufferSize(_QWORD, _QWORD);
bool _Z15GameStub_283cd0m(__int64);
extern _QWORD GameData_21a3560[6];
extern _UNKNOWN GameData_21a3518;
extern _UNKNOWN GameData_21a3548;
extern __int64 GameData_2135528[4];
extern __int64 GameData_21a3590;
extern char GameData_21a3598;
typedef __int64 GameAlign_21a359c __attribute__((aligned(4)));
extern GameAlign_21a359c GameData_21a359c;
void* BaseNx_2a1b90();
__int64 nn_atk_detail_2a19c0();
__int64 nn_atk_detail_2a69c0(__int64 a1, __int64 a2);

char* nn_atk_detail_2b9870(char* result, __int64 a2, int a3);

__int64 nn_atk_detail_2a19c0()
{
  void* v0;

  v0 = BaseNx_2a1b90();
  return SoundThread_2a1ed0((__int64)v0);
}

__int64 nn_atk_detail_2a69c0(__int64 a1, __int64 a2)
{
  __int64 result;

  result = *(_QWORD*)(a1 + 304);
  if (result != 0) {
    return GameHr_283cc0(result, a2);
  }
  return result;
}

char* nn_atk_detail_2b9870(char* result, __int64 a2, int a3)
{
  char* v3;
  __int64 OpusDecoderWorkBufferSizeEii;
  __int64 v6;

  if ((GameData_21a3598 & 1) == 0) {
    v3 = result;
    OpusDecoderWorkBufferSizeEii =
        nn_codec_GetOpusDecoderWorkBufferSize(48000, 2);
    if ((GameData_21a3598 & 1) == 0) {
      v6 = *(_QWORD*)GameData_2135528[0] + OpusDecoderWorkBufferSizeEii + 4096;
      GameHr_2a4b00((char**)&GameData_21a3548, v3, (char*)(152LL * a3), 152);
      GameData_21a3590 = v6;
      GameHr_2b9620(GameData_21a3560, (__int64)&v3[152LL * a3], v6 * a3, v6, a3,
                    4);
      GameData_21a359c = 0x100000001LL;
      GameData_21a3598 = 1;
    }
    return (char*)GameRoutine_29bac0((__int64)&GameData_21a3518);
  }
  return result;
}

#pragma GCC visibility pop
