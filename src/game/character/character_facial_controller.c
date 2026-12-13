#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 CharacterTrailModule_d3d7a0(_QWORD, _QWORD, _QWORD);
__int64 CharacterTrailModule_d3d960(__int64, __int64);
__int64 FileManager_10e120(_QWORD, _QWORD);
__int64 GameHr_10adb80(_QWORD, _QWORD, long double);
__int64 CharacterFacialController_10b39a0_hr(_QWORD);
__int64 _Z15GameStub_118ff0m(_QWORD);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern _UNKNOWN GameData_1a8e4ab;
extern _UNKNOWN GameData_1aa1728;
extern _UNKNOWN GameData_1abbaec;
extern _UNKNOWN GameData_1af6361;
extern __int64 (*GameData_2008fd0[])();
extern __int64 (*game_character_CharacterBaseModule_vtable)();
extern __int64 (*game_character_CharacterFacialController_vtable[])();
extern __int64 (*kaneko_WPHolder_vtable[])();
extern __int64 GameData_2265eb0;
extern int GameData_21d92e0;
extern int GameData_2235720;
void CharacterFacialController_10b2280_rt(__int64, unsigned int, float);
void CharacterFacialController_10b2650(__int64 a1, int a2, __n128 a3);
void CharacterFacialController_10b2950(__int64 a1, __int64 a2, __n128 a3);
__int64 CharacterFacialController_10b2a20(__int64 result);
__n128 CharacterFacialController_Destructor(__int64 a1);
__int64 CharacterFacialController_10b4280(__int64 result, float);
__int64 CharacterFacialController_10b3cb0_hr(_QWORD, _QWORD, float);
__int64 MaterialAnimModule_be7090(_QWORD*, __int64, unsigned __int64, float);
__int64 Model_a661a0(__int64, int, __int64, int);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 nn_os_ConvertToTimeSpan(_QWORD, long double);
__int64 nn_os_LockMutex(_QWORD);
__int64 nn_os_UnlockMutex(_QWORD);
__int64 snd_fnd_WeakHandle_isValid(__int64*);
__int64 wld_Crc32(_QWORD, _QWORD, _QWORD);
extern _UNKNOWN* GameData_212eaa0;
extern _UNKNOWN game_g_random_mutex;
extern __int64 (*GameData_1fc0970[])();
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64 GameData_212d270;
extern __int64 GameData_21d8778;
extern __int64 GameData_21ec7b0;
extern __int64 game_script_hub_g_frame_counter;
extern int* GameData_212ea98;
float* GameHr_a1b580(__int64, float);
float game_templates_a5e890(float, float);
float powf(float, float);
void CharacterFacialController_10b2650_alt1(__int64, int) __asm__(
    "CharacterFacialController_10b2650");
void __attribute__((noreturn)) String_60a250(_QWORD);
void CharacterFacialController_10b2280(__int64 a1, unsigned int a2, float a3);
void CharacterFacialController_Unknown5(__int64 a1);
float CharacterFacialController_10b3f60(__int64 a1, char a2, float result);
void CharacterFacialController_10b4440_alt1(
    float* a1, char a2,
    long double a3) __asm__("CharacterFacialController_10b4440");
__int64 CharacterTrailModule_d3d630(_QWORD*, __int64*, __int64, int);
__int64 ResFile_5e5f00(__int64);
__int64 game_character_10b3240(__int64 result, _QWORD*);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 wld_Crc32_alt1(int, unsigned __int8*,
                       unsigned __int64) __asm__("wld_Crc32");
__int64 GameHr_be7140(_QWORD*, __int64*, __int64, char);
bool ResFile_ad7390(_QWORD*);
extern __int64 (*GameData_2008ef0[])();
int __cxa_guard_acquire_alt1(__int64) __asm__("__cxa_guard_acquire");
int strncmp(const char*, const char*, unsigned __int64);
unsigned __int64 strlen(const char*);
void CharacterFacialController_10adda0_hr(__int64, __int64);
void MaterialAnimModule_be9e20(_QWORD*);
void __cxa_guard_release_alt1(__int64) __asm__("__cxa_guard_release");
void game_character_CharacterFacialController_Startup(__int64 a1);
_QWORD* game_10a0100(_QWORD* result, const char*);
__int64 nn_os_ConvertToTimeSpan_alt1(_QWORD) __asm__("nn_os_ConvertToTimeSpan");
float powf_alt1(float, float) __asm__("powf");
void CharacterFacialController_10b4440(float* a1, char a2, float a3);
__int64 CharacterFacialController_10b2650_alt2(__int64 result, int);
float CharacterFacialController_10b4280_alt1(__int64 result, float);
float powf_plt(float, float);
float game_109d070();
void game_character_10b3d80(__int64);

extern __int64 fw_memory_g_heap_manager_ptr;
int memcmp(__int64, __int64, unsigned __int64);
__attribute__((swiftcall)) void
memory_a6ea10_rt_alt1(PSEUDO_X8, __int64, int) __asm__("memory_a6ea10");
void nn_mem_StandardAllocator_Free(__int64, __int64);
void CharacterFacialController_10adda0(__int64 a1, __int64 a2);
__int64 BlendLayer_d2ae40(_QWORD);
__int64 SkeletalBlendCallback_ce45a0(_QWORD, __int64);
__int64 CharacterFacialController_10b39a0(__int64 result);
__int64 AnimLayerCtrlModule_ce3880(_QWORD, _QWORD, _QWORD, float);
__int64 CharacterFacialController_10b3cb0(__int64 a1, __int64 a2, float a3);

__int64 AnimLayerCtrlModule_ce3880_alt1(__int64, __int64, int, double);
__int64 AnimLayerCtrlModule_ce3970(__int64, __int64, __int64, int, float);
extern _BYTE GameData_1abbaec_alt1[];
extern _BYTE GameData_1af6361_alt1[];
extern char* GameData_2008fe0;
extern int* GameData_212df08;
extern _UNKNOWN* GameData_212df10;
extern _UNKNOWN* GameData_212df28;
extern int* GameData_212ed88;
extern _UNKNOWN* GameData_212ed90;
_DWORD* GameHr_10ad920(_DWORD* result, _BYTE*);
void GameHr_a8c0c0(__int64);
__int64 GameHr_ce3010(__int64, __int64, __int64, unsigned int, unsigned int);
void __attribute__((noreturn)) std_vector_throw_length_error();
void SkeletalBlendCallback_ce3be0(_QWORD*, const char**, __int64, unsigned int,
                                  int, float);
