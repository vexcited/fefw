#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

// The callee writes v0 to v3 before it reads them, so none of the float
// registers left here is an argument.
void physx_Dy_FeatherstoneArticulation_propagateLinksDown(__int64, __int64,
                                                          __int64, __int64,
                                                          __int64);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj4EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj22EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
_QWORD* game_hub_d6bda0(_QWORD* result);
_QWORD*
physx_Dy_FeatherstoneArticulation_computeAndEnforceJointPositions(__int64,
                                                                  __int64);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__attribute__((swiftcall)) void game_e9fe30(PSEUDO_X8, __int64*);
__attribute__((swiftcall)) void game_hub_d6d640(PSEUDO_X8, _QWORD);
__int64* GameHr_6380e0(__int64, __int64**);
__int64 Alignment_56b600(__int64);
__int64 BaseNx_2a0820(__int64, __int64, __int64);
__int64 BaseNx_2a0cc0(__int64, char);
__int64 BaseNx_2a0e80(__int64, _QWORD*);
__int64 ControlCreator_13633c0(__int64);
__int64 FxBase_1679b0(_QWORD*);
__int64 GameReliance_8e17a0(_QWORD*, __int64, __int64);
__int64
_ZN4game21ProcJumpableSingletonINS_4gmap12_GLOBAL__N_123ProcGmapAnimalCmdBtlSeqENS2_5LabelEE9ApplyJumpEv();
__int64 GameHr_1515420();
__int64 _Z16GameStub_1515490v();
__int64 _Z16GameStub_15154a0v();
__int64 GameHr_15154c0();
__int64 GameHr_1840a20(__int64, unsigned int, __int64*, unsigned __int8, char);
__int64 GameHr_1944880(__int64, __int64);
__int64 memchr_plt(__int64, int, unsigned __int64);
__int64 fw_text_String_Assign_terminated_text(__int64, const char*);
__int64 GameHr_a08060(_QWORD*);
__int64 GameHr_d55fd0(__int64, __int64);
__int64 GameHr_d56220(__int64);
__int64 GameHr_e9fce0(__int64*, __int64, _BYTE*);
__int64 GameHr_f55b70(__int64);
__int64 GameHr_f71d40(__int64, __int64, __int64);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 LayoutAccessor_1562060(__int64 result, __int64, const char*);
__int64 LayoutAccessor_1562680(__int64 result, const char*, float);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 ProcInst_657850(__int64, __int64, __int64, char, __int64);
__int64 RelianceExpChange_174ea70(__int64, __int64*, __int64*, __int64, __int64,
                                  unsigned int);
__int64 StreamHeaderLoadTask_29c980(__int64, __int64, __int64, int, __int64,
                                    __int64, __int64);
__int64 StreamSoundLoader_29d180(__int64, __int64, __int64, int, __int64,
                                 __int64, __int64);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 dtFindNearestPolyQuery_Destroy_dtFindNearestPolyQuery(void);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_1514d20();
__int64 game_ProcInst_Register(__int64);
__int64 game_e9f200(__int64 result);
__int64 game_gameui_15d2c40(__int64, _WORD*, unsigned int, __int64, int, char);
__int64 game_hub_d6b900(__int64 result);
__int64 game_hub_f71cb0(__int64, int);
__int64 game_hub_f71fc0(__int64, __int64, __int64);
__int64 nn_audio_RemoveCircularBufferSink(_QWORD, _QWORD, _QWORD);
__int64 nn_os_CreateThread_1a0a7e0(__int64, __int64, __int64, __int64,
                                   unsigned __int64, int, int);
