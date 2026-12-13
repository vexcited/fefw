#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 CharacterDie_Unknown5(__int64 a1);
__int64 GameHr_10fec60(_QWORD, float);
__int64 ProcManager_10ff3b0(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_character_CharacterBaseModule_vtable)();
extern __int64 (*game_character_CharacterDie_vtable[])();
extern __int64 GameData_21ec7b0;
extern __int64 fw_memory_g_heap_manager_ptr;
__n128
CharacterDie_Destructor_alt1(_QWORD* a1) __asm__("CharacterDie_Destructor");
__int64 CharacterDie_DeletingDestructor_alt1(_QWORD* a1) __asm__(
    "CharacterDie_DeletingDestructor");
__int64 game_character_CharacterDie_CharacterDie_lambda0_Invoke(__int64 a1,
                                                                long double a2);
_QWORD* CharacterBuilder_1084020(_QWORD* result);
__int64 GameHr_10bc1a0(__int64);
double cos(double);
double sin(double);
extern __int128 GameData_1a83610;
extern __int64 (*game_character_CharacterDie_Body_vtable)();
int32x2_t* WallCollisionModule_1105be0(_QWORD*, float);
void CharacterDie_10bb840(__int64 a1, _QWORD* a2);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 CharacterDie_Destructor(_QWORD* a1);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void CharacterDie_DeletingDestructor(_QWORD* a1);

void CharacterDie_10bb840_alt1(__int64, __int64);
extern __int64 (*GameData_1fc0970[])();
extern __int64 (*GameData_20096d0[])();
extern __int64 (*GameData_20098a8[])();
extern __int64 (*GameData_2009928[])();
extern _UNKNOWN* GameData_212df28;
extern int* GameData_212ea00;
extern _UNKNOWN* GameData_212ea08;
extern int* GameData_212fe98;
extern _UNKNOWN* GameData_212fea0;
__int64 GameHr_10792b0(__int64 result, int);
__int64 GameHr_10965c0(__int64 result, __int64);
__int64 GameHr_10ba7a0(_QWORD*);
__int64 GameHr_11075d0(__int64 result);
void GameHr_a8c0c0(__int64);
__int64 LocatorModule_a7c540(__int64, const char*);
__int64 Signal_d30a60(__int64**, const char*, __int64, __int64);
void _ZNSt3__16vectorIN4game16UnrecoveredValueILj2ELm16ELm8EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
    __int64*, _QWORD*);
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 g3d_a661a0(__int64, int, __int64, int);
__int64 game_109d2e0(__int64 result, __int64, const char*, __int64, int);
extern __int64 (*game_character_ChariotCrew_vtable[])();
extern __int64 (*game_character_FallingBody_vtable[])();
extern __int64 (*game_character_TumbleHuman_vtable[])();
__int64 memcpy(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
void __attribute__((noreturn)) std_vector_throw_length_error();
__int64 wld_Crc32(int, unsigned __int8*, unsigned __int64);
__int64 wld_d28c30(__int64 result, char);
_QWORD* CharacterDie_10ba960(_QWORD* result);

__int64 CharacterDie_Unknown5(__int64 a1)
{
  __int64 v2;
  __int64 result;

  v2 = *(_QWORD*)(a1 + 56);
  if (v2 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v2 + 24LL))(v2);
  }
  result = *(_QWORD*)(a1 + 64);
  if (result != 0) {
    return (*(__int64 (**)(__int64))(*(_QWORD*)result + 24LL))(result);
  }
  return result;
}

__int64 CharacterDie_Destructor(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 result;

  *a1 = game_character_CharacterDie_vtable;
  v2 = a1[8];
  a1[8] = 0;
  if (v2 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v2 + 8LL))(v2);
  }
  v3 = a1[7];
  a1[7] = 0;
  if (v3 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 8LL))(v3);
  }
  result = a1[4];
  *a1 = &game_character_CharacterBaseModule_vtable;
  if (result != 0) {
    return std___1___shared_weak_count___release_weak_alt1(result);
  }
  return result;
}

void CharacterDie_DeletingDestructor(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  *a1 = game_character_CharacterDie_vtable;
  v2 = a1[8];
  a1[8] = 0;
  if (v2 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v2 + 8LL))(v2);
  }
  v3 = a1[7];
  a1[7] = 0;
  if (v3 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 8LL))(v3);
  }
  v4 = a1[4];
  *a1 = &game_character_CharacterBaseModule_vtable;
  if (v4 != 0) {
    std___1___shared_weak_count___release_weak_alt1(v4);
  }
  v5 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v5 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v5, (__int64)a1);
}