void _ZNSt3__16vectorIN4game16UnrecoveredValueILj2ELm16ELm8EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
    __int64*, _QWORD*);
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
int __cxa_guard_acquire_alt2(__int64);
void __cxa_guard_release_alt2(__int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 memcpy(__int64, __int64, unsigned __int64);
__int64 nn_os_LockMutex_alt1(__int64);
__int64 nn_os_UnlockMutex_alt1(__int64);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__int64 wld_Crc32_alt2(int, unsigned __int8*, unsigned __int64);
__int64 CharacterFacialController_10b3240(__int64 result, _QWORD* a2);
__int64 AnimLayerCtrlModule_ce3880_alt2(__int64, __int64, int, float);
__attribute__((swiftcall)) void BlendLayer_d2b700(PSEUDO_X8, __int64*);
float SkeletalBlendCallback_ce4db0(__int64, int);
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev();
void CharacterFacialController_10b3d80(__int64 a1);

void game_character_CharacterFacialController_Startup(__int64 a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v5;
  __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 i;
  __int64 v22;
  __int64 v23;
  __int64 v25;
  __int64 v26;
  unsigned __int8 explicit;
  int* v28;
  __int64 v29;
  __int64 v30;
  int v31;
  _QWORD* v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  unsigned int v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  unsigned __int64 v44;
  __int64 v45;
  __int64 v46;
  const char* v47;
  unsigned __int64 v48;
  int v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  int v53;
  _QWORD* v54;
  __int64 v55;
  struct {
    _QWORD v56[4];
    _QWORD* v57;
  } v56_;
  struct {
    __int64 v58;
    __int64 v59;
  } v58_;

  v1 = *(_QWORD*)(a1 + 32);
  if (v1 != 0) {
    v3 = *(_QWORD*)(a1 + 40);
    if (*(_QWORD*)(v1 + 8) == -1 || v3 == 0) {
      GameData_2235720 = 0;
    }
    else if ((*(_BYTE*)(v3 + 340) & 0x40) != 0) {
      return;
    }
    if (*(_QWORD*)(v1 + 8) == -1 || v3 == 0) {
      v5 = 0;
    }
    else {
      v5 = *(_QWORD*)(v3 + 392);
      v7 = *(_QWORD*)(v3 + 400);
      if (v7 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v7 + 8), 1u,
                                  memory_order_relaxed);
        if (atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
          std___1___shared_weak_count___release_weak_alt1(v7);
        }
      }
    }
  }
  else {
    v5 = 0;
    GameData_2235720 = 0;
  }
  v8 = *(unsigned __int8*)(v5 + 1336);
  if ((v8 & 1) != 0) {
    v9 = *(_QWORD*)(v5 + 1344);
  }
  else {
    v9 = v8 >> 1;
  }
  if (v9 != 0 || (((v10 = *(unsigned __int8*)(v5 + 1360)) & 1) != 0
                      ? (v11 = *(_QWORD*)(v5 + 1368))
                      : (v11 = v10 >> 1),
                  v11 != 0)) {
    v12 = *(_QWORD*)(v5 + 1384);
    if (v12 != 0 && *(_BYTE*)(v12 + 165) == 1 && ResFile_ad7390((_QWORD*)v12)) {
      v13 = *(_QWORD*)(v5 + 1384);
      if (*(_BYTE*)(v13 + 165) == 1 && ResFile_ad7390(*(_QWORD**)(v5 + 1384))) {
        v14 = ResFile_5e5f00(*(_QWORD*)(*(_QWORD*)(v13 + 8) + 592LL));
        if (v14 != 0) {
          v15 = *(_QWORD*)(a1 + 32);
          v16 = v14;
          if (v15 != 0) {
            v17 = 0;
            if (*(_QWORD*)(v15 + 8) != -1) {
              v18 = *(_QWORD*)(a1 + 40);
              if (v18 != 0) {
                v17 = *(_QWORD*)(v18 + 392);
                v19 = *(_QWORD*)(v18 + 400);
                if (v19 != 0) {
                  atomic_fetch_add_explicit((atomic_ullong* volatile)(v19 + 8),
                                            1u, memory_order_relaxed);
                  if (atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
                    (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
                    std___1___shared_weak_count___release_weak_alt1(v19);
                  }
                }
              }
            }
          }
          else {
            v17 = 0;
          }
          v20 = v17 + 1736;
          for (i = 10176; i != 0; i -= 424) {
            CharacterFacialController_10adda0_hr(v16, v20 - 288);
            CharacterFacialController_10adda0_hr(v16, v20 - 192);
            CharacterFacialController_10adda0_hr(v16, v20 - 96);
            CharacterFacialController_10adda0_hr(v16, v20);
            v20 += 424;
          }
          v22 = *(_QWORD*)(a1 + 32);
          if (v22 != 0) {
            v23 = *(_QWORD*)(a1 + 40);
            if (*(_QWORD*)(v22 + 8) != -1 && v23 != 0) {
              game_character_10b3240(a1 + 120, *(_QWORD**)(a1 + 40));
              v25 = *(_QWORD*)(v23 + 112);
              *(_QWORD*)(a1 + 232) = v23;
              *(_QWORD*)(a1 + 208) = v25;
              if ((*(_BYTE*)(a1 + 357) & 1) == 0) {
                v26 = *(_QWORD*)(v23 + 416);
                if (v26 != 0) {
                  explicit = atomic_load_explicit(
                      (atomic_uchar* volatile)GameData_212eaa0,
                      memory_order_acquire);
                  v28 = GameData_212ea98;
                  if ((explicit & 1) == 0 &&
                      __cxa_guard_acquire_alt1((__int64)GameData_212eaa0) !=
                          0) {
                    *v28 = wld_Crc32_alt1(0, "MaterialAnimModule", 0x12u);
                    __cxa_guard_release_alt1((__int64)GameData_212eaa0);
                  }
                  v29 = *(_QWORD*)(v26 + 512);
                  v30 = v29;
                  do {
                    if (v30 == *(_QWORD*)(v26 + 504)) {
                      goto LABEL_77;
                    }
                    v31 = *(_DWORD*)(v30 - 16);
                    v30 -= 16;
                    v29 -= 16;
                  } while (v31 != *v28);
                  if (*(_QWORD*)(v26 + 512) != v29) {
                    v32 = *(_QWORD**)(v29 + 8);
                    if (v32 != nullptr) {
                      v33 = *(_QWORD*)(a1 + 40);
                      (void)*(volatile __int64*)(*(_QWORD*)(a1 + 32) + 8);
                      v35 = *(_QWORD*)(v33 + 392);
                      v34 = *(_QWORD*)(v33 + 400);
                      if (v34 != 0) {
                        atomic_fetch_add_explicit(
                            (atomic_ullong* volatile)(v34 + 8), 1u,
                            memory_order_relaxed);
                        if (atomic_fetch_add((atomic_ullong* volatile)(v34 + 8),
                                             0xFFFFFFFFFFFFFFFFLL) == 0) {
                          (*(void (**)(__int64))(*(_QWORD*)v34 + 16LL))(v34);
                          std___1___shared_weak_count___release_weak_alt1(v34);
                        }
                      }
                      v36 = *(_QWORD*)(v35 + 1384);
                      if (v36 != 0 && *(_BYTE*)(v36 + 165) == 1 &&
                          ResFile_ad7390((_QWORD*)v36)) {
                        v37 = *(_QWORD*)(v35 + 1384);
                        if (*(_BYTE*)(v37 + 165) == 1 &&
                            ResFile_ad7390(*(_QWORD**)(v35 + 1384))) {
                          v38 = ResFile_5e5f00(
                              *(_QWORD*)(*(_QWORD*)(v37 + 8) + 592LL));
                          if (v38 != 0) {
                            v39 = v38;
                            v40 = *(unsigned __int16*)(v38 + 236);
                            if (*(_WORD*)(v38 + 236) != 0) {
                              v41 = v38;
                              if (*(_QWORD*)(v38 + 184) != 0) {
                                v42 = *(_QWORD*)(v38 + 184);
                                v43 = 0;
                                v44 = 1;
                              LABEL_68:
                                v45 = *(_QWORD*)(v41 + 192);
                                if (v45 == 0) {
                                LABEL_73:
                                  v41 = v39;
                                  goto LABEL_74;
                                }
                                v46 = v43;
                                v47 = (const char*)(*(_QWORD*)(v45 + v43 + 32) +
                                                    2LL);
                                v48 = strlen(v47);
                                if (v48 < 9) {
                                  v41 = v39;
                                  v43 = v46;
                                  goto LABEL_74;
                                }
                                v49 = strncmp(&v47[v48 - 9], ".matanimb", 9u);
                                v41 = v39;
                                v43 = v46;
                                if (v49 == 0) {
                                  GameHr_be7140(v32, *(__int64**)(v42 + v46),
                                                *(unsigned int*)(v42 + v46 + 8),
                                                0);
                                  v40 = *(unsigned __int16*)(v39 + 236);
                                  goto LABEL_73;
                                }
                              LABEL_74:
                                while (v44 < v40) {
                                  v42 = *(_QWORD*)(v41 + 184);
                                  ++v44;
                                  v43 += 16;
                                  if (v42 != 0) {
                                    goto LABEL_68;
                                  }
                                }
                              }
                            }
                            MaterialAnimModule_be9e20(v32);
                          }
                        }
                      }
                      *(_BYTE*)(a1 + 357) = 1;
                    }
                  }
                }
              }
            LABEL_77:
              if (*(_DWORD*)(a1 + 360) == 0) {
                (void)*(volatile __int64*)(*(_QWORD*)(a1 + 32) + 8);
                v50 = *(_QWORD*)(*(_QWORD*)(a1 + 40) + 72LL);
                v51 = *(_QWORD*)(a1 + 80);
                v52 = *(_QWORD*)(a1 + 88);
                if (v52 != 0) {
                  atomic_fetch_add_explicit((atomic_ullong* volatile)(v52 + 16),
                                            1u, memory_order_relaxed);
                  v58_.v58 = v51;
                  v58_.v59 = v52;
                  v56_.v56[0] = GameData_2008ef0;
                  v56_.v56[1] = a1;
                  v56_.v57 = v56_.v56;
                  atomic_fetch_add_explicit((atomic_ullong* volatile)(v52 + 16),
                                            1u, memory_order_relaxed);
                }
                else {
                  v58_.v58 = *(_QWORD*)(a1 + 80);
                  v58_.v59 = 0;
                  v56_.v56[0] = GameData_2008ef0;
                  v56_.v56[1] = a1;
                  v56_.v57 = v56_.v56;
                }
                v53 = CharacterTrailModule_d3d630(
                    (_QWORD*)(v50 + 56), &v58_.v58, (__int64)v56_.v56, 1);
                if (v58_.v59 != 0) {
                  std___1___shared_weak_count___release_weak_alt1(v58_.v59);
                }
                v54 = v56_.v57;
                *(_DWORD*)(a1 + 360) = v53;
                if (v54 == v56_.v56) {
                  v55 = 32;
                }
                else {
                  if (v54 == nullptr) {
                  LABEL_88:
                    if (v52 != 0) {
                      std___1___shared_weak_count___release_weak_alt1(v52);
                    }
                    *(_DWORD*)(a1 + 96) &= ~1u;
                    CharacterFacialController_10b2280(a1, 0, 0x0.0p+0f);
                    return;
                  }
                  v55 = 40;
                }
                (*(void (**)(__int64))(*v54 + v55))((__int64)v54);
                goto LABEL_88;
              }
            }
          }
        }
      }
    }
  }
}