__int64 nn_os_CreateThread_1a0b1a0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                   _QWORD);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_SetThreadCoreMask(_QWORD, _QWORD, _QWORD);
__int64 nn_os_SetThreadName(__int64, const char*);
__int64 nn_os_UnlockMutex(__int64);
__int64 physx_Dy_PxcFsFlushVelocity(__int64 result, __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, __int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN* GameData_212c8a8;
extern _UNKNOWN* GameData_212ce38;
extern _UNKNOWN GameData_21a6130;
extern _UNKNOWN GameData_2252bd8;
extern __int128 GameData_21a6120;
extern __int64 (***GameData_212dae8)();
extern __int64 (*GameData_1fdb5c8[])();
extern __int64 (*GameData_1fdb648[])();
extern __int64 (*GameData_1fdb6c8[])();
extern __int64 (*GameData_2044668[])();
extern __int64 (*GameData_212c720)();
extern __int64 (*GameData_212d060[8])();
extern __int64 (*game_80a680_ptr_212c6d0[11])();
extern __int64 (*game_gmap_anonymous_ProcGmapAnimalCmdBtlSeq_vtable[])();
extern __int64 (*snd_g_findLanguage)(_QWORD);
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212d708;
extern __int64* GameData_212ebb0[7];
extern __int64* GameData_212ec40[5];
extern __int64* GameData_212f958[3];
extern __int64* GameData_212fac0[3];
extern __int64* GameData_212fb18[3];
extern __int64* GameData_212fd70[9];
extern __int64* GameData_212fd80[7];
extern __int64* GameData_2134878[21];
extern __int64* snd_g_memory_ptr[2];
extern __int64 GameData_212c608[2];
extern __int64 GameData_212c638;
extern __int64 GameData_212dbb8[9];
extern __int64 GameData_21323d8[6];
extern __int64 GameData_2252860;
extern __int64 GameData_2252868;
extern __int64 GameData_2252870;
extern __int64 GameData_2252880;
extern __int64 GameData_2252890;
extern __int64 GameData_22528a0;
extern __int64 GameData_22528a8;
extern __int64 GameData_22528b0;
extern __int64 GameData_22528c0;
extern __int64 GameData_22528d0;
extern __int64 GameData_22528e0;
extern __int64 GameData_22528e8;
extern __int64 GameData_22528f0;
extern __int64 GameData_2252900;
extern __int64 GameData_2252910;
extern __int64 GameData_2252920;
extern __int64 GameData_2252928;
extern __int64 GameData_2252930;
extern __int64 GameData_2252940;
extern __int64 GameData_2252950;
extern __int64 GameData_2252960;
extern __int64 GameData_2252968;
extern __int64 GameData_2252980;
extern __int64 GameData_2252990;
extern __int64 GameData_22529a0;
extern __int64 GameData_22529a8;
extern __int64 GameData_22529c0;
extern __int64 GameData_22529d0;
extern __int64 GameData_22529e0;
extern __int64 GameData_22529e8;
extern __int64 GameData_22529f0;
extern __int64 GameData_2252a00;
extern __int64 GameData_2252a10;
extern __int64 GameData_2252a20;
extern __int64 GameData_2252a28;
extern __int64 GameData_2252a30;
extern __int64 GameData_2252a40;
extern __int64 GameData_2252a50;
extern __int64 GameData_2252a60;
extern __int64 GameData_2252a68;
extern __int64 GameData_2252a70;
extern __int64 GameData_2252a80;
extern __int64 GameData_2252a90;
extern __int64 GameData_2252aa0;
extern __int64 GameData_2252aa8;
extern __int64 GameData_2252ab0;
extern __int64 GameData_2252ac0;
extern __int64 GameData_2252ad0;
extern __int64 GameData_2252ae0;
extern __int64 GameData_2252ae8;
extern __int64 GameData_2252b00;
extern __int64 GameData_2252b10;
extern __int64 GameData_2252b20;
extern __int64 GameData_2252b28;
extern __int64 GameData_2252b40;
extern __int64 GameData_2252b50;
extern __int64 GameData_2252b60;
extern __int64 GameData_2252b68;
extern __int64 GameData_2252b70;
extern __int64 GameData_2252b80;
extern __int64 GameData_2252b90;
extern __int64 GameData_2252ba0;
extern __int64 GameData_2252ba8;
extern __int64 GameData_2252bb0;
extern __int64 GameData_2252bc0;
extern __int64 GameData_2252bd0;
extern __int64 GameData_2252be0;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_script_hub_g_frame_counter_ptr[3];
extern __int64 snd_g_getLanguageInfo;
extern __int64 snd_target_s_platform;
extern __int64 ui_Manager_instance_;
extern char* GameData_20d9138[3];
extern char GameData_2252858;
extern char GameData_2252898;
extern char GameData_22528d8;
extern char GameData_2252918;
extern char GameData_2252958;
extern char GameData_2252998;
extern char GameData_22529d8;
extern char GameData_2252a18;
extern char GameData_2252a58;
extern char GameData_2252a98;
extern char GameData_2252ad8;
extern char GameData_2252b18;
extern char GameData_2252b58;
extern char GameData_2252b98;
extern int GameData_2252878;
extern int GameData_2252888;
extern int GameData_22528b8;
extern int GameData_22528c8;
extern int GameData_22528f8;
extern int GameData_2252908;
extern int GameData_2252938;
extern int GameData_2252948;
extern int GameData_2252978;
extern int GameData_2252988;
extern int GameData_22529b8;
extern int GameData_22529c8;
extern int GameData_22529f8;
extern int GameData_2252a08;
extern int GameData_2252a38;
extern int GameData_2252a48;
extern int GameData_2252a78;
extern int GameData_2252a88;
extern int GameData_2252ab8;
extern int GameData_2252ac8;
extern int GameData_2252af8;
extern int GameData_2252b08;
extern int GameData_2252b38;
extern int GameData_2252b48;
extern int GameData_2252b78;
extern int GameData_2252b88;
extern int GameData_2252bb8;
extern int GameData_2252bc8;
float sqrtf_plt(float);
float physx_Dy_FeatherstoneArticulation_updateRootBody(float*, float*, __int64,
                                                       float);
float ui_LayoutAccessor_SetTranslate(__int64*, __int64);
float32x4_t llvm_libcxx_21_libcxx_include___vector_a6c440(float32x4_t*,
                                                          __int128*,
                                                          float32x4_t*);
int __cxa_guard_acquire(__int64);
unsigned __int64 strlen_plt(const char*);
unsigned __int64 Registration_18d7920(__int64, __int64, unsigned __int64);
unsigned int* game_6b7f00(unsigned int*, unsigned __int64, unsigned int*,
                          __int64, __int64*);
void* BaseNx_2a18e0();
void* SoundVoiceNX_14e360();
void _ZdlPvm(__int64);
void _ZNSt3__15dequeIPN4game11UnrecoveredILj101EEENS_9allocatorIS4_EEE19__add_back_capacityEv(
    __int64*);
void GameHr_e5e8c0(__int64*);
void __attribute__((noreturn)) GameHr_8123d0();
void __cxa_guard_release(__int64);
void fs_638220();
void nn_detail_UnexpectedDefaultImpl();
void nn_mem_StandardAllocator_Free(__int64, __int64);
void std___1_locale_Destroy_locale(__int64);
void world_c47a00(_QWORD*, __int64*);
void __attribute__((noreturn)) game_unnamed_294090();
void __attribute__((noreturn)) game_unnamed_48d4e0();
void game_unnamed_a07d60(__int64 a1, int* a2);
void game_unnamed_c4e300(_QWORD* a1, __int64* a2);
__int64 game_unnamed_d59fd0(__int64 a1);
void game_unnamed_17e6ef0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4);
unsigned __int64 game_unnamed_18d7a10(__int64 a1, __int64 a2, int a3);

