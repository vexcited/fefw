#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void Quat_624bc0(PSEUDO_X8, __int64);
__int64 GameHr_10792b0(__int64 result, int);
__int64 GameHr_10965c0(__int64 result, __int64);
__int64 GameHr_10ba7a0(_QWORD*);
__int64 GameHr_11075d0(__int64 result);
__int64 LocatorModule_a7c540(__int64, const char*);
__int64 Signal_d30a60(__int64**, const char*, __int64, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 g3d_a661a0(__int64, int, __int64, int);
__int64 game_109d2e0(__int64 result, __int64, const char*, __int64, int);
__int64 memcpy(__int64, __int64, unsigned __int64);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 wld_Crc32(int, unsigned __int8*, unsigned __int64);
__int64 wld_d28c30(__int64 result, char);
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN* GameData_212df28;
extern _UNKNOWN* GameData_212ea08;
extern _UNKNOWN* GameData_212fea0;
extern _UNKNOWN GameData_21a6130;
extern __int128 GameData_1a829d0;
extern __int128 GameData_1a837f0;
extern __int128 GameData_1a83800;
extern __int128 GameData_21a6120;
extern __int64 (*GameData_1fc0970[])();
extern __int64 (*GameData_20096d0[])();
extern __int64 (*GameData_20098a8[])();
extern __int64 (*GameData_2009928[])();
extern __int64 (*game_character_CharacterDie_vtable[])();
extern __int64 (*game_character_ChariotCrew_vtable[])();
extern __int64 (*game_character_FallingBody_vtable[])();
extern __int64 (*game_character_TumbleHuman_vtable[])();
extern __int64 GameData_212d270;
extern __int64 fw_memory_g_heap_manager_ptr;
extern int* GameData_212ea00;
extern int* GameData_212fe98;
int __cxa_guard_acquire(__int64);
void CharacterDie_10bb840(__int64, __int64);
void _ZNSt3__16vectorIN4game16UnrecoveredValueILj2ELm16ELm8EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
    __int64*, _QWORD*);