void CharacterFacialController_10b2280(__int64 a1, unsigned int a2, float a3)
{
  __int64 v3;
  __int64 v5;
  __int64 v6;
  float v7;
  unsigned int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  _BOOL4 v12;
  float v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int8 explicit;
  int* v18;
  int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;
  float v25;
  signed int v26;
  __int64* v27;
  int v28;
  unsigned int v29;
  unsigned int v30;
  int v31;
  unsigned int v32;
  float v33;
  unsigned __int64 v34;
  unsigned __int64 v35;
  float v36;
  __int64 v37;
  float v38;
  __int64* v39;
  int v40;
  unsigned int v41;
  unsigned int v42;
  int v43;
  unsigned int v44;
  float v45;
  float v46;
  float v47;
  float v48;
  __int64* v49;
  int v50;
  unsigned int v51;
  unsigned int v52;
  int v53;
  unsigned int v54;
  float v55;
  int v56;
  __int64 v57;

  if (*(_DWORD*)(a1 + 96) == 0) {
    v3 = *(_QWORD*)(a1 + 40);
    (void)*(volatile __int64*)(*(_QWORD*)(a1 + 32) + 8);
    v6 = *(_QWORD*)(v3 + 392);
    v5 = *(_QWORD*)(v3 + 400);
    if (v5 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v5 + 8), 1u,
                                memory_order_relaxed);
      if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        v7 = a3;
        v8 = a2;
        (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
        std___1___shared_weak_count___release_weak(v5);
        a3 = v7;
        a2 = v8;
      }
    }
    if (a2 >= 0x18) {
      String_60a250("array::at");
    }
    v9 = *(_QWORD*)(a1 + 136);
    v10 = v6 + 424LL * a2 + 1432;
    v11 = *(_QWORD*)(a1 + 152);
    if (v9 == 0 || v11 != v10) {
      v12 = false;
      if (v9 != 0 && v11 != 0) {
        v12 = *(float*)(v11 + 12) > 0.0;
      }
      v13 = a3;
      if ((CharacterFacialController_10b3cb0_hr(a1 + 120, v10, a3) & 1) != 0) {
        v14 = *(unsigned __int8*)(v10 + 400);
        v15 = (v14 & 1) != 0 ? *(_QWORD*)(v10 + 408) : v14 >> 1;
        if (v15 != 0) {
          (void)*(volatile __int64*)(*(_QWORD*)(a1 + 32) + 8);
          v16 = *(_QWORD*)(*(_QWORD*)(a1 + 40) + 416LL);
          if (v16 != 0) {
            explicit = atomic_load_explicit(
                (atomic_uchar* volatile)GameData_212eaa0, memory_order_acquire);
            v18 = GameData_212ea98;
            if ((explicit & 1) == 0) {
              v57 = v16;
              v56 = __cxa_guard_acquire(GameData_212eaa0);
              v18 = GameData_212ea98;
              v16 = v57;
              if (v56 != 0) {
                *GameData_212ea98 = wld_Crc32(0, "MaterialAnimModule", 18);
                __cxa_guard_release(GameData_212eaa0);
                v18 = GameData_212ea98;
                v16 = v57;
              }
            }
            v19 = *v18;
            v21 = *(_QWORD*)(v16 + 504);
            v20 = *(_QWORD*)(v16 + 512);
            v22 = v20;
            v23 = v20;
            while (v23 != v21) {
              v24 = *(_DWORD*)(v23 - 16);
              v23 -= 16;
              v22 -= 16;
              if (v24 == v19) {
                if (v20 != v22 && *(_QWORD*)(v22 + 8) != 0) {
                  MaterialAnimModule_be7090(
                      *(_QWORD**)(v22 + 8),
                      (*(_BYTE*)(v10 + 400) & 1) != 0 ? *(_QWORD*)(v10 + 416)
                                                      : v10 + 401,
                      (*(_BYTE*)(v10 + 400) & 1) != 0
                          ? *(_QWORD*)(v10 + 408)
                          : *(unsigned __int8*)(v10 + 400) >> 1,
                      *(float*)(*(_QWORD*)GameData_212d270 + 356LL));
                }
                break;
              }
            }
          }
        }
      }
      v25 = v13;
      if (!v12) {
        goto LABEL_27;
      }
      if (*(float*)(v10 + 12) <= 0.0) {
        goto LABEL_27;
      }
      v26 = *(_DWORD*)(*(_QWORD*)GameData_212d270 + 352LL);
      nn_os_LockMutex(&game_g_random_mutex);
      v27 = game_map_MapRandom_instance__ptr[0];
      v28 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                       (unsigned __int64)((_UNKNOWN**)0x8LL));
      v29 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                       (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
      v30 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
            (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
      *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
          *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
      *((_DWORD*)v27 + 1) = v28;
      v31 = (v30 >> 8) ^ (v29 >> 19) ^ v30 ^ v29;
      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v27) = v29;
      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v27 + 4) = v31;
      v32 = v31 & 0x7FFFFFFF;
      nn_os_UnlockMutex(&game_g_random_mutex);
      v25 = v13;
      v33 = 0.0;
      if (v26 <= (int)(v32 % 0x64)) {
      LABEL_27:
        v34 = *(unsigned __int8*)(v10 + 112);
        if ((v34 & 1) != 0) {
          v35 = *(_QWORD*)(v10 + 120);
        }
        else {
          v35 = v34 >> 1;
        }
        if (v35 != 0) {
          v36 = *(float*)(v10 + 12);
        }
        else {
          v36 = 0.0;
        }
        if (v36 == 0.0) {
          v33 = 0x1.fffffe0000000p+127;
        }
        else {
          v37 = *(_QWORD*)GameData_212d270;
          if (v25 == 0.0) {
            v38 = *(float*)(v37 + 348);
            nn_os_LockMutex(&game_g_random_mutex);
            v39 = game_map_MapRandom_instance__ptr[0];
            v40 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                             (unsigned __int64)((_UNKNOWN**)0x8LL));
            v41 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                             (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
            v42 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
                  (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
            *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
                *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
            *((_DWORD*)v39 + 1) = v40;
            v43 = (v42 >> 8) ^ (v41 >> 19) ^ v42 ^ v41;
            *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v39) = v41;
            *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v39 + 4) = v43;
            v44 = v43 & 0x7FFFFFFF;
            nn_os_UnlockMutex(&game_g_random_mutex);
            v45 = (double)v44 / 0x1.fffffffc00000p+30;
            v46 = (float)(v38 * v45) + 0.0;
          }
          else {
            v47 = *(float*)(v37 + 344);
            v48 = *(float*)(v37 + 348);
            nn_os_LockMutex(&game_g_random_mutex);
            v49 = game_map_MapRandom_instance__ptr[0];
            v50 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                             (unsigned __int64)((_UNKNOWN**)0x8LL));
            v51 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                             (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
            v52 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
                  (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
            *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
                *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
            *((_DWORD*)v49 + 1) = v50;
            v53 = (v52 >> 8) ^ (v51 >> 19) ^ v52 ^ v51;
            *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v49) = v51;
            *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v49 + 4) = v53;
            v54 = v53 & 0x7FFFFFFF;
            nn_os_UnlockMutex(&game_g_random_mutex);
            v55 = (double)v54 / 0x1.fffffffc00000p+30;
            v46 = v47 + (float)((float)(v48 - v47) * v55);
          }
          v33 = v46 / v36;
        }
      }
      *(float*)(a1 + 352) = v33;
    }
  }
}

void CharacterFacialController_10b2650(__int64 a1, int a2, __n128 a3)
{
  __int64 v3;
  __int64 v4;
  bool v5;
  __int64 v6;
  __int64 v7;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  void* v12;
  unsigned int v13;
  __int64 v14;
  float v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  void* v24;
  __int64 v25;
  __int64 v26;

  if (GameData_21d92e0 == 5) {
    return;
  }
  v3 = *(_QWORD*)(a1 + 32);
  if (v3 == 0 ||
      ((v4 = *(_QWORD*)(a1 + 40), *(_QWORD*)(v3 + 8) != -1) ? (v5 = v4 == 0)
                                                            : (v5 = true),
       v5)) {
    GameData_2235720 = 0;
  }
  else if ((*(_BYTE*)(v4 + 343) & 1) != 0) {
    return;
  }
  if (a2 <= -589947501) {
    if ((unsigned int)(a2 + 1193575789) <= 0x10 &&
        ((1 << ((a2 + 109) & 31)) & 0x10403) != 0) {
      goto LABEL_13;
    }
    if (a2 != -1101902990) {
      if (a2 == -972548316) {
      LABEL_37:
        if (v3 == 0) {
          return;
        }
        if (*(_QWORD*)(v3 + 8) == -1) {
          return;
        }
        v16 = *(_QWORD*)(a1 + 40);
        if (v16 == 0) {
          return;
        }
        v10 = *(_QWORD*)(v16 + 392);
        v17 = *(_QWORD*)(v16 + 400);
        v11 = a1;
        if (v17 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 8), 1u,
                                    memory_order_relaxed);
          if (atomic_fetch_add((atomic_ullong* volatile)(v17 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v17 + 16LL))(v17);
            a3 = std___1___shared_weak_count___release_weak(v17);
          }
        }
        v12 = &GameData_1af6361;
        goto LABEL_22;
      }
      goto LABEL_53;
    }
  LABEL_44:
    if (v3 == 0) {
      return;
    }
    v18 = *(_QWORD*)(v3 + 8);
    v19 = *(_QWORD*)(a1 + 40);
    if (v18 == -1 || v19 == 0) {
      return;
    }
    v22 = *(_QWORD*)(v19 + 392);
    v21 = *(_QWORD*)(v19 + 400);
    v23 = a1;
    if (v21 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v21 + 8), 1u,
                                memory_order_relaxed);
      if (atomic_fetch_add((atomic_ullong* volatile)(v21 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v21 + 16LL))(v21);
        a3 = std___1___shared_weak_count___release_weak(v21);
      }
    }
    v24 = &GameData_1aa1728;
  LABEL_60:
    v13 = GameHr_10adb80(v22 + 1432, v24, *(long double*)&a3);
    if ((v13 & 0x80000000) != 0) {
      return;
    }
    v15 = -1.0;
    v14 = v23;
  LABEL_62:
    CharacterFacialController_10b2280_rt(v14, v13, v15);
    return;
  }
  if (a2 > -77626399) {
    if (a2 == -77626398 || a2 == 1400556095 || a2 == 1715476756) {
      goto LABEL_13;
    }
  LABEL_53:
    if (v3 == 0) {
      return;
    }
    if (*(_QWORD*)(v3 + 8) == -1) {
      return;
    }
    v25 = *(_QWORD*)(a1 + 40);
    if (v25 == 0) {
      return;
    }
    v22 = *(_QWORD*)(v25 + 392);
    v26 = *(_QWORD*)(v25 + 400);
    v23 = a1;
    if (v26 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v26 + 8), 1u,
                                memory_order_relaxed);
      if (atomic_fetch_add((atomic_ullong* volatile)(v26 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v26 + 16LL))(v26);
        a3 = std___1___shared_weak_count___release_weak(v26);
      }
    }
    v24 = &GameData_1abbaec;
    goto LABEL_60;
  }
  if (a2 == -589947500) {
    goto LABEL_44;
  }
  if (a2 != -270062627) {
    if (a2 == -93581017) {
      goto LABEL_37;
    }
    goto LABEL_53;
  }
LABEL_13:
  if (v3 != 0) {
    v6 = *(_QWORD*)(v3 + 8);
    v7 = *(_QWORD*)(a1 + 40);
    if (v6 != -1 && v7 != 0) {
      v10 = *(_QWORD*)(v7 + 392);
      v9 = *(_QWORD*)(v7 + 400);
      v11 = a1;
      if (v9 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                                  memory_order_relaxed);
        if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
          a3 = std___1___shared_weak_count___release_weak(v9);
        }
      }
      v12 = &GameData_1a8e4ab;
    LABEL_22:
      v13 = GameHr_10adb80(v10 + 1432, v12, *(long double*)&a3);
      if ((v13 & 0x80000000) != 0) {
        return;
      }
      v14 = v11;
      v15 = 0.0;
      goto LABEL_62;
    }
  }
}

void CharacterFacialController_10b2950(__int64 a1, __int64 a2, __n128 a3)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v7;
  __int64 v8;
  float v9;
  __int64 v11;
  unsigned int v12;

  v3 = *(_QWORD*)(a1 + 32);
  if (v3 != 0) {
    v4 = *(_QWORD*)(v3 + 8);
    v5 = *(_QWORD*)(a1 + 40);
    if (v4 != -1 && v5 != 0) {
      v8 = *(_QWORD*)(v5 + 392);
      v7 = *(_QWORD*)(v5 + 400);
      v9 = ((float*)&a3)[0];
      if (v7 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v7 + 8), 1u,
                                  memory_order_relaxed);
        if (atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          v11 = a2;
          (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
          a3 = std___1___shared_weak_count___release_weak(v7);
          a2 = v11;
        }
      }
      v12 = GameHr_10adb80(v8 + 1432, a2, *(long double*)&a3);
      if ((v12 & 0x80000000) == 0) {
        CharacterFacialController_10b2280_rt(a1, v12, v9);
      }
    }
  }
}