__int64 game_character_CharacterDie_CharacterDie_lambda0_Invoke(__int64 a1,
                                                                long double a2)
{
  _QWORD* v2;
  __int64 v3;
  __int64 result;
  __int64 v5;
  __int64 v6;
  int v8;
  int v9;
  int v10;
  bool v11;
  int v12;
  __int64 v14;

  v2 = *(_QWORD**)(a1 + 8);
  v3 = v2[7];
  if (v3 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
  }
  result = v2[8];
  if (result != 0) {
    result = (*(__int64 (**)(__int64))(*(_QWORD*)result + 16LL))(result);
  }
  v5 = v2[4];
  if (v5 == 0) {
    return result;
  }
  v6 = v2[5];
  if (*(_QWORD*)(v5 + 8) == -1 || v6 == 0) {
    return result;
  }
  v8 = *(_DWORD*)(v6 + 340);
  if (*(_QWORD*)(v5 + 8) == -1) {
    if ((v8 & 0x20) == 0) {
      return result;
    }
    v6 = 0;
  LABEL_20:
    a2 = COERCE_LONG_DOUBLE((unsigned __int128)(unsigned long long)(0));
    return GameHr_10fec60(v6, COERCE_AS(float, a2));
  }
  if ((v8 & 0x20) != 0) {
    goto LABEL_20;
  }
  result = ProcManager_10ff3b0(v6);
  if ((result & 1) != 0) {
    v9 = *(_DWORD*)(v6 + 340);
    if ((v9 & 0x800000) == 0) {
      v10 = *(_DWORD*)(*(_QWORD*)(v6 + 72) + 120LL);
      if (v10 > -77626399) {
        v11 = v10 == 1400556095;
        v12 = -77626398;
      }
      else {
        v11 = v10 == -972548316;
        v12 = -93581017;
      }
      if ((v11 || v10 == v12) &&
          (GameData_21ec7b0 == 0 ||
           (v14 = *(_QWORD*)(GameData_21ec7b0 + 8)) == 0 || (v9 & 1) != 0 ||
           (*(_DWORD*)(v14 + 112) & 0x10000000) == 0)) {
        a2 = COERCE_LONG_DOUBLE((unsigned __int128)(unsigned int)(1055846127));
        return GameHr_10fec60(v6, COERCE_AS(float, a2));
      }
    }
  }
  return result;
}

void CharacterDie_10bb840(__int64 a1, _QWORD* a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int v7;
  __int64 v8;
  __int64 v9;
  atomic_ullong* v10;
  float v11;
  float v12;
  float v13;
  __int64 v14;
  float32x4_t v15;
  __int128 v16;
  float32x4_t v17;
  int8x16_t v18;
  double v19;
  double v20;
  double v21;
  float v22;
  float v23;
  float v24;
  bool v25;
  bool v26;
  int v28;
  __int64 v29;
  __int128 v30;
  __int128 v31;
  __int128 v32;
  __int128 v33;

  *(_BYTE*)(a1 + 16) = 0;
  *(_QWORD*)(a1 + 64) = 0;
  *(_QWORD*)(a1 + 72) = 0;
  *(_QWORD*)(a1 + 32) = 0;
  *(_QWORD*)(a1 + 40) = 0;
  *(_QWORD*)(a1 + 45) = 0;
  *(_DWORD*)(a1 + 96) = 0;
  *(_QWORD*)a1 = &game_character_CharacterDie_Body_vtable;
  *(_QWORD*)(a1 + 8) = a2;
  *(_OWORD*)(a1 + 80) = GameData_1a83610;
  v4 = GameHr_10bc1a0(a1);
  *(_BYTE*)(a1 + 16) = *(_QWORD*)(v4 + 448) == (_QWORD)a2;
  v5 = *(_QWORD*)(v4 + 392);
  v6 = *(_QWORD*)(v4 + 400);
  if (v6 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v6 + 8), 1u,
                              memory_order_relaxed);
    v7 = *(_DWORD*)(v5 + 11784);
    if (atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
      std___1___shared_weak_count___release_weak_alt1(v6);
    }
  }
  else {
    v7 = *(_DWORD*)(v5 + 11784);
  }
  if ((unsigned int)(v7 - 9) <= 0x19) {
    v8 = *(_QWORD*)(v4 + 392);
    v9 = *(_QWORD*)(v4 + 400);
    if (v9 != 0) {
      v10 = (atomic_ullong*)(v9 + 8);
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                                memory_order_relaxed);
      v11 = *(float*)(v8 + 32);
      v12 = *(float*)(*(_QWORD*)(v8 + 11792) + 44LL);
      goto LABEL_12;
    }
    v13 = *(float*)(*(_QWORD*)(v8 + 11792) + 44LL);
  LABEL_32:
    *(float*)(a1 + 96) = v13 * *(float*)(v8 + 32);
    if ((*(_BYTE*)(a1 + 16) & 1) != 0) {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  v13 = 0x1.6666660000000p-1f;
  if (*(_BYTE*)(a1 + 16) != 0) {
    v13 = 0x1.0000000000000p+0f;
  }
  *(float*)(a1 + 96) = v13;
  v8 = *(_QWORD*)(v4 + 392);
  v9 = *(_QWORD*)(v4 + 400);
  if (v9 == 0) {
    goto LABEL_32;
  }
  v10 = (atomic_ullong*)(v9 + 8);
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                            memory_order_relaxed);
  v12 = *(float*)(v8 + 32);
  v11 = *(float*)(a1 + 96);