void GameHr_a8c0c0(__int64);
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
void __attribute__((noreturn)) std_vector_throw_length_error();
void __cxa_guard_release(__int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
float32x4_t game_character_fc6740(_QWORD* a1, int a2, int8x16_t* a3);

float game_character_112c460(__int64 result);
_QWORD* CharacterBuilder_1083780(__int64, const char*);
_QWORD* CharacterBuilder_1083bf0(_QWORD* result);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj9EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
_QWORD* game_10a0100(_QWORD* result, const char*);
__attribute__((swiftcall)) void Model_a66f60(PSEUDO_X8, __int64, __int64,
                                             unsigned __int64);
__attribute__((swiftcall)) void
game_character_1085da0(PSEUDO_X8, __int64 result, _QWORD*, int8x16_t*,
                       unsigned __int64, float, double);
__int64 AnimCtrlModule_a77d60(_QWORD*, __int64);
__int64 CharacterAppearance_10743e0(__int64);
__int64 CharacterAura_10f4cc0(__int64);
__int64 CharacterBuilder_10823c0(__int64*);
__int64 CharacterBuilder_1082900(__int64);
__int64 CharacterBuilder_1082ce0(__int64);
__int64 CharacterBuilder_1083180(__int64);
__int64 CharacterBuilder_1083e90(_QWORD*, __int64);
__int64 CharacterBuilder_10873c0(__int64, __int64, __int64);
__int64 CharacterBuilder_10877a0(__int64);
__int64 CharacterBuilder_1087ba0(__int64, _QWORD*, _QWORD*, unsigned __int8*);
__int64 CharacterBuilder_1087f80(__int64, _QWORD**);
__int64 CharacterFacialController_10b2a20(__int64 result);
__int64 Crc32List_11ec20(__int64, __int64, unsigned int);
__int64 GameHr_1078e40(__int64 result);
__int64 GameHr_10860c0(__int64, _DWORD*, const char**);
__int64 GameHr_10864c0(__int64, unsigned int*);
__int64 GameHr_10953f0(__int64);
__int64 memory_10e1fe0(__int64 result);
__int64 GameHr_1106eb0(__int64 result);
__int64 memcpy_plt(__int64, __int64, unsigned __int64);
__int64 GameHr_a867a0(__int64 result);
__int64 wld_anim_layer_ctrl_module_ce4740(__int64, __int64);
__int64 wld_anim_layer_ctrl_module_ce4870(__int64, __int64);
__int64 LodModule_a97380(__int64 result, __int64);
__int64 MapAnimModule_c0a840(__int64);
__int64 Signal_d30a60_alt1(int*, const char*, __int64, __int64);
__int64 __cxa_guard_acquire_alt1(_QWORD);
__int64 __cxa_guard_release_alt1(_QWORD);
__int64 game_1116110(__int64, __int64);
__int64 game_character_10b5460(__int64 result);
__int64 game_character_CharacterLookAt_Startup(__int64 result);
__int64 game_character_bd87d0(__int64, __int64, _BYTE*);
__int64 nn_g3d_5faea0(__int64, __int64);
__int64 snd_fnd_WeakHandle_isValid(__int64*);
bool GameHr_10e8c00(__int64, __int64*, int, __int64);
char* GameHr_10e26e0(__int64);
double sin_plt(double);
double cos_plt(double);
extern _UNKNOWN* GameData_212c2f0;
extern _UNKNOWN* GameData_212c560;
extern _UNKNOWN* GameData_212d4d8;
extern _UNKNOWN* GameData_212df10;
extern _UNKNOWN* GameData_212eab0;
extern _UNKNOWN* GameData_212ed90;
extern _UNKNOWN* GameData_212ff38;
extern _UNKNOWN* GameData_212ff48;
extern _UNKNOWN GameData_21a61b0;
extern _UNKNOWN GameData_22356d8;
extern __int128 GameData_1a829a0;
extern __int128 GameData_1a831c0;
extern __int128 GameData_21a61a0;
extern __int64 (*GameData_1fda8f8[])();
extern __int64 (*GameData_1fdba58[])();
extern __int64 (*GameData_2006d40[])();
extern __int64 (*GameData_2006f38[])();
extern __int64 (*GameData_2006fb8[])();
extern __int64 (*GameData_2007008[])();
extern __int64 (*GameData_2007088[])();
extern __int64 (*GameData_2007108[])();
extern __int64 (*GameData_20072a8[])();
extern __int64 (*GameData_2007328[])();
extern __int64 (*GameData_20073d8[])();
extern __int64 (*GameData_20075d8[])();
extern __int64 (*GameData_200d840[])();
extern __int64 (*game_character_d00fc0_ptr)();
extern __int64 (*gfx_a9c260_ptr[3])();
extern __int64 (*gfx_a9c3e0_ptr[2])();
extern __int64 (*gfx_a9c5a0_ptr)();
extern __int64* GameData_212c690;
extern __int64* GameData_212e248[2];
extern __int64* GameData_212ea20;
extern __int64* GameData_212ece8;
extern __int64 GameData_212c638;
extern __int64 GameData_212e4f8;
extern __int64 GameData_2132398[3];
extern char GameData_1abc799[18];
extern int* GameData_212d4d0;
extern int* GameData_212df08;
extern int* GameData_212eaa8;
extern int* GameData_212ed88;
extern int* GameData_212ff30;
extern int* GameData_212ff40;
extern int GameData_22356d0;
extern int GameData_2235720;
float* CharacterBuilder_1083840(float* result);
float GameHr_11055e0(_QWORD*);
float GameHr_10a00a0(float, long double, float);
float powf_plt(float, float);
int strcmp_plt(const char*, const char*);
unsigned __int64 strlen_plt(const char*);
unsigned int* CharacterLookAt_10b7fc0(__int64);
unsigned int* GameHr_109d5e0(unsigned int* result);
void CharacterBuilder_1083580(__int64, __int64, __int64);
void CharacterBuilder_a577c0(__int64, __int64, int, char);
void CharacterIllusion_11036e0(__int64);
void GameHr_10b5f80(__int64);
void GameHr_10d75e0(__int64**, __int64);
void GameHr_10e9660(_QWORD*);
void GameHr_1112ba0(__int64, int, __int64);
void GameHr_bd6740(__int64, __int64, _QWORD*, char);
void GameHr_bd9540(_QWORD*, __int64, __int64);
void LocatorModule_a7c2c0(_QWORD*, __int64);
void game_character_CharacterFacialController_Startup(__int64);
void game_character_WeaponHoldModule_Start(_QWORD*, __int64, _BYTE*);

void game_character_CharacterIK_Unknown7(float32x4_t* a1);
void game_character_IKSlopeQuadrupedal_Unknown3(float32x4_t* a1);

float32x4_t game_character_fc6740(_QWORD* a1, int a2, int8x16_t* a3)
{
  float32x4_t result;
  __int128* v14;
  __int128 v15;
  __int128 v16;
  __int128 v17;
  float v18;
  float v19;
  float v20;
  __int128 v21;
  float v22;
  unsigned int v23;
  __int128 v24;
  __int128 v25;
  float32x4_t v26;
  float32x4_t v27;
  float32x4_t v28;
  __int128* v29;
  float32x4_t v30;
  __int128 v31;
  __int128 v32;
  __int128 v33;
  float32x4_t v34;
  float32x4_t v35;
  float32x4_t v36;
  float v37;
  float v38;
  float v39;
  __int128 v40;
  float v41;
  unsigned int v42;
  __int128 v43;
  __int128 v44;
  __int64 v45;
  int8x16_t v46;
  int8x16_t v47;
  float32x4_t v48;
  float32x4_t v49;
  float32x4_t v50;
  float32x4_t v51;
  int8x16_t v52;
  float32x4_t v53;
  float32x4_t v54;
  float32x4_t v55;
  float32x4_t v56;
  int8x16_t v57;
  unsigned __int64 v58;
  float32x4_t v59;
  float32x4_t v60;
  unsigned __int64 v61;
  float32x4_t v62;
  float32x4_t v63;
  float32x4_t v64;
  float32x4_t v65;
  float32x4_t v66;
  int v67;
  __int64 v68;
  int v69;
  __int64 v70;
  __int128 v71;
  __int128 v72;
  __int128 v73;
  __int128 v74;
  __int128 v75;
  float32x4_t v76;
  __int128 v77;
  int8x16_t v78;
  int8x16_t v79;
  struct {
    _QWORD v80[4];
    __int128 v81;
    __int128 v82;
  } v80_;
  int8x16x2_t v90;
  int8x16x2_t v91;
  int8x16x2_t v92;

  PSEUDO_LOW_LANE128(result, n128_f32, fabsf(LANES128(*(a3)).n128_f32[3]));
  if (!(LANES128(result).n128_f32[0] > 0x1.fff2e40000000p-1f)) {
    {
      v14 = (__int128*)(a1[4] + ((__int64)a2 << 6));
      __asm__ volatile("" ::"r"(v14));
    }
    v15 = *v14;
    v16 = v14[1];
    v17 = v14[2];
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                              memory_order_acquire) &
         1) == 0) {
      v75 = v16;
      v77 = v17;
      v73 = v15;
      v67 = __cxa_guard_acquire((__int64)&GameData_21a6130);
      v15 = v73;
      v16 = v75;
      v17 = v77;
      if (v67 != 0) {
        {
          v68 = *((_QWORD*)GameData_212c540 + 1);
          __asm__ volatile("" ::"r"(v68));
        }
        *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
        *((_QWORD*)&GameData_21a6120 + 1) = v68;
        __cxa_guard_release((__int64)&GameData_21a6130);
        v15 = v73;
        v16 = v75;
        v17 = v77;
      }
    }
    v18 = sqrtf(
        (float)(vmuls_lane_f32(*((float*)&v15 + 1), *(float32x2_t*)&v15, 1) +
                (float)(*(float*)&v15 * *(float*)&v15)) +
        (float)(*((float*)&v15 + 2) * *((float*)&v15 + 2)));
    v19 = sqrtf(
        (float)(vmuls_lane_f32(*((float*)&v16 + 1), *(float32x2_t*)&v16, 1) +
                (float)(*(float*)&v16 * *(float*)&v16)) +
        (float)(*((float*)&v16 + 2) * *((float*)&v16 + 2)));
    v20 = sqrtf(
        (float)(vmuls_lane_f32(*((float*)&v17 + 1), *(float32x2_t*)&v17, 1) +
                (float)(*(float*)&v17 * *(float*)&v17)) +
        (float)(*((float*)&v17 + 2) * *((float*)&v17 + 2)));
    HIDWORD(v21) = 0;
    *(float*)&v21 = *(float*)&v15 / v18;
    *((float*)&v21 + 1) = *((float*)&v15 + 1) / v18;
    *((float*)&v21 + 2) = *((float*)&v15 + 2) / v18;
    {
      v22 = *((float*)&v16 + 1) / v19;
      __asm__ volatile("" ::"w"(v22));
    }
    *(float*)&v23 = *((float*)&v16 + 2) / v19;
    *(float*)&v24 = *(float*)&v16 / v19;
    *((float*)&v24 + 1) = v22;
    *((_QWORD*)&v24 + 1) = v23;
    HIDWORD(v25) = 0;
    *(float*)&v25 = *(float*)&v17 / v20;
    *(_OWORD*)v80_.v80 = v21;
    *(_OWORD*)&v80_.v80[2] = v24;
    *((float*)&v25 + 1) = *((float*)&v17 + 1) / v20;
    *((float*)&v25 + 2) = *((float*)&v17 + 2) / v20;
    v80_.v81 = v25;
    v80_.v82 = GameData_21a6120;
    Quat_624bc0((void*)(&v79), (__int64)v80_.v80);
    LANES128(v26).n128_u64[0] = LANES128(*(a3)).n128_u64[0];
    LANES128(v27).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(*a3, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
            .n64_u64[0];
    LANES128(v28).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v79, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
            .n64_u64[0];
    LANES128(v27).n128_u64[1] = LANES128(v27).n128_u64[0];
    {
      v29 = (__int128*)(a1[4] + ((unsigned __int64)*(
                                     unsigned __int16*)(a1[2] + 96LL * a2 + 42)
                                 << 6));
      __asm__ volatile("" ::"r"(v29));
    }
    *(int8x8_t*)&LANES128(v28).n128_i8[8] =
        vqtbl1_s8(v79, COERCE_AS(int8x8_t, 0x30201000F0E0D0CLL));
    LANES128(v30).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v79, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    v31 = *v29;
    v32 = v29[1];
    v33 = v29[2];
    v34 = vmulq_f32(v79, v27);
    LANES128(v27).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(*a3, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    LANES128(v26).n128_u64[1] = LANES128(v27).n128_u64[0];
    v35 = vmlaq_f32(v34, vmulq_f32(v26, v28),
                    COERCE_AS(float32x4_t, GameData_1a83800));
    LANES128(v28).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(*a3, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    *(int32x2_t*)&LANES128(v30).n128_i8[8] =
        vdup_lane_s32(COERCE_AS(int32x2_t, LANES128(v79).n128_u64[0]), 1);
    LANES128(v27).n128_u64[1] = LANES128(v28).n128_u64[0];
    LANES128(v28).n128_u64[1] = LANES128(*(a3)).n128_u64[0];
    LANES128(v36).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v79, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v36).n128_i8[8] =
        vqtbl1_s8(v79, COERCE_AS(int8x8_t, 0xB0A090803020100LL));
    v76 = vmlsq_f32(vmlaq_f32(v35, vmulq_f32(v28, v30),
                              COERCE_AS(float32x4_t, GameData_1a83800)),
                    v27, v36);
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                              memory_order_acquire) &
         1) == 0) {
      v72 = v32;
      v74 = v33;
      v71 = v31;
      v69 = __cxa_guard_acquire((__int64)&GameData_21a6130);
      v31 = v71;
      v32 = v72;
      v33 = v74;
      if (v69 != 0) {
        {
          v70 = *((_QWORD*)GameData_212c540 + 1);
          __asm__ volatile("" ::"r"(v70));
        }
        *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
        *((_QWORD*)&GameData_21a6120 + 1) = v70;
        __cxa_guard_release((__int64)&GameData_21a6130);
        v31 = v71;
        v32 = v72;
        v33 = v74;
      }
    }
    v37 = sqrtf(
        (float)(vmuls_lane_f32(*((float*)&v31 + 1), *(float32x2_t*)&v31, 1) +
                (float)(*(float*)&v31 * *(float*)&v31)) +
        (float)(*((float*)&v31 + 2) * *((float*)&v31 + 2)));
    v38 = sqrtf(
        (float)(vmuls_lane_f32(*((float*)&v32 + 1), *(float32x2_t*)&v32, 1) +
                (float)(*(float*)&v32 * *(float*)&v32)) +
        (float)(*((float*)&v32 + 2) * *((float*)&v32 + 2)));
    v39 = sqrtf(
        (float)(vmuls_lane_f32(*((float*)&v33 + 1), *(float32x2_t*)&v33, 1) +
                (float)(*(float*)&v33 * *(float*)&v33)) +
        (float)(*((float*)&v33 + 2) * *((float*)&v33 + 2)));
    HIDWORD(v40) = 0;
    *(float*)&v40 = *(float*)&v31 / v37;
    *((float*)&v40 + 1) = *((float*)&v31 + 1) / v37;
    *((float*)&v40 + 2) = *((float*)&v31 + 2) / v37;
    {
      v41 = *((float*)&v32 + 1) / v38;
      __asm__ volatile("" ::"w"(v41));
    }
    *(float*)&v42 = *((float*)&v32 + 2) / v38;
    *(float*)&v43 = *(float*)&v32 / v38;
    *((float*)&v43 + 1) = v41;
    *((_QWORD*)&v43 + 1) = v42;
    HIDWORD(v44) = 0;
    *(float*)&v44 = *(float*)&v33 / v39;
    *(_OWORD*)v80_.v80 = v40;
    *(_OWORD*)&v80_.v80[2] = v43;
    *((float*)&v44 + 1) = *((float*)&v33 + 1) / v39;
    *((float*)&v44 + 2) = *((float*)&v33 + 2) / v39;
    v80_.v81 = v44;
    v80_.v82 = GameData_21a6120;
    Quat_624bc0((void*)(&v78), (__int64)v80_.v80);
    {
      v45 = a1[3] + 96LL * a2;
      __asm__ volatile("" ::"r"(v45));
    }
    v46 = vmulq_f32(v78, COERCE_AS(float32x4_t, GameData_1a829d0));
    v47 = vmulq_f32(v78, v78);
    LANES128(v47).n128_u64[0] =
        LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v47)),
                            vget_low_f32(COERCE_AS(float32x4_t, v47))))
            .n64_u64[0];
    LANES128(v47).n128_u64[0] =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v47).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v47).n128_u64[0])))
            .n64_u64[0];
    LANES128(v47).n128_u64[1] = LANES128(v47).n128_u64[0];
    v48 = vrecpeq_f32(v47);
    v49 = vmulq_f32(v48, vrecpsq_f32(v48, v47));
    LANES128(v50).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v76, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v50).n128_i8[8] =
        vqtbl1_s8(v76, COERCE_AS(int8x8_t, 0x30201000F0E0D0CLL));
    LANES128(v51).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v76, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    v52 = vbslq_s8(vceqzq_f32(v47), v46,
                   vmulq_f32(v46, vmulq_f32(v49, vrecpsq_f32(v49, v47))));
    LANES128(v46).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v52, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
            .n64_u64[0];
    LANES128(v49).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v52, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    LANES128(v53).n128_u64[0] = LANES128(v52).n128_u64[0];
    LANES128(v46).n128_u64[1] = LANES128(v46).n128_u64[0];
    LANES128(v53).n128_u64[1] = LANES128(v49).n128_u64[0];
    *(int32x2_t*)&LANES128(v51).n128_i8[8] =
        vdup_lane_s32(COERCE_AS(int32x2_t, LANES128(v76).n128_u64[0]), 1);
    v54 = vfmaq_f32(vmulq_f32(v76, v46), vmulq_f32(v53, v50),
                    COERCE_AS(float32x4_t, GameData_1a83800));
    LANES128(v50).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v52, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    LANES128(v49).n128_u64[1] = LANES128(v50).n128_u64[0];
    LANES128(v50).n128_u64[1] = LANES128(v52).n128_u64[0];
    LANES128(v52).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v76, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v52).n128_i8[8] =
        vqtbl1_s8(v76, COERCE_AS(int8x8_t, 0xB0A090803020100LL));
    v55 = vmlsq_f32(vmlaq_f32(v54, vmulq_f32(v50, v51),
                              COERCE_AS(float32x4_t, GameData_1a83800)),
                    v49, v52);
    {
      v56 = *(float32x4_t*)(v45 + 80);
      __asm__ volatile("" ::"w"(v56));
    }
    LANES128(v50).n128_u32[0] = 0;
    LANES128(v51).n128_u64[0] = 0;
    LANES128(v50).n128_f32[1] =
        sqrtf((float)(LANES128_OF(vmulq_f32(*(float32x4_t*)(v45 + 48),
                                            *(float32x4_t*)(v45 + 48)))
                          .n128_f32[1] +
                      (float)(COERCE_FLOAT(*(_OWORD*)(v45 + 48)) *
                              COERCE_FLOAT(*(_OWORD*)(v45 + 48)))) +
              (float)(COERCE_FLOAT(*(_QWORD*)(v45 + 56)) *
                      COERCE_FLOAT(*(_QWORD*)(v45 + 56))));
    LANES128(v49).n128_f32[0] =
        sqrtf((float)(LANES128_OF(vmulq_f32(*(float32x4_t*)(v45 + 32),
                                            *(float32x4_t*)(v45 + 32)))
                          .n128_f32[1] +
                      (float)(COERCE_FLOAT(*(_OWORD*)(v45 + 32)) *
                              COERCE_FLOAT(*(_OWORD*)(v45 + 32)))) +
              (float)(COERCE_FLOAT(*(_QWORD*)(v45 + 40)) *
                      COERCE_FLOAT(*(_QWORD*)(v45 + 40))));
    v57 = v55;
    LANES128(v57).n128_u32[3] = 0;
    LANES128(v51).n128_u64[1] = COERCE_UNSIGNED_INT(
        sqrtf((float)(LANES128_OF(vmulq_f32(*(float32x4_t*)(v45 + 64),
                                            *(float32x4_t*)(v45 + 64)))
                          .n128_f32[1] +
                      (float)(COERCE_FLOAT(*(_OWORD*)(v45 + 64)) *
                              COERCE_FLOAT(*(_OWORD*)(v45 + 64)))) +
              (float)(COERCE_FLOAT(*(_QWORD*)(v45 + 72)) *
                      COERCE_FLOAT(*(_QWORD*)(v45 + 72)))));
    v58 = LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL)))
              .n64_u64[0];
    LANES128(v59).n128_u64[0] =
        LANES64_OF(vrev64_s32(COERCE_AS(int32x2_t, LANES128(v55).n128_u64[0])))
            .n64_u64[0];
    LANES128(v60).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xB0A09080B0A0908LL)))
            .n64_u64[0];
    v61 = LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL)))
              .n64_u64[0];
    LANES128(v59).n128_u64[1] = v58;
    LANES128(v60).n128_u64[1] = v61;
    v62 = vmulq_f32(v59, v59);
    v63 = vmulq_f32(v60, v60);
    v92.val[0] = vsubq_f32(COERCE_AS(float32x4_t, GameData_1a837f0),
                           vaddq_f32(vaddq_f32(v63, v63), vaddq_f32(v62, v62)));
    LANES128(v62).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
            .n64_u64[0];
    LANES128(v62).n128_u64[1] = v58;
    v64 = vmulq_f32(v62, v57);
    LANES128(v57).n128_u64[0] =
        LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
            .n64_u64[0];
    v90.val[1] = vaddq_f32(v64, v64);
    LANES128(v57).n128_u64[1] = v61;
    v65 = vmulq_laneq_f32(v57, v55, 3);
    v66 = vaddq_f32(v65, v65);
    v91.val[0] = vaddq_f32(v90.val[1], v66);
    v91.val[1] = vsubq_f32(v90.val[1], v66);
    LANES128(v90.val[1]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v91, COERCE_AS(int8x8_t, 0x1B1A191803020100LL)))
            .n64_u64[0];
    LANES128(v92.val[1]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v91, COERCE_AS(int8x8_t, 0x171615140B0A0908LL)))
            .n64_u64[0];
    *(int8x8_t*)&LANES128(v90.val[1]).n128_i8[8] =
        vqtbl2_s8(v91, COERCE_AS(int8x8_t, 0x706050413121110LL));
    *(int8x8_t*)&LANES128(v92.val[1]).n128_i8[8] =
        vqtbl2_s8(v91, COERCE_AS(int8x8_t, 0x1F1E1D1C1F1E1D1CLL));
    v90.val[0] = v92.val[0];
    LANES128(v66).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v90, COERCE_AS(int8x8_t, 0x1312111003020100LL)))
            .n64_u64[0];
    LANES128(v62).n128_u32[0] =
        LANES64_OF(vqtbl2_s8(v90, COERCE_AS(int8x8_t, 0xF0E0D0C17161514LL)))
            .n64_u32[0];
    LANES128(v91.val[0]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v90, COERCE_AS(int8x8_t, 0x70605041B1A1918LL)))
            .n64_u64[0];
    LANES128(v90.val[0]).n128_u32[0] =
        LANES64_OF(vqtbl2_s8(v90, COERCE_AS(int8x8_t, 0xF0E0D0C1F1E1D1CLL)))
            .n64_u32[0];
    LANES128(v90.val[1]).n128_u64[0] =
        LANES64_OF(vqtbl2_s8(v92, COERCE_AS(int8x8_t, 0x1716151413121110LL)))
            .n64_u64[0];
    *(float32x4_t*)(v45 + 32) = vfmaq_n_f32(
        vfmaq_lane_f32(
            vmulq_n_f32(COERCE_AS(float32x4_t, LANES128(v49).n128_u32[0]),
                        LANES128(v66).n128_f32[0]),
            COERCE_AS(float32x4_t, LANES128(v50).n128_u64[0]),
            COERCE_AS(float32x2_t, LANES128(v66).n128_u64[0]), 1),
        v51, LANES128(v62).n128_f32[0]);
    *(float32x4_t*)(v45 + 48) = vfmaq_n_f32(
        vfmaq_lane_f32(
            vmulq_n_f32(COERCE_AS(float32x4_t, LANES128(v49).n128_u32[0]),
                        LANES128(v91.val[0]).n128_f32[0]),
            COERCE_AS(float32x4_t, LANES128(v50).n128_u64[0]),
            COERCE_AS(float32x2_t, LANES128(v91.val[0]).n128_u64[0]), 1),
        v51, LANES128(v90.val[0]).n128_f32[0]);
    result = vaddq_f32(
        v56,
        vmlaq_f32(vfmaq_f32(vmulq_f32(COERCE_AS(float32x4_t,
                                                LANES128(v49).n128_u32[0]),
                                      COERCE_AS(float32x4_t, 0)),
                            COERCE_AS(float32x4_t, LANES128(v50).n128_u64[0]),
                            COERCE_AS(float32x4_t, 0)),
                  v51, COERCE_AS(float32x4_t, 0)));
    *(float32x4_t*)(v45 + 64) = vfmaq_n_f32(
        vfmaq_lane_f32(
            vmulq_n_f32(COERCE_AS(float32x4_t, LANES128(v49).n128_u32[0]),
                        LANES128(v90.val[1]).n128_f32[0]),
            COERCE_AS(float32x4_t, LANES128(v50).n128_u64[0]),
            COERCE_AS(float32x2_t, LANES128(v90.val[1]).n128_u64[0]), 1),
        v51,
        LANES64_OF(vqtbl2_s8(v92, COERCE_AS(int8x8_t, 0xF0E0D0C0B0A0908LL)))
            .n64_f32[0]);
    *(float32x4_t*)(v45 + 80) = result;
  }
  return result;
}