__int64 CharacterFacialController_10b2a20(__int64 result)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  if ((*(_BYTE*)(result + 96) & 1) == 0) {
    v1 = result;
    result = CharacterFacialController_10b39a0_hr(result + 120);
    v2 = *(_QWORD*)(v1 + 32);
    *(_DWORD*)(v1 + 224) = 0;
    *(_QWORD*)(v1 + 208) = 0;
    *(_QWORD*)(v1 + 216) = 0;
    *(_DWORD*)(v1 + 264) = 0;
    *(_QWORD*)(v1 + 232) = 0;
    *(_QWORD*)(v1 + 240) = 0;
    *(_DWORD*)(v1 + 352) = 0;
    *(_BYTE*)(v1 + 357) = 0;
    if (v2 != 0) {
      v3 = *(_QWORD*)(v1 + 40);
      if (*(_QWORD*)(v2 + 8) != -1 && v3 != 0) {
        v5 = *(_DWORD*)(v1 + 360);
        if (v5 != 0) {
          v6 = *(_QWORD*)(v3 + 72);
          result = *(_QWORD*)(v6 + 56);
          v7 = *(_QWORD*)(v6 + 64);
          if (result != v7) {
            do {
              if (v5 == *(_DWORD*)result) {
                *(_DWORD*)result = 0;
              }
              result += 80;
            } while (result != v7);
            result = *(_QWORD*)(v6 + 56);
            v7 = *(_QWORD*)(v6 + 64);
          }
          if (0xCCCCCCCCCCCCCCCDLL * ((v7 - result) >> 4) >= 0x40) {
            v8 = CharacterTrailModule_d3d960(result, v7);
            result =
                CharacterTrailModule_d3d7a0(v6 + 56, v8, *(_QWORD*)(v6 + 64));
          }
        }
        *(_DWORD*)(v1 + 360) = 0;
      }
    }
    *(_DWORD*)(v1 + 96) |= 1u;
  }
  return result;
}

void CharacterFacialController_Unknown5(__int64 a1)
{

#pragma clang fp contract(on)

  float v2;
  float v3;
  float v4;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  bool v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  float v15;
  char v16;
  float v17;
  float* v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  __int64 v25;
  unsigned __int64 v26;
  unsigned __int64 v27;
  float v28;
  float v29;
  float v30;
  float v31;
  char v32;
  __int64 v33;
  float v34;
  float v35;
  bool v36;
  float v37;
  float v38;
  float v39;
  float v40;
  char v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;

  v2 = (float)(*(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 8) + 496LL) + 16LL) *
               0x1.0aef000000000p+4f) /
       0x1.f400000000000p+9f;
  if (v2 <= 0x0.0p+0f) {
    if ((*(_BYTE*)(a1 + 112) & 1) == 0) {
      goto LABEL_24;
    }
    goto LABEL_21;
  }
  v3 = *(float*)(a1 + 104);
  v4 = *(float*)(a1 + 108);
  if (*(_DWORD*)(a1 + 96) != 0) {
    v5 = 0x0.0p+0f;
  }
  else {
    v5 = 0x1.0000000000000p+0f;
  }
  v6 = v5 - v3;
  if (v4 <= 0x0.0p+0f) {
    v7 = 0x0.0p+0f;
  }
  else {
    v7 = 0x1.0000000000000p+0f;
    if (!(v4 >= 0x1.0000000000000p+0f)) {
      v7 = 0x1.0000000000000p+0f -
           powf_plt(0x1.0000000000000p+0f - v4, v2 * 0x1.df851e0000000p+4f);
      v3 = *(float*)(a1 + 104);
    }
  }
  v8 = v3 + (float)(v6 * v7);
  if (v8 < 0x1.0624de0000000p-10f) {
    v8 = 0x0.0p+0f;
  }
  v9 = *(float*)(a1 + 100);
  if (v8 > 0x1.ff7cee0000000p-1f) {
    v8 = 0x1.0000000000000p+0f;
  }
  *(float*)(a1 + 104) = v8;
  if (!(v9 > 0x0.0p+0f) || !(v8 <= 0x0.0p+0f)) {
    v10 = v8 > 0x0.0p+0f;
    if (!(v9 <= 0x0.0p+0f)) {
      v10 = false;
    }
  }
  else {
    v10 = true;
  }
  *(_BYTE*)(a1 + 112) = v10;
  *(float*)(a1 + 100) = v8;
  if (v10) {
  LABEL_21:
    if (*(_DWORD*)(a1 + 96) != 0) {
      v11 = *(_QWORD*)(a1 + 136);
      if (v11 != 0) {
        *(_DWORD*)(*(_QWORD*)(v11 + 32) + 496LL) = 0;
        *(_DWORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 136) + 32LL) + 568LL) = 0;
      }
    }
  }
LABEL_24:
  if (*(float*)(a1 + 104) <= 0x0.0p+0f) {
    return;
  }
  if ((float)((float)(*(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 8) + 496LL) + 16LL) *
                      0x1.0aef000000000p+4f) /
              0x1.f400000000000p+9f) <= 0x0.0p+0f) {
    return;
  }
  v12 = *(_QWORD*)(a1 + 32);
  if (v12 == 0) {
    return;
  }
  v13 = *(_QWORD*)(a1 + 40);
  if (*(_QWORD*)(v12 + 8) == -1 | v13 == 0) {
    return;
  }
  if (*(_BYTE*)(a1 + 112) == 1) {
    if (*(_QWORD*)(v12 + 8) == -1) {
      GameData_2235720 = 0;
    }
    else if ((*(_BYTE*)(v13 + 340) & 1) != 0) {
      goto LABEL_37;
    }
    // The owner use count is read again and dropped.
    (void)*(volatile __int64*)(v12 + 8);
    CharacterFacialController_10b2650_alt2(
        a1, *(_DWORD*)(*(_QWORD*)(v13 + 72) + 120LL));
  }
LABEL_37:
  v15 =
      (float)(*(float*)(*(_QWORD*)(v13 + 304) + 16LL) * 0x1.0aef000000000p+4f) *
      0x1.0624de0000000p-10f;
  if (*(_QWORD*)(a1 + 136) != 0 && *(_QWORD*)(a1 + 152) != 0) {
    v16 = snd_fnd_WeakHandle_isValid((__int64*)(a1 + 320));
    v17 = 0x0.0p+0f;
    if ((v16 & 1) != 0) {
      v18 = GameHr_a1b580(a1 + 272,
                          *(float*)(*(_QWORD*)GameData_212d270 + 360LL) *
                              0x1.1111120000000p-6f);
      v17 = 0x0.0p+0f;
      if (v18 != nullptr) {
        v17 = v18[1] * 0x1.8000000000000p+2f;
      }
    }
    v19 = *(float*)(a1 + 336);
    v20 = v17 + v19;
    v21 = 0x1.0000000000000p+0f;
    if (!(v20 > 0x1.0000000000000p+0f)) {
      v22 = v20;
    }
    else {
      v22 = 0x1.0000000000000p+0f;
    }
    if (!(v20 < 0x0.0p+0f)) {
      v23 = v22;
    }
    else {
      v23 = 0x0.0p+0f;
    }
    *(float*)(a1 + 160) = v23;
    if (!(v19 > 0x0.0p+0f)) {
      v21 = 0x0.0p+0f;
      if (!(v19 < 0x0.0p+0f)) {
        v21 = (float)(snd_fnd_WeakHandle_isValid((__int64*)(a1 + 320)) & 1);
      }
    }
    *(float*)(a1 + 172) = v21;
    *(float*)(a1 + 192) = v21;
    v24 = *(float*)(a1 + 352) - v15;
    *(float*)(a1 + 352) = v24;
    if (v24 <= 0x0.0p+0f) {
      v25 = *(_QWORD*)(a1 + 152);
      v26 = *(unsigned __int8*)(v25 + 112);
      if ((v26 & 1) != 0) {
        v27 = *(_QWORD*)(v25 + 120);
      }
      else {
        v27 = v26 >> 1;
      }
      if (v27 != 0) {
        v28 = *(float*)(v25 + 12);
      }
      else {
        v28 = 0x0.0p+0f;
      }
      if (v28 == 0x0.0p+0f) {
        v29 = 0x1.fffffe0000000p+127f;
      }
      else {
        v30 = *(float*)(GameData_21d8778 + 344);
        v31 = *(float*)(GameData_21d8778 + 348);
        v29 = (float)(v30 + (float)((float)(v31 - v30) * game_109d070())) / v28;
      }
      *(float*)(a1 + 352) = v29;
      game_character_10b3d80(a1 + 120);
    }
    v32 = *(_BYTE*)(a1 + 356);
    if (v32 == 0) {
      v33 = *(_QWORD*)(v13 + 112);
      v34 = 0x1.3333340000000p-2f;
      v35 = *(float*)(v33 + 292);
      if (!(v35 > 0x1.3333340000000p-2f)) {
        v34 = *(float*)(v33 + 292);
      }
      v36 = v35 < 0x0.0p+0f;
      v37 = 0x0.0p+0f;
      v38 = v34 + v34;
      if (!v36) {
        v37 = v38;
      }
      *(float*)(a1 + 164) = *(float*)(v33 + 296) * v37;
    }
    CharacterFacialController_10b3f60(a1 + 120, v32, v15);
  }
  CharacterFacialController_10b4280_alt1(a1 + 208, v15);
  v39 = *(float*)(a1 + 336);
  v40 = 0x1.0000000000000p+0f;
  if (!(v39 > 0x0.0p+0f)) {
    v40 = 0x0.0p+0f;
    if (!(v39 < 0x0.0p+0f)) {
      v40 = (float)(snd_fnd_WeakHandle_isValid((__int64*)(a1 + 320)) & 1);
    }
  }
  v41 = *(_BYTE*)(a1 + 356);
  *(float*)(a1 + 252) = v40;
  CharacterFacialController_10b4440((float*)(a1 + 232), v41, v15);
  v42 = *(float*)(a1 + 336);
  v43 = *(float*)(a1 + 340);
  if (v42 != v43) {
    v44 = *(float*)(a1 + 344);
    if (!(v44 <= 0x0.0p+0f)) {
      if (v44 >= 0x1.0000000000000p+0f) {
        goto LABEL_79;
      }
      if (v15 <= 0x0.0p+0f) {
        goto LABEL_80;
      }
      v45 = 0x1.0000000000000p+0f -
            powf_plt(0x1.0000000000000p+0f - v44, v15 * 0x1.df851e0000000p+4f);
      if (v45 <= 0x0.0p+0f) {
        goto LABEL_80;
      }
      if (v45 >= 0x1.0000000000000p+0f) {
      LABEL_79:
        v42 = v43;
      }
      else {
        v42 = v42 + (float)((float)(v43 - v42) * v45);
      }
    }
  LABEL_80:
    v46 = *(float*)(a1 + 340);
    *(float*)(a1 + 336) = v42;
    if (vabds_f32(v46, v42) < 0x1.a36e2e0000000p-14f) {
      *(float*)(a1 + 336) = v46;
    }
  }
}

