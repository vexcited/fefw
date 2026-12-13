#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD* GameHr_2a4da0(_QWORD**);
__int64 GameHr_2a4dc0(_QWORD, _QWORD);
__int64 GameHr_2b97b0(_QWORD);
__int64 nn_atk_detail_2b9a20(_QWORD);
__int64 OpusDecoderImpl_2b9fa0(_QWORD);
__int64 OpusDecoderImpl_2ba030(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 UnitHeap_Unknown3(__int64 result, _DWORD*);
extern __int64 (*GameData_1f80af0[])();
extern __int64 (*nn_atk_detail_driver_OpusDecoderManager_vtable[])();
extern __int64 (*nn_atk_detail_fnd_UnitHeap_vtable[])();
int* UnitHeap_Unknown2(__int64, unsigned __int64);
__int64 OpusDecoderManager_Destructor(_QWORD* a1);
__int64 OpusDecoderManager_2b9bc0(_QWORD* a1);
_QWORD* OpusDecoderManager_Unknown2(__int64 a1);
_QWORD* OpusDecoderManager_2b9cc0(__int64 a1);
__int64 OpusDecoderManager_Unknown3(__int64 a1, __int64 a2);
__int64 OpusDecoderManager_2b9dc0(__int64 a1, __int64 a2);

extern __int64 (*GameData_1f809d8[])();
extern __int64 GameData_2135560;
void operator_delete_sized(void*, unsigned __int64);
void OpusDecoderManager_2b9e60(_QWORD* a1);

extern __int64 (*nn_atk_detail_driver_OpusDecoderImpl_vtable[])();
extern __int64 (*nn_atk_detail_driver_OpusDecoder_vtable[])();
extern __int64 (*nn_codec_OpusDecoder_vtable[])();
_QWORD* OpusDecoderManager_2b9a20(_QWORD* a1);

__int64 OpusDecoderManager_Destructor(_QWORD* a1)
{
  *a1 = nn_atk_detail_driver_OpusDecoderManager_vtable;
  a1[3] = GameData_1f80af0;
  a1[9] = nn_atk_detail_fnd_UnitHeap_vtable;
  return GameHr_2b97b0(a1 + 9);
}

__int64 OpusDecoderManager_2b9bc0(_QWORD* a1)
{
  *a1 = GameData_1f80af0;
  a1[6] = nn_atk_detail_fnd_UnitHeap_vtable;
  return GameHr_2b97b0(a1 + 6);
}

_QWORD* OpusDecoderManager_Unknown2(__int64 a1)
{
  _QWORD* v2;
  _QWORD* v3;
  int* v4;
  __int64 v5;

  v2 = GameHr_2a4da0((_QWORD**)(a1 + 48));
  v3 = v2;
  if (v2 == nullptr) {
    return v3;
  }
  nn_atk_detail_2b9a20(v2);
  v4 = UnitHeap_Unknown2(a1 + 72, 0);
  if (v4 != nullptr) {
    v5 = *(_QWORD*)(a1 + 120);
    v3[1] = v4;
    OpusDecoderImpl_2ba030(v3 + 8, v4, v5, 1, v3 + 2);
    return v3;
  }
  (*(void (**)(_QWORD*))*v3)(v3);
  GameHr_2a4dc0(a1 + 48, v3);
  return nullptr;
}

_QWORD* OpusDecoderManager_2b9cc0(__int64 a1)
{
  _QWORD* v2;
  _QWORD* v3;
  int* v4;
  __int64 v5;

  v2 = GameHr_2a4da0((_QWORD**)(a1 + 24));
  v3 = v2;
  if (v2 == nullptr) {
    return v3;
  }
  nn_atk_detail_2b9a20(v2);
  v4 = UnitHeap_Unknown2(a1 + 48, 0);
  if (v4 != nullptr) {
    v5 = *(_QWORD*)(a1 + 96);
    v3[1] = v4;
    OpusDecoderImpl_2ba030(v3 + 8, v4, v5, 1, v3 + 2);
    return v3;
  }
  (*(void (**)(_QWORD*))*v3)(v3);
  GameHr_2a4dc0(a1 + 24, v3);
  return nullptr;
}

__int64 OpusDecoderManager_Unknown3(__int64 a1, __int64 a2)
{
  _DWORD* v4;

  OpusDecoderImpl_2b9fa0(a2 + 64);
  v4 = *(_DWORD**)(a2 + 8);
  *(_QWORD*)(a2 + 8) = 0;
  UnitHeap_Unknown3(a1 + 72, v4);
  (**(void (***)(__int64))a2)(a2);
  return GameHr_2a4dc0(a1 + 48, a2);
}

__int64 OpusDecoderManager_2b9dc0(__int64 a1, __int64 a2)
{
  _DWORD* v4;

  OpusDecoderImpl_2b9fa0(a2 + 64);
  v4 = *(_DWORD**)(a2 + 8);
  *(_QWORD*)(a2 + 8) = 0;
  UnitHeap_Unknown3(a1 + 48, v4);
  (**(void (***)(__int64))a2)(a2);
  return GameHr_2a4dc0(a1 + 24, a2);
}

void OpusDecoderManager_2b9e60(_QWORD* a1)
{
  *a1 = GameData_2135560 + 16;
  a1[6] = GameData_1f809d8;
  GameHr_2b97b0(a1 + 6);
  operator_delete_sized(a1, 0x78u);
}

_QWORD* OpusDecoderManager_2b9a20(_QWORD* a1)
{
  _QWORD* result;

  *a1 = nn_atk_detail_driver_OpusDecoder_vtable;
  a1[1] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[2] = nn_codec_OpusDecoder_vtable;
  a1[3] = 0;
  result = a1 + 8;
  result[9] = 0;
  result[2] = 0;
  result[3] = 0;
  result[4] = 0;
  *((_DWORD*)result + 10) = 0;
  result[6] = 0;
  result[7] = 0;
  *result = nn_atk_detail_driver_OpusDecoderImpl_vtable;
  result[1] = 0;
  return result;
}

#pragma GCC visibility pop