void game_character_CharacterIK_Unknown7(float32x4_t* a1)
{
  float32x4_t* v1;
  unsigned __int32 v2;
  float32x4_t v3;
  float32x4_t v4;
  float32x4_t v5;
  int8x16_t v6;
  float32x4_t v7;
  float32x4_t v8;
  float32x4_t v9;
  int8x16_t v10;
  float32x4_t v11;
  float v12;
  float v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  float v23;
  float v24;
  float v25;
  float v26;
  unsigned __int32 v30;

  if (!(LANES128(a1[4]).n128_f32[0] <= 0x0.0p+0f)) {
    {
      v1 = (float32x4_t*)LANES128(*(a1)).n128_u64[1];
      __asm__ volatile("" ::"r"(v1));
    }
    {
      v2 = LANES128(a1[9]).n128_u32[1];
      __asm__ volatile("" ::"r"(v2));
    }
    {
      v3 = v1[19];
      __asm__ volatile("" ::"w"(v3));
    }
    v4 = v3;
    LANES128(v4).n128_u32[1] = v2;
    v5 = vsubq_f32(v3, v4);
    v6 = vmulq_f32(v5, v5);
    LANES128(v6).n128_u64[0] =
        LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v6)),
                            vget_low_f32(COERCE_AS(float32x4_t, v6))))
            .n64_u64[0];
    // The original skips a NaN length too, an ordered not equal test.
    if (__builtin_islessgreater(
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v6).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v6).n128_u64[0])))
                .n64_f32[0],
            0x0.0p+0f)) {
      LANES128(v1[19]).n128_u32[0] = LANES128(v3).n128_u32[0];
      LANES128(v1[19]).n128_u32[1] = v2;
      {
        v7 = v1[19];
        __asm__ volatile("" ::"w"(v7));
      }
      LANES128(v1[18]).n128_u32[2] |= 1u;
      LANES128(v7).n128_u64[1] = LANES128(v3).n128_u32[2];
      v1[19] = v7;
      {
        v1 = (float32x4_t*)LANES128(*(a1)).n128_u64[1];
        __asm__ volatile("" ::"r"(v1));
      }
    }
    {
      v8 = a1[10];
      __asm__ volatile("" ::"w"(v8));
    }
    v9 = vsubq_f32(v1[20], v8);
    v10 = vmulq_f32(v9, v9);
    LANES128(v10).n128_u64[0] =
        LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v10)),
                            vget_low_f32(COERCE_AS(float32x4_t, v10))))
            .n64_u64[0];
    if (__builtin_islessgreater(
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v10).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v10).n128_u64[0])))
                .n64_f32[0],
            0x0.0p+0f)) {
      LANES128(v1[20]).n128_u32[0] = LANES128(v8).n128_u32[0];
      LANES128(v1[20]).n128_u32[1] = LANES128(a1[10]).n128_u32[1];
      {
        v11 = v1[20];
        __asm__ volatile("" ::"w"(v11));
      }
      LANES128(v11).n128_u64[1] = LANES128(a1[10]).n128_u32[2];
      v1[20] = v11;
      {
        v12 = LANES128(a1[10]).n128_f32[1];
        __asm__ volatile("" ::"w"(v12));
      }
      {
        v13 = LANES128(a1[10]).n128_f32[0];
        __asm__ volatile("" ::"w"(v13));
      }
      {
        v14 = LANES128(a1[10]).n128_f32[2] * 0x1.0000000000000p-1;
        __asm__ volatile("" ::"w"(v14));
      }
      v15 = cos_plt(v14);
      v16 = sin_plt(v14);
      v17 = v13 * 0x1.0000000000000p-1;
      v18 = cos_plt(v17);
      v19 = sin_plt(v17);
      v20 = v12 * 0x1.0000000000000p-1;
      v21 = cos_plt(v20);
      v22 = sin_plt(v20);
      v23 = v15 * v19 * v21 - PSEUDO_UNFUSED(v22 * (v16 * v18));
      v24 = PSEUDO_UNFUSED(v16 * v19 * v21) + PSEUDO_UNFUSED(v15 * v18) * v22;
      v25 = PSEUDO_UNFUSED(v16 * v19 * v22) + PSEUDO_UNFUSED(v15 * v18) * v21;
      v26 = v16 * v18 * v21 - PSEUDO_UNFUSED(v22 * (v15 * v19));
      if (COERCE_FLOAT(*(_OWORD*)&v1[21]) != v23 ||
          COERCE_FLOAT(DWORDn(LANES128(v1[21]).n128_u64[0],
                              sizeof(LANES128(v1[21]).n128_u64[0]) / 4 - 1)) !=
              v24 ||
          COERCE_FLOAT(LANES128(v1[21]).n128_u64[1]) != v26 ||
          COERCE_FLOAT(DWORDn(*(_OWORD*)&v1[21],
                              sizeof(*(_OWORD*)&v1[21]) / 4 - 1)) != v25) {
        {
          v30 = LANES128(v1[18]).n128_u32[2];
          __asm__ volatile("" ::"r"(v30));
        }
        LANES128(v1[21]).n128_f32[0] = v23;
        LANES128(v1[21]).n128_f32[1] = v24;
        LANES128(v1[21]).n128_f32[2] = v26;
        LANES128(v1[21]).n128_f32[3] = v25;
        LANES128(v1[18]).n128_u32[2] = v30 | 1;
      }
    }
  }
}