__n128 CharacterFacialController_Destructor(__int64 a1)
{
  __n128 result;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  *(_QWORD*)a1 = game_character_CharacterFacialController_vtable;
  *(_QWORD*)(a1 + 56) = GameData_2008fd0;
  CharacterFacialController_10b2a20(a1);
  if (*(_BYTE*)(a1 + 312) == 1) {
    v3 = _Z15GameStub_118ff0m(GameData_2265eb0);
    FileManager_10e120(v3, a1 + 296);
    *(_BYTE*)(a1 + 312) = 0;
  }
  v4 = *(_QWORD*)(a1 + 88);
  *(_QWORD*)(a1 + 56) = kaneko_WPHolder_vtable;
  if (v4 != 0) {
    result = std___1___shared_weak_count___release_weak(v4);
  }
  v5 = *(_QWORD*)(a1 + 72);
  if (v5 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64, long double))(*(_QWORD*)v5 + 16LL))(
        v5, *(long double*)&result);
    result = std___1___shared_weak_count___release_weak(v5);
  }
  v6 = *(_QWORD*)(a1 + 32);
  *(_QWORD*)a1 = &game_character_CharacterBaseModule_vtable;
  if (v6 != 0) {
    return std___1___shared_weak_count___release_weak(v6);
  }
  return result;
}

float CharacterFacialController_10b3f60(__int64 a1, char a2, float result)
{
  __int64 v3;
  __int64 v4;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  __int64 v10;
  float v11;
  float v12;
  float v13;
  __int64 v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  __int64 v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  __int64 v26;
  float v27;
  bool v28;
  float v29;
  float v30;
  float v31;
  __int64 v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;

  v3 = *(_QWORD*)(a1 + 16);
  if (v3 != 0) {
    v4 = GameData_21d8778;
    if ((a2 & 1) == 0) {
      v5 = *(float*)(a1 + 48);
      v6 = *(float*)(a1 + 52);
      v7 = *(float*)(GameData_21d8778 + 380);
      if (v5 != v6) {
        v8 = *(float*)(a1 + 56);
        if (v8 > 0x0.0p+0f) {
          if (v8 >= 0x1.0000000000000p+0f) {
            v5 = *(float*)(a1 + 52);
          }
          else if (result > 0x0.0p+0f) {
            v9 = result;
            v10 = a1;
            v11 = 0x1.0000000000000p+0f -
                  powf_alt1(0x1.0000000000000p+0f - v8,
                            result * 0x1.df851e0000000p+4f);
            if (v11 <= 0x0.0p+0f) {
              a1 = v10;
            }
            else {
              a1 = v10;
              if (v11 >= 0x1.0000000000000p+0f) {
                v5 = v6;
              }
              else {
                v5 = v5 + (float)((float)(v6 - v5) * v11);
              }
            }
            result = v9;
          }
        }
        v12 = *(float*)(a1 + 52);
        *(float*)(a1 + 48) = v5;
        if (vabds_f32(v12, v5) < 0x1.a36e2e0000000p-14f) {
          v5 = v12;
          *(float*)(a1 + 48) = v12;
        }
      }
      v13 = 0x0.0p+0f;
      if (v5 > 0x0.0p+0f) {
        v14 = a1;
        v15 = result + *(float*)(a1 + 60);
        v16 = v15 * 0x0.0p+0f;
        *(float*)(a1 + 60) = v15;
        v17 = v7 * v15;
        v18 = result;
        v19 = game_templates_a5e890(v16, v17);
        a1 = v14;
        result = v18;
        v13 = (float)((float)(v19 * 0x1.0000000000000p-1f) +
                      0x1.0000000000000p-1f) *
              *(float*)(v14 + 48);
      }
      v20 = GameData_21d8778;
      v21 = *(float*)(a1 + 68);
      v22 = *(float*)(a1 + 72);
      *(float*)(a1 + 64) = v13;
      v23 = *(float*)(v20 + 388);
      if (v21 != v22) {
        v24 = *(float*)(a1 + 76);
        if (v24 > 0x0.0p+0f) {
          if (v24 >= 0x1.0000000000000p+0f) {
            v21 = v22;
          }
          else if (result > 0x0.0p+0f) {
            v25 = result;
            v26 = a1;
            v27 = 0x1.0000000000000p+0f -
                  powf_alt1(0x1.0000000000000p+0f - v24,
                            result * 0x1.df851e0000000p+4f);
            if (v27 > 0x0.0p+0f) {
              v28 = v27 < 0x1.0000000000000p+0f;
              v29 = v21 + (float)((float)(v22 - v21) * v27);
              if (v28) {
                v21 = v29;
              }
              else {
                v21 = v22;
              }
            }
            result = v25;
            a1 = v26;
          }
        }
        v30 = *(float*)(a1 + 72);
        *(float*)(a1 + 68) = v21;
        if (vabds_f32(v30, v21) < 0x1.a36e2e0000000p-14f) {
          v21 = v30;
          *(float*)(a1 + 68) = v30;
        }
      }
      v31 = 0x0.0p+0f;
      if (v21 > 0x0.0p+0f) {
        v32 = a1;
        v33 = result + *(float*)(a1 + 80);
        *(float*)(a1 + 80) = v33;
        v34 = game_templates_a5e890(v23 * v33, v33);
        a1 = v32;
        v31 = (float)((float)(v34 * 0x1.0000000000000p-1f) +
                      0x1.0000000000000p-1f) *
              *(float*)(v32 + 68);
      }
      v3 = *(_QWORD*)(a1 + 16);
      v4 = GameData_21d8778;
      *(float*)(a1 + 84) = v31;
    }
    v35 = *(float*)(*(_QWORD*)a1 + 8LL);
    v36 = v35 * *(float*)(a1 + 40);
    *(float*)(*(_QWORD*)(v3 + 32) + 352LL) = 0x1.0000000000000p+0f - v36;
    *(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 16) + 32LL) + 424LL) = v36;
    *(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 16) + 32LL) + 496LL) =
        (float)(v35 * *(float*)(a1 + 84)) * *(float*)(v4 + 384);
    v37 = v35 * *(float*)(a1 + 44);
    v38 = v35 * (float)(*(float*)(a1 + 64) * *(float*)(v4 + 376));
    if (*(float*)(*(_QWORD*)(a1 + 32) + 12LL) <= 0x0.0p+0f) {
      v37 = 0x0.0p+0f;
      v38 = 0x0.0p+0f;
    }
    *(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 16) + 32LL) + 568LL) = v37;
    *(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 16) + 32LL) + 64LL) = v37 * v38;
    v39 = v37 * (float)(0x1.0000000000000p+0f - v38);
    v40 = 0x1.0000000000000p+0f - v37;
    *(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 16) + 32LL) + 136LL) = v39;
    *(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 16) + 32LL) + 208LL) = v38 * v40;
    result = v40 * (float)(0x1.0000000000000p+0f - v38);
    *(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 16) + 32LL) + 280LL) = result;
  }
  return result;
}