LABEL_12:
  *(float*)(a1 + 96) = v12 * v11;
  if (atomic_fetch_add(v10, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
    std___1___shared_weak_count___release_weak_alt1(v9);
  }
  if ((*(_BYTE*)(a1 + 16) & 1) == 0) {
  LABEL_15:
    CharacterBuilder_1084020((_QWORD*)v4);
  }
LABEL_16:
  v14 = *(_QWORD*)(a1 + 8);
  LANES128(v15).n128_u32[0] = 0;
  LANES128(v15).n128_u32[3] = 0;
  v16 = *(_OWORD*)(*(_QWORD*)(v14 + 736) + 320LL);
  *(unsigned __int64*)((char*)LANES128(v15).n128_u64 + 4) = DWORD1(v16);
  v17 = vsubq_f32(*(float32x4_t*)(v14 + 320), v15);
  v18 = vmulq_f32(v17, v17);
  LANES128(v18).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v18, v18, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v18).n128_u64[0])))
          .n64_u64[0];
  if (__builtin_islessgreater(
          LANES64_OF(
              vpadd_f32(COERCE_AS(float32x2_t, LANES128(v18).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v18).n128_u64[0])))
              .n64_f32[0],
          0x0.0p+0f)) {
    *(_DWORD*)(v14 + 320) = 0;
    *(_DWORD*)(v14 + 324) = DWORD1(v16);
    *(_OWORD*)(v14 + 320) = *(unsigned __int64*)(v14 + 320);
    v19 = *((float*)&v16 + 1) * 0x1.0000000000000p-1;
    v20 = cos(v19);
    v21 = sin(v19);
    v22 = v20 + PSEUDO_UNFUSED(v21 * 0x0.0p+0);
    v23 = PSEUDO_UNFUSED(v21 * -0x0.0p+0) + v20 * 0x0.0p+0;
    v24 = v21 + PSEUDO_UNFUSED(v20 * 0x0.0p+0);
    v25 = COERCE_FLOAT(*(_OWORD*)(v14 + 336)) == v23 &&
          COERCE_FLOAT(HIDWORD(*(_QWORD*)(v14 + 336))) == v24;
    v26 = v25 && COERCE_FLOAT(*(_QWORD*)(v14 + 344)) == v23;
    if (!v26 || COERCE_FLOAT(DWORD3(*(_OWORD*)(v14 + 336))) != v22) {
      v28 = *(_DWORD*)(v14 + 296);
      *(float*)(v14 + 336) = v23;
      *(float*)(v14 + 340) = v24;
      *(float*)(v14 + 344) = v23;
      *(float*)(v14 + 348) = v22;
      *(_DWORD*)(v14 + 296) = v28 | 1;
    }
  }
  v29 = *(_QWORD*)(a1 + 8);
  *(_DWORD*)(a1 + 32) = *(_DWORD*)(v29 + 336);
  *(_DWORD*)(a1 + 36) = *(_DWORD*)(v29 + 340);
  *(_DWORD*)(a1 + 40) = *(_DWORD*)(v29 + 344);
  *(_DWORD*)(a1 + 44) = *(_DWORD*)(v29 + 348);
  v30 = *(_OWORD*)(v29 + 304);
  v31 = *(_OWORD*)(v29 + 448);
  *(_QWORD*)(a1 + 64) = v30;
  *(_QWORD*)(a1 + 80) = v31;
  v32 = *(_OWORD*)(a1 + 64);
  v33 = *(_OWORD*)(a1 + 80);
  *((_QWORD*)&v32 + 1) = DWORD2(v30);
  *((_QWORD*)&v33 + 1) = DWORD2(v31);
  *(_OWORD*)(a1 + 64) = v32;
  *(_OWORD*)(a1 + 80) = v33;
  if ((*(_BYTE*)(v4 + 340) & 1) == 0) {
    WallCollisionModule_1105be0(a2, *(float*)(a1 + 96));
  }
}