void game_character_IKSlopeQuadrupedal_Unknown3(float32x4_t* a1)
{
  unsigned __int64 v1;
  __int64 v3;
  float32x4_t* v4;
  __int64 v5;
  float v6;
  int16x4_t v7;
  float v8;
  __int64 v9;
  float v10;
  float v11;
  float v12;
  _QWORD* v13;
  int8x16_t v14;
  unsigned __int32 v15;
  int8x16_t v16;
  unsigned __int32 v17;
  int8x16_t v18;
  unsigned __int32 v19;
  long double v20;
  unsigned __int32 v21;
  float v22;
  long double v23;
  unsigned __int64 v24;
  float32x4_t v25;
  float32x4_t v26;
  float32x4_t v27;
  float32x4_t v28;
  float32x4_t v29;
  float32x4_t v30;
  float32x4_t v31;
  float32x4_t v32;
  float32x4_t v33;
  float32x4_t v34;
  float32x4_t v35;
  float32x4_t v36;
  float32x4_t v37;
  float32x4_t v38;
  float32x4_t v39;
  float32x4_t v40;
  float32x4_t v41;
  float32x4_t v42;
  float32x4_t v43;
  float32x4_t v44;
  float32x4_t v45;
  float32x4_t v46;
  float32x4_t v47;
  float32x4_t v48;
  float32x4_t v49;
  int v50;
  int8x16_t v51;
  float32x4_t v52;
  float32x4_t v53;
  float32x4_t v54;
  float v55;
  float v56;
  float32x4_t v57;
  bool v58;
  _BOOL4 v59;
  float v60;
  float v61;
  int8x16_t v62;
  unsigned __int32 v63;
  int8x16_t v64;
  float32x4_t v65;
  float32x4_t v66;
  int8x16_t v67;
  long double v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  __int64 v75;
  int v76;
  __int64 v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  float32x4_t v84;
  float v85;
  float v86;
  float* v87;
  float32x4_t v88;
  float32x4_t v89;
  int8x16_t v90;
  float v91;
  __int128 v92;
  double v93;
  double v94;
  double v95;
  double v96;
  double v97;
  double v98;
  double v99;
  double v100;
  __int128 v101;
  float v102;
  float v103;
  float v104;
  float v105;
  int v106;
  float v107;
  int v108;
  int8x16_t v109;
  float32x4_t v110;
  float32x4_t v111;
  float32x4_t v112;
  int8x16_t v113;
  float32x4_t v114;
  int8x16_t v115;
  float v116;
  float v117;
  int8x16_t v118;
  float v119;
  float v120;
  float v121;
  float32x4_t v122;
  int8x16_t v123;
  int8x16_t v124;
  float v125;
  float v126;
  float32x4_t v127;
  float32x4_t v128;
  int8x16_t v129;
  __int128 v130;
  float32x4_t v131;
  int8x16_t v132;
  float32x4_t v133;
  int8x16_t v134;
  float32x4_t v135;
  int8x16_t v136;
  int8x16_t v137;
  float v138;
  float32x4_t v139;
  float32x4_t v140;
  float v141;
  float32x4_t v142;
  __int128 v143;
  float v144;
  float32x4_t v145;
  float v146;
  int8x16_t v147;
  int8x16_t v148;
  float32x4_t v149;
  // game_character_1085da0 writes 32 bytes, d14 is saved right above.
  struct {
    float32x4_t v150[2];
  } v150_;
  float v151;
  float v152;
  float v153;

  v1 = LANES128(a1[1]).n128_u64[1];
  if (v1 == 0) {
    return;
  }
  v3 = GameData_212d270;
  v4 = *(float32x4_t**)(v1 + 8);
  v5 = *(_QWORD*)GameData_212d270;
  v6 = *(float*)(*(_QWORD*)GameData_212d270 + 284LL);
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                            memory_order_acquire) &
       1) == 0 &&
      (unsigned int)__cxa_guard_acquire_alt1(&GameData_21a6130) != 0) {
    v75 = *((_QWORD*)GameData_212c540 + 1);
    *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
    *((_QWORD*)&GameData_21a6120 + 1) = v75;
    __cxa_guard_release_alt1(&GameData_21a6130);
  }
  LANES64(v7).n64_u64[0] =
      LANES64_OF(vmovn_s32(vceqq_f32(v4[19],
                                     COERCE_AS(float32x4_t, GameData_21a6120))))
          .n64_u64[0];
  if ((LANES64(v7).n64_u8[0] & 1) != 0 && (LANES64(v7).n64_u8[2] & 1) != 0 &&
      (LANES64(v7).n64_u8[4] & 1) != 0) {
    LANES128(a1[3]).n128_u8[9] = 1;
    return;
  }
  if (LANES128(a1[3]).n128_u8[9] == 1) {
    LANES128(a1[3]).n128_u8[9] = 0;
    v8 = 0x1.9000000000000p+6;
  }
  else {
    v8 = LANES128(a1[2]).n128_f32[0];
  }
  v9 = *(_QWORD*)(v1 + 8);
  v10 = 1.0;
  v11 = *(float*)(LANES128(*(a1)).n128_u64[1] + 8);
  v143 = *(_OWORD*)(*(_QWORD*)(LANES128(a1[1]).n128_u64[1] + 104) + 188LL);
  v147 = *(int8x16_t*)(v9 + 304);
  if (v8 < 1.0) {
    v12 = 0.0;
    v13 = *(_QWORD**)(LANES128(a1[2]).n128_u64[1] + 80);
    v14 = vsubq_f32(a1[11], *(float32x4_t*)(v13[10] + 48LL));
    v15 = LANES128_OF(vextq_s8(v14, v14, 8u)).n128_u32[0];
    LANES128(v14).n128_u64[0] =
        LANES64_OF(
            vadd_f32(
                vmul_f32(COERCE_AS(float32x2_t, v15),
                         COERCE_AS(float32x2_t, v15)),
                vmul_f32(COERCE_AS(float32x2_t, LANES128(v14).n128_u32[0]),
                         COERCE_AS(float32x2_t, LANES128(v14).n128_u32[0]))))
            .n64_u64[0];
    v16 = vsubq_f32(a1[12], *(float32x4_t*)(v13[34] + 48LL));
    v17 = LANES128_OF(vextq_s8(v16, v16, 8u)).n128_u32[0];
    LANES128(v16).n128_u64[0] =
        LANES64_OF(
            vadd_f32(
                vmul_f32(COERCE_AS(float32x2_t, v17),
                         COERCE_AS(float32x2_t, v17)),
                vmul_f32(COERCE_AS(float32x2_t, LANES128(v16).n128_u32[0]),
                         COERCE_AS(float32x2_t, LANES128(v16).n128_u32[0]))))
            .n64_u64[0];
    LANES128(v14).n128_f32[0] =
        (float)(LANES64_OF(
                    vpadd_f32(
                        COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0])))
                    .n64_f32[0] +
                0.0) +
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v16).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v16).n128_u64[0])))
            .n64_f32[0];
    v18 = vsubq_f32(a1[13], *(float32x4_t*)(v13[58] + 48LL));
    v19 = LANES128_OF(vextq_s8(v18, v18, 8u)).n128_u32[0];
    LANES128(v18).n128_u64[0] =
        LANES64_OF(
            vadd_f32(
                vmul_f32(COERCE_AS(float32x2_t, v19),
                         COERCE_AS(float32x2_t, v19)),
                vmul_f32(COERCE_AS(float32x2_t, LANES128(v18).n128_u32[0]),
                         COERCE_AS(float32x2_t, LANES128(v18).n128_u32[0]))))
            .n64_u64[0];
    LANES128(v14).n128_f32[0] =
        LANES128(v14).n128_f32[0] +
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v18).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v18).n128_u64[0])))
            .n64_f32[0];
    v20 =
        COERCE_LONG_DOUBLE(vsubq_f32(a1[14], *(float32x4_t*)(v13[82] + 48LL)));
    v21 = LANES128_OF(vextq_s8(*(int8x16_t*)&v20, *(int8x16_t*)&v20, 8u))
              .n128_u32[0];
    *(float32x2_t*)&v20 = vadd_f32(
        vmul_f32(COERCE_AS(float32x2_t, v21), COERCE_AS(float32x2_t, v21)),
        vmul_f32(COERCE_AS(float32x2_t, LODWORD(v20)),
                 COERCE_AS(float32x2_t, LODWORD(v20))));
    *(float32x2_t*)&v20 = vpadd_f32(*(float32x2_t*)&v20, *(float32x2_t*)&v20);
    v22 = sqrtf(LANES128(v14).n128_f32[0] + *(float*)&v20);
    v20 = COERCE_LONG_DOUBLE(
        (unsigned __int128)(unsigned int)COERCE_AS(unsigned int, (float)(v22)));
    v23 = COERCE_LONG_DOUBLE((unsigned __int128)(unsigned int)COERCE_AS(
        unsigned int,
        (float)(GameHr_10a00a0(*(float*)(*(_QWORD*)v3 + 292LL), v20,
                               *(float*)(*(_QWORD*)v3 + 296LL)))));
    v23 = COERCE_LONG_DOUBLE((unsigned __int128)(unsigned int)COERCE_AS(
        unsigned int, (float)(*(float*)&v23 * *(float*)&v23)));
    if (!(*(float*)&v23 <= 0.0)) {
      v12 = 1.0;
      if (!(*(float*)&v23 >= 1.0)) {
        v12 = 0.0;
        if (!(v8 <= 0.0)) {
          v23 = COERCE_LONG_DOUBLE((unsigned __int128)(unsigned int)COERCE_AS(
              unsigned int, (float)(1.0 - *(float*)&v23)));
          v12 =
              1.0 - powf_plt(COERCE_AS(float, v23), v8 * 0x1.df851e0000000p+4);
        }
      }
    }
    if (!((float)((float)(v22 * v12) + 0.0) > 1.0)) {
      v10 = (float)(v22 * v12) + 0.0;
    }
    else {
      v10 = 1.0;
    }
  }
  v141 = v10;
  if (*(_BYTE*)(v5 + 288) != 0) {
    v24 = 3;
  }
  else {
    v24 = 1;
  }
  v25 = vfmaq_n_f32(
      a1[11],
      vsubq_f32(
          *(float32x4_t*)(*(_QWORD*)(*(_QWORD*)(LANES128(a1[2]).n128_u64[1] +
                                                80) +
                                     80LL) +
                          48LL),
          a1[11]),
      v10);
  LANES128(a1[11]).n128_u64[0] = LANES128(v25).n128_u64[0];
  v26 = a1[11];
  LANES128(v26).n128_u64[1] = LANES128(v25).n128_u32[2];
  v27 = a1[7];
  a1[11] = v26;
  v28 = PSEUDO_FADDQ(
      vfmaq_laneq_f32(
          vfmaq_lane_f32(
              vmulq_n_f32(*(float32x4_t*)(*(_QWORD*)(v1 + 8) + 432LL),
                          LANES128(v27).n128_f32[0]),
              *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 448LL),
              COERCE_AS(float32x2_t, LANES128(v27).n128_u64[0]), 1),
          *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 464LL), v27, 2),
      *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 480LL));
  v29 = vaddq_f32(v28, vmulq_n_f32(vsubq_f32(v26, v28), *(float*)&v143));
  v149 = vaddq_f32(v29, COERCE_AS(float32x4_t, GameData_1a831c0));
  v148 = vaddq_f32(v29, COERCE_AS(float32x4_t, GameData_1a829a0));
  game_character_1085da0((void*)(v150_.v150), v1 + 160, &v149, &v148, v24, v6,
                         -0x1.0000000000000p-3);
  v30 = v150_.v150[0];
  LANES128(v31).n128_u32[0] = -1027080192;
  v139 = v31;
  LANES128(v30).n128_u32[3] = 0;
  v135 = v30;
  v137 = vbslq_s8(
      vdupq_lane_s32(
          COERCE_AS(
              int32x2_t,
              LANES128_OF(
                  vmvnq_s8(vcgeq_f32(
                      v31, vdupq_lane_s32(
                               COERCE_AS(int32x2_t,
                                         LANES128(v150_.v150[0]).n128_u64[0]),
                               1))))
                  .n128_u64[0]),
          0),
      v150_.v150[0], v147);
  v32 = vfmaq_n_f32(
      a1[12],
      vsubq_f32(
          *(float32x4_t*)(*(_QWORD*)(*(_QWORD*)(LANES128(a1[2]).n128_u64[1] +
                                                80) +
                                     272LL) +
                          48LL),
          a1[12]),
      v141);
  LANES128(a1[12]).n128_u64[0] = LANES128(v32).n128_u64[0];
  v33 = a1[12];
  LANES128(v33).n128_u64[1] = LANES128(v32).n128_u32[2];
  v34 = a1[8];
  a1[12] = v33;
  v35 = PSEUDO_FADDQ(
      vfmaq_laneq_f32(
          vfmaq_lane_f32(
              vmulq_n_f32(*(float32x4_t*)(*(_QWORD*)(v1 + 8) + 432LL),
                          LANES128(v34).n128_f32[0]),
              *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 448LL),
              COERCE_AS(float32x2_t, LANES128(v34).n128_u64[0]), 1),
          *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 464LL), v34, 2),
      *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 480LL));
  v36 = vaddq_f32(v35, vmulq_n_f32(vsubq_f32(v33, v35), *(float*)&v143));
  v149 = vaddq_f32(v36, COERCE_AS(float32x4_t, GameData_1a831c0));
  v148 = vaddq_f32(v36, COERCE_AS(float32x4_t, GameData_1a829a0));
  game_character_1085da0((void*)(v150_.v150), v1 + 160, &v149, &v148, v24, v6,
                         -0x1.0000000000000p-3);
  v37 = v150_.v150[0];
  LANES128(v37).n128_u32[3] = 0;
  v133 = v37;
  v134 = vbslq_s8(
      vdupq_lane_s32(
          COERCE_AS(
              int32x2_t,
              LANES128_OF(
                  vmvnq_s8(vcgeq_f32(
                      v139, vdupq_lane_s32(
                                COERCE_AS(int32x2_t,
                                          LANES128(v150_.v150[0]).n128_u64[0]),
                                1))))
                  .n128_u64[0]),
          0),
      v150_.v150[0], v147);
  v38 = vfmaq_n_f32(
      a1[13],
      vsubq_f32(
          *(float32x4_t*)(*(_QWORD*)(*(_QWORD*)(LANES128(a1[2]).n128_u64[1] +
                                                80) +
                                     464LL) +
                          48LL),
          a1[13]),
      v141);
  LANES128(a1[13]).n128_u64[0] = LANES128(v38).n128_u64[0];
  v39 = a1[13];
  LANES128(v39).n128_u64[1] = LANES128(v38).n128_u32[2];
  v40 = a1[9];
  a1[13] = v39;
  v41 = PSEUDO_FADDQ(
      vfmaq_laneq_f32(
          vfmaq_lane_f32(
              vmulq_n_f32(*(float32x4_t*)(*(_QWORD*)(v1 + 8) + 432LL),
                          LANES128(v40).n128_f32[0]),
              *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 448LL),
              COERCE_AS(float32x2_t, LANES128(v40).n128_u64[0]), 1),
          *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 464LL), v40, 2),
      *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 480LL));
  v42 = vaddq_f32(v41, vmulq_n_f32(vsubq_f32(v39, v41), *(float*)&v143));
  v149 = vaddq_f32(v42, COERCE_AS(float32x4_t, GameData_1a831c0));
  v148 = vaddq_f32(v42, COERCE_AS(float32x4_t, GameData_1a829a0));
  game_character_1085da0((void*)(v150_.v150), v1 + 160, &v149, &v148, v24, v6,
                         -0x1.0000000000000p-3);
  v43 = v150_.v150[0];
  LANES128(v43).n128_u32[3] = 0;
  v131 = v43;
  v132 = vbslq_s8(
      vdupq_lane_s32(
          COERCE_AS(
              int32x2_t,
              LANES128_OF(
                  vmvnq_s8(vcgeq_f32(
                      v139, vdupq_lane_s32(
                                COERCE_AS(int32x2_t,
                                          LANES128(v150_.v150[0]).n128_u64[0]),
                                1))))
                  .n128_u64[0]),
          0),
      v150_.v150[0], v147);
  v44 = vfmaq_n_f32(
      a1[14],
      vsubq_f32(
          *(float32x4_t*)(*(_QWORD*)(*(_QWORD*)(LANES128(a1[2]).n128_u64[1] +
                                                80) +
                                     656LL) +
                          48LL),
          a1[14]),
      v141);
  LANES128(a1[14]).n128_u64[0] = LANES128(v44).n128_u64[0];
  v45 = a1[14];
  LANES128(v45).n128_u64[1] = LANES128(v44).n128_u32[2];
  v46 = a1[10];
  a1[14] = v45;
  v47 = PSEUDO_FADDQ(
      vfmaq_laneq_f32(
          vfmaq_lane_f32(
              vmulq_n_f32(*(float32x4_t*)(*(_QWORD*)(v1 + 8) + 432LL),
                          LANES128(v46).n128_f32[0]),
              *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 448LL),
              COERCE_AS(float32x2_t, LANES128(v46).n128_u64[0]), 1),
          *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 464LL), v46, 2),
      *(float32x4_t*)(*(_QWORD*)(v1 + 8) + 480LL));
  v48 = vaddq_f32(v47, vmulq_n_f32(vsubq_f32(v45, v47), *(float*)&v143));
  v149 = vaddq_f32(v48, COERCE_AS(float32x4_t, GameData_1a831c0));
  v148 = vaddq_f32(v48, COERCE_AS(float32x4_t, GameData_1a829a0));
  game_character_1085da0((void*)(v150_.v150), v1 + 160, &v149, &v148, v24, v6,
                         -0x1.0000000000000p-3);
  v49 = v150_.v150[0];
  v50 = LANES128(a1[3]).n128_u8[8];
  v51 = vbslq_s8(
      vdupq_lane_s32(
          COERCE_AS(
              int32x2_t,
              LANES128_OF(
                  vmvnq_s8(vcgeq_f32(
                      v139, vdupq_lane_s32(
                                COERCE_AS(int32x2_t,
                                          LANES128(v150_.v150[0]).n128_u64[0]),
                                1))))
                  .n128_u64[0]),
          0),
      v150_.v150[0], v147);
  LANES128(v49).n128_u32[3] = 0;
  LANES128(v52).n128_u64[0] = 0x3F0000003F000000LL;
  LANES128(v52).n128_u64[1] = 0x3F0000003F000000LL;
  v53 = vmulq_f32(vaddq_f32(v135, v133), v52);
  v54 = vmulq_f32(vaddq_f32(v131, v49), v52);
  v55 = LANES128(v137).n128_f32[1];
  if (!(LANES128(v134).n128_f32[1] < LANES128(v137).n128_f32[1])) {
    v56 = LANES128(v137).n128_f32[1];
  }
  else {
    v56 = LANES128(v134).n128_f32[1];
  }
  if (LANES128(v137).n128_f32[1] < LANES128(v134).n128_f32[1]) {
    v55 = LANES128(v134).n128_f32[1];
  }
  LANES128(v57).n128_u32[0] = 0;
  LANES128(v57).n128_u32[3] = 0;
  v58 = v50 == 1;
  if (v50 == 1) {
    v59 = LANES128(v132).n128_f32[1] < LANES128(v51).n128_f32[1];
  }
  else {
    v59 = LANES128(v51).n128_f32[1] < LANES128(v132).n128_f32[1];
  }
  if (v58) {
    v60 = v55;
  }
  else {
    v60 = v56;
  }
  if (v59) {
    v61 = LANES128(v51).n128_f32[1];
  }
  else {
    v61 = LANES128(v132).n128_f32[1];
  }
  LANES128(v53).n128_f32[1] = v60;
  LANES128(v54).n128_f32[1] = v61;
  v62 = vsubq_f32(v53, v54);
  v140 = v54;
  v142 = v53;
  v63 = LANES128_OF(vextq_s8(v62, v62, 8u)).n128_u32[0];
  LANES128(v57).n128_u32[1] = LANES128(v62).n128_u32[1];
  LANES128(v62).n128_u64[0] =
      LANES64_OF(
          vadd_f32(vmul_f32(COERCE_AS(float32x2_t, v63),
                            COERCE_AS(float32x2_t, v63)),
                   vmul_f32(COERCE_AS(float32x2_t, LANES128(v62).n128_u32[0]),
                            COERCE_AS(float32x2_t, LANES128(v62).n128_u32[0]))))
          .n64_u64[0];
  LANES128(v57).n128_u32[2] =
      LANES64_OF(vsqrt_f32(vpadd_f32(
                     COERCE_AS(float32x2_t, LANES128(v62).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v62).n128_u64[0]))))
          .n64_u32[0];
  v64 = vmulq_f32(v57, v57);
  LANES128(v64).n128_u64[0] =
      LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v64)),
                          vget_low_f32(COERCE_AS(float32x4_t, v64))))
          .n64_u64[0];
  LANES128(v64).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v64).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v64).n128_u64[0])))
          .n64_u64[0];
  LANES128(v64).n128_u64[1] = LANES128(v64).n128_u64[0];
  v65 = vrsqrteq_f32(v64);
  v66 = vmulq_f32(v65, vrsqrtsq_f32(v65, vmulq_f32(v64, v65)));
  v67 = vbicq_s8(
      vmulq_f32(v57, vmulq_f32(v66, vrsqrtsq_f32(v66, vmulq_f32(v64, v66)))),
      vceqzq_f32(v64));
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a61b0,
                            memory_order_acquire) &
       1) == 0) {
    v144 = v60;
    v136 = v67;
    v138 = v61;
    v76 = __cxa_guard_acquire_alt1(&GameData_21a61b0);
    v67 = v136;
    v61 = v138;
    v60 = v144;
    if (v76 != 0) {
      v77 = *((_QWORD*)GameData_212c560 + 1);
      *(_QWORD*)&GameData_21a61a0 = *(_QWORD*)GameData_212c560;
      *((_QWORD*)&GameData_21a61a0 + 1) = v77;
      __cxa_guard_release_alt1(&GameData_21a61b0);
      v67 = v136;
      v61 = v138;
      v60 = v144;
    }
  }
  v68 = COERCE_LONG_DOUBLE(
      vmulq_f32(v67, COERCE_AS(float32x4_t, GameData_21a61a0)));
  *(float32x2_t*)&v68 = PSEUDO_FADD2(
      COERCE_AS(float32x2_t,
                LANES128_OF(vextq_s8(*(int8x16_t*)&v68, *(int8x16_t*)&v68, 8u))
                    .n128_u64[0]),
      *(float32x2_t*)&v68);
  *(float32x2_t*)&v68 = vpadd_f32(*(float32x2_t*)&v68, *(float32x2_t*)&v68);
  if (*(float*)&v68 > 1.0) {
    v69 = 1.0;
  }
  else {
    v69 = *(float*)&v68;
  }
  if (*(float*)&v68 < -1.0) {
    v70 = -1.0;
  }
  else {
    v70 = v69;
  }
  v71 = sqrtf(__builtin_elementwise_fma(-v70, v70, 1.0f));
  if (v70 >= 0.0) {
    v78 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
    v79 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
    v80 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8);
    v81 = v70 / v71;
    v82 = v71 / v70;
    v83 =
        0x1.921fb60000000p+0 -
        (float)(v81 *
                (float)((float)((float)((float)((float)(v80 +
                                                        (float)((float)((float)((float)(v79 + (float)((
                                                                                                          float)((float)((float)(v78 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v81 * v81)) - *((float*)GameData_212c2f0 +
                                                                                                                                                                                                                   1)) *
                                                                                                                                               (float)(v81 *
                                                                                                                                                       v81))) *
                                                                                                                         (float)(v81 *
                                                                                                                                 v81)) -
                                                                                                                 *(float*)((char*)((
                                                                                                                               _UNKNOWN**)0x8LL) +
                                                                                                                           (_QWORD)
                                                                                                                               GameData_212c2f0 +
                                                                                                                           4)) *
                                                                                                      (float)(v81 *
                                                                                                              v81))) *
                                                                                (float)(v81 *
                                                                                        v81)) -
                                                                        *(float*)((char*)((
                                                                                      __int128*)0x10LL) +
                                                                                  (_QWORD)
                                                                                      GameData_212c2f0 +
                                                                                  4)) *
                                                                (float)(v81 *
                                                                        v81))) *
                                                (float)(v81 * v81)) -
                                        *(float*)((char*)((__int128*)0x10LL) +
                                                  (_QWORD)GameData_212c2f0 +
                                                  12)) *
                                (float)(v81 * v81)) +
                        1.0));
    v73 = v82 *
          (float)((
                      float)((float)((float)((float)(v80 +
                                                     (float)((float)((float)((
                                                                                 float)(v79 + (float)((
                                                                                                          float)((float)((float)(v78 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v82 * v82)) - *((float*)GameData_212c2f0 + 1)) * (float)(v82 * v82))) * (float)(v82 * v82)) - *(float*)((
                                                                                                                                                                                                                                                                                                               char*)((_UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                           (_QWORD)
                                                                                                                                                                                                                                                                                                               GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                           4)) *
                                                                                                      (float)(v82 *
                                                                                                              v82))) *
                                                                             (float)(v82 *
                                                                                     v82)) -
                                                                     *(float*)((char*)((
                                                                                   __int128*)0x10LL) +
                                                                               (_QWORD)
                                                                                   GameData_212c2f0 +
                                                                               4)) *
                                                             (float)(v82 *
                                                                     v82))) *
                                             (float)(v82 * v82)) -
                                     *(float*)((char*)((__int128*)0x10LL) +
                                               (_QWORD)GameData_212c2f0 + 12)) *
                             (float)(v82 * v82)) +
                  1.0);
    if (!(v70 > 0x1.6a09e60000000p-1)) {
      v73 = v83;
    }
  }
  else if (!(v70 < -0x1.6a09e60000000p-1)) {
    v74 = (float)-v70 / v71;
    v73 = (float)(v74 * (float)((float)((float)-(float)(*(float*)((char*)((
                                                                      __int128*)0x10LL) +
                                                                  (_QWORD)
                                                                      GameData_212c2f0 +
                                                                  12) -
                                                        (float)((
                                                                    float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8) + (float)((float)-(float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4) -
                                                                                                                                                                          (float)((float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0) + (float)((
                                                                                                                                                                                                                                                                         float)-(float)(*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4) - (float)((float)(*(float*)((char*)((_UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                                                                                                         (_QWORD)
                                                                                                                                                                                                                                                                                                                                                                                             GameData_212c2f0) +
                                                                                                                                                                                                                                                                                                                                                                               (float)((float)-(float)(*((float*)GameData_212c2f0 + 1) - (float)(*(float*)GameData_212c2f0 * (float)(v74 * v74))) * (float)(v74 * v74))) *
                                                                                                                                                                                                                                                                                                                                                                       (float)(v74 *
                                                                                                                                                                                                                                                                                                                                                                               v74))) *
                                                                                                                                                                                                                                                                     (float)(v74 *
                                                                                                                                                                                                                                                                             v74))) *
                                                                                                                                                                                  (float)(v74 *
                                                                                                                                                                                          v74))) *
                                                                                                                                                          (float)(v74 *
                                                                                                                                                                  v74))) *
                                                                (float)(v74 *
                                                                        v74))) *
                                        (float)(v74 * v74)) +
                                1.0)) +
          0x1.921fb60000000p+0;
  }
  else {
    v72 = (float)-v71 / v70;
    v73 = 0x1.921fb60000000p+1 -
          (float)(v72 *
                  (float)((float)((float)-(float)(*(float*)((char*)((
                                                                __int128*)0x10LL) +
                                                            (_QWORD)
                                                                GameData_212c2f0 +
                                                            12) -
                                                  (float)((float)(*(float*)((char*)((
                                                                                __int128*)0x10LL) +
                                                                            (_QWORD)
                                                                                GameData_212c2f0 +
                                                                            8) +
                                                                  (float)((float)-(float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4) - (float)((float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0) + (float)((float)-(float)(*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4) -
                                                                                                                                                                                                                                                                            (float)((
                                                                                                                                                                                                                                                                                        float)(*(
                                                                                                                                                                                                                                                                                                   float*)((char*)((
                                                                                                                                                                                                                                                                                                               _UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                           (_QWORD)GameData_212c2f0) +
                                                                                                                                                                                                                                                                                               (float)((float)-(
                                                                                                                                                                                                                                                                                                           float)(*((float*)GameData_212c2f0 + 1) - (float)(*(float*)GameData_212c2f0 * (float)(v72 *
                                                                                                                                                                                                                                                                                                                                                                                                v72))) *
                                                                                                                                                                                                                                                                                                       (float)(v72 *
                                                                                                                                                                                                                                                                                                               v72))) *
                                                                                                                                                                                                                                                                                    (float)(v72 *
                                                                                                                                                                                                                                                                                            v72))) *
                                                                                                                                                                                                                                                            (float)(v72 *
                                                                                                                                                                                                                                                                    v72))) *
                                                                                                                                                                         (float)(v72 *
                                                                                                                                                                                 v72))) *
                                                                          (float)(v72 *
                                                                                  v72))) *
                                                          (float)(v72 * v72))) *
                                  (float)(v72 * v72)) +
                          1.0));
  }
  v84 = *(float32x4_t*)(v9 + 320);
  if (v60 > v61) {
    v85 = -v73;
  }
  else {
    v85 = v73;
  }
  v68 = COERCE_LONG_DOUBLE(
      (unsigned __int128)(unsigned int)(*(_DWORD*)(*(_QWORD*)v3 + 208LL)));
  if (*(float*)&v68 <= 0.0) {
    goto LABEL_61;
  }
  if (*(float*)&v68 >= 1.0) {
    v87 = (float*)&a1[3];
    goto LABEL_65;
  }
  if (v8 <= 0.0) {
  LABEL_61:
    v87 = (float*)&a1[3];
    v85 = LANES128(a1[3]).n128_f32[0];
  }
  else {
    v145 = *(float32x4_t*)(v9 + 320);
    v68 = COERCE_LONG_DOUBLE((unsigned __int128)(unsigned int)COERCE_AS(
        unsigned int, (float)(1.0 - *(float*)&v68)));
    v86 = 1.0 - powf_plt(COERCE_AS(float, v68), v8 * 0x1.df851e0000000p+4);
    v87 = (float*)&a1[3];
    if (v86 <= 0.0) {
      v85 = LANES128(a1[3]).n128_f32[0];
    }
    else if (!(v86 >= 1.0)) {
      v85 = LANES128(a1[3]).n128_f32[0] +
            (float)((float)(v85 - LANES128(a1[3]).n128_f32[0]) * v86);
    }
    v84 = v145;
  }