void CharacterFacialController_10b4440(float* a1, char a2, float a3)
{
  float v4;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  __int64 v13;
  float v14;
  __int64 v15;
  __int64 v16;
  float v17;
  __int64 v18;
  __int64 v19;
  float v20;
  float32x4_t* v21;
  float32x4_t* v22;
  float32x4_t v25;
  float32x4_t v26;
  int8x16_t v27;
  float32x4_t v28;
  int8x16_t v29;
  int8x16_t v30;
  float v31;
  float v32;
  bool v33;
  bool v34;
  __int64* v36;
  __int128 v37;
  __int64 v38;
  __int128 v39;
  char v40;
  __int64 v41;
  int v42;
  int v43;
  __int64 v44;
  _QWORD* v45;
  struct {
    _QWORD v46[4];
    _QWORD* v47;
  } v46_;

  if ((a2 & 1) == 0) {
    v4 = a1[4];
    v5 = a1[5];
    v6 = *(float*)(GameData_21d8778 + 372);
    if (v4 != v5) {
      v7 = a1[6];
      if (!(v7 <= 0x0.0p+0f)) {
        if (v7 >= 0x1.0000000000000p+0f) {
          v4 = a1[5];
        }
        else if (!(a3 <= 0x0.0p+0f)) {
          v8 = a3;
          v9 = 0x1.0000000000000p+0f - powf_alt1(0x1.0000000000000p+0f - v7,
                                                 a3 * 0x1.df851e0000000p+4f);
          if (!(v9 <= 0x0.0p+0f)) {
            if (v9 >= 0x1.0000000000000p+0f) {
              v4 = v5;
            }
            else {
              v4 = v4 + (float)((float)(v5 - v4) * v9);
            }
          }
          a3 = v8;
        }
      }
      v10 = a1[5];
      a1[4] = v4;
      if (vabds_f32(v10, v4) < 0x1.a36e2e0000000p-14f) {
        v4 = v10;
        a1[4] = v10;
      }
    }
    v11 = 0x0.0p+0f;
    if (v4 > 0x0.0p+0f) {
      v12 = a3 + a1[7];
      a1[7] = v12;
      v11 = (float)((float)(game_templates_a5e890(v6 * v12, v12 * 0x0.0p+0f) *
                            0x1.0000000000000p-1f) +
                    0x1.0000000000000p-1f) *
            a1[4];
    }
    a1[8] = v11;
  }
  if (*((_QWORD*)a1 + 1) == 0) {
    if (a1[8] <= 0x0.0p+0f) {
      return;
    }
    v18 = *(_QWORD*)a1;
    if (*(_QWORD*)a1 == 0) {
      return;
    }
    v19 = *(_QWORD*)(v18 + 560);
    if (v19 != 0) {
      *((_QWORD*)a1 + 1) = v19;
    }
    else {
      v45 = game_10a0100(*(_QWORD**)(v18 + 408), "Jnt_C_Head");
      *(_QWORD*)(v18 + 560) = v45;
      *((_QWORD*)a1 + 1) = v45;
      if (v45 == nullptr) {
        return;
      }
    }
  }
  v13 = *(_QWORD*)(*(_QWORD*)a1 + 128LL);
  v14 = *(float*)(v13 + 144);
  if (!(v14 > 0x0.0p+0f) ||
      ((v15 = GameData_21ec7b0, GameData_21ec7b0 == 0)
           ? (v16 = nn_os_ConvertToTimeSpan_alt1(
                        *(_QWORD*)(game_script_hub_g_frame_counter + 344)) /
                    1000000,
              v17 = 0x1.f400000000000p+9f)
           : (v16 = nn_os_ConvertToTimeSpan_alt1(
                        *(_QWORD*)(game_script_hub_g_frame_counter + 344)) /
                        1000 -
                    *(_QWORD*)(v15 + 136),
              v17 = 0x1.e848000000000p+19f),
       v20 = 0x0.0p+0f, !((float)((float)v16 / v17) < v14))) {
    v22 = *(float32x4_t**)(v13 + 128);
    v21 = *(float32x4_t**)(v13 + 136);
    if (v22 == nullptr || v21 == nullptr || *(_QWORD*)(v13 + 120) == 0) {
      goto LABEL_45;
    }
    v25 = v22[3];
    v26 = v21[3];
    v27 = vmulq_f32(v25, v25);
    v28 = vsubq_f32(v25, v26);
    v29 = vmulq_f32(v28, v28);
    LANES128(v27).n128_u64[0] =
        LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v27)),
                            vget_low_f32(COERCE_AS(float32x4_t, v27))))
            .n64_u64[0];
    v33 =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v27).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v27).n128_u64[0])))
            .n64_f32[0] < 0x1.47ae160000000p-9f;
    v30 = vmulq_f32(v26, v26);
    LANES128(v29).n128_u64[0] =
        LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v29)),
                            vget_low_f32(COERCE_AS(float32x4_t, v29))))
            .n64_u64[0];
    LANES128(v30).n128_u64[0] =
        LANES64_OF(vadd_f32(vget_high_f32(COERCE_AS(float32x4_t, v30)),
                            vget_low_f32(COERCE_AS(float32x4_t, v30))))
            .n64_u64[0];
    LODWORD(v31) =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v29).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v29).n128_u64[0])))
            .n64_u32[0];
    LODWORD(v32) =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v30).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v30).n128_u64[0])))
            .n64_u32[0];
    v33 = v33 && v32 < 0x1.47ae160000000p-9f;
    v34 = v33;
    if (v34 || !(v31 >= 0x1.47ae160000000p-9f)) {
    LABEL_45:
      v20 = (float)(a1[8] * *(float*)(*(_QWORD*)GameData_212d270 + 368LL)) *
            0x1.1df46a0000000p-6f;
    }
    else {
      v20 = 0x0.0p+0f;
    }
  }
  v36 = *((__int64**)a1 + 1);
  v37 = *((_OWORD*)v36 + 6);
  if (*(float*)&v37 != v20 || *((float*)&v37 + 1) != 0x0.0p+0f ||
      *((float*)&v37 + 2) != 0x0.0p+0f) {
    *((float*)v36 + 24) = v20;
    *((_DWORD*)v36 + 25) = 0;
    v38 = *v36;
    v39 = *((_OWORD*)v36 + 6);
    *((_DWORD*)v36 + 32) |= 0x10u;
    v40 = *((_BYTE*)v36 + 28);
    *((_OWORD*)v36 + 6) = (unsigned __int64)v39;
    if ((v40 & 1) != 0) {
    LABEL_56:
      *(_BYTE*)(*(_QWORD*)(v38 + 24) + 504LL) = 1;
      return;
    }
    v41 = *(_QWORD*)(v38 + 24);
    v42 = *((_DWORD*)v36 + 4);
    v46_.v46[2] = v36;
    v46_.v46[0] = GameData_1fc0970;
    v46_.v46[1] = v38;
    v46_.v47 = v46_.v46;
    v43 = Model_a661a0(v41, v42, (__int64)v46_.v46, 0);
    if (v46_.v47 == v46_.v46) {
      v44 = 32;
    }
    else {
      if (v46_.v47 == nullptr) {
      LABEL_55:
        *((_DWORD*)v36 + 6) = v43;
        *((_BYTE*)v36 + 28) = 1;
        goto LABEL_56;
      }
      v44 = 40;
    }
    (*(void (**)(__int64))(*v46_.v47 + v44))((__int64)v46_.v47);
    goto LABEL_55;
  }
}

void CharacterFacialController_10adda0(__int64 a1, __int64 a2)
{
  __int64 v2;
  const char* v3;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  __int64 v11;
  bool v12;
  unsigned __int64 v13;
  unsigned __int16* v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  struct {
    _QWORD v25[9];
    char gap72_[164];
  } v25_;

  v2 = *(_QWORD*)(a1 + 96);
  if ((*(_BYTE*)a2 & 1) != 0) {
    v3 = *(const char**)(a2 + 16);
  }
  else {
    v3 = (const char*)(a2 + 1);
  }
  if (v2 != 0) {
    if (v3 != nullptr) {
      v6 = strlen(v3);
    }
    else {
      v6 = 0;
    }
    v7 = v2 + 8;
    v8 = *(unsigned __int16*)(v2 + 12);
    v9 = v2 + 8 + 16 * v8;
    v10 = *(_DWORD*)v9;
    if ((signed __int32)*(_DWORD*)(v2 + 8) < (signed __int32)*(_DWORD*)v9) {
      do {
        v13 = (__int64)v10 >> 3;
        if (v6 > v13) {
          v11 = ((unsigned __int8)v3[v6 + ~v13] >> (v10 & 7)) & 1;
        }
        else {
          v11 = 0;
        }
        v8 = *(unsigned __int16*)(v2 + 12 + 16 * v8 + 2 * v11);
        v12 = v10 < (signed __int32)*(_DWORD*)(v7 + 16 * v8);
        v10 = *(_DWORD*)(v7 + 16 * v8);
      } while (v12);
      v9 = v7 + 16 * v8;
    }
    v14 = *(unsigned __int16**)(v9 + 8);
    if (v6 == *v14 && memcmp((__int64)(v14 + 1), (__int64)v3, v6) == 0) {
      v15 = (unsigned __int64)(v9 - v2 - 24) >> 4;
      if ((_DWORD)v15 != -1) {
        memory_a6ea10_rt_alt1((void*)(v25_.v25), a1, v15);
        if ((*(_BYTE*)(a2 + 24) & 1) != 0) {
          v16 = *(_QWORD*)(a2 + 40);
          if (v16 != 0) {
            v17 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v17 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v17, v16);
          }
        }
        v18 = v25_.v25[1];
        v19 = v25_.v25[2];
        v20 = v25_.v25[3];
        *(_QWORD*)(a2 + 24) = v25_.v25[0];
        *(_QWORD*)(a2 + 32) = v18;
        *(_QWORD*)(a2 + 40) = v19;
        v21 = v25_.v25[6];
        v22 = v25_.v25[7];
        v23 = v25_.v25[4];
        *(_QWORD*)(a2 + 64) = v25_.v25[5];
        *(_QWORD*)(a2 + 72) = v21;
        v24 = v25_.v25[8];
        *(_QWORD*)(a2 + 48) = v20;
        *(_QWORD*)(a2 + 56) = v23;
        *(_QWORD*)(a2 + 80) = v22;
        *(_QWORD*)(a2 + 88) = v24;
      }
    }
  }
}

__int64 CharacterFacialController_10b39a0(__int64 result)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 i;
  __int64 v6;
  __int64 v7;
  __int64 j;
  __int64 v9;
  __int64 v10;
  __int64 k;
  __int64 v12;
  __int64 v13;
  __int64 m;
  __int64 v15;
  __int64 v16;
  __int64 n;
  __int64 v18;
  __int64 v19;
  __int64 ii;
  __int64 v21;
  __int64 v22;
  __int64 jj;
  __int64 v24;
  __int64 v25;
  __int64 kk;
  _QWORD* v27;
  __int64 v28;
  _QWORD* v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;

  v1 = *(_QWORD*)(result + 16);
  v2 = result;
  if (v1 != 0) {
    v3 = *(_QWORD*)(v1 + 32);
    if (*(_BYTE*)(v3 + 52) == 1) {
      *(_BYTE*)(v3 + 52) = 0;
    }
    v4 = *(_QWORD*)(v3 + 24);
    for (i = *(_QWORD*)(v3 + 32); v4 != i; v4 += 56) {
      result = BlendLayer_d2ae40(v4);
    }
    v6 = *(_QWORD*)(*(_QWORD*)(v2 + 16) + 32LL);
    if (*(_BYTE*)(v6 + 124) == 1) {
      *(_BYTE*)(v6 + 124) = 0;
    }
    v7 = *(_QWORD*)(v6 + 96);
    for (j = *(_QWORD*)(v6 + 104); v7 != j; v7 += 56) {
      result = BlendLayer_d2ae40(v7);
    }
    v9 = *(_QWORD*)(*(_QWORD*)(v2 + 16) + 32LL);
    if (*(_BYTE*)(v9 + 196) == 1) {
      *(_BYTE*)(v9 + 196) = 0;
    }
    v10 = *(_QWORD*)(v9 + 168);
    for (k = *(_QWORD*)(v9 + 176); v10 != k; v10 += 56) {
      result = BlendLayer_d2ae40(v10);
    }
    v12 = *(_QWORD*)(*(_QWORD*)(v2 + 16) + 32LL);
    if (*(_BYTE*)(v12 + 268) == 1) {
      *(_BYTE*)(v12 + 268) = 0;
    }
    v13 = *(_QWORD*)(v12 + 240);
    for (m = *(_QWORD*)(v12 + 248); v13 != m; v13 += 56) {
      result = BlendLayer_d2ae40(v13);
    }
    v15 = *(_QWORD*)(*(_QWORD*)(v2 + 16) + 32LL);
    if (*(_BYTE*)(v15 + 340) == 1) {
      *(_BYTE*)(v15 + 340) = 0;
    }
    v16 = *(_QWORD*)(v15 + 312);
    for (n = *(_QWORD*)(v15 + 320); v16 != n; v16 += 56) {
      result = BlendLayer_d2ae40(v16);
    }
    v18 = *(_QWORD*)(*(_QWORD*)(v2 + 16) + 32LL);
    if (*(_BYTE*)(v18 + 412) == 1) {
      *(_BYTE*)(v18 + 412) = 0;
    }
    v19 = *(_QWORD*)(v18 + 384);
    for (ii = *(_QWORD*)(v18 + 392); v19 != ii; v19 += 56) {
      result = BlendLayer_d2ae40(v19);
    }
    v21 = *(_QWORD*)(*(_QWORD*)(v2 + 16) + 32LL);
    if (*(_BYTE*)(v21 + 484) == 1) {
      *(_BYTE*)(v21 + 484) = 0;
    }
    v22 = *(_QWORD*)(v21 + 456);
    for (jj = *(_QWORD*)(v21 + 464); v22 != jj; v22 += 56) {
      result = BlendLayer_d2ae40(v22);
    }
    v24 = *(_QWORD*)(*(_QWORD*)(v2 + 16) + 32LL);
    if (*(_BYTE*)(v24 + 556) == 1) {
      *(_BYTE*)(v24 + 556) = 0;
    }
    v25 = *(_QWORD*)(v24 + 528);
    for (kk = *(_QWORD*)(v24 + 536); v25 != kk; v25 += 56) {
      result = BlendLayer_d2ae40(v25);
    }
    v27 = *(_QWORD**)(v2 + 16);
    v29 = v27 + 11;
    v28 = v27[11];
    v30 = v27[12];
    v31 = v28;
    if (v28 != v30) {
      v31 = v27[11];
      while (*(_DWORD*)(v31 + 48) != 4) {
        v31 += 64;
        if (v31 == v30) {
          goto LABEL_41;
        }
      }
    }
    if (v31 != v30) {
      result = SkeletalBlendCallback_ce45a0(v29, v31);
      v28 = v27[11];
      v30 = v27[12];
    }
  LABEL_41:
    if (v28 == v30) {
      *(_QWORD*)(v27[3] + 392LL) = 0;
      v28 = v27[11];
      v30 = v27[12];
    }
    v32 = v28;
    if (v28 != v30) {
      v32 = v28;
      while (*(_DWORD*)(v32 + 48) != 5) {
        v32 += 64;
        if (v32 == v30) {
          goto LABEL_50;
        }
      }
    }
    if (v32 != v30) {
      result = SkeletalBlendCallback_ce45a0(v29, v32);
      v28 = v27[11];
      v30 = v27[12];
    }
  LABEL_50:
    if (v28 == v30) {
      *(_QWORD*)(v27[3] + 392LL) = 0;
    }
    *(_QWORD*)(v2 + 16) = 0;
  }
  *(_DWORD*)(v2 + 64) = 0;
  *(_DWORD*)(v2 + 84) = 0;
  *(_QWORD*)(v2 + 24) = 0;
  *(_QWORD*)(v2 + 32) = 0;
  *(_QWORD*)(v2 + 40) = 0;
  return result;
}

