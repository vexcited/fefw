#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__int64 snd_Fade_Fade_10c910(_QWORD, _QWORD);
__int64 snd_fnd_WeakHandle_get(_QWORD);
__int64 snd_fnd_WeakHandle_isValid(_QWORD);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_ProcInst_vtable[])();
extern __int64 (*game_hub_anonymous_ProcSeqObeliskOpenPart2_vtable[])();
__int64 ProcSeqObeliskOpenPart2_Destructor(__int64 a1);

extern __int128 GameData_1a832f0;
extern __int64 GameData_212c5c0[3];
float* GameHr_104b900(float* result, char);
float powf_plt(float, float);
float* ProcSeqObeliskOpenPart2_Unknown3(float* result);

__int64 ProcSeqObeliskOpenPart2_Destructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  _BYTE v5[200];

  *(_QWORD*)a1 = game_hub_anonymous_ProcSeqObeliskOpenPart2_vtable;
  if ((snd_fnd_WeakHandle_isValid(a1 + 280) & 1) != 0) {
    v2 = snd_fnd_WeakHandle_get(a1 + 280);
    snd_Fade_Fade_10c910(v5, 500);
    (*(void (**)(__int64, _BYTE*, _QWORD, double))(
        *(_QWORD*)(v2 - 5592) + 248LL))(v2 - 5592, v5, 0, 0.0);
    snd_Fade_Destroy_Fade(v5);
  }
  v3 = *(_QWORD*)(a1 + 264);
  if (v3 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
    std___1___shared_weak_count___release_weak(v3);
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
}

float* ProcSeqObeliskOpenPart2_Unknown3(float* result)
{
  __int64 v1;
  float* v2;
  float v3;
  float v4;
  float32x4_t* v5;
  float v6;
  float32x4_t v7;
  float32x4_t v8;
  float32x4_t v9;
  float32x4_t v10;
  int8x16_t v11;
  float32x4_t v12;
  float* v13;
  float v14;
  float v15;
  bool v16;
  float v17;

  v1 = *((_QWORD*)result + 20);
  if (v1 == 0) {
    return result;
  }
  v2 = result;
  if ((*(unsigned __int8*)(result + 68) & 1) != 0) {
    v3 = result[69];
    v4 =
        fabsf((float)((float)(*(float*)(*(_QWORD*)GameData_212c5c0[0] + 160LL) *
                              0x1.0aef000000000p+4f) /
                      0x1.f400000000000p+9f) *
              0x1.c71c720000000p-3f);
    if (v3 > 0x1.0000000000000p+0f) {
      v3 = v3 - v4;
      if (v3 < 0x1.0000000000000p+0f) {
        v3 = 0x1.0000000000000p+0f;
      }
    }
    else if (v3 < 0x1.0000000000000p+0f) {
      v3 = v3 + v4;
      if (v3 > 0x1.0000000000000p+0f) {
        v3 = 0x1.0000000000000p+0f;
      }
    }
    result[69] = v3;
    goto LABEL_12;
  }
  v3 = result[69];
LABEL_12:
  v5 = *(float32x4_t**)(v1 + 24);
  v6 = powf_plt(v3, 0x1.99999a0000000p-1f);
  v7 = *(float32x4_t*)(v2 + 44);
  v8 = vaddq_f32(v7, COERCE_AS(float32x4_t, GameData_1a832f0));
  v9 = vmlaq_n_f32(v8, vsubq_f32(v7, v8), v6);
  v10 = vsubq_f32(v5[19], v9);
  v11 = vmulq_f32(v10, v10);
  LANES128(v11).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v11, v11, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0])))
          .n64_u64[0];
  v14 = LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v11).n128_u64[0])))
            .n64_f32[0];
  if (v14 < 0x0.0p+0f || v14 > 0x0.0p+0f) {
    LANES128(v5[19]).n128_u64[0] = LANES128(v9).n128_u64[0];
    v12 = v5[19];
    LANES128(v5[18]).n128_u32[2] |= 1u;
    LANES128(v12).n128_u64[1] = LANES128(v9).n128_u32[2];
    v5[19] = v12;
  }
  v13 = *((float**)v2 + 20);
  v14 = (float)(v2[69] + -0x1.0000000000000p+0f) / -0x1.9999a00000000p-4f;
  v15 = v14 > 0x1.0000000000000p+0f ? 0x1.0000000000000p+0f : v14;
  v16 = v14 < 0x0.0p+0f;
  v17 = 0x0.0p+0f;
  if (!v16) {
    v17 = v15;
  }
  v13[17] = v17;
  return GameHr_104b900(v13, 1);
}

#pragma GCC visibility pop
