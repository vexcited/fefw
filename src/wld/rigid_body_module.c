#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 game_14a0820(_QWORD*);
__int64 GameHr_14a0c60(_QWORD*, __int64);
__int64 GameHr_2b0(__int64, __int64, __int64);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
extern _UNKNOWN* GameData_212c840;
extern __int64 (*wld_RigidBodyModule_vtable[])();
extern __int64* GameData_212c838;
__int64 RigidBodyModule_Destructor(_QWORD* a1);
extern _UNKNOWN* GameData_1f50948;
extern __int64 (*GameData_212c848[2])();

int __cxa_guard_acquire_alt1(__int64);
void __cxa_guard_release_alt1(__int64);
__attribute__((swiftcall)) void math_622ac0(PSEUDO_X8, float32x2_t*);
__int64 RigidBodyModule_Unknown5(__int64 result);

__int64 RigidBodyModule_Destructor(_QWORD* a1)
{
  __int64 v2;
  _QWORD* v3;
  __int64 v4;
  __int64 result;
  __int64* v6;

  *a1 = wld_RigidBodyModule_vtable;
  if (a1[3] != 0) {
    if ((atomic_load_explicit((atomic_uchar* volatile)GameData_212c840,
                              memory_order_acquire) &
         1) == 0 &&
        (unsigned int)__cxa_guard_acquire(GameData_212c840) != 0) {
      v6 = GameData_212c838;
      *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c838) = 0;
      *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v6 + 8) = 0;
      *v6 = 0;
      v6[1] = 0;
      *(__int64*)((char*)(*(__int64 (*)[2])0x28LL) + (_QWORD)v6) = 0;
      *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[1] + (_QWORD)v6) = 0;
      *(_UNKNOWN**)((char*)((_UNKNOWN**)0x38LL) + (_QWORD)v6) =
          (_UNKNOWN*)1065353216;
      *((_BYTE*)((char*)0x40LL) + (_QWORD)v6) = 0;
      *((_BYTE*)((_UNKNOWN*)0x44LL) + (_QWORD)v6) = 0;
      game_14a0820(v6);
      GameHr_2b0((__int64)GameData_212c848[0], (__int64)v6,
                 (__int64)&GameData_1f50948);
      __cxa_guard_release(GameData_212c840);
    }
    GameHr_14a0c60(GameData_212c838, a1[3]);
    v2 = a1[3];
    a1[3] = 0;
    if (v2 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v2 + 8LL))(v2);
    }
  }
  v3 = (_QWORD*)a1[10];
  if (v3 == a1 + 6) {
    v4 = 32;
  }
  else {
    if (v3 == nullptr) {
      goto LABEL_10;
    }
    v4 = 40;
  }
  (*(void (**)(__int64))(*v3 + v4))((__int64)v3);
LABEL_10:
  result = a1[3];
  a1[3] = 0;
  if (result != 0) {
    return (*(__int64 (**)(__int64))(*(_QWORD*)result + 8LL))(result);
  }
  return result;
}