__int64 CharacterFacialController_10b3cb0(__int64 a1, __int64 a2, float a3)
{
  unsigned int v3;
  __int64 v4;
  __int64 v7;
  float v9;

  v3 = 0;
  if (a2 != 0) {
    v4 = *(_QWORD*)(a1 + 16);
    if (v4 != 0) {
      if (**(_DWORD**)a1 != 0) {
        return 0;
      }
      *(_QWORD*)(a1 + 32) = a2;
      v7 = a2 + 40;
      if (a3 >= 0.0f) {
        v9 = a3;
      }
      else {
        v9 = 0x1.555556p-3f;
      }
      AnimLayerCtrlModule_ce3880(v4, v7, 1, v9);
      AnimLayerCtrlModule_ce3880(*(_QWORD*)(a1 + 16), a2 + 40, 3, v9);
      AnimLayerCtrlModule_ce3880(*(_QWORD*)(a1 + 16), a2 + 232, 4, v9);
      AnimLayerCtrlModule_ce3880(*(_QWORD*)(a1 + 16), a2 + 328, 5, v9);
      return 1;
    }
  }
  return v3;
}

__int64 CharacterFacialController_10b3240(__int64 result, _QWORD* a2)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v6;
  __int64 v7;
  unsigned __int8 explicit;
  int* v9;
  __int64 v10;
  __int64 v11;
  int v12;
  __int64 v13;
  atomic_uchar* v14;
  unsigned __int8 v15;
  int* v16;
  __int64 v17;
  __int64 v18;
  int v19;
  __int64 v20;
  __int64* v21;
  int v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  int v26;
  __int64 v27;
  __int64 v28;
  _BYTE* v29;
  _BYTE* v30;
  bool v31;
  __int64* v32;
  unsigned __int64 v33;
  __int64 v34;
  __int64 v35;
  char* v36;
  __int64 v37;
  unsigned __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  __int64 v41;
  unsigned __int64 v42;
  unsigned __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64* v46;
  unsigned __int64 v47;
  __int64 v48;
  __int64 v49;
  char* v50;
  __int64 v51;
  unsigned __int64 v52;
  __int64 v53;
  unsigned __int64 v54;
  __int64 v55;
  unsigned __int64 v56;
  unsigned __int64 v57;
  __int64 v58;
  __int64 v59;
  double v60;
  double v61;
  __int64 v62;
  __int64 v63;
  _DWORD* v64;
  _DWORD* v65;
  __int64 v66;
  __int64 v67;
  _DWORD* v68;
  _DWORD* v69;
  _DWORD* v70;
  _QWORD v71[2];

  *(_QWORD*)(result + 8) = a2;
  v2 = a2[52];
  if (v2 == 0) {
    return result;
  }
  v3 = a2[49];
  v4 = a2[50];
  v6 = result;
  if (v4 == 0) {
    result =
        (__int64)GameHr_10ad920((_DWORD*)(v3 + 1432), GameData_1abbaec_alt1);
    v7 = result;
    if (result == 0) {
      return result;
    }
  LABEL_8:
    *(_QWORD*)(v6 + 24) = v7;
    explicit = atomic_load_explicit((atomic_uchar* volatile)GameData_212df10,
                                    memory_order_acquire);
    v9 = GameData_212df08;
    if ((explicit & 1) == 0 &&
        __cxa_guard_acquire_alt2((__int64)GameData_212df10) != 0) {
      *v9 = wld_Crc32_alt2(0, "ModelModule", 0xBu);
      __cxa_guard_release_alt2((__int64)GameData_212df10);
    }
    v10 = *(_QWORD*)(v2 + 512);
    v11 = v10;
    do {
      v12 = *(_DWORD*)(v11 - 16);
      v11 -= 16;
      v10 -= 16;
    } while (v12 != *v9);
    v13 = *(_QWORD*)(*(_QWORD*)(v10 + 8) + 24LL);
    v14 = (atomic_uchar*)GameData_212ed90;
    v15 = atomic_load_explicit((atomic_uchar* volatile)GameData_212ed90,
                               memory_order_acquire);
    v16 = GameData_212ed88;
    if ((v15 & 1) == 0 &&
        __cxa_guard_acquire_alt2((__int64)GameData_212ed90) != 0) {
      *v16 = wld_Crc32_alt2(0, "AnimLayerCtrlModule", 0x13u);
      __cxa_guard_release_alt2((__int64)GameData_212ed90);
    }
    v17 = *(_QWORD*)(v2 + 512);
    v18 = v17;
    do {
      if (v18 == *(_QWORD*)(v2 + 504)) {
        goto LABEL_18;
      }
      v19 = *(_DWORD*)(v18 - 16);
      v18 -= 16;
      v17 -= 16;
    } while (v19 != *v16);
    if (*(_QWORD*)(v2 + 512) == v17) {
    LABEL_18:
      *(_QWORD*)(v6 + 16) = 0;
      v21 = (__int64*)(v6 + 16);
    }
    else {
      v20 = *(_QWORD*)(v17 + 8);
      *(_QWORD*)(v6 + 16) = v20;
      v21 = (__int64*)(v6 + 16);
      if (v20 != 0) {
      LABEL_71:
        SkeletalBlendCallback_ce3be0((_QWORD*)v20,
                                     (const char**)&GameData_2008fe0, 15, 4u, 1,
                                     0x1.0000000000000p+0f);
        SkeletalBlendCallback_ce3be0((_QWORD*)v20,
                                     (const char**)&GameData_2008fe0, 15, 5u, 1,
                                     0x1.0000000000000p+0f);
        LODWORD(v60) = 1042983595;
        AnimLayerCtrlModule_ce3880_alt1(*v21, v7 + 40, 0, v60);
        LODWORD(v61) = 1042983595;
        AnimLayerCtrlModule_ce3880_alt1(*v21, v7 + 232, 4, v61);
        v62 = a2[49];
        v63 = a2[50];
        if (v63 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v63 + 8), 1u,
                                    memory_order_relaxed);
          v64 = GameHr_10ad920((_DWORD*)(v62 + 1432), "BrowUp");
          if (atomic_fetch_add((atomic_ullong* volatile)(v63 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            v65 = v64;
            (*(void (**)(__int64))(*(_QWORD*)v63 + 16LL))(v63);
            std___1___shared_weak_count___release_weak_alt2(v63);
            v64 = v65;
          }
        }
        else {
          v64 = GameHr_10ad920((_DWORD*)(v62 + 1432), "BrowUp");
        }
        if (v64 != nullptr) {
          AnimLayerCtrlModule_ce3970(*v21, (__int64)(v64 + 10), v7 + 40, 6,
                                     0.16666667f);
        }
        v66 = a2[49];
        v67 = a2[50];
        if (v67 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v67 + 8), 1u,
                                    memory_order_relaxed);
          v68 = GameHr_10ad920((_DWORD*)(v66 + 1432), GameData_1af6361_alt1);
          if (atomic_fetch_add((atomic_ullong* volatile)(v67 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            v69 = v68;
            (*(void (**)(__int64))(*(_QWORD*)v67 + 16LL))(v67);
            std___1___shared_weak_count___release_weak_alt2(v67);
            v68 = v69;
          }
        }
        else {
          v68 = GameHr_10ad920((_DWORD*)(v66 + 1432), GameData_1af6361_alt1);
        }
        if (v68 != nullptr) {
          v70 = v68;
        }
        else {
          v70 = (_DWORD*)v7;
        }
        result = AnimLayerCtrlModule_ce3970(*v21, (__int64)(v70 + 10), v7 + 40,
                                            7, 0.16666667f);
        if (*v21 != 0) {
          *(_DWORD*)(*(_QWORD*)(*v21 + 32) + 496LL) = 0;
          *(_DWORD*)(*(_QWORD*)(*v21 + 32) + 568LL) = 0;
        }
        return result;
      }
    }
    nn_os_LockMutex_alt1((__int64)GameData_212df28);
    v20 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                         120, 16, 0);
    GameHr_ce3010(v20, v2, v13, 8u, 4u);
    if ((atomic_load_explicit(v14, memory_order_acquire) & 1) == 0 &&
        __cxa_guard_acquire_alt2((__int64)GameData_212ed90) != 0) {
      *v16 = wld_Crc32_alt2(0, "AnimLayerCtrlModule", 0x13u);
      __cxa_guard_release_alt2((__int64)GameData_212ed90);
    }
    v22 = *v16;
    v23 = *(_QWORD*)(v2 + 504);
    v24 = *(_QWORD*)(v2 + 512);
    v25 = v24;
    LODWORD(v71[0]) = v22;
    v71[1] = v20;
    while (v25 != v23) {
      v26 = *(_DWORD*)(v25 - 16);
      v25 -= 16;
      if (v26 == v22) {
        if ((*(_BYTE*)(v20 + 16) & 1) != 0) {
          goto LABEL_38;
        }
        goto LABEL_32;
      }
    }
    if (v23 == v24 && (unsigned __int64)(*(_QWORD*)(v2 + 520) - v23) <= 0x6F) {
      v27 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 112, 16, 0);
      *(_QWORD*)(v2 + 504) = v27;
      *(_QWORD*)(v2 + 512) = v27;
      *(_QWORD*)(v2 + 520) = v27 + 112;
      if (v24 != 0) {
        v28 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v28 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v28, v23);
      }
    }
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj2ELm16ELm8EEENS_9allocatorIS3_EEE9push_backB8nn210108ERKS3_(
        (__int64*)(v2 + 504), v71);
    if ((*(_BYTE*)(v20 + 16) & 1) == 0) {
    LABEL_32:
      *(_BYTE*)(v20 + 16) = 1;
      *(_BYTE*)(v20 + 17) &= ~2u;
      *(_BYTE*)(v20 + 18) &= ~2u;
      *(_BYTE*)(v20 + 19) &= ~2u;
      *(_BYTE*)(v20 + 20) &= ~2u;
      v29 = *(_BYTE**)(v20 + 8);
      v29[632] = 0;
      v29[664] = 0;
      v29[696] = 0;
      v29[728] = 0;
      (*(void (**)(__int64))(*(_QWORD*)v20 + 64LL))(v20);
      v30 = *(_BYTE**)(v20 + 8);
      v31 = v30[300] == 3 && v30[301] == 3;
      if (v31 || v30[302] == 1) {
        (*(void (**)(__int64))(*(_QWORD*)v20 + 72LL))(v20);
      }
    }
  LABEL_38:
    v32 = *(__int64**)(v2 + 536);
    v33 = *(_QWORD*)(v2 + 544);
    if ((unsigned __int64)v32 >= v33) {
      v35 = *(_QWORD*)(v2 + 528);
      v36 = (char*)v32 - v35;
      v37 = ((__int64)v32 - v35) >> 3;
      v38 = v37 + 1;
      if ((unsigned __int64)(v37 + 1) >> 61 != 0) {
        goto LABEL_93;
      }
      v39 = v33 - v35;
      if (v39 >> 2 > v38) {
        v38 = v39 >> 2;
      }
      if ((unsigned __int64)v39 >= 0x7FFFFFFFFFFFFFF8LL) {
        v40 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v40 = v38;
      }
      if (v40 != 0) {
        if (v40 >> 61 != 0) {
          goto LABEL_94;
        }
        v41 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v40, 16, 0);
      }
      else {
        v41 = 0;
      }
      v42 = v41 + 8 * v40;
      v43 = (unsigned __int64)v32 - v35;
      v44 = (__int64)&v36[v41 + -8 * v37];
      *(_QWORD*)&v36[v41] = v20;
      v34 = (__int64)&v36[v41 + 8];
      memcpy(v44, v35, v43);
      *(_QWORD*)(v2 + 528) = v44;
      *(_QWORD*)(v2 + 536) = v34;
      *(_QWORD*)(v2 + 544) = v42;
      if (v35 != 0) {
        v45 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v45 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v45, v35);
      }
    }
    else {
      *v32 = v20;
      v34 = (__int64)(v32 + 1);
    }
    *(_QWORD*)(v2 + 536) = v34;
    v46 = *(__int64**)(v2 + 560);
    v47 = *(_QWORD*)(v2 + 568);
    if ((unsigned __int64)v46 < v47) {
      *v46 = v20;
      v48 = (__int64)(v46 + 1);
    LABEL_70:
      *(_QWORD*)(v2 + 560) = v48;
      GameHr_a8c0c0(v2);
      *(_BYTE*)(v2 + 576) = 1;
      nn_os_UnlockMutex_alt1((__int64)GameData_212df28);
      *v21 = v20;
      goto LABEL_71;
    }
    v49 = *(_QWORD*)(v2 + 552);
    v50 = (char*)v46 - v49;
    v51 = ((__int64)v46 - v49) >> 3;
    v52 = v51 + 1;
    if ((unsigned __int64)(v51 + 1) >> 61 == 0) {
      v53 = v47 - v49;
      if (v53 >> 2 > v52) {
        v52 = v53 >> 2;
      }
      if ((unsigned __int64)v53 >= 0x7FFFFFFFFFFFFFF8LL) {
        v54 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v54 = v52;
      }
      if (v54 == 0) {
        v55 = 0;
      LABEL_66:
        v56 = v55 + 8 * v54;
        v57 = (unsigned __int64)v46 - v49;
        v58 = (__int64)&v50[v55 + -8 * v51];
        *(_QWORD*)&v50[v55] = v20;
        v48 = (__int64)&v50[v55 + 8];
        memcpy(v58, v49, v57);
        *(_QWORD*)(v2 + 552) = v58;
        *(_QWORD*)(v2 + 560) = v48;
        *(_QWORD*)(v2 + 568) = v56;
        if (v49 != 0) {
          v59 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v59 = 56;
          }
          nn_mem_StandardAllocator_Free(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v59, v49);
        }
        goto LABEL_70;
      }
      if (v54 >> 61 == 0) {
        v55 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v54, 16, 0);
        goto LABEL_66;
      }
    LABEL_94:
      _ZSt28__throw_bad_array_new_lengthB8nn210108v();
    }
  LABEL_93:
    std_vector_throw_length_error();
  }
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v4 + 8), 1u,
                            memory_order_relaxed);
  result = (__int64)GameHr_10ad920((_DWORD*)(v3 + 1432), GameData_1abbaec_alt1);
  v7 = result;
  if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
    result = std___1___shared_weak_count___release_weak_alt2(v4);
  }
  if (v7 != 0) {
    goto LABEL_8;
  }
  return result;
}