LABEL_65:
  *v87 = v85;
  v88 = v84;
  v146 = LANES128(v84).n128_f32[0] +
         (float)((float)(v85 - LANES128(v84).n128_f32[0]) * v11);
  LANES128(v88).n128_f32[0] = v146;
  v89 = vsubq_f32(*(float32x4_t*)(v9 + 320), v88);
  v90 = vmulq_f32(v89, v89);
  LANES128(v90).n128_u64[0] =
      LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v90)),
                          vget_low_f32(COERCE_AS(float32x4_t, v90))))
          .n64_u64[0];
  v151 = LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v90).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v90).n128_u64[0])))
            .n64_f32[0];
  if (__builtin_islessgreater(v151, 0.0f)) {
    v91 = LANES128(v84).n128_f32[1];
    *(float*)(v9 + 320) =
        LANES128(v84).n128_f32[0] +
        (float)((float)(v85 - LANES128(v84).n128_f32[0]) * v11);
    *(_DWORD*)(v9 + 324) = LANES128(v84).n128_u32[1];
    v92 = *(_OWORD*)(v9 + 320);
    *((_QWORD*)&v92 + 1) = LANES128(v84).n128_u32[2];
    v93 = LANES128(v84).n128_f32[2] * 0x1.0000000000000p-1;
    *(_OWORD*)(v9 + 320) = v92;
    v94 = cos_plt(v93);
    v95 = sin_plt(v93);
    v96 = cos_plt(v146 * 0x1.0000000000000p-1);
    v97 = sin_plt(v146 * 0x1.0000000000000p-1);
    v98 = v91 * 0x1.0000000000000p-1;
    v99 = cos_plt(v98);
    v100 = sin_plt(v98);
    v101 = *(_OWORD*)(v9 + 336);
    v102 = v94 * v97 * v99 - v100 * (v95 * v96);
    v103 = v95 * v97 * v100 + v94 * v96 * v99;
    v104 = v95 * v97 * v99 + v94 * v96 * v100;
    v105 = v95 * v96 * v99 - v100 * (v94 * v97);
    if (*(float*)&v101 != v102 || *((float*)&v101 + 1) != v104 ||
        *((float*)&v101 + 2) != v105 || *((float*)&v101 + 3) != v103) {
      v106 = *(_DWORD*)(v9 + 296);
      *(float*)(v9 + 336) = v102;
      *(float*)(v9 + 340) = v104;
      *(float*)(v9 + 344) = v105;
      *(float*)(v9 + 348) = v103;
      *(_DWORD*)(v9 + 296) = v106 | 1;
    }
  }
  v107 = 0.0;
  v108 = *(_DWORD*)(*(_QWORD*)(v1 + 72) + 120LL);
  if (v108 > -77626399) {
    v109 = v147;
    v110 = v142;
    if (v108 == -77626398 || v108 == 1400556095) {
      goto LABEL_78;
    }
  }
  else {
    v109 = v147;
    v110 = v142;
    if (v108 == -972548316 || v108 == -93581017) {
      goto LABEL_78;
    }
  }
  v107 = -v146;