__int64 RigidBodyModule_Unknown5(__int64 result)
{

#pragma clang fp contract(off)
  __int64 v1;
  unsigned __int8 explicit;
  __int64* v3;
  __int64* v4;
  __int64 v5;
  void (*v6)(__int64, __int64, __int64);
  __int64 v7;
  __n128* v8;
  __n128 v9;
  __n128 v10;
  __n128 v11;
  float32x4_t* v12;
  unsigned __int32 v13;
  float32x4_t v14;
  float32x4_t v15;
  int8x16_t v16;
  float32x4_t v17;
  __int64 v18;
  __int128 v19;
  unsigned int v23;
  __int128 v24;
  __int64 v25;
  int v26;
  __int128 v27;
  struct {
    __int128 v28;
    unsigned __int64 v29;
    unsigned __int32 v30;
  } v28_;

  v1 = result;
  if (*(_QWORD*)(result + 24) != 0) {
    explicit = atomic_load_explicit((atomic_uchar* volatile)GameData_212c840,
                                    memory_order_acquire);
    v3 = GameData_212c838;
    if ((explicit & 1) == 0) {
      v26 = __cxa_guard_acquire_alt1((__int64)GameData_212c840);
      v3 = GameData_212c838;
      if (v26 != 0) {
        *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c838) = 0;
        *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v3 + 8) = 0;
        *v3 = 0;
        v3[1] = 0;
        *(__int64*)((char*)(*(__int64 (*)[2])0x28LL) + (_QWORD)v3) = 0;
        *(__int64*)((char*)&(*(__int64 (*)[2])0x28LL)[1] + (_QWORD)v3) = 0;
        *((_BYTE*)((char*)0x40LL) + (_QWORD)v3) = 0;
        *((_BYTE*)((_UNKNOWN*)0x44LL) + (_QWORD)v3) = 0;
        *(_UNKNOWN**)((char*)((_UNKNOWN**)0x38LL) + (_QWORD)v3) =
            (_UNKNOWN*)1065353216;
        game_14a0820(GameData_212c838);
        GameHr_2b0((__int64)GameData_212c848[0], (__int64)GameData_212c838,
                   (__int64)&GameData_1f50948);
        __cxa_guard_release_alt1((__int64)GameData_212c840);
        v3 = GameData_212c838;
      }
    }
    v4 = *(__int64**)(*v3 + 32);
    (*(void (**)(__int64, __int64, __int64))(*(_QWORD*)*v4 + 952LL))(*v4, 0, 0);
    v5 = *(_QWORD*)(v1 + 24);
    if (v5 != 0) {
      v5 = (*(__int64 (**)(__int64))(*(_QWORD*)v5 + 40LL))(v5);
    }
    v6 = *(void (**)(__int64, __int64, __int64))(*(_QWORD*)v5 + 88LL);
    if (*(_BYTE*)(v1 + 32) == 1) {
      v7 = v5;
      v6(v5, 8, 1);
      v8 = *(__n128**)(v1 + 8);
      v9 = v8[21];
      v10 = v8[19];
      v11 = vextq_s8(v9, v9, 8u);
      v28_.v29 = LANES128(v8[19]).n128_u64[0];
      v28_.v30 = LANES128(v10).n128_u32[2];
      *(_QWORD*)&v28_.v28 = LANES128(v9).n128_u64[0];
      *((_QWORD*)&v28_.v28 + 1) = LANES128(v11).n128_u64[0];
      (*(void (**)(__int64, __int64, __int64, __n128, __n128, __n128))(
          *(_QWORD*)v7 + 184LL))(v7, (__int64)&v28_.v28, 1, v10, v9, v11);
    }
    else {
      v6(v5, 8, 0);
      v12 = *(float32x4_t**)(v1 + 8);
      (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
          **(_QWORD**)(*(_QWORD*)(v1 + 24) + 16LL) + 176LL))(
          (void*)&v28_, *(_QWORD*)(*(_QWORD*)(v1 + 24) + 16LL));
      v13 = v28_.v30;
      LANES128(v14).n128_u64[0] = v28_.v29;
      LANES128(v14).n128_u64[1] = v28_.v30;
      v15 = vsubq_f32(v12[19], v14);
      v16 = vmulq_f32(v15, v15);
      LANES128(v16).n128_u64[0] =
          LANES64_OF(
              vadd_f32(
                  COERCE_AS(float32x2_t,
                            LANES128_OF(vextq_s8(v16, v16, 8u)).n128_u64[0]),
                  COERCE_AS(float32x2_t, LANES128(v16).n128_u64[0])))
              .n64_u64[0];
      {
        float v16_sum =
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v16).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v16).n128_u64[0])))
                .n64_f32[0];
        if (v16_sum < 0x0.0p+0f || v16_sum > 0x0.0p+0f) {
          LANES128(v12[19]).n128_u64[0] = v28_.v29;
          v17 = v12[19];
          LANES128(v12[18]).n128_u32[2] |= 1u;
          LANES128(v17).n128_u64[1] = v13;
          v12[19] = v17;
        }
      }
      v18 = *(_QWORD*)(v1 + 8);
      (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
          **(_QWORD**)(*(_QWORD*)(v1 + 24) + 16LL) + 176LL))(
          (void*)&v28_, *(_QWORD*)(*(_QWORD*)(v1 + 24) + 16LL));
      v19 = v28_.v28;
      v27 = v28_.v28;
      if (COERCE_FLOAT(*(_OWORD*)(v18 + 336)) != *(float*)&v28_.v28 |
              COERCE_FLOAT(DWORDn(*(_QWORD*)(v18 + 336),
                                  sizeof(*(_QWORD*)(v18 + 336)) / 4 - 1)) !=
                  *((float*)&v28_.v28 + 1) ||
          COERCE_FLOAT(*(_QWORD*)(v18 + 344)) != *((float*)&v28_.v28 + 2) ||
          COERCE_FLOAT(DWORDn(*(_OWORD*)(v18 + 336),
                              sizeof(*(_OWORD*)(v18 + 336)) / 4 - 1)) !=
              *((float*)&v28_.v28 + 3)) {
        *(_DWORD*)(v18 + 336) = v28_.v28;
        *(int8x8_t*)(v18 + 340) =
            vext_s8(*(int8x8_t*)&v19, *(int8x8_t*)((char*)&v19 + 8), 4u);
        *(_DWORD*)(v18 + 348) = DWORDn(v19, sizeof(v19) / 4 - 1);
        *(_DWORD*)(v18 + 296) |= 1u;
        math_622ac0((void*)(&v28_.v28), (float32x2_t*)&v27);
        v23 = DWORD2(v28_.v28);
        *(_QWORD*)(v18 + 320) = v28_.v28;
        v24 = *(_OWORD*)(v18 + 320);
        *((_QWORD*)&v24 + 1) = v23;
        *(_OWORD*)(v18 + 320) = v24;
      }
      if (*(_BYTE*)(v1 + 33) == 1) {
        v25 = *(_QWORD*)(v1 + 80);
        if (v25 != 0) {
          *(_QWORD*)&v28_.v28 = v1;
          (*(void (**)(__int64, __int64))(*(_QWORD*)v25 + 48LL))(
              v25, (__int64)&v28_.v28);
        }
      }
    }
    result = (*(__int64 (**)(__int64))(*(_QWORD*)*v4 + 960LL))(*v4);
  }
  *(_BYTE*)(v1 + 33) = 0;
  return result;
}

#pragma GCC visibility pop