_QWORD* CharacterDie_10ba960(_QWORD* result)
{
  int v1;
  __int64 v4;
  unsigned __int8 explicit;
  int* v6;
  int v7;
  __int64 v8;
  __int64 v9;
  int v10;
  _QWORD* v11;
  char v12;
  _QWORD* v13;
  _BYTE* v14;
  int v15;
  __int64* v16;
  __int64 v17;
  __int64* v18;
  __int64* v19;
  __int64 v20;
  unsigned __int8 v21;
  int* v22;
  __int64 v23;
  __int64 v24;
  int v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int128 v29;
  char v30;
  __int64 v31;
  int v32;
  __int64 v33;
  int v34;
  __int64 v35;
  __int64** v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  unsigned int v41;
  __int64 v42;
  char v43;
  _BYTE* v44;
  void (*v45)(__int64);
  __int64 v45_this;
  int v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  _QWORD* v52;
  __int64 v53;
  char v54;
  _BYTE* v55;
  __int64 v56;
  int v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;
  unsigned __int8 v65;
  int* v66;
  int v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  int v71;
  __int64 v72;
  __int64 v73;
  _BYTE* v74;
  _BYTE* v75;
  bool v76;
  __int64* v77;
  unsigned __int64 v78;
  __int64 v79;
  __int64 v80;
  char* v81;
  __int64 v82;
  unsigned __int64 v83;
  __int64 v84;
  unsigned __int64 v85;
  __int64 v86;
  unsigned __int64 v87;
  unsigned __int64 v88;
  __int64 v89;
  __int64 v90;
  __int64* v91;
  unsigned __int64 v92;
  __int64 v93;
  __int64 v94;
  char* v95;
  __int64 v96;
  unsigned __int64 v97;
  __int64 v98;
  unsigned __int64 v99;
  __int64 v100;
  unsigned __int64 v101;
  unsigned __int64 v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  __int64 v106;
  __int64 v107;
  _QWORD* v115;
  char v108[15];
  struct __attribute__((aligned(16))) {
    __int64 (**v109)();
    __int64 v110;
    __int64 v111;
    char gap56_[8];
    __int64 (***v112)();
    char gap72_[8];
  } v109_;

  v1 = *(_DWORD*)(result[9] + 120LL);
  if (v1 > -77626399) {
    if (v1 != 1400556095 && v1 != -77626398) {
      return result;
    }
  }
  else if (v1 != -972548316 && v1 != -93581017) {
    return result;
  }
  v4 = result[1];
  explicit = atomic_load_explicit((atomic_uchar* volatile)GameData_212fea0,
                                  memory_order_acquire);
  v6 = GameData_212fe98;
  if ((explicit & 1) == 0) {
    v115 = result;
    v15 = __cxa_guard_acquire((__int64)GameData_212fea0);
    v6 = GameData_212fe98;
    result = v115;
    if (v15 != 0) {
      *GameData_212fe98 = wld_Crc32(0, "CharacterDie", 0xCu);
      __cxa_guard_release((__int64)GameData_212fea0);
      v6 = GameData_212fe98;
      result = v115;
    }
  }
  v7 = *v6;
  v8 = *(_QWORD*)(v4 + 512);
  v9 = v8;
  do {
    if (v9 == *(_QWORD*)(v4 + 504)) {
      goto LABEL_18;
    }
    v10 = *(_DWORD*)(v9 - 16);
    v9 -= 16;
    v8 -= 16;
  } while (v10 != v7);
  if (*(_QWORD*)(v4 + 512) == v8 || *(_QWORD*)(v8 + 8) == 0) {
  LABEL_18:
    v11 = (_QWORD*)result[14];
    if (*((_BYTE*)v11 + 16) != 0) {
      v12 = *((_BYTE*)v11 + 17);
      *((_BYTE*)v11 + 16) = 0;
      v13 = result;
      *((_BYTE*)v11 + 17) = v12 | 2;
      *((_BYTE*)v11 + 18) |= 2u;
      *((_BYTE*)v11 + 19) |= 2u;
      *((_BYTE*)v11 + 20) |= 2u;
      v14 = (_BYTE*)v11[1];
      v14[632] = 0;
      v14[664] = 0;
      v14[696] = 0;
      v14[728] = 0;
      (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, _QWORD*))(
          *v11 + 72LL))((void*)(v11), v11);
      result = v13;
    }
    *(_DWORD*)(result[11] + 340LL) = -1082130432;
    GameHr_11075d0((__int64)result);
    nn_os_LockMutex((__int64)GameData_212df28);
    v16 = (__int64*)fw_memory_g_heap_manager_ptr;
    v17 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                         72, 16, 0);
    GameHr_10965c0(v17, v4);
    *(_QWORD*)(v17 + 56) = 0;
    v18 = (__int64*)(v17 + 56);
    *(_QWORD*)(v17 + 64) = 0;
    *(_QWORD*)v17 = game_character_CharacterDie_vtable;
    v19 = *(__int64**)(v17 + 40);
    (void)*(volatile __int64*)(*(_QWORD*)(v17 + 32) + 8);
    v20 = v19[51];
    v21 = atomic_load_explicit((atomic_uchar* volatile)GameData_212ea08,
                               memory_order_acquire);
    v22 = GameData_212ea00;
    if ((v21 & 1) == 0 && __cxa_guard_acquire((__int64)GameData_212ea08) != 0) {
      *v22 = wld_Crc32(0, "LocatorModule", 0xDu);
      __cxa_guard_release((__int64)GameData_212ea08);
    }
    v23 = *(_QWORD*)(v20 + 512);
    v24 = v23;
    do {
      if (v24 == *(_QWORD*)(v20 + 504)) {
        goto LABEL_38;
      }
      v25 = *(_DWORD*)(v24 - 16);
      v24 -= 16;
      v23 -= 16;
    } while (v25 != *v22);
    if (*(_QWORD*)(v20 + 512) != v23) {
      v26 = *(_QWORD*)(v23 + 8);
      if (v26 != 0) {
        v27 = LocatorModule_a7c540(v26, "Jnt_C_Spine1");
        if (v27 != 0) {
          *(_QWORD*)(v27 + 96) = 0;
          v28 = *(_QWORD*)v27;
          v29 = *(_OWORD*)(v27 + 96);
          *(_DWORD*)(v27 + 128) |= 0x10u;
          v30 = *(_BYTE*)(v27 + 28);
          *(_OWORD*)(v27 + 96) = (unsigned __int64)v29;
          if ((v30 & 1) != 0) {
          LABEL_37:
            *(_BYTE*)(*(_QWORD*)(v28 + 24) + 504LL) = 1;
            goto LABEL_38;
          }
          v31 = *(_QWORD*)(v28 + 24);
          v32 = *(_DWORD*)(v27 + 16);
          v33 = v27;
          v109_.v111 = v27;
          v109_.v109 = GameData_1fc0970;
          v109_.v110 = v28;
          v109_.v112 = &v109_.v109;
          v34 = g3d_a661a0(v31, v32, (__int64)&v109_.v109, 0);
          if (v109_.v112 == &v109_.v109) {
            v35 = 4;
          }
          else {
            if (v109_.v112 == nullptr) {
            LABEL_36:
              *(_DWORD*)(v33 + 24) = v34;
              *(_BYTE*)(v33 + 28) = 1;
              goto LABEL_37;
            }
            v35 = 5;
          }
          ((__int64 (*)(__int64))(*v109_.v112)[v35])((__int64)v109_.v112);
          goto LABEL_36;
        }
      }
    }
  LABEL_38:
    v36 = (__int64**)v19[40];
    v109_.v109 = GameData_20096d0;
    v109_.v110 = v17;
    v109_.v112 = &v109_.v109;
    strcpy(v108, "Signal_Landing");
    Signal_d30a60(v36, v108, 14, (__int64)&v109_.v109);
    if (v109_.v112 == &v109_.v109) {
      v37 = 4;
    }
    else {
      if (v109_.v112 == nullptr) {
        goto LABEL_43;
      }
      v37 = 5;
    }
    ((__int64 (*)(__int64))(*v109_.v112)[v37])((__int64)v109_.v112);
  LABEL_43:
    v38 = *(_QWORD*)(v17 + 40);
    (void)*(volatile __int64*)(*(_QWORD*)(v17 + 32) + 8);
    v39 = *(_QWORD*)(v38 + 392);
    v40 = *(_QWORD*)(v38 + 400);
    if (v40 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v40 + 8), 1u,
                                memory_order_relaxed);
      v41 = *(_DWORD*)(v39 + 11784);
      if (atomic_fetch_add((atomic_ullong* volatile)(v40 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v40 + 16LL))(v40);
        std___1___shared_weak_count___release_weak_alt2(v40);
      }
      if (v41 == 32) {
        goto LABEL_47;
      }
    }
    else {
      v41 = *(_DWORD*)(v39 + 11784);
      if (v41 == 32) {
      LABEL_47:
        v42 = v19[13];
        if (*(_BYTE*)(v42 + 16) == 0) {
          goto LABEL_79;
        }
        v43 = *(_BYTE*)(v42 + 17);
        *(_BYTE*)(v42 + 16) = 0;
        *(_BYTE*)(v42 + 17) = v43 | 2;
        *(_BYTE*)(v42 + 18) |= 2u;
        *(_BYTE*)(v42 + 19) |= 2u;
        *(_BYTE*)(v42 + 20) |= 2u;
        v44 = *(_BYTE**)(v42 + 8);
        v44[632] = 0;
        v44[664] = 0;
        v44[696] = 0;
        v44[728] = 0;
        v45 = *(void (**)(__int64))(*(_QWORD*)v42 + 72LL);
        v45_this = (__int64)v42;
        goto LABEL_78;
      }
    }
    if (v41 == 7) {
      v46 = 0;
    }
    else {
      v46 = 3;
    }
    GameHr_10792b0(v19[9], v46);
    if (v41 == 8) {
      goto LABEL_79;
    }
    if (v41 == 7) {
      (void)*(volatile __int64*)(*(_QWORD*)(v17 + 32) + 8);
      v47 = *(_QWORD*)(*(_QWORD*)(v17 + 40) + 408LL);
      v48 = fw_memory_HeapManager_Allocate(*v16, 208, 16, 0);
      CharacterDie_10bb840_alt1(v48, v47);
      v49 = *(_QWORD*)(v48 + 8);
      *(_BYTE*)(v48 + 100) = 0;
      *(_QWORD*)(v48 + 112) = 0;
      *(_QWORD*)(v48 + 120) = 0;
      *(_QWORD*)(v48 + 128) = 0;
      *(_QWORD*)v48 = game_character_ChariotCrew_vtable;
      *(_QWORD*)(v48 + 144) = 0;
      *(_QWORD*)(v48 + 152) = 0;
      *(_QWORD*)(v48 + 160) = 0;
      *(_BYTE*)(v48 + 196) = 0;
      *(_QWORD*)(v48 + 176) = 0;
      *(_QWORD*)(v48 + 184) = 0;
      *(_BYTE*)(v48 + 192) = 0;
      v109_.v112 = &v109_.v109;
      *(_DWORD*)(v48 + 104) = -1;
      *(_DWORD*)(v48 + 136) = -1;
      v109_.v109 = GameData_20098a8;
      v109_.v110 = v48;
      game_109d2e0(v48 + 104, v49, "Loc_C_Trans", (__int64)&v109_.v109, 0);
      if (v109_.v112 == &v109_.v109) {
        v50 = 4;
      }
      else {
        if (v109_.v112 == nullptr) {
          goto LABEL_71;
        }
        v50 = 5;
      }
      ((__int64 (*)(__int64))(*v109_.v112)[v50])((__int64)v109_.v112);
    LABEL_71:
      v63 = *(_QWORD*)(v48 + 8);
      v109_.v109 = GameData_2009928;
      v109_.v110 = v48;
      v109_.v112 = &v109_.v109;
      game_109d2e0(v48 + 136, v63, "Jnt_C_Hip", (__int64)&v109_.v109, 0);
      if (v109_.v112 == &v109_.v109) {
        v64 = 4;
      }
      else {
        if (v109_.v112 == nullptr) {
          goto LABEL_76;
        }
        v64 = 5;
      }
      ((__int64 (*)(__int64))(*v109_.v112)[v64])((__int64)v109_.v112);
    LABEL_76:
      v62 = *v18;
      *v18 = v48;
      if (v62 == 0) {
        goto LABEL_79;
      }
      goto LABEL_77;
    }
    if (v41 <= 0x21 && ((1LL << v41) & 0x280100030LL) != 0) {
      v52 = *(_QWORD**)(v17 + 40);
      (void)*(volatile __int64*)(*(_QWORD*)(v17 + 32) + 8);
      v53 = v52[13];
      if (*(_BYTE*)(v53 + 16) != 0) {
        v54 = *(_BYTE*)(v53 + 17);
        *(_BYTE*)(v53 + 16) = 0;
        *(_BYTE*)(v53 + 17) = v54 | 2;
        *(_BYTE*)(v53 + 18) |= 2u;
        *(_BYTE*)(v53 + 19) |= 2u;
        *(_BYTE*)(v53 + 20) |= 2u;
        v55 = *(_BYTE**)(v53 + 8);
        v55[632] = 0;
        v55[664] = 0;
        v55[696] = 0;
        v55[728] = 0;
        (*(void (**)(__int64))(*(_QWORD*)v53 + 72LL))(v53);
      }
      v56 = v52[51];
      v57 = *(_DWORD*)(v52[9] + 120LL);
      v58 = fw_memory_HeapManager_Allocate(*v16, 128, 16, 0);
      CharacterDie_10bb840_alt1(v58, v56);
      v59 = *v18;
      *(_BYTE*)(v58 + 100) = 0;
      *(_DWORD*)(v58 + 112) = 0;
      *(_QWORD*)v58 = game_character_FallingBody_vtable;
      *v18 = v58;
      *(_DWORD*)(v58 + 104) = -971227136;
      *(_DWORD*)(v58 + 108) = v57;
      if (v59 != 0) {
        (*(void (**)(__int64))(*(_QWORD*)v59 + 8LL))(v59);
      }
      v60 = v52[56];
      if (v60 == 0) {
        goto LABEL_79;
      }
      v61 = fw_memory_HeapManager_Allocate(*v16, 128, 16, 0);
      CharacterDie_10bb840_alt1(v61, v60);
      v62 = *(_QWORD*)(v17 + 64);
      *(_QWORD*)v61 = game_character_FallingBody_vtable;
      *(_BYTE*)(v61 + 100) = 0;
      *(_DWORD*)(v61 + 112) = 0;
      *(_QWORD*)(v17 + 64) = v61;
      *(_DWORD*)(v61 + 104) = -971227136;
      *(_DWORD*)(v61 + 108) = v57;
      if (v62 == 0) {
        goto LABEL_79;
      }
      goto LABEL_77;
    }
    if (v41 - 2 > 6) {
      v105 = *(_QWORD*)(v17 + 40);
      (void)*(volatile __int64*)(*(_QWORD*)(v17 + 32) + 8);
      wld_d28c30(*(_QWORD*)(v105 + 104), 0);
      v106 = *(_QWORD*)(v105 + 408);
      v107 = fw_memory_HeapManager_Allocate(*v16, 112, 16, 0);
      CharacterDie_10bb840_alt1(v107, v106);
      v62 = *(_QWORD*)(v17 + 56);
      *(_BYTE*)(v107 + 100) = 0;
      *(_QWORD*)(v17 + 56) = v107;
      *(_QWORD*)v107 = game_character_TumbleHuman_vtable;
      if (v62 != 0) {
      LABEL_77:
        v45 = *(void (**)(__int64))(*(_QWORD*)v62 + 8LL);
        v45_this = (__int64)v62;
      LABEL_78:
        v45(v45_this);
      }
    }
    else {
      GameHr_10ba7a0((_QWORD*)v17);
    }
  LABEL_79:
    v65 = atomic_load_explicit((atomic_uchar* volatile)GameData_212fea0,
                               memory_order_acquire);
    v66 = GameData_212fe98;
    if ((v65 & 1) == 0 && __cxa_guard_acquire((__int64)GameData_212fea0) != 0) {
      *v66 = wld_Crc32(0, "CharacterDie", 0xCu);
      __cxa_guard_release((__int64)GameData_212fea0);
    }
    v67 = *v66;
    v68 = *(_QWORD*)(v4 + 504);
    v69 = *(_QWORD*)(v4 + 512);
    v70 = v69;
    LODWORD(v109_.v109) = v67;
    v109_.v110 = v17;
    while (v70 != v68) {
      v71 = *(_DWORD*)(v70 - 16);
      v70 -= 16;
      if (v71 == v67) {
        if ((*(_BYTE*)(v17 + 16) & 1) != 0) {
          goto LABEL_98;
        }
        goto LABEL_92;
      }
    }
    if (v68 == v69 && (unsigned __int64)(*(_QWORD*)(v4 + 520) - v68) <= 0x6F) {
      v72 = fw_memory_HeapManager_Allocate(*v16, 112, 16, 0);
      *(_QWORD*)(v4 + 504) = v72;
      *(_QWORD*)(v4 + 512) = v72;
      *(_QWORD*)(v4 + 520) = v72 + 112;
      if (v69 != 0) {
        v73 = 128;
        if (*(_QWORD*)(*v16 + 200) == 0) {
          v73 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*v16 + v73, v68);
      }
    }
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj2ELm16ELm8EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
        (__int64*)(v4 + 504), &v109_.v109);
    if ((*(_BYTE*)(v17 + 16) & 1) == 0) {
    LABEL_92:
      *(_BYTE*)(v17 + 16) = 1;
      *(_BYTE*)(v17 + 17) &= ~2u;
      *(_BYTE*)(v17 + 18) &= ~2u;
      *(_BYTE*)(v17 + 19) &= ~2u;
      *(_BYTE*)(v17 + 20) &= ~2u;
      v74 = *(_BYTE**)(v17 + 8);
      v74[632] = 0;
      v74[664] = 0;
      v74[696] = 0;
      v74[728] = 0;
      (*(void (**)(__int64))(*(_QWORD*)v17 + 64LL))(v17);
      v75 = *(_BYTE**)(v17 + 8);
      v76 = v75[300] == 3 && v75[301] == 3;
      if (v76 || v75[302] == 1) {
        (*(void (**)(__int64))(*(_QWORD*)v17 + 72LL))(v17);
      }
    }
  LABEL_98:
    v77 = *(__int64**)(v4 + 536);
    v78 = *(_QWORD*)(v4 + 544);
    if ((unsigned __int64)v77 >= v78) {
      v80 = *(_QWORD*)(v4 + 528);
      v81 = (char*)v77 - v80;
      v82 = ((__int64)v77 - v80) >> 3;
      v83 = v82 + 1;
      if ((unsigned __int64)(v82 + 1) >> 61 != 0) {
        goto LABEL_139;
      }
      v84 = v78 - v80;
      if (v84 >> 2 > v83) {
        v83 = v84 >> 2;
      }
      if ((unsigned __int64)v84 >= 0x7FFFFFFFFFFFFFF8LL) {
        v85 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v85 = v83;
      }
      if (v85 != 0) {
        if (v85 >> 61 != 0) {
          goto LABEL_140;
        }
        v86 = fw_memory_HeapManager_Allocate(*v16, 8 * v85, 16, 0);
      }
      else {
        v86 = 0;
      }
      v87 = v86 + 8 * v85;
      v88 = (unsigned __int64)v77 - v80;
      v89 = (__int64)&v81[v86 + -8 * v82];
      *(_QWORD*)&v81[v86] = v17;
      v79 = (__int64)&v81[v86 + 8];
      memcpy(v89, v80, v88);
      *(_QWORD*)(v4 + 528) = v89;
      *(_QWORD*)(v4 + 536) = v79;
      *(_QWORD*)(v4 + 544) = v87;
      if (v80 != 0) {
        v90 = 128;
        if (*(_QWORD*)(*v16 + 200) == 0) {
          v90 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*v16 + v90, v80);
      }
    }
    else {
      *v77 = v17;
      v79 = (__int64)(v77 + 1);
    }
    *(_QWORD*)(v4 + 536) = v79;
    v91 = *(__int64**)(v4 + 560);
    v92 = *(_QWORD*)(v4 + 568);
    if ((unsigned __int64)v91 < v92) {
      *v91 = v17;
      v93 = (__int64)(v91 + 1);
    LABEL_130:
      *(_QWORD*)(v4 + 560) = v93;
      GameHr_a8c0c0(v4);
      *(_BYTE*)(v4 + 576) = 1;
      nn_os_UnlockMutex((__int64)GameData_212df28);
      return (_QWORD*)v17;
    }
    v94 = *(_QWORD*)(v4 + 552);
    v95 = (char*)v91 - v94;
    v96 = ((__int64)v91 - v94) >> 3;
    v97 = v96 + 1;
    if ((unsigned __int64)(v96 + 1) >> 61 == 0) {
      v98 = v92 - v94;
      if (v98 >> 2 > v97) {
        v97 = v98 >> 2;
      }
      if ((unsigned __int64)v98 >= 0x7FFFFFFFFFFFFFF8LL) {
        v99 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v99 = v97;
      }
      if (v99 == 0) {
        v100 = 0;
      LABEL_126:
        v101 = v100 + 8 * v99;
        v102 = (unsigned __int64)v91 - v94;
        v103 = (__int64)&v95[v100 + -8 * v96];
        *(_QWORD*)&v95[v100] = v17;
        v93 = (__int64)&v95[v100 + 8];
        memcpy(v103, v94, v102);
        *(_QWORD*)(v4 + 552) = v103;
        *(_QWORD*)(v4 + 560) = v93;
        *(_QWORD*)(v4 + 568) = v101;
        if (v94 != 0) {
          v104 = 128;
          if (*(_QWORD*)(*v16 + 200) == 0) {
            v104 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*v16 + v104, v94);
        }
        goto LABEL_130;
      }
      if (v99 >> 61 == 0) {
        v100 = fw_memory_HeapManager_Allocate(*v16, 8 * v99, 16, 0);
        goto LABEL_126;
      }
    LABEL_140:
      _ZSt28__throw_bad_array_new_lengthB8nn210108v();
    }
  LABEL_139:
    std_vector_throw_length_error();
  }
  return result;
}

#pragma GCC visibility pop