void CharacterFacialController_10b3d80(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v1;
  long double v3;
  long double v4;
  float v5;
  float v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  float v10;
  int* v11;
  int* v12;
  int v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  struct {
    int* v21;
    int* v22;
  } v21_;

  v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
  if (*(_QWORD*)(a1 + 16) != 0 && **(_DWORD**)a1 == 0) {
    v1 = *(_QWORD*)(a1 + 32);
    if (v1 != 0 && *(_QWORD*)(v1 + 160) != 0) {
      AnimLayerCtrlModule_ce3880_alt2(*(_QWORD*)(a1 + 16),
                                      *(_QWORD*)(a1 + 24) + 136LL, 2,
                                      0x1.5555560000000p-3f),
          v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
      AnimLayerCtrlModule_ce3880_alt2(*(_QWORD*)(a1 + 16),
                                      *(_QWORD*)(a1 + 32) + 136LL, 3,
                                      0x1.5555560000000p-3f),
          v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
      *(float*)&v4 = SkeletalBlendCallback_ce4db0(*(_QWORD*)(a1 + 16), 2),
      v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
      v5 = *(float*)&v4;
      v6 = SkeletalBlendCallback_ce4db0(*(_QWORD*)(a1 + 16), 3),
      v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
      v7 = *(_QWORD*)(a1 + 16);
      v8 = a1;
      v9 = *(_QWORD*)(v7 + 32);
      if (*(_BYTE*)(v9 + 196) == 1) {
        v10 = v6;
        BlendLayer_d2b700(
            (void*)((__int64*)&v21_.v21),
            (__int64*)(*(_QWORD*)(v9 + 168) + 56LL * *(int*)(v9 + 192))),
            v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(__n128, "v0", "=w"));
        v11 = v21_.v21;
        v12 = v21_.v22;
        if (v21_.v21 != v21_.v22) {
          do {
            v13 = *v11++;
            *(float*)(*(_QWORD*)(*(_QWORD*)(v7 + 24) + 72LL) + 104LL * v13 +
                      8) = v5 / v10;
          } while (v11 != v12);
          v11 = v21_.v21;
        }
        v8 = a1;
        if (v11 != nullptr) {
          v21_.v22 = v11;
          v14 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v14 = 56;
          }
          nn_mem_StandardAllocator_Free(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, (__int64)v11),
              v3 = COERCE_AS(__typeof__(v3),
                             PSEUDO_REGISTER(__n128, "v0", "=w"));
          v8 = a1;
        }
      }
      v15 = *(_QWORD*)(v8 + 8);
      if (v15 != 0) {
        v16 = *(_QWORD*)(v15 + 120);
        v17 = *(_QWORD*)(v16 + 312);
        v18 = *(_QWORD*)(v16 + 320);
        *(_BYTE*)(v16 + 336) = 1;
        while (v17 != v18) {
          if (*(_DWORD*)v17 != 0) {
            v19 = *(_QWORD*)(v17 + 16);
            if (v19 == 0 || *(_QWORD*)(v19 + 8) == -1) {
              goto LABEL_16;
            }
            LODWORD(v21_.v21) = 0;
            v20 = *(_QWORD*)(v17 + 64);
            if (v20 == 0) {
              _ZNSt3__125__throw_bad_function_callB8nn210108Ev(),
                  v3 = COERCE_AS(__typeof__(v3),
                                 PSEUDO_REGISTER(__n128, "v0", "=w"));
            }
            (*(void (**)(__int64, int**))(*(_QWORD*)v20 + 48LL))(v20,
                                                                 &v21_.v21),
                v3 = COERCE_AS(__typeof__(v3),
                               PSEUDO_REGISTER(__n128, "v0", "=w"));
            if ((*(_DWORD*)v17 & 0x80000000) != 0) {
            LABEL_16:
              *(_DWORD*)v17 = 0;
            }
          }
          v17 += 80;
        }
        *(_BYTE*)(v16 + 336) = 0;
      }
    }
  }
}

#pragma GCC visibility pop