LABEL_78:
  LANES128(a1[6]).n128_f32[0] = v107;
  v111 = vsubq_f32(v140, v110);
  v112 = vaddq_f32(v109, COERCE_AS(float32x4_t, GameData_1a831c0));
  v113 = vmulq_f32(v111, v111);
  v114 = vsubq_f32(vaddq_f32(v109, COERCE_AS(float32x4_t, GameData_1a829a0)),
                   v112);
  LANES128(v113).n128_u64[0] =
      LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v113)),
                          vget_low_f32(COERCE_AS(float32x4_t, v113))))
          .n64_u64[0];
  v115 = vmulq_f32(v114, v114);
  v116 =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v113).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v113).n128_u64[0])))
          .n64_f32[0];
  LANES128(v115).n128_u64[0] =
      LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v115)),
                          vget_low_f32(COERCE_AS(float32x4_t, v115))))
          .n64_u64[0];
  v117 =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v115).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v115).n128_u64[0])))
          .n64_f32[0];
  v118 = vmulq_f32(v114, v111);
  LANES128(v118).n128_u64[0] =
      LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v118)),
                          vget_low_f32(COERCE_AS(float32x4_t, v118))))
          .n64_u64[0];
  v119 =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v118).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v118).n128_u64[0])))
          .n64_f32[0];
  v120 = __builtin_elementwise_fma(v116, v117, (float)((float)-v119 * v119));
  v121 = fabsf(v120);
  if (!(v121 < 0x1.a36e2e0000000p-14)) {
    v122 = vsubq_f32(v112, v110);
    v123 = vmulq_f32(v122, v111);
    v124 = vmulq_f32(v114, v122);
    LANES128(v123).n128_u64[0] =
        LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v123)),
                            vget_low_f32(COERCE_AS(float32x4_t, v123))))
            .n64_u64[0];
    LANES128(v124).n128_u64[0] =
        LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v124)),
                            vget_low_f32(COERCE_AS(float32x4_t, v124))))
            .n64_u64[0];
    v153 = LANES64_OF(
               vpadd_f32(COERCE_AS(float32x2_t, LANES128(v124).n128_u64[0]),
                         COERCE_AS(float32x2_t, LANES128(v124).n128_u64[0])))
               .n64_f32[0] *
           v116;
    // The original negates the product, which flips the sign of a NaN.
    __asm__("" : "+w"(v153));
    v121 =
        (float)(1.0 / v120) *
        __builtin_elementwise_fma(
            v119,
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v123).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v123).n128_u64[0])))
                .n64_f32[0],
            -v153);
  }
  v125 = LANES128(a1[3]).n128_f32[1] +
         (float)((float)(LANES128_OF(
                             vsubq_f32(vfmaq_n_f32(v112, v114, v121), v109))
                             .n128_f32[1] -
                         LANES128(a1[3]).n128_f32[1]) *
                 *(float*)(v5 + 300));
  LANES128(a1[3]).n128_f32[1] = v125;
  v126 = LANES128(v109).n128_f32[1] +
         (float)((float)((float)(LANES128(v109).n128_f32[1] + v125) -
                         LANES128(v109).n128_f32[1]) *
                 v11);
  LANES128(v127).n128_u64[0] =
      __PAIR64__(LODWORD(v126), LANES128(v109).n128_u32[0]);
  LANES128(v127).n128_u64[1] =
      LANES128_OF(vextq_s8(v109, v109, 8u)).n128_u32[0];
  v128 = vsubq_f32(*(float32x4_t*)(v9 + 304), v127);
  v129 = vmulq_f32(v128, v128);
  LANES128(v129).n128_u64[0] =
      LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v129)),
                          vget_low_f32(COERCE_AS(float32x4_t, v129))))
          .n64_u64[0];
  v152 = LANES64_OF(
             vpadd_f32(COERCE_AS(float32x2_t, LANES128(v129).n128_u64[0]),
                       COERCE_AS(float32x2_t, LANES128(v129).n128_u64[0])))
             .n64_f32[0];
  if (__builtin_islessgreater(v152, 0.0f)) {
    *(_DWORD*)(v9 + 304) = LANES128(v109).n128_u32[0];
    *(float*)(v9 + 308) = v126;
    v130 = *(_OWORD*)(v9 + 304);
    *(_DWORD*)(v9 + 296) |= 1u;
    *((_QWORD*)&v130 + 1) = LANES128(v109).n128_u32[2];
    *(_OWORD*)(v9 + 304) = v130;
  }
}