void __attribute__((noreturn)) game_unnamed_294090() { __udf(0x8002u); }

void __attribute__((noreturn)) game_unnamed_48d4e0() { __udf(0x8002u); }

void game_unnamed_a07d60(__int64 a1, int* a2)
{

#pragma clang fp contract(off)
  __int64 v4;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;
  __int64 v17;
  float v18;
  float v19;
  float32x4_t v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int128 v24;
  __int128 v25;
  __int128 v26;
  float32x4_t v27;
  float32x4_t v28;
  float32x4_t v29;
  __n64 v30;
  float v31;
  float v32;
  char v33;
  __int64* v34;
  unsigned __int64 v35;
  float32x4_t v36;
  float32x4_t v37[4];
  _QWORD v38[8];
  float32x4_t v39;

  v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
  v4 = *(_QWORD*)(*(_QWORD*)(*GameData_212d708 + 16) + 96LL);
  if (v4 == 0 | (*a2 & 0x13C) == 0) {
    if (v4 == 0 && (*a2 & 4) != 0) {
      LayoutAccessor_1562680(*(_QWORD*)a1, "Out", 0x1.0000000000000p+0f),
          v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
      v7 = *(_QWORD*)(a1 + 40);
      v8 = *(_QWORD*)(a1 + 48);
      *(_QWORD*)(a1 + 24) = 0;
      if (v7 != v8) {
        v9 = fw_memory_g_heap_manager_ptr;
        do {
          v10 = v8;
          if ((*(_BYTE*)(v8 - 32) & 1) != 0) {
            v11 = *(_QWORD*)(v8 - 16);
            if (v11 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
                v12 = 128;
              }
              else {
                v12 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v12, v11),
                  v24 = COERCE_AS(__typeof__(v24),
                                  PSEUDO_REGISTER(__n128, "v1", "=w")),
                  v25 = COERCE_AS(__typeof__(v25),
                                  PSEUDO_REGISTER(__n128, "v2", "=w")),
                  v26 = COERCE_AS(__typeof__(v26),
                                  PSEUDO_REGISTER(__n128, "v3", "=w")),
                  v27 = COERCE_AS(__typeof__(v27),
                                  PSEUDO_REGISTER(__n128, "v1", "=w")),
                  v28 = COERCE_AS(__typeof__(v28),
                                  PSEUDO_REGISTER(__n128, "v2", "=w")),
                  v29 = COERCE_AS(__typeof__(v29),
                                  PSEUDO_REGISTER(__n128, "v3", "=w"));
            }
          }
          v8 -= 56;
          if ((*(_BYTE*)(v10 - 56) & 1) != 0) {
            v13 = *(_QWORD*)(v10 - 40);
            if (v13 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
                v14 = 128;
              }
              else {
                v14 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v14, v13),
                  v24 = COERCE_AS(__typeof__(v24),
                                  PSEUDO_REGISTER(__n128, "v1", "=w")),
                  v25 = COERCE_AS(__typeof__(v25),
                                  PSEUDO_REGISTER(__n128, "v2", "=w")),
                  v26 = COERCE_AS(__typeof__(v26),
                                  PSEUDO_REGISTER(__n128, "v3", "=w")),
                  v27 = COERCE_AS(__typeof__(v27),
                                  PSEUDO_REGISTER(__n128, "v1", "=w")),
                  v28 = COERCE_AS(__typeof__(v28),
                                  PSEUDO_REGISTER(__n128, "v2", "=w")),
                  v29 = COERCE_AS(__typeof__(v29),
                                  PSEUDO_REGISTER(__n128, "v3", "=w"));
            }
          }
        } while (v8 != v7);
      }
      *(_QWORD*)(a1 + 48) = v7;
      v15 = *a2;
      if ((*a2 & 0x40) != 0) {
        goto LABEL_29;
      }
      goto LABEL_30;
    }
  }
  else {
    *(_QWORD*)(a1 + 24) = v4;
    *(_QWORD*)(a1 + 32) = v4;
    if ((({
           __auto_type t_ = GameHr_a08060((_QWORD*)a1);
           v24 =
               COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w"));
           v25 =
               COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w"));
           v26 =
               COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w"));
           v27 =
               COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w"));
           v28 =
               COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w"));
           v29 =
               COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
           t_;
         }) &
         1) != 0 ||
        (*a2 & 4) != 0) {
      LayoutAccessor_1562680(*(_QWORD*)a1, "In", 0x1.0000000000000p+0f),
          v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
    }
  }
  v15 = *a2;
  if ((*a2 & 0x40) != 0) {
  LABEL_29:
    GameHr_a08060((_QWORD*)a1),
        v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
        v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
        v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
    v15 = *a2;
  }