float game_character_112c460(__int64 result)
{
  float v1;
  float v2;
  bool v3;
  __int64 v4;
  __int64 v5;
  float v6;
  __int64 v7;
  float v8;
  __int64 v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float32x4_t v14;
  float32x4_t v15;
  float32x4_t v16;
  unsigned __int32 v17;
  float32x4_t v18;
  float32x2_t v19;
  float32x4_t v20;
  int8x16_t v21;
  float v22;
  float v23;
  float v24;
  int v25;
  float v26;
  float v27;
  unsigned int v28;
  int v29;
  float v30;
  float v31;
  int v32;
  unsigned int v33;
  unsigned int v34;
  float v35;
  int v36;
  float v37;
  float v38;
  int v39;
  unsigned int v40;
  float v41;
  float v42;
  __int64 v43;
  float32x4_t v44;
  float v45;
  __int128 v46;
  float v47;
  __int64 v48;
  __int64 v49;
  float32x4_t v50;
  float32x4_t v51;
  float32x4_t v52;
  unsigned __int32 v53;
  float32x4_t v54;
  float32x2_t v55;
  float32x4_t v56;
  int8x16_t v57;
  float v58;
  float v59;
  float v60;
  int v61;
  float v62;
  float v63;
  unsigned int v64;
  int v65;
  float v66;
  float v67;
  int v68;
  unsigned int v69;
  unsigned int v70;
  float v71;
  int v72;
  float v73;
  float v74;
  int v75;
  unsigned int v76;
  float v77;
  __int64 v78;
  float32x4_t v79;
  __int128 v80;
  float v81;

  {
    v1 = *(float*)(result + 48);
    __asm__ volatile("" ::"w"(v1));
  }
  if (!(v1 < 0x0.0p+0f)) {
    v2 = 0x0.0p+0f;
    {
      v3 = *(_DWORD*)(result + 80) == 2;
      __asm__ volatile("" ::"r"(v3));
    }
    {
      v4 = *(_QWORD*)(result + 40);
      __asm__ volatile("" ::"r"(v4));
    }
    {
      v5 = *(_QWORD*)GameData_212d270;
      __asm__ volatile("" ::"r"(v5));
    }
    {
      v6 = v1 + *(float*)(result + 32);
      __asm__ volatile("" ::"w"(v6));
    }
    *(float*)(result + 48) = v6;
    {
      v7 = *(_QWORD*)(v4 + 80);
      __asm__ volatile("" ::"r"(v7));
    }
    {
      v8 = *(float*)(v5 + 268);
      __asm__ volatile("" ::"w"(v8));
    }
    {
      v9 = *(_QWORD*)(v7 + 8);
      __asm__ volatile("" ::"r"(v9));
    }
    {
      v10 = v6 - *(float*)(v5 + 260);
      __asm__ volatile("" ::"w"(v10));
    }
    {
      v11 = v6 - *(float*)(v5 + 264);
      __asm__ volatile("" ::"w"(v11));
    }
    if (v3) {
      v12 = v11;
    }
    else {
      v12 = v10;
    }
    if (v3) {
      v13 = v10;
    }
    else {
      v13 = v11;
    }
    {
      v16 = *(float32x4_t*)(*(_QWORD*)(v9 + 8) + 48LL);
      __asm__ volatile("" ::"w"(v16));
    }
    {
      v14 = *(float32x4_t*)(*(_QWORD*)(v9 + 72) + 48LL);
      __asm__ volatile("" ::"w"(v14));
    }
    v15 = vsubq_f32(v16, v14);
    v18 = v14;
    LANES128(v16).n128_u32[3] = 0;
    v17 = LANES128_OF(vextq_s8(v15, v15, 8u)).n128_u32[0];
    LANES128(v18).n128_u32[3] = 0;
    LANES64(v19).n64_u64[0] =
        LANES64_OF(
            vadd_f32(
                vmul_f32(COERCE_AS(float32x2_t, v17),
                         COERCE_AS(float32x2_t, v17)),
                vmul_f32(COERCE_AS(float32x2_t, LANES128(v15).n128_u32[0]),
                         COERCE_AS(float32x2_t, LANES128(v15).n128_u32[0]))))
            .n64_u64[0];
    v20 = vsubq_f32(v16, v18);
    v21 = vmulq_f32(v20, v20);
    LODWORD(v22) = LANES64_OF(vsqrt_f32(vpadd_f32(v19, v19))).n64_u32[0];
    LANES128(v21).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v21, v21, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v21).n128_u64[0])))
            .n64_u64[0];
    {
      v23 = *(float*)(v5 + 272);
      __asm__ volatile("" ::"w"(v23));
    }
    LODWORD(v24) =
        LANES64_OF(vsqrt_f32(vpadd_f32(
                       COERCE_AS(float32x2_t, LANES128(v21).n128_u64[0]),
                       COERCE_AS(float32x2_t, LANES128(v21).n128_u64[0]))))
            .n64_u32[0];
    if (!(v12 < 0x0.0p+0f)) {
      v2 = v12;
      if (v23 < v12) {
        v2 = *(float*)(v5 + 272);
        __asm__ volatile("" ::"w"(v2));
      }
    }
    {
      v25 = *(_DWORD*)(v5 + 276);
      __asm__ volatile("" ::"r"(v25));
    }
    v26 = v23 * 0x1.0000000000000p-1f;
    v27 = (float)(PSEUDO_UNFUSED((float)(v8 + -0x1.0000000000000p+0f) *
                                 0x1.0000000000000p-1f)) +
          0x1.0000000000000p+0f;
    if (!(v2 < v26)) {
      v34 = v25 - 2;
      v35 = v26 - (float)(v2 - v26);
      if (v25 < 2) {
        v38 = v35;
        v37 = v26;
      }
      else {
        v36 = v25 - 1;
        v37 = v26;
        v38 = v35;
        v39 = (v25 - 1) & 7;
        if (!(v34 < 7)) {
          v37 = v26;
          v38 = v35;
          v40 = v36 & 0xFFFFFFF8;
          do {
            v40 -= 8;
            v38 =
                v35 *
                (float)(v35 *
                        (float)(v35 *
                                (float)(v35 *
                                        (float)(v35 *
                                                (float)(v35 *
                                                        (float)(v35 *
                                                                (float)(v35 *
                                                                        v38)))))));
            v37 =
                v26 *
                (float)(v26 *
                        (float)(v26 *
                                (float)(v26 *
                                        (float)(v26 *
                                                (float)(v26 *
                                                        (float)(v26 *
                                                                (float)(v26 *
                                                                        v37)))))));
          } while (v40 != 0);
        }
        for (; v39 != 0; --v39) {
          v38 = v35 * v38;
          v37 = v26 * v37;
        }
      }
      v41 = v8 - (float)((float)((float)(v8 - v27) * v38) / v37);
    }
    else {
      v28 = v25 - 2;
      if (v25 < 2) {
        v31 = v2;
        v30 = v26;
      }
      else {
        v29 = v25 - 1;
        v30 = v26;
        v31 = v2;
        v32 = (v25 - 1) & 7;
        if (!(v28 < 7)) {
          v30 = v26;
          v31 = v2;
          v33 = v29 & 0xFFFFFFF8;
          do {
            v33 -= 8;
            v31 =
                v2 *
                (float)(v2 *
                        (float)(v2 *
                                (float)(v2 *
                                        (float)(v2 *
                                                (float)(v2 *
                                                        (float)(v2 *
                                                                (float)(v2 *
                                                                        v31)))))));
            v30 =
                v26 *
                (float)(v26 *
                        (float)(v26 *
                                (float)(v26 *
                                        (float)(v26 *
                                                (float)(v26 *
                                                        (float)(v26 *
                                                                (float)(v26 *
                                                                        v30)))))));
          } while (v33 != 0);
        }
        for (; v32 != 0; --v32) {
          v31 = v2 * v31;
          v30 = v26 * v30;
        }
      }
      v41 =
          (float)((float)((float)(v27 + -0x1.0000000000000p+0f) * v31) / v30) +
          0x1.0000000000000p+0f;
    }
    v42 = sqrtf((float)(v24 * v24) -
                (float)(PSEUDO_UNFUSED((float)(v22 * v41) *
                                       (float)(v22 * v41)))) -
          LANES128(v15).n128_f32[1];
    {
      v43 = *(_QWORD*)(v7 + 16);
      __asm__ volatile("" ::"r"(v43));
    }
    v44 = vmlaq_n_f32(v16, vsubq_f32(v18, v16), v41);
    v45 = 0x0.0p+0f;
    *(_DWORD*)(v43 - 16) = LANES128(v44).n128_u32[0];
    *(float*)(v43 - 12) = LANES128(v14).n128_f32[1] - v42;
    v46 = *(_OWORD*)(v43 - 16);
    *((_QWORD*)&v46 + 1) = LANES128(v44).n128_u32[2];
    *(_OWORD*)(v43 - 16) = v46;
    {
      v47 = *(float*)(v5 + 268);
      __asm__ volatile("" ::"w"(v47));
    }
    {
      v48 = *(_QWORD*)(*(_QWORD*)(result + 40) + 80LL);
      __asm__ volatile("" ::"r"(v48));
    }
    {
      v49 = *(_QWORD*)(v48 + 200);
      __asm__ volatile("" ::"r"(v49));
    }
    {
      v52 = *(float32x4_t*)(*(_QWORD*)(v49 + 8) + 48LL);
      __asm__ volatile("" ::"w"(v52));
    }
    {
      v50 = *(float32x4_t*)(*(_QWORD*)(v49 + 72) + 48LL);
      __asm__ volatile("" ::"w"(v50));
    }
    v51 = vsubq_f32(v52, v50);
    v54 = v50;
    LANES128(v52).n128_u32[3] = 0;
    v53 = LANES128_OF(vextq_s8(v51, v51, 8u)).n128_u32[0];
    LANES128(v54).n128_u32[3] = 0;
    LANES64(v55).n64_u64[0] =
        LANES64_OF(
            vadd_f32(
                vmul_f32(COERCE_AS(float32x2_t, v53),
                         COERCE_AS(float32x2_t, v53)),
                vmul_f32(COERCE_AS(float32x2_t, LANES128(v51).n128_u32[0]),
                         COERCE_AS(float32x2_t, LANES128(v51).n128_u32[0]))))
            .n64_u64[0];
    v56 = vsubq_f32(v52, v54);
    v57 = vmulq_f32(v56, v56);
    LODWORD(v58) = LANES64_OF(vsqrt_f32(vpadd_f32(v55, v55))).n64_u32[0];
    LANES128(v57).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v57, v57, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v57).n128_u64[0])))
            .n64_u64[0];
    {
      v59 = *(float*)(v5 + 272);
      __asm__ volatile("" ::"w"(v59));
    }
    LODWORD(v60) =
        LANES64_OF(vsqrt_f32(vpadd_f32(
                       COERCE_AS(float32x2_t, LANES128(v57).n128_u64[0]),
                       COERCE_AS(float32x2_t, LANES128(v57).n128_u64[0]))))
            .n64_u32[0];
    if (!(v13 < 0x0.0p+0f)) {
      v45 = v13;
      if (v59 < v13) {
        v45 = *(float*)(v5 + 272);
        __asm__ volatile("" ::"w"(v45));
      }
    }
    {
      v61 = *(_DWORD*)(v5 + 276);
      __asm__ volatile("" ::"r"(v61));
    }
    v62 = v59 * 0x1.0000000000000p-1f;
    v63 = (float)(PSEUDO_UNFUSED((float)(v47 + -0x1.0000000000000p+0f) *
                                 0x1.0000000000000p-1f)) +
          0x1.0000000000000p+0f;
    if (!(v45 < v62)) {
      v70 = v61 - 2;
      v71 = v62 - (float)(v45 - v62);
      if (v61 < 2) {
        v74 = v71;
        v73 = v62;
      }
      else {
        v72 = v61 - 1;
        v73 = v62;
        v74 = v71;
        v75 = (v61 - 1) & 7;
        if (!(v70 < 7)) {
          v73 = v62;
          v74 = v71;
          v76 = v72 & 0xFFFFFFF8;
          do {
            v76 -= 8;
            v74 =
                v71 *
                (float)(v71 *
                        (float)(v71 *
                                (float)(v71 *
                                        (float)(v71 *
                                                (float)(v71 *
                                                        (float)(v71 *
                                                                (float)(v71 *
                                                                        v74)))))));
            v73 =
                v62 *
                (float)(v62 *
                        (float)(v62 *
                                (float)(v62 *
                                        (float)(v62 *
                                                (float)(v62 *
                                                        (float)(v62 *
                                                                (float)(v62 *
                                                                        v73)))))));
          } while (v76 != 0);
        }
        for (; v75 != 0; --v75) {
          v74 = v71 * v74;
          v73 = v62 * v73;
        }
      }
      v77 = v47 - (float)((float)((float)(v47 - v63) * v74) / v73);
    }
    else {
      v64 = v61 - 2;
      if (v61 < 2) {
        v67 = v45;
        v66 = v62;
      }
      else {
        v65 = v61 - 1;
        v66 = v62;
        v67 = v45;
        v68 = (v61 - 1) & 7;
        if (!(v64 < 7)) {
          v66 = v62;
          v67 = v45;
          v69 = v65 & 0xFFFFFFF8;
          do {
            v69 -= 8;
            v67 =
                v45 *
                (float)(v45 *
                        (float)(v45 *
                                (float)(v45 *
                                        (float)(v45 *
                                                (float)(v45 *
                                                        (float)(v45 *
                                                                (float)(v45 *
                                                                        v67)))))));
            v66 =
                v62 *
                (float)(v62 *
                        (float)(v62 *
                                (float)(v62 *
                                        (float)(v62 *
                                                (float)(v62 *
                                                        (float)(v62 *
                                                                (float)(v62 *
                                                                        v66)))))));
          } while (v69 != 0);
        }
        for (; v68 != 0; --v68) {
          v67 = v45 * v67;
          v66 = v62 * v66;
        }
      }
      v77 =
          (float)((float)((float)(v63 + -0x1.0000000000000p+0f) * v67) / v66) +
          0x1.0000000000000p+0f;
    }
    {
      v78 = *(_QWORD*)(v48 + 208);
      __asm__ volatile("" ::"r"(v78));
    }
    v79 = vmlaq_n_f32(v52, vsubq_f32(v54, v52), v77);
    *(_DWORD*)(v78 - 16) = LANES128(v79).n128_u32[0];
    v81 = sqrtf((float)(v60 * v60) -
                (float)(PSEUDO_UNFUSED((float)(v58 * v77) *
                                       (float)(v58 * v77)))) -
          LANES128(v51).n128_f32[1];
    *(float*)(v78 - 12) = LANES128(v50).n128_f32[1] - v81;
    v80 = *(_OWORD*)(v78 - 16);
    *((_QWORD*)&v80 + 1) = LANES128(v79).n128_u32[2];
    *(_OWORD*)(v78 - 16) = v80;
    return v81 < v42 ? v81 : v42;
  }
  return 0x0.0p+0f;
}

#pragma GCC visibility pop