LABEL_30:
  if ((v15 & 3) != 0) {
    v16 = *(_QWORD*)(a1 + 32);
    if (v16 != 0) {
      v17 = *(_QWORD*)(v16 + 40);
      v18 = *(float*)(a1 + 16);
      v19 = *(float*)(a1 + 20);
      LANES128(v36).n128_u64[0] = *(_QWORD*)(v16 + 32);
      LANES128(v36).n128_f32[0] =
          (float)(v18 * 0x1.99999a0000000p-3f) + LANES128(v36).n128_f32[0];
      LANES128(v20).n128_u64[0] = LANES128(v36).n128_u64[0];
      LANES128(v20).n128_f32[2] =
          *(float*)&v17 - (float)(v19 * 0x1.99999a0000000p-3f);
      LANES128(v20).n128_u32[3] = 0;
      v36 = v20;
      v21 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)GameData_212c638 + 32LL) - 8LL);
      v23 = *(_QWORD*)(v21 + 24);
      v22 = *(_QWORD*)(v21 + 32);
      if (v22 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v22 + 8), 1u,
                                  memory_order_relaxed);
      }
      *(__n128*)v38 =
          ((__n128 (*)(__int64)) * (_QWORD*)(*(_QWORD*)v23 + 16LL))(v23),
      v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
      v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
      *(_OWORD*)&v38[2] = v24;
      *(_OWORD*)&v38[4] = v25;
      *(_OWORD*)&v38[6] = v26;
      v37[0] = COERCE_FLOAT32X4_T(
          ((__n128 (*)(__int64)) * (_QWORD*)(*(_QWORD*)v23 + 24LL))(v23)),
      v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
      v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
      v37[1] = v27;
      v37[2] = v28;
      v37[3] = v29;
      v39 = llvm_libcxx_21_libcxx_include___vector_a6c440(&v36, (__int128*)v38,
                                                          v37),
      v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
      v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
      LANES64(v30).n64_u64[0] = LANES128(v39).n128_u64[0];
      v31 = LANES128(v39).n128_f32[2];
      v32 = v31;
      if (v22 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v22 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        v35 = LANES64(v30).n64_u64[0];
        (*(void (**)(__int64))(*(_QWORD*)v22 + 16LL))(v22),
            v24 =
                COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v25 =
                COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v29 =
                COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
        std___1___shared_weak_count___release_weak(v22),
            v24 =
                COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v25 =
                COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v29 =
                COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
        LANES64(v30).n64_u64[0] = v35;
      }
      v33 = 0;
      if (v32 <= 0x0.0p+0f &&
          LANES64(v30).n64_f32[0] >= -0x1.e000000000000p+10f &&
          LANES64(v30).n64_f32[0] <= 0x1.e000000000000p+11f &&
          LANES64(v30).n64_f32[1] >= -0x1.e000000000000p+10f &&
          LANES64(v30).n64_f32[1] <= 0x1.7700000000000p+11f) {
        v34 = *(__int64**)a1;
        LODWORD(v38[1]) = 0;
        *(float*)v38 = LANES64(v30).n64_f32[0] + -0x1.e000000000000p+9f;
        *((float*)v38 + 1) = 0x1.0e00000000000p+9f - LANES64(v30).n64_f32[1];
        ui_LayoutAccessor_SetTranslate(v34, (__int64)v38),
            v24 =
                COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v25 =
                COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v29 =
                COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
        v33 = 1;
      }
      LayoutAccessor_155e830(*(_QWORD*)a1, v33),
          v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
    }
  }
}

void game_unnamed_c4e300(_QWORD* a1, __int64* a2)
{
  unsigned __int64 v2;
  __int64 v3;
  __int64 v6;
  char* v7;
  unsigned __int64 v8;
  unsigned int* v9;
  unsigned int* v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;
  __int64 v17;
  unsigned int* v18;
  unsigned int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  int v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  unsigned __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  bool v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  struct {
    __int64 v43[2];
    char* v44;
    __int64 v45;
  } v43_;
  __int64 v46[2];

  v11 = COERCE_AS(__typeof__(v11),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v2 = a1[7] + a1[6] - 1LL;
  v3 = *(_QWORD*)(*(_QWORD*)(a1[3] + 8 * (v2 >> 9)) + 8 * (v2 & 0x1FF));
  if (v3 == 0) {
    return;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    fw_text_String_CopyTerminated(v43_.v43, a2[2], a2[1]),
        v11 = COERCE_AS(__typeof__(v11),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  else {
    v6 = a2[1];
    v43_.v43[0] = *a2;
    v43_.v43[1] = v6;
    v43_.v44 = (const char*)a2[2];
  }
  if ((*(_BYTE*)v3 & 0x7F) != 8 ||
      ((v43_.v43[0] & 1) == 0 ? (v7 = (char*)v43_.v43 + 1) : (v7 = v43_.v44),
       v8 = ({
         __auto_type t_ = strlen_plt(v7);
         v11 = COERCE_AS(__typeof__(v11),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
         t_;
       }),
       v9 = *(unsigned int**)(v3 + 1), v46[0] = (__int64)v7, v46[1] = v8,
       v10 = ({
         __auto_type t_ = game_6b7f00(v9, 0, v9, v9[1], v46);
         v11 = COERCE_AS(__typeof__(v11),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
         t_;
       }),
       v11 == v9[1])) {
    v12 = 0;
    if ((v43_.v43[0] & 1) == 0) {
      goto LABEL_20;
    }
  LABEL_16:
    if (v43_.v44 != nullptr) {
      v17 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v17 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v17, (__int64)v43_.v44),
          v11 = COERCE_AS(__typeof__(v11),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    goto LABEL_20;
  }
  v13 = *v10;
  if (v11 >= v13) {
    v15 = v11 - v13;
    v16 = __clz((unsigned int)(v15 + 16));
    v14 = *(_QWORD*)(*((_QWORD*)v10 + 2) + 8 * (27 - v16) + 8) +
          32LL * (unsigned int)(v15 - *((_DWORD*)GameData_212ce38 + 28 - v16));
  }
  else {
    v14 = *((_QWORD*)v10 + 1) + 32 * v11;
  }
  v12 = v14 + 16;
  if ((v43_.v43[0] & 1) != 0) {
    goto LABEL_16;
  }
LABEL_20:
  if (v12 != 0 && (*(_BYTE*)v12 & 0x7F) == 7) {
    v18 = *(unsigned int**)(v12 + 1);
    v19 = v18[1];
    v20 = v19 >= 3 ? 3LL : v19;
    if (v19 != 0) {
      v21 = 16 * v20;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      do {
        v25 = *v18;
        if (v24 >= v25) {
          v27 = v24 - v25;
          v28 = __clz((unsigned int)(v27 + 16));
          v26 = *(_QWORD*)(*((_QWORD*)v18 + 2) + 8 * (27 - v28) + 8) +
                16LL * (unsigned int)(v27 -
                                      *((_DWORD*)GameData_212ce38 + 28 - v28));
        }
        else {
          v26 = *((_QWORD*)v18 + 1) + v23;
        }
        v29 = a1[3];
        v30 = a1[4];
        v31 = ((v30 - v29) << 6) - 1;
        if (v30 == v29) {
          v31 = 0;
        }
        v32 = a1[7] + a1[6];
        if (v31 == v32) {
          _ZNSt3__15dequeIPN4game11UnrecoveredILj101EEENS_9allocatorIS4_EEE19__add_back_capacityEv(
              a1 + 2),
              v11 = COERCE_AS(__typeof__(v11),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
          v29 = a1[3];
          v32 = a1[7] + a1[6];
        }
        *(_QWORD*)(*(_QWORD*)(v29 + 8 * (v32 >> 9)) + 8 * (v32 & 0x1FF)) = v26;
        LOWORD(v43_.v43[0]) = 0;
        ++a1[7];
        v43_.v45 = a2[3] + v22;
        world_c47a00(a1, v43_.v43),
            v11 = COERCE_AS(__typeof__(v11),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        if ((v43_.v43[0] & 1) != 0 && v43_.v44 != nullptr) {
          if (*(_QWORD*)(fw_memory_g_heap_manager + 200) != 0) {
            v33 = 128;
          }
          else {
            v33 = 56;
          }
          nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v33,
                                        (__int64)v43_.v44),
              v11 = COERCE_AS(__typeof__(v11),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
        v35 = a1[3];
        v34 = a1[4];
        v36 = v34 - v35;
        v37 = v34 == v35;
        v39 = a1[6];
        v38 = a1[7];
        v40 = (v36 << 6) - 1;
        if (v37) {
          v40 = 0;
        }
        a1[7] = v38 - 1;
        if ((unsigned __int64)(v40 - (v38 + v39) + 1) >= 0x400) {
          v41 = *(_QWORD*)(v34 - 8);
          if (v41 != 0) {
            if (*(_QWORD*)(fw_memory_g_heap_manager + 200) != 0) {
              v42 = 128;
            }
            else {
              v42 = 56;
            }
            nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v42, v41),
                v11 =
                    COERCE_AS(__typeof__(v11),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
            v34 = a1[4];
          }
          a1[4] = v34 - 8;
        }
        ++v24;
        v23 += 16;
        v22 += 4;
      } while (v21 != v23);
    }
  }
}

__int64 game_unnamed_d59fd0(__int64 a1)
{

#pragma clang fp contract(off)
  float v2;
  float v3;
  __int64 result;
  unsigned __int64 v8;
  float32x4_t* v9;
  __int64 v10;
  float32x4_t v11;
  __int64 v12;
  float32x4_t v13;
  float32x4_t v14;
  int16x4_t v15;
  float32x4_t v16;
  __int64* v17;
  __int64* v18;
  unsigned __int32 v19;
  unsigned __int8 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  bool v24;
  unsigned __int32 v25;
  float32x4_t v26;

  v2 = *(float*)(a1 + 1756);
  v3 =
      fabsf((float)(*(float*)(*(_QWORD*)game_script_hub_g_frame_counter_ptr[0] +
                              160LL) *
                    0x1.0aef000000000p+4f) /
            0x1.f400000000000p+9f);
  if (v2 > 0x0.0p+0f) {
    v2 = v2 - v3;
    if (!(v2 < 0x0.0p+0f)) {
      goto LABEL_7;
    }
  }
  else if (!(v2 < 0x0.0p+0f) || (v2 = v2 + v3, !(v2 > 0x0.0p+0f))) {
  LABEL_7:
    *(float*)(a1 + 1756) = v2;
    game_hub_d6b900(a1 + 16);
    game_hub_d6bda0((_QWORD*)(a1 + 16));
    result = *(_QWORD*)(a1 + 1560);
    if (result != 0) {
      result = std___1___shared_weak_count_lock(result);
      if (result != 0) {
        v9 = *(float32x4_t**)(a1 + 1552);
        v10 = result;
        if (v9 == nullptr) {
          goto LABEL_32;
        }
        if (*(_BYTE*)(a1 + 48) == 1) {
          v11 = *(float32x4_t*)(a1 + 32);
          v12 = *(_QWORD*)(a1 + 1192);
          if (v12 == 0) {
            goto LABEL_19;
          }
        }
        else if (*(_BYTE*)(a1 + 80) == 1) {
          v11 = *(float32x4_t*)(a1 + 64);
          v12 = *(_QWORD*)(a1 + 1192);
          if (v12 == 0) {
            goto LABEL_19;
          }
        }
        else {
          {
            __typeof__(v8) z_ = (__typeof__(v8)){0};
            LODWORD(z_) = *(_DWORD*)(a1 + 268);
            v8 = z_;
          }
          LANES128(v13).n128_u64[0] = *(_QWORD*)(a1 + 260);
          LANES128(v13).n128_u64[1] = v8;
          v11 = vaddq_f32(*(float32x4_t*)(a1 + 16), v13);
          v12 = *(_QWORD*)(a1 + 1192);
          if (v12 == 0) {
          LABEL_19:
            if (LANES128(v9[4]).n128_u8[0] != 1) {
              v9[3] = v11;
              LANES128(v9[4]).n128_u8[0] = 1;
              goto LABEL_25;
            }
            LANES64(v15).n64_u64[0] =
                LANES64_OF(vmovn_s32(vceqq_f32(v9[3], v11))).n64_u64[0];
            if ((LANES64(v15).n64_u8[0] & 1) == 0 ||
                (LANES64(v15).n64_u8[2] & 1) == 0 ||
                (LANES64(v15).n64_u8[4] & 1) == 0) {
              LANES128(v9[3]).n128_u64[0] = LANES128(v11).n128_u64[0];
              v16 = v9[3];
              LANES128(v16).n128_u64[1] = LANES128(v11).n128_u32[2];
              v9[3] = v16;
            LABEL_25:
              v17 = GameData_212ebb0[0];
              v18 = (__int64*)GameData_212dbb8[0];
              v19 = GameHr_f71d40(*GameData_212ebb0[0], (__int64)&v9[3],
                                  *(_QWORD*)GameData_212dbb8[0] + 64LL);
              v20 = LANES128(v9[4]).n128_u8[0];
              LANES128(v9[13]).n128_u32[1] = v19;
              if ((v20 & 1) == 0) {
                GameHr_8123d0();
              }
              v21 = *v18;
              v22 = *v17;
              v23 = GameHr_f71d40(v22, (__int64)&v9[3], v21 + 64);
              result = game_hub_f71cb0(v23, v23);
              if ((result & 1) != 0) {
                result = game_hub_f71fc0(v22, (__int64)&v9[3], v21 + 64);
                v24 = (_DWORD)result == 0 || (*(_BYTE*)(v22 + 32) & 2) != 0;
              }
              else {
                v24 = false;
              }
              LANES128(v9[13]).n128_u8[8] = v24;
            }
          LABEL_32:
            if (atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
              return std___1___shared_weak_count___release_weak(v10);
            }
            return result;
          }
        }
        if (*(_QWORD*)(v12 + 16) != *(_QWORD*)(v12 + 8)) {
          v25 = LANES128(v11).n128_u32[1];
          result = (__int64)X8CALL_X0(void*,
                                      game_hub_d6d640((void*)(&v26), a1 + 16));
          v14 = v26;
          LANES128(v14).n128_u32[1] = v25;
          LANES128(v14).n128_u32[3] = 0;
          v11 = v14;
        }
        goto LABEL_19;
      }
    }
    return result;
  }
  v2 = 0x0.0p+0f;
  goto LABEL_7;
}

void game_unnamed_17e6ef0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  char* v13;
  __int64 v14;
  struct {
    unsigned __int8 v15;
    _BYTE v16[15];
    char* v17;
    unsigned int v18;
    char gap36_[4];
    char v19;
    char v20;
    char gap42_[2];
    int v21;
    unsigned int v22;
    char gap52_[4];
    __int64 v23;
  } v15_;

  if (snd_g_findLanguage != nullptr) {
    v7 = snd_g_findLanguage(a2);
  }
  else {
    v7 = 0;
  }
  (*(__attribute__((swiftcall)) void (**)(
      PSEUDO_X8, unsigned __int64))&snd_g_getLanguageInfo)(
      (void*)(char*)&v15_.v15, v7);
  v8 = *(_QWORD*)(a3 + 8);
  v9 = *(_QWORD*)(a3 + 16);
  v10 = *(_QWORD*)(a4 + 8);
  v11 = *(_QWORD*)(a4 + 16);
  if (v15_.v19 == 1) {
    if ((unsigned int)nn_os_CreateThread_1a0a7e0(a1 + 16, v8, v9, v10, v11,
                                                 v15_.v18, v15_.v21) != 0) {
      goto LABEL_6;
    }
  }
  else if ((unsigned int)nn_os_CreateThread_1a0b1a0(a1 + 16, v8, v9, v10, v11,
                                                    v15_.v18) != 0) {
  LABEL_6:
    if ((v15_.v15 & 1) == 0) {
      return;
    }
    goto LABEL_20;
  }
  if (v15_.v20 == 1) {
    nn_os_SetThreadCoreMask(a1 + 16, v15_.v22, v15_.v23);
  }
  if ((v15_.v15 & 1) != 0) {
    v12 = *(_QWORD*)&v15_.v16[7];
  }
  else {
    v12 = (unsigned __int64)v15_.v15 >> 1;
  }
  if (v12 != 0) {
    if ((v15_.v15 & 1) != 0) {
      v13 = v15_.v17;
    }
    else {
      v13 = v15_.v16;
    }
    nn_os_SetThreadName(a1 + 16, v13);
  }
  *(_QWORD*)(a1 + 8) = v7;
  GameHr_1944880(*(_QWORD*)GameData_21323d8[0], a1);
  if ((v15_.v15 & 1) != 0) {
  LABEL_20:
    if (v15_.v17 != nullptr) {
      v14 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v14 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, (__int64)v15_.v17);
    }
  }
}

unsigned __int64 game_unnamed_18d7a10(__int64 a1, __int64 a2, int a3)
{
  __int64 v3;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  int v15;
  unsigned __int64 v16;
  char v17;
  unsigned __int64 v18;
  char v20[768];
  struct {
    _QWORD v21[2];
    __int64 v22;
  } v21_;
  struct {
    __int64* v23[2];
    _QWORD* v24;
    __int64 v25;
  } v23_;
  struct {
    char v26[8];
    char v27;
  } v26_;
  struct {
    _QWORD v28[2];
    int v29;
    char gap876_[4];
    __int64 v30;
    __int64 v31;
  } v28_;
  struct {
    _QWORD v32[2];
    __int64 v33;
    void(__attribute__((noreturn)) * v34)();
    _QWORD* v35;
    char* v36;
  } v32_;
  _QWORD v37[2];
  __int64 v38;
  unsigned __int64 v39;

  v3 = a2 + 256;
  v6 = strlen_plt((const char*)(a2 + 256));
  v7 = memchr_plt(v3, 58, v6);
  v8 = v7 - v3;
  if (v7 == 0) {
    v8 = -1;
  }
  if (v8 == -1) {
    v9 = 0;
  }
  else {
    v9 = v8 + 2;
  }
  v10 = v3 + v9;
  v11 = v6 - v9;
  if (a3 == 2) {
    v12 = a1;
    v38 = v10;
    v39 = v11;
  LABEL_12:
    v13 = Registration_18d7920(v12, v38, v39);
    v14 = v13 & 0xFFFFFFFF00000000LL;
    v15 = v13;
    return (unsigned __int8)v13 | v14 | v15 & 0xFFFFFF00;
  }
  if (a3 == 1) {
    v21_.v21[0] = v10;
    v21_.v21[1] = v11;
    v21_.v22 = 13;
    v28_.v29 = 0;
    v26_.v26[0] = 0;
    v32_.v32[0] = v20;
    v32_.v32[1] = -1;
    v32_.v33 = 0;
    v32_.v34 = fs_638220;
    v26_.v27 = 0;
    v32_.v35 = v37;
    v32_.v36 = v20;
    v37[0] = 767;
    v37[1] = 0;
    v28_.v28[0] = "{}.zst";
    v28_.v28[1] = v28_.v28[0] + 6;
    v28_.v30 = 0;
    v28_.v31 = 1;
    v23_.v24 = v21_.v21;
    v23_.v25 = 13;
    v23_.v23[0] = v32_.v32;
    v23_.v23[1] = (_QWORD*)1;
    GameHr_6380e0((__int64)v28_.v28, v23_.v23);
    if (v26_.v27 == 1) {
      std___1_locale_Destroy_locale((__int64)v26_.v26);
    }
    v32_.v36[v32_.v33] = 0;
    v39 = strlen_plt(v20);
    v38 = (__int64)v20;
    v12 = a1;
    goto LABEL_12;
  }
  v21_.v21[0] = v10;
  v21_.v21[1] = v11;
  v21_.v22 = 13;
  v28_.v29 = 0;
  v26_.v26[0] = 0;
  v32_.v32[0] = v20;
  v32_.v32[1] = -1;
  v32_.v33 = 0;
  v32_.v34 = fs_638220;
  v26_.v27 = 0;
  v32_.v35 = v37;
  v32_.v36 = v20;
  v37[0] = 767;
  v37[1] = 0;
  v28_.v28[0] = "{}.zst";
  v28_.v28[1] = v28_.v28[0] + 6;
  v28_.v30 = 0;
  v28_.v31 = 1;
  v23_.v24 = v21_.v21;
  v23_.v25 = 13;
  v23_.v23[0] = v32_.v32;
  v23_.v23[1] = (_QWORD*)1;
  GameHr_6380e0((__int64)v28_.v28, v23_.v23);
  if (v26_.v27 == 1) {
    std___1_locale_Destroy_locale((__int64)v26_.v26);
  }
  v32_.v36[v32_.v33] = 0;
  v39 = strlen_plt(v20);
  v16 = Registration_18d7920(a1, (__int64)v20, v39);
  v17 = v16;
  v18 = v16 & 0xFFFFFFFF00000000LL;
  v13 = Registration_18d7920(a1, v10, v11);
  v14 = v13 & 0xFFFFFFFF00000000LL;
  v15 = 0;
  if ((v13 & 1) == 0) {
    v14 = 0;
  }
  if ((v17 & 1) != 0) {
    LOBYTE(v13) = 1;
  }
  else {
    LOBYTE(v13) = v13 & 1;
  }
  if ((v17 & 1) != 0) {
    v14 = v18;
  }
  return (unsigned __int8)v13 | v14 | v15 & 0xFFFFFF00;
}

#pragma GCC visibility pop
