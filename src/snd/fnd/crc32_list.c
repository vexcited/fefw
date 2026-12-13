#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 Crc32List_1187c0(_QWORD, __int64, char);
__int64 _Z15GameStub_104640v(_QWORD);
__int64 Crc32List_fn_10ab80_hr(__int64);
__int64 _Z15GameStub_10df60v(_QWORD);
__int64 snd_10e820_rt(__int64);
__int64 _Z15GameStub_110270v(_QWORD);
__int64 GameHr_112550(__int64, __int64, __int64, unsigned int, unsigned int);
__int64 Manager_113100(__int64);
__int64 Crc32List_127e30_rt(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                            _QWORD, _QWORD);
__int64 GameRoutine_128110(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                           _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_132040(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 _Z15GameStub_13e430v(_QWORD);
__int64 GameHr_13ed60(_QWORD, _QWORD);
__int64 VibVoice_13fe10_rt(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                           _QWORD, _QWORD, _QWORD);
__int64 VibVoice_140240_rt(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                           _QWORD, _QWORD, _QWORD, _QWORD);
__int64 Voice_144a10_rt(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                        _QWORD);
__int64 Voice_144cb0_rt(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                        _QWORD, _QWORD);
__int64 Voice_144f50_rt(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                        _QWORD, _QWORD);
__int64 GameHr_17ac60(_QWORD);
__int64 GameRoutine_18e190(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                           _QWORD, _QWORD);
__int64 GameRoutine_18e380(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                           _QWORD, _QWORD, _QWORD);
__int64 WaveVoice_18e630_rt(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                            _QWORD, _QWORD, _QWORD);
__int64 _Z15GameStub_190aa0v(_QWORD);
__int64 _Znwm(unsigned __int64);
__int64 _Z15GameStub_a1efd0v(__int64);
__int64 GameHr_f57c0(int*);
__int64 GameHr_f63e0(int*);
__int64 Data_f6cc0(int*);
__int64 GameHr_f7640(__int64);
__int64 nn_diag_detail_AbortImpl_1a0a590(_QWORD);
__int64 nn_os_FinalizeMutex(_QWORD);
__int64 nn_os_LockMutex(_QWORD);
__int64 nn_os_TryLockMutex(_QWORD);
__int64 nn_os_UnlockMutex(_QWORD);
__int64 snd_Voice_isDead(_QWORD);
__int64 snd_data_getSettingData(_QWORD);
__int64 snd_fnd_WeakHandle_get(_QWORD, float);
__int64 snd_fnd_WeakHandle_isValid(_QWORD);
extern __int16 GameData_2198f28;
extern __int16 GameData_2198f48;
extern __int16* GameData_2134648[7];
extern __int16* GameData_2134650[6];
extern __int64 (*GameData_1f55620[])();
extern __int64 (*GameData_1f556a0[])();
extern __int64 (*GameData_1f55730[])();
extern __int64 (*GameData_1f557b0[])();
extern __int64 (*GameData_1f55830[])();
extern __int64 (*GameData_1f558b0[])();
extern __int64 (*GameData_1f55930[])();
extern __int64 (*GameData_1f559b0[])();
extern __int64 (*GameData_1f55a30[])();
extern __int64 (*GameData_1f55ab0[])();
extern __int64 (*GameData_1f55b30[])();
extern __int64 (*GameData_1f55bb0[])();
extern __int64 (*GameData_1f55c30[])();
extern __int64 (*GameData_1f55cb0[])();
extern __int64 (*GameData_1f55d30[])();
extern __int64 (*GameData_1f55dc0[])();
extern __int64 (*GameData_1f55e40[])();
extern __int64 (*GameData_1f55ec0[])();
extern __int64 (*GameData_1f56740[])();
extern __int64 (*GameData_1f567c0[])();
extern __int64 (*GameData_1f56840[])();
extern __int64 (*GameData_1f568c0[])();
extern __int64 (*GameData_1f56ac0[])();
extern __int64 (*GameData_1f56b40[])();
extern __int64 (*GameData_1f56f50[])();
extern __int64 (*GameData_1f57160[])();
extern __int64 (*snd_fnd_Crc32List_List_vtable[])();
extern __int64 snd_g_manager;
extern __int64 snd_g_memory;
extern __int64 snd_g_proxy;
extern __int64 snd_s_target;
extern __int64* GameData_2134570[27];
extern __int64* snd_g_manager_ptr[4];
extern __int64* snd_g_memory_ptr[2];
extern __int64* snd_s_target_ptr;
void _ZdlPvm(void*, unsigned __int64);
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD, _QWORD, _QWORD);
__int64 Crc32List_Destructor(__int64 a1);
__int64 Crc32List_1130e0(__int64 result);
__int64 Crc32List_116350();
__int64 Crc32List_11d8b0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         float* a5, __int64 a6);
__int64 Crc32List_116570_alt1(__int64 a1, __int64 a2, __int64 a3,
                              __int64 a4) __asm__("Crc32List_116570");
__int64 Crc32List_116660(_QWORD* a1);
_QWORD* Crc32List_1168a0(__int64** a1, __int64 a2, __int64 a3);
_QWORD* Crc32List_1170c0(__int64 a1, __int64 a2, __int64 a3);
__int64 Crc32List_117a00(_QWORD* a1);
__int64 Crc32List_118060_alt1(__int64 a1, __int64 a2, __int64 a3,
                              __int64 a4) __asm__("Crc32List_118060");
__int64 Crc32List_118120(__int64 a1, __int64 a2, __int64 a3, unsigned int a4,
                         unsigned int a5);
__int64 Crc32List_118700(__int64 a1);
__int64 Crc32List_118980(__int64 a1, void (***a2)(_QWORD));
__int64 Crc32List_118b20(__int64 a1, void (***a2)(_QWORD));
__int64 Crc32List_118c10(__int64 a1, void (***a2)(_QWORD));
__int64 Crc32List_118d80(__int64 a1, __int64 a2, __int64 a3);
__int64 Crc32List_118df0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5);
__int64 Crc32List_118e90(__int64 a1, __int64 a2, __int64 a3);
_QWORD* Crc32List_118f90(__int64 a1, float a2);
__int64 Crc32List_119790(__int64 a1, int* a2);
__int64 Crc32List_119830(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8);
__int64 Crc32List_119920_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7,
                              __int64 a8) __asm__("Crc32List_119920");
__int64 Crc32List_119a10_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9) __asm__("Crc32List_119a10");
__int64 Crc32List_119b10(__int64 a1);
__int64 Crc32List_11a290_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9) __asm__("Crc32List_11a290");
__int64 Crc32List_11a390(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8);
__int64 Crc32List_11a480(__int64 a1);
__int64 Crc32List_11acf0_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9) __asm__("Crc32List_11acf0");
__int64 Crc32List_11adf0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11aef0_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9,
                              __int64 a10) __asm__("Crc32List_11aef0");
__int64 Crc32List_11aff0_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9) __asm__("Crc32List_11aff0");
__int64 Crc32List_11b0f0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8);
__int64 Crc32List_11b1e0_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9) __asm__("Crc32List_11b1e0");
__int64 Crc32List_11b2e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11b3e0_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9,
                              __int64 a10) __asm__("Crc32List_11b3e0");
__int64 Crc32List_11b4e0_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9,
                              __int64 a10) __asm__("Crc32List_11b4e0");
__int64 Crc32List_11b5e0_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9) __asm__("Crc32List_11b5e0");
__int64 Crc32List_11c100_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9) __asm__("Crc32List_11c100");
__int64 Crc32List_11c230(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11c330(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11c460(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11dfe0_alt1(__int64 a1, __int64 a2, __int64 a3,
                              char a4) __asm__("Crc32List_11dfe0");
__int64 Crc32List_11e2f0_alt1(__int64 a1, __int64 a2,
                              __int64 a3) __asm__("Crc32List_11e2f0");
__int64 Crc32List_11e370_alt1(__int64 a1,
                              __int64 a2) __asm__("Crc32List_11e370");
__int64 Crc32List_11e6a0(__int64 a1, int a2);
__int64 Crc32List_11ec20(__int64 a1, __int64 a2, unsigned int a3);
__int64 Crc32List_11ed40(__int64 a1, int* a2);
__int64 Crc32List_11f420(__int64 a1, __int64* a2);
__int64 Crc32List_120360(__int64 a1, unsigned int a2, unsigned int a3,
                         float a4);
void Crc32List_DeletingDestructor(_QWORD* a1);
__int64 Crc32List_10ab80(__int64);
__int64 Crc32List_17ac60(__int64 result);
__int64 nn_os_LockMutex_alt1(__int64) __asm__("nn_os_LockMutex");
__int64 nn_os_TryLockMutex_alt1(__int64) __asm__("nn_os_TryLockMutex");
__int64 nn_os_UnlockMutex_alt1(__int64) __asm__("nn_os_UnlockMutex");
__int64 snd_10e820(__int64);
__int64 snd_Voice_isDead_alt1(__int64) __asm__("snd_Voice_isDead");
__int64 snd_fnd_WeakHandle_get_alt1(__int64) __asm__("snd_fnd_WeakHandle_get");
__int64
snd_fnd_WeakHandle_isValid_alt1(__int64*) __asm__("snd_fnd_WeakHandle_isValid");
void __attribute__((noreturn)) std_throw_bad_function_call_alt1() __asm__(
    "_ZNSt3__125__throw_bad_function_callB8nn210108Ev");
__int64 Crc32List_11dfe0(__int64 a1, __int64* a2, __int64 a3, char a4);
__int64 Crc32List_11e2f0(__int64 a1, __int64* a2, __int64 a3);
__int64 Crc32List_11e370(__int64 a1, __int64* a2);
__int64 Crc32List_112550(__int64, __int64, __int64, unsigned int, unsigned int);
__int64 Crc32List_127e30_hr(__int64, __int64, __int64, __int64, __int64,
                            __int64, __int64, __int64);
__int64 GameHr_128110(__int64, __int64, __int64, __int64, __int64, __int64,
                      __int64, __int64, __int64);
__int64 GameHr_132040(__int64, __int64, const char*, __int64);
__int64 Voice_144cb0_hr(__int64, __int64, __int64, __int64, _DWORD*, __int64,
                        __int64, __int64, __int64);
__int64 GameHr_18e190(__int64, __int64, __int64, __int64, __int64, __int64,
                      __int64, __int64);
__int64 GameHr_18e380(__int64, __int64, __int64, __int64, _DWORD*, __int64,
                      __int64, __int64, __int64);
__int64 VibVoice_13fe10(__int64, __int64, __int64, __int64, const char*,
                        __int64, __int64, __int64, __int64);
__int64 VibVoice_140240(__int64, __int64, __int64, __int64, int*, __int64,
                        _QWORD*, __int64, __int64, __int64);
__int64 Voice_144a10(__int64, __int64, __int64, __int64, __int64, __int64,
                     __int64, __int64);
__int64 Voice_144f50(__int64, __int64, __int64, __int64, __int64, __int64,
                     __int64, __int64, __int64);
__int64 WaveVoice_18e630(__int64, __int64, __int64, __int64, __int64, __int64,
                         __int64, __int64, __int64);
unsigned __int64 GameRoutine_f7640_alt1(__int64) __asm__("GameHr_f7640");
void nn_diag_detail_AbortImpl_1a0a590_alt1() __asm__(
    "nn_diag_detail_AbortImpl_1a0a590");
__int64 Crc32List_116570(__int64 a1, __int64 a2, const char* a3, __int64 a4);
__int64 Crc32List_118060(__int64 a1, __int64 a2, const char* a3, __int64 a4);
__int64 Crc32List_119920(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8);
__int64 Crc32List_119a10(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         const char* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11a290(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         const char* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11acf0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11aef0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10);
__int64 Crc32List_11aff0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11b1e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11b3e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, _QWORD* a7, __int64 a8,
                         __int64 a9, __int64 a10);
__int64 Crc32List_11b4e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, _QWORD* a7, __int64 a8,
                         __int64 a9, __int64 a10);
__int64 Crc32List_11b5e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11c100(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);

extern __int64 GameData_2198f88;
__int64 Crc32List_1130d0(__int64 result);

__int64 Voice_145090(__int64, __int64, __int64, __int64, __int64, __int64,
                     __int64, float, float, float);
__int64 EffectReverb_Unknown3(__int64 a1, __int64 a2, __int64 (***a3)(_QWORD));
void nn_diag_detail_AbortImpl_1a0a590_alt2();
__int64 nn_os_LockMutex_alt2(__int64);
__int64 nn_os_UnlockMutex_alt2(__int64);
__int64 Crc32List_11cae0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, float a7, float a8, float a9);
__int64 SeqVoice_128310(__int64, __int64, __int64, __int64, __int64, __int64,
                        __int64, float, float, float);
__int64 Crc32List_11cbe0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, float a7, float a8, float a9);
__int64 VibVoice_140690(__int64, __int64, __int64, __int64, const char*,
                        __int64, __int64, __int64, float, float, float);
__int64 Crc32List_11cce0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         const char* a5, float a6, float a7, float a8,
                         __int64 a9, __int64 a10);
__int64 VibVoice_140a70(__int64, __int64, __int64, __int64, int*, __int64,
                        __int64, __int64, float, float, float);
__int64 Crc32List_11d340(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, __int64 a7, float a8, float a9,
                         float a10);
__int64 Voice_1453c0(__int64, __int64, __int64, __int64, _DWORD*, __int64,
                     __int64, __int64, float, float, float);
__int64 Crc32List_11d450(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, float a8, float a9,
                         float a10);
__int64 SeqVoice_1285c0(__int64, __int64, __int64, __int64, __int64, float,
                        float, float, __int64, __int64, __int64);
__int64 Crc32List_11d560(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, float a8, float a9,
                         float a10);
__int64 VibVoice_140fe0(__int64, __int64, __int64, __int64, int*, __int64,
                        _QWORD*, __int64, float, float, float, __int64);
__int64 Crc32List_11d670(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, float a6, float a7, float a8, __int64 a9,
                         _QWORD* a10, __int64 a11);
__int64 Crc32List_11d790(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, _QWORD* a7, __int64 a8, float a9,
                         float a10, float a11);
__int64 GameHr_181620(__int64, __int64, __int64, __int64, _DWORD*, __int64,
                      __int64, __int64, __int64);
__int64 Crc32List_11dc80(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 WaveMultiVoice_1818d0(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64, __int64);
__int64 Crc32List_11ddb0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);
__int64 Crc32List_11dee0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9);

__int64 Crc32List_120360_alt1(_QWORD, _QWORD, _QWORD, float);
extern __int64* GameData_212e250;
__int64 GameHr_10b0e0(_QWORD);
__int64 Crc32List_fn_10ab80(__int64 a1);
__int64 Crc32List_128050(__int64);
__int64 Crc32List_f05e0(__int64, __int64*);
extern __int64* GameData_2134670[2];
__int64 GameHr_f2ce0(__int64, __int64, __int64, char*);
__int64 GameRoutine_190200_alt1(__int64, char*) __asm__("GameHr_190200");
__int64 GameRoutine_f6360_alt1(int*, _QWORD*) __asm__("GameHr_f6360");
__int64 Voice_1449c0(_QWORD*, __int64, __int64, __int64, __int64);
__int64 snd_126f60(__int64, __int64);
__int64 snd_fnd_WeakHandle_op_assign_alt1(__int64, __int64) __asm__(
    "_ZN3snd3fnd10WeakHandleaSERKS1_");
__int64 snd_fnd_WeakHandle_set(__int64, __int64);
unsigned __int8* snd_fnd_calcCrc32(unsigned __int8* result, int);
const char* snd_fnd_calcCrc32Reverse(const char* result, int);
__int64* std_basic_string_std_basic_string_assign_no_alias_a3a260_alt1(
    __int64*, __int64,
    unsigned __int64) __asm__("_ZNSt3__112basic_stringIcNS_11char_"
                              "traitsIcEEN3snd3fnd9AllocatorIcEEE17__"
                              "assign_no_aliasILb0EEERS7_PKcm");
_QWORD* std_basic_string_std_basic_string_assign_no_alias_a3a3a0_alt1(
    _QWORD*, __int64,
    unsigned __int64) __asm__("_ZNSt3__112basic_stringIcNS_11char_"
                              "traitsIcEEN3snd3fnd9AllocatorIcEEE17__"
                              "assign_no_aliasILb1EEERS7_PKcm");
__int64 Crc32List_127e30(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         unsigned __int8* a5, __int64 a6, __int64 a7,
                         __int64 a8);

__int64 Crc32List_119830_alt1(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64);
__int64 Crc32List_119920_alt2(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64);
__int64 Crc32List_119a10_alt2(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64, __int64);
__int64 Crc32List_119b10_alt1(__int64);
__int64 Crc32List_11a290_alt2(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64, __int64);
__int64 Crc32List_11a390_alt1(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64);
__int64 Crc32List_11a480_alt1(__int64);
__int64 Data_f6c20(int*, _QWORD*);
__int64 GameHr_13ed60_alt1(__int64, _DWORD*);
__int64 GameHr_f5850(int, _QWORD*, char);
__int64 GameHr_f7060(__int64 result);
__attribute__((swiftcall)) void snd_119bb0(PSEUDO_X8, __int64 result, __int64,
                                           __int64, int*, __int64, __int64,
                                           __int64, __int64);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
__int64 snd_Fade_Fade_10cd70(__int64, __int64);
__int64 snd_data_f0230(__int64, __int64, char*);
__int64 snd_fnd_WeakHandle_get_alt2(__int64);
_BYTE* snd_fnd_calcCrc32Reverse_alt1(_BYTE* result, int);
__attribute__((swiftcall)) void
Crc32List_1190b0(PSEUDO_X8 x8_, __int64 result, __int64 a2, __int64 a3,
                 unsigned __int8* a4, __int64 a5, __int64 a6, __int64 a7);
__int64 Crc32List_11b1e0_alt2(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64, __int64);
__int64 Crc32List_11b2e0_alt1(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64, __int64);
__int64 Crc32List_11b3e0_alt2(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64, __int64, __int64);
__int64 Crc32List_11b4e0_alt2(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64, __int64, __int64);
__int64 Crc32List_11b5e0_alt2(__int64, __int64, __int64, __int64, __int64,
                              __int64, __int64, __int64, __int64);
__int64 GameHr_f0a40(__int64 result, __int64);
__int64 nn_os_LockMutex_alt3(__int64);
__int64 nn_os_UnlockMutex_alt3(__int64);
__attribute__((swiftcall)) void
Crc32List_119bb0(PSEUDO_X8 x8_, __int64 result, __int64 a2, __int64 a3, int* a4,
                 __int64 a5, __int64 a6, __int64 a7, __int64 a8);
__int64 Crc32List_11d450_hr(__int64, __int64, __int64, __int64, __int64,
                            __int64, __int64, float, float, float);
__int64 Crc32List_11d560_hr(__int64, __int64, __int64, __int64, __int64,
                            __int64, __int64, float, float, float);
__int64 Crc32List_11d670_hr(__int64, __int64, __int64, __int64, __int64, float,
                            float, float, __int64, __int64, __int64);
__int64 Crc32List_11d790_hr(__int64, __int64, __int64, __int64, __int64,
                            __int64, __int64, __int64, float, float, float);
__attribute__((swiftcall)) void
Crc32List_11cdf0(PSEUDO_X8 x8_, __int64 result, __int64 a2, __int64 a3, int* a4,
                 __int64 a5, __int64 a6, float a8, float a9, float a10);

__int64 Crc32List_Destructor(__int64 a1)
{
  __int64 v2;

  v2 = *(_QWORD*)(a1 + 16);
  *(_QWORD*)a1 = GameData_2134570[0] + 2;
  if (*(_BYTE*)(a1 + 64) == 1) {
    if (v2 != 0) {
      (*(void (**)(__int64, __int64))(*(_QWORD*)snd_g_memory + 24LL))(
          snd_g_memory, v2);
      *(_QWORD*)(a1 + 16) = 0;
    }
    *(_BYTE*)(a1 + 64) = 0;
    *(_QWORD*)(a1 + 8) = snd_fnd_Crc32List_List_vtable;
  }
  else {
    *(_QWORD*)(a1 + 8) = snd_fnd_Crc32List_List_vtable;
    if (v2 != 0) {
      (*(void (**)(__int64, __int64))(*(_QWORD*)snd_g_memory + 24LL))(
          snd_g_memory, v2);
      *(_QWORD*)(a1 + 16) = 0;
      return nn_os_FinalizeMutex(a1 + 32);
    }
  }
  return nn_os_FinalizeMutex(a1 + 32);
}

__int64 Crc32List_1130e0(__int64 result)
{
  snd_g_proxy = result;
  return result;
}

__int64 Crc32List_116350()
{
  __int64 v0;

  v0 = (*(__int64 (**)(_QWORD, __int64, __int64))(
      **(_QWORD**)snd_g_memory_ptr[0] + 16LL))(*snd_g_memory_ptr[0], 4352, 32);
  Manager_113100(v0);
  *snd_g_manager_ptr[0] = v0;
  return v0;
}

__int64 Crc32List_1163b0() { return snd_g_manager; }

__int64 Crc32List_116570(__int64 a1, __int64 a2, const char* a3, __int64 a4)
{
  unsigned int v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  unsigned int v12;
  __int64 v13;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v8 = *(unsigned __int16*)(a1 + 32);
  v9 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v8 >= v9) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v10 = *(unsigned __int16*)(a1 + 32);
  v11 = *(_QWORD*)(a1 + 24);
  v12 = *(unsigned __int16*)(v11 + 2 * v10);
  *(_WORD*)(a1 + 32) = v10 + 1;
  *(_WORD*)(v11 + 2 * v10) = -1;
  v13 = *(_QWORD*)(a1 + 16) + 5976LL * v12;
  nn_os_UnlockMutex_alt1(a1 + 40);
  GameHr_132040(v13, a2, a3, a4);
  return v13;
}

__int64 Crc32List_116660(_QWORD* a1)
{
  __int64* v2;
  _QWORD* v3;
  __int64* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  _QWORD* v9;
  __int64* v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  _QWORD* v14;
  __int64* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  struct {
    _QWORD v20[4];
    _QWORD* v21;
  } v20_;
  struct {
    _QWORD v22[4];
    _QWORD* v23;
  } v22_;
  __int64 v24;

  v13 = COERCE_AS(__typeof__(v13),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v8 = COERCE_AS(__typeof__(v8),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v2 = snd_s_target_ptr;
  (*(void (**)(_QWORD))(*(_QWORD*)*snd_s_target_ptr + 64LL))(*snd_s_target_ptr),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  _Z15GameStub_190aa0v(a1[269]),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  _Z15GameStub_10df60v(a1[270]),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  snd_10e820(a1[271]),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  Crc32List_10ab80(a1[272]),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  Crc32List_17ac60(a1[274]),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  _Z15GameStub_13e430v(a1[273]),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  _Z15GameStub_104640v(a1[268]),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  _Z15GameStub_110270v(a1[267]),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  (*(void (**)(__int64))(*(_QWORD*)*v2 + 48LL))(*v2),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v8 = COERCE_AS(__typeof__(v8),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v3 = v22_.v22;
  v22_.v22[0] = GameData_1f568c0;
  v4 = (__int64*)a1[5];
  v22_.v23 = v22_.v22;
  v5 = *v4;
  if (v5 != 0) {
    v6 = *(_QWORD*)(v5 + 5616);
    v3 = v22_.v22;
    v24 = v5;
    while (1) {
      (*(void (**)(_QWORD*, __int64*))(*v3 + 48LL))(v3, &v24),
          v13 = COERCE_AS(__typeof__(v13),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v8 = COERCE_AS(__typeof__(v8),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v3 = v22_.v23;
      if (v6 == 0) {
        break;
      }
      v24 = v6;
      v6 = *(_QWORD*)(v6 + 5616);
      if (v22_.v23 == nullptr) {
      LABEL_23:
        std_throw_bad_function_call_alt1(),
            v13 = COERCE_AS(__typeof__(v13),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v8 = COERCE_AS(__typeof__(v8),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
    }
    if (v22_.v23 != v22_.v22) {
      if (v22_.v23 != nullptr) {
        v7 = 40;
      LABEL_10:
        (*(void (**)(__int64))(*v3 + v7))((__int64)v3),
            v13 = COERCE_AS(__typeof__(v13),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v8 = COERCE_AS(__typeof__(v8),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      nn_os_LockMutex_alt1((__int64)&GameData_2198f48),
          v13 = COERCE_AS(__typeof__(v13),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v8 = COERCE_AS(__typeof__(v8),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v9 = v20_.v20;
      v20_.v20[0] = GameData_1f55620;
      v20_.v20[1] = a1;
      v10 = (__int64*)a1[15];
      v20_.v21 = v20_.v20;
      v11 = *v10;
      if (*v10 != 0) {
        do {
          v22_.v22[0] = v11;
          v11 = *(_QWORD*)(v11 + 5616);
          if (v20_.v21 == nullptr) {
            goto LABEL_23;
          }
          (*(void (**)(_QWORD*, _QWORD*))(*v20_.v21 + 48LL))(v20_.v21,
                                                             v22_.v22),
              v13 = COERCE_AS(__typeof__(v13),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v8 = COERCE_AS(__typeof__(v8),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        } while (v11 != 0);
        v9 = v20_.v21;
        if (v20_.v21 != v20_.v20) {
          if (v20_.v21 != nullptr) {
            v12 = 40;
          LABEL_18:
            (*(void (**)(_QWORD*, __int64))(*v9 + v12))(v9, v8),
                v13 =
                    COERCE_AS(__typeof__(v13),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v8 = COERCE_AS(__typeof__(v8),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
          }
          nn_os_UnlockMutex_alt1((__int64)&GameData_2198f48),
              v13 = COERCE_AS(__typeof__(v13),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v8 = COERCE_AS(__typeof__(v8),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
          nn_os_LockMutex_alt1((__int64)&GameData_2198f28),
              v13 = COERCE_AS(__typeof__(v13),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v8 = COERCE_AS(__typeof__(v8),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
          v14 = v22_.v22;
          v22_.v22[0] = GameData_1f57160;
          v15 = (__int64*)a1[5];
          v22_.v23 = v22_.v22;
          v16 = *v15;
          if (v16 != 0) {
            v17 = *(_QWORD*)(v16 + 5616);
            v14 = v22_.v22;
            v24 = v16;
            while (1) {
              (*(void (**)(_QWORD*, __int64*))(*v14 + 48LL))(v14, &v24),
                  v13 = COERCE_AS(
                      __typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v8 = COERCE_AS(
                      __typeof__(v8),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
              v14 = v22_.v23;
              if (v17 == 0) {
                break;
              }
              v24 = v17;
              v17 = *(_QWORD*)(v17 + 5616);
              if (v22_.v23 == nullptr) {
                goto LABEL_23;
              }
            }
            if (v22_.v23 != v22_.v22) {
              if (v22_.v23 != nullptr) {
                v18 = 40;
              LABEL_28:
                (*(void (**)(_QWORD*, __int64))(*v14 + v18))(v14, v13),
                    v13 = COERCE_AS(
                        __typeof__(v13),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v8 = COERCE_AS(
                        __typeof__(v8),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
              }
              return nn_os_UnlockMutex_alt1((__int64)&GameData_2198f28);
            }
          }
          v18 = 32;
          goto LABEL_28;
        }
      }
      v12 = 32;
      goto LABEL_18;
    }
  }
  v7 = 32;
  goto LABEL_10;
}

_QWORD* Crc32List_1168a0(__int64** a1, __int64 a2, __int64 a3)
{
  __int64** v3;
  __int64 i;
  __int64 v5;
  __int64** v6;
  __int64 v7;
  _QWORD* v8;
  _QWORD* v9;
  __int64 v10;
  _QWORD* v11;
  __int64* v12;
  __int64 v13;
  __int64 v14;
  _QWORD* v15;
  __int64* v16;
  __int64 v17;
  __int64 v18;
  _QWORD* v19;
  __int64* v20;
  __int64 v21;
  __int64 v22;
  _QWORD* v23;
  __int64* v24;
  __int64 v25;
  __int64 v26;
  _QWORD* v27;
  __int64* v28;
  __int64 v29;
  __int64 v30;
  _QWORD* v31;
  __int64* v32;
  __int64 v33;
  __int64 v34;
  __int64* v35;
  _QWORD* v36;
  __int64 v37;
  __int64 v38;
  __int64* v39;
  _QWORD* v40;
  __int64 v41;
  __int64 v42;
  __int64* v43;
  _QWORD* v44;
  __int64 v45;
  __int64 v46;
  __int64* v47;
  _QWORD* v48;
  __int64 v49;
  __int64 v50;
  __int64* v51;
  _QWORD* v52;
  __int64 v53;
  _QWORD* v54;
  __int64 v55;
  __int64 v56;
  _QWORD* v57;
  __int64* v58;
  __int64 v59;
  __int64 v60;
  _QWORD* v61;
  __int64* v62;
  __int64 v63;
  __int64 v64;
  _QWORD* result;
  __int64* v66;
  __int64 v67;
  __int64 v68;
  struct {
    _QWORD v70[4];
    _QWORD* v71;
  } v70_;
  struct {
    _QWORD v72[4];
    _QWORD* v73;
  } v72_;
  struct {
    _QWORD v74[4];
    _QWORD* v75;
  } v74_;
  struct {
    _QWORD v76[4];
    _QWORD* v77;
  } v76_;
  struct {
    _QWORD v78[4];
    _QWORD* v79;
  } v78_;
  struct {
    _QWORD v80[4];
    _QWORD* v81;
  } v80_;
  struct {
    _QWORD v82[4];
    _QWORD* v83;
  } v82_;
  struct {
    _QWORD v84[4];
    _QWORD* v85;
  } v84_;
  struct {
    _QWORD v86[4];
    _QWORD* v87;
  } v86_;
  struct {
    _QWORD v88[4];
    _QWORD* v89;
  } v88_;
  struct {
    _QWORD v90[4];
    _QWORD* v91;
  } v90_;
  struct {
    _QWORD v92[4];
    _QWORD* v93;
  } v92_;
  struct {
    _QWORD v94[4];
    _QWORD* v95;
  } v94_;
  struct {
    _QWORD v96[4];
    _QWORD* v97;
  } v96_;
  struct {
    _QWORD v98[4];
    _QWORD* v99;
  } v98_;
  struct {
    _QWORD v100[4];
    _QWORD* v101;
  } v100_;
  _QWORD v102[2];

  v3 = a1 + 22;
  for (i = 0; i != 4; ++i) {
    v100_.v101 = v100_.v100;
    v6 = &v3[60 * i];
    v100_.v100[0] = GameData_1f556a0;
    v7 = *v6[3];
    if (v7 == 0) {
      v9 = v100_.v100;
    LABEL_12:
      v10 = 32;
    LABEL_13:
      (*(void (**)(void*))(*v9 + v10))(v9);
      goto LABEL_14;
    }
    do {
      v102[0] = v7;
      v7 = *(_QWORD*)(v7 + 5616);
      v8 = v100_.v101;
      if (v100_.v101 == nullptr) {
      LABEL_133:
        _ZNSt3__125__throw_bad_function_callB8nn210108Ev(v8, a2, a3);
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v100_.v101 + 48LL))(v100_.v101, v102);
    } while (v7 != 0);
    v9 = v100_.v101;
    if (v100_.v101 == v100_.v100) {
      goto LABEL_12;
    }
    if (v100_.v101 != nullptr) {
      v10 = 40;
      goto LABEL_13;
    }
  LABEL_14:
    v11 = v98_.v98;
    v98_.v98[0] = GameData_1f55730;
    v12 = v6[8];
    v98_.v99 = v98_.v98;
    v13 = *v12;
    if (*v12 == 0) {
      goto LABEL_20;
    }
    do {
      v102[0] = v13;
      v13 = *(_QWORD*)(v13 + 5616);
      v8 = v98_.v99;
      if (v98_.v99 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v98_.v99 + 48LL))(v98_.v99, v102);
    } while (v13 != 0);
    v11 = v98_.v99;
    if (v98_.v99 == v98_.v98) {
    LABEL_20:
      v14 = 32;
      goto LABEL_21;
    }
    if (v98_.v99 != nullptr) {
      v14 = 40;
    LABEL_21:
      (*(void (**)(void*))(*v11 + v14))(v11);
    }
    v15 = v96_.v96;
    v96_.v96[0] = GameData_1f557b0;
    v16 = v6[13];
    v96_.v97 = v96_.v96;
    v17 = *v16;
    if (*v16 == 0) {
      goto LABEL_28;
    }
    do {
      v102[0] = v17;
      v17 = *(_QWORD*)(v17 + 5616);
      v8 = v96_.v97;
      if (v96_.v97 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v96_.v97 + 48LL))(v96_.v97, v102);
    } while (v17 != 0);
    v15 = v96_.v97;
    if (v96_.v97 == v96_.v96) {
    LABEL_28:
      v18 = 32;
      goto LABEL_29;
    }
    if (v96_.v97 != nullptr) {
      v18 = 40;
    LABEL_29:
      (*(void (**)(void*))(*v15 + v18))(v15);
    }
    v19 = v94_.v94;
    v94_.v94[0] = GameData_1f55830;
    v20 = v6[18];
    v94_.v95 = v94_.v94;
    v21 = *v20;
    if (*v20 == 0) {
      goto LABEL_36;
    }
    do {
      v102[0] = v21;
      v21 = *(_QWORD*)(v21 + 5616);
      v8 = v94_.v95;
      if (v94_.v95 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v94_.v95 + 48LL))(v94_.v95, v102);
    } while (v21 != 0);
    v19 = v94_.v95;
    if (v94_.v95 == v94_.v94) {
    LABEL_36:
      v22 = 32;
      goto LABEL_37;
    }
    if (v94_.v95 != nullptr) {
      v22 = 40;
    LABEL_37:
      (*(void (**)(void*))(*v19 + v22))(v19);
    }
    v23 = v92_.v92;
    v92_.v92[0] = GameData_1f558b0;
    v24 = v6[23];
    v92_.v93 = v92_.v92;
    v25 = *v24;
    if (*v24 == 0) {
      goto LABEL_44;
    }
    do {
      v102[0] = v25;
      v25 = *(_QWORD*)(v25 + 5616);
      v8 = v92_.v93;
      if (v92_.v93 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v92_.v93 + 48LL))(v92_.v93, v102);
    } while (v25 != 0);
    v23 = v92_.v93;
    if (v92_.v93 == v92_.v92) {
    LABEL_44:
      v26 = 32;
      goto LABEL_45;
    }
    if (v92_.v93 != nullptr) {
      v26 = 40;
    LABEL_45:
      (*(void (**)(void*))(*v23 + v26))(v23);
    }
    v27 = v90_.v90;
    v90_.v90[0] = GameData_1f55930;
    v28 = v6[28];
    v90_.v91 = v90_.v90;
    v29 = *v28;
    if (*v28 == 0) {
      goto LABEL_52;
    }
    do {
      v102[0] = v29;
      v29 = *(_QWORD*)(v29 + 5616);
      v8 = v90_.v91;
      if (v90_.v91 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v90_.v91 + 48LL))(v90_.v91, v102);
    } while (v29 != 0);
    v27 = v90_.v91;
    if (v90_.v91 == v90_.v90) {
    LABEL_52:
      v30 = 32;
      goto LABEL_53;
    }
    if (v90_.v91 != nullptr) {
      v30 = 40;
    LABEL_53:
      (*(void (**)(void*))(*v27 + v30))(v27);
    }
    v31 = v88_.v88;
    v88_.v88[0] = GameData_1f559b0;
    v32 = v6[33];
    v88_.v89 = v88_.v88;
    v33 = *v32;
    if (*v32 == 0) {
      goto LABEL_60;
    }
    do {
      v102[0] = v33;
      v33 = *(_QWORD*)(v33 + 5616);
      v8 = v88_.v89;
      if (v88_.v89 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v88_.v89 + 48LL))(v88_.v89, v102);
    } while (v33 != 0);
    v31 = v88_.v89;
    if (v88_.v89 == v88_.v88) {
    LABEL_60:
      v34 = 32;
      goto LABEL_61;
    }
    if (v88_.v89 != nullptr) {
      v34 = 40;
    LABEL_61:
      (*(void (**)(void*))(*v31 + v34))(v31);
    }
    v35 = v6[38];
    v36 = v86_.v86;
    v86_.v86[0] = GameData_1f55a30;
    v86_.v87 = v86_.v86;
    v37 = *v35;
    if (*v35 == 0) {
      goto LABEL_68;
    }
    do {
      v102[0] = v37;
      v37 = *(_QWORD*)(v37 + 5616);
      v8 = v86_.v87;
      if (v86_.v87 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v86_.v87 + 48LL))(v86_.v87, v102);
    } while (v37 != 0);
    v36 = v86_.v87;
    if (v86_.v87 == v86_.v86) {
    LABEL_68:
      v38 = 32;
      goto LABEL_69;
    }
    if (v86_.v87 != nullptr) {
      v38 = 40;
    LABEL_69:
      (*(void (**)(void*))(*v36 + v38))(v36);
    }
    v39 = v6[43];
    v40 = v84_.v84;
    v84_.v84[0] = GameData_1f55ab0;
    v84_.v85 = v84_.v84;
    v41 = *v39;
    if (*v39 == 0) {
      goto LABEL_76;
    }
    do {
      v102[0] = v41;
      v41 = *(_QWORD*)(v41 + 5616);
      v8 = v84_.v85;
      if (v84_.v85 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v84_.v85 + 48LL))(v84_.v85, v102);
    } while (v41 != 0);
    v40 = v84_.v85;
    if (v84_.v85 == v84_.v84) {
    LABEL_76:
      v42 = 32;
      goto LABEL_77;
    }
    if (v84_.v85 != nullptr) {
      v42 = 40;
    LABEL_77:
      (*(void (**)(void*))(*v40 + v42))(v40);
    }
    v43 = v6[48];
    v44 = v82_.v82;
    v82_.v82[0] = GameData_1f55b30;
    v82_.v83 = v82_.v82;
    v45 = *v43;
    if (*v43 == 0) {
      goto LABEL_84;
    }
    do {
      v102[0] = v45;
      v45 = *(_QWORD*)(v45 + 5616);
      v8 = v82_.v83;
      if (v82_.v83 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v82_.v83 + 48LL))(v82_.v83, v102);
    } while (v45 != 0);
    v44 = v82_.v83;
    if (v82_.v83 == v82_.v82) {
    LABEL_84:
      v46 = 32;
      goto LABEL_85;
    }
    if (v82_.v83 != nullptr) {
      v46 = 40;
    LABEL_85:
      (*(void (**)(void*))(*v44 + v46))(v44);
    }
    v47 = v6[53];
    v48 = v80_.v80;
    v80_.v80[0] = GameData_1f55bb0;
    v80_.v81 = v80_.v80;
    v49 = *v47;
    if (*v47 == 0) {
      goto LABEL_92;
    }
    do {
      v102[0] = v49;
      v49 = *(_QWORD*)(v49 + 5616);
      v8 = v80_.v81;
      if (v80_.v81 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v80_.v81 + 48LL))(v80_.v81, v102);
    } while (v49 != 0);
    v48 = v80_.v81;
    if (v80_.v81 == v80_.v80) {
    LABEL_92:
      v50 = 32;
      goto LABEL_93;
    }
    if (v80_.v81 != nullptr) {
      v50 = 40;
    LABEL_93:
      (*(void (**)(void*))(*v48 + v50))(v48);
    }
    v51 = v6[58];
    v52 = v78_.v78;
    v78_.v78[0] = GameData_1f55c30;
    v78_.v79 = v78_.v78;
    v53 = *v51;
    if (*v51 == 0) {
      goto LABEL_2;
    }
    do {
      v102[0] = v53;
      v53 = *(_QWORD*)(v53 + 5616);
      v8 = v78_.v79;
      if (v78_.v79 == nullptr) {
        goto LABEL_133;
      }
      (*(void (**)(_QWORD*, _QWORD*))(*v78_.v79 + 48LL))(v78_.v79, v102);
    } while (v53 != 0);
    v52 = v78_.v79;
    if (v78_.v79 == v78_.v78) {
    LABEL_2:
      v5 = 32;
    LABEL_3:
      (*(void (**)(void*))(*v52 + v5))(v52);
      continue;
    }
    if (v78_.v79 != nullptr) {
      v5 = 40;
      goto LABEL_3;
    }
  }
  v54 = v76_.v76;
  v76_.v76[0] = GameData_1f55cb0;
  v76_.v77 = v76_.v76;
  v55 = *a1[265];
  if (v55 == 0) {
    goto LABEL_106;
  }
  do {
    v102[0] = v55;
    v55 = *(_QWORD*)(v55 + 5616);
    v8 = v76_.v77;
    if (v76_.v77 == nullptr) {
      goto LABEL_133;
    }
    (*(void (**)(_QWORD*, _QWORD*))(*v76_.v77 + 48LL))(v76_.v77, v102);
  } while (v55 != 0);
  v54 = v76_.v77;
  if (v76_.v77 == v76_.v76) {
  LABEL_106:
    v56 = 32;
  LABEL_107:
    (*(void (**)(void*))(*v54 + v56))(v54);
  }
  else if (v76_.v77 != nullptr) {
    v56 = 40;
    goto LABEL_107;
  }
  v57 = v74_.v74;
  v74_.v74[0] = GameData_1f55d30;
  v58 = a1[20];
  v74_.v75 = v74_.v74;
  v59 = *v58;
  if (*v58 == 0) {
    goto LABEL_114;
  }
  do {
    v102[0] = v59;
    v59 = *(_QWORD*)(v59 + 5616);
    v8 = v74_.v75;
    if (v74_.v75 == nullptr) {
      goto LABEL_133;
    }
    (*(void (**)(_QWORD*, _QWORD*))(*v74_.v75 + 48LL))(v74_.v75, v102);
  } while (v59 != 0);
  v57 = v74_.v75;
  if (v74_.v75 == v74_.v74) {
  LABEL_114:
    v60 = 32;
  LABEL_115:
    (*(void (**)(void*))(*v57 + v60))(v57);
  }
  else if (v74_.v75 != nullptr) {
    v60 = 40;
    goto LABEL_115;
  }
  v61 = v72_.v72;
  v72_.v72[0] = GameData_1f55dc0;
  v62 = a1[10];
  v72_.v73 = v72_.v72;
  v63 = *v62;
  if (*v62 == 0) {
    goto LABEL_122;
  }
  do {
    v102[0] = v63;
    v63 = *(_QWORD*)(v63 + 5616);
    v8 = v72_.v73;
    if (v72_.v73 == nullptr) {
      goto LABEL_133;
    }
    (*(void (**)(_QWORD*, _QWORD*))(*v72_.v73 + 48LL))(v72_.v73, v102);
  } while (v63 != 0);
  v61 = v72_.v73;
  if (v72_.v73 == v72_.v72) {
  LABEL_122:
    v64 = 32;
  LABEL_123:
    (*(void (**)(void*))(*v61 + v64))(v61);
  }
  else if (v72_.v73 != nullptr) {
    v64 = 40;
    goto LABEL_123;
  }
  result = v70_.v70;
  v70_.v70[0] = GameData_1f55e40;
  v66 = a1[5];
  v70_.v71 = v70_.v70;
  v67 = *v66;
  if (*v66 == 0) {
    goto LABEL_130;
  }
  do {
    v102[0] = v67;
    v67 = *(_QWORD*)(v67 + 5616);
    v8 = v70_.v71;
    if (v70_.v71 == nullptr) {
      goto LABEL_133;
    }
    (*(void (**)(_QWORD*, _QWORD*))(*v70_.v71 + 48LL))(v70_.v71, v102);
  } while (v67 != 0);
  result = v70_.v71;
  if (v70_.v71 == v70_.v70) {
  LABEL_130:
    v68 = 32;
    return (_QWORD*)(*(__int64 (**)(void*))(*result + v68))(result);
  }
  else if (v70_.v71 != nullptr) {
    v68 = 40;
    return (_QWORD*)(*(__int64 (**)(void*))(*result + v68))(result);
  }
  return result;
}

_QWORD* Crc32List_1170c0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64* v3;
  _QWORD* result;
  __int64 v5;
  __int64 v6;
  struct {
    _QWORD v7[4];
    _QWORD* v8;
  } v7_;
  __int64 v9;

  v3 = *(__int64**)(a1 + 40);
  result = v7_.v7;
  v7_.v7[0] = GameData_1f55ec0;
  v7_.v8 = v7_.v7;
  v5 = *v3;
  if (*v3 == 0) {
    goto LABEL_7;
  }
  do {
    v9 = v5;
    v5 = *(_QWORD*)(v5 + 5616);
    if (v7_.v8 == nullptr) {
      _ZNSt3__125__throw_bad_function_callB8nn210108Ev(0, a2, a3);
    }
    (*(void (**)(_QWORD*, __int64*))(*v7_.v8 + 48LL))(v7_.v8, &v9);
  } while (v5 != 0);
  result = v7_.v8;
  if (v7_.v8 == v7_.v7) {
  LABEL_7:
    v6 = 32;
  }
  else {
    if (v7_.v8 == nullptr) {
      return result;
    }
    v6 = 40;
  }
  return (_QWORD*)(*(__int64 (**)(_QWORD*))(*result + v6))(result);
}

__int64 Crc32List_117a00(_QWORD* a1)
{
  __int64 result;
  _QWORD* v3;
  __int64* v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  _QWORD* v11;
  __int64* v12;
  __int64 v13;
  __int64 v14;
  struct {
    _QWORD v15[4];
    _QWORD* v16;
  } v15_;
  struct {
    _QWORD v17[4];
    _QWORD* v18;
  } v17_;
  struct {
    _QWORD v19[4];
    _QWORD* v20;
  } v19_;
  __int64 v21;

  result = nn_os_TryLockMutex_alt1(a1[267] + 96LL);
  if ((result & 1) != 0) {
    v3 = v19_.v19;
    v19_.v19[0] = GameData_1f56740;
    v4 = (__int64*)a1[20];
    v19_.v20 = v19_.v19;
    v5 = *v4;
    if (*v4 == 0) {
      goto LABEL_8;
    }
    do {
      v21 = v5;
      v5 = *(_QWORD*)(v5 + 5616);
      if (v19_.v20 == nullptr) {
      LABEL_28:
        std_throw_bad_function_call_alt1();
      }
      (*(void (**)(_QWORD*, __int64*))(*v19_.v20 + 48LL))(v19_.v20, &v21);
    } while (v5 != 0);
    v3 = v19_.v20;
    if (v19_.v20 == v19_.v19) {
    LABEL_8:
      v6 = 32;
    }
    else {
      if (v19_.v20 == nullptr) {
      LABEL_10:
        v7 = v17_.v17;
        v17_.v17[0] = GameData_1f567c0;
        v8 = (__int64*)a1[10];
        v17_.v18 = v17_.v17;
        v9 = *v8;
        if (*v8 == 0) {
          goto LABEL_16;
        }
        do {
          v21 = v9;
          v9 = *(_QWORD*)(v9 + 5616);
          if (v17_.v18 == nullptr) {
            goto LABEL_28;
          }
          (*(void (**)(_QWORD*, __int64*))(*v17_.v18 + 48LL))(v17_.v18, &v21);
        } while (v9 != 0);
        v7 = v17_.v18;
        if (v17_.v18 == v17_.v17) {
        LABEL_16:
          v10 = 32;
        }
        else {
          if (v17_.v18 == nullptr) {
          LABEL_18:
            v11 = v15_.v15;
            v15_.v15[0] = GameData_1f56840;
            v12 = (__int64*)a1[5];
            v15_.v16 = v15_.v15;
            v13 = *v12;
            if (*v12 == 0) {
              goto LABEL_24;
            }
            do {
              v21 = v13;
              v13 = *(_QWORD*)(v13 + 5616);
              if (v15_.v16 == nullptr) {
                goto LABEL_28;
              }
              (*(void (**)(_QWORD*, __int64*))(*v15_.v16 + 48LL))(v15_.v16,
                                                                  &v21);
            } while (v13 != 0);
            v11 = v15_.v16;
            if (v15_.v16 == v15_.v15) {
            LABEL_24:
              v14 = 32;
            }
            else {
              if (v15_.v16 == nullptr) {
                return nn_os_UnlockMutex_alt1(a1[267] + 96LL);
              }
              v14 = 40;
            }
            (*(void (**)(_QWORD*))(*v11 + v14))(v11);
            return nn_os_UnlockMutex_alt1(a1[267] + 96LL);
          }
          v10 = 40;
        }
        (*(void (**)(__int64))(*v7 + v10))((__int64)v7);
        goto LABEL_18;
      }
      v6 = 40;
    }
    (*(void (**)(__int64))(*v3 + v6))((__int64)v3);
    goto LABEL_10;
  }
  return result;
}

__int64 Crc32List_118060(__int64 a1, __int64 a2, const char* a3, __int64 a4)
{
  unsigned int v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  unsigned int v12;
  __int64 v13;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v8 = *(unsigned __int16*)(a1 + 32);
  v9 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v8 >= v9) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v10 = *(unsigned __int16*)(a1 + 32);
  v11 = *(_QWORD*)(a1 + 24);
  v12 = *(unsigned __int16*)(v11 + 2 * v10);
  *(_WORD*)(a1 + 32) = v10 + 1;
  *(_WORD*)(v11 + 2 * v10) = -1;
  v13 = *(_QWORD*)(a1 + 16) + 5976LL * v12;
  nn_os_UnlockMutex_alt1(a1 + 40);
  GameHr_132040(v13, a2, a3, a4);
  return v13;
}

__int64 Crc32List_118120(__int64 a1, __int64 a2, __int64 a3, unsigned int a4,
                         unsigned int a5)
{
  unsigned int v10;
  unsigned int v11;
  __int64 v12;
  __int64 v13;
  unsigned int v14;
  __int64 v15;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v10 = *(unsigned __int16*)(a1 + 32);
  v11 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v10 >= v11) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v12 = *(unsigned __int16*)(a1 + 32);
  v13 = *(_QWORD*)(a1 + 24);
  v14 = *(unsigned __int16*)(v13 + 2 * v12);
  *(_WORD*)(a1 + 32) = v12 + 1;
  *(_WORD*)(v13 + 2 * v12) = -1;
  v15 = *(_QWORD*)(a1 + 16) + 5768LL * v14;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Crc32List_112550(v15, a2, a3, a4, a5);
  return v15;
}

__int64 Crc32List_118700(__int64 a1)
{
  _QWORD* v2;
  __int64* v3;
  __int64 v4;
  __int64 v5;
  struct {
    _QWORD v7[4];
    _QWORD* v8;
  } v7_;
  __int64 v9;

  nn_os_LockMutex_alt1((__int64)&GameData_2198f28);
  v2 = v7_.v7;
  v7_.v7[0] = GameData_1f56b40;
  v3 = *(__int64**)(a1 + 40);
  v7_.v8 = v7_.v7;
  v4 = *v3;
  if (*v3 != 0) {
    do {
      v9 = v4;
      v4 = *(_QWORD*)(v4 + 5616);
      if (v7_.v8 == nullptr) {
        std_throw_bad_function_call_alt1();
      }
      (*(void (**)(_QWORD*, __int64*))(*v7_.v8 + 48LL))(v7_.v8, &v9);
    } while (v4 != 0);
    v2 = v7_.v8;
    if (v7_.v8 != v7_.v7) {
      if (v7_.v8 != nullptr) {
        v5 = 40;
      LABEL_8:
        (*(void (**)(_QWORD*))(*v2 + v5))(v2);
      }
      return nn_os_UnlockMutex_alt1((__int64)&GameData_2198f28);
    }
  }
  v5 = 32;
  goto LABEL_8;
}

__int64 Crc32List_118980(__int64 a1, void (***a2)(_QWORD))
{
  __int64 v4;
  _QWORD* v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int16 v18;
  struct {
    _QWORD v20[4];
    _QWORD* v21;
  } v20_;
  __int64 v22;

  v4 = COERCE_AS(__typeof__(v4), (unsigned long long)(a2));
  nn_os_LockMutex_alt1((__int64)GameData_2134648[0]),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v5 = v20_.v20;
  v20_.v20[0] = GameData_1f56ac0;
  v20_.v20[1] = a2;
  v6 = *(__int64**)(a1 + 40);
  v20_.v21 = v20_.v20;
  v7 = *v6;
  if (v7 == 0) {
    goto LABEL_9;
  }
  v8 = *(_QWORD*)(v7 + 5616);
  v5 = v20_.v20;
  v22 = v7;
  while (1) {
    (*(void (**)(_QWORD*, __int64*))(*v5 + 48LL))(v5, &v22),
        v4 = COERCE_AS(__typeof__(v4),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v5 = v20_.v21;
    if (v8 == 0) {
      break;
    }
    v22 = v8;
    v8 = *(_QWORD*)(v8 + 5616);
    if (v20_.v21 == nullptr) {
      std_throw_bad_function_call_alt1(),
          v4 = COERCE_AS(__typeof__(v4),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
  }
  if (v20_.v21 == v20_.v20) {
  LABEL_9:
    v9 = 32;
  }
  else {
    if (v20_.v21 == nullptr) {
      goto LABEL_11;
    }
    v9 = 40;
  }
  (*(void (**)(_QWORD*, __int64))(*v5 + v9))(v5, v4),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_11:
  nn_os_UnlockMutex_alt1((__int64)&GameData_2198f28),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  nn_os_LockMutex_alt1((__int64)&GameData_2198f48),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v10 = *(_QWORD*)(a1 + 112);
  v11 = (__int64*)((char*)a2 + v10);
  v13 = *(__int64*)((char*)a2 + v10);
  v12 = *(__int64*)((char*)a2 + v10 + 8);
  if (v13 == 0) {
    *(_QWORD*)(a1 + 96) = v12;
    v14 = *v11;
    v15 = v11[1];
    if (v15 != 0) {
      goto LABEL_13;
    }
  LABEL_15:
    *(_QWORD*)(a1 + 104) = v14;
    goto LABEL_16;
  }
  *(_QWORD*)(v10 + v13 + 8) = v12;
  v10 = *(_QWORD*)(a1 + 112);
  v11 = (__int64*)((char*)a2 + v10);
  v14 = *(__int64*)((char*)a2 + v10);
  v15 = *(__int64*)((char*)a2 + v10 + 8);
  if (v15 == 0) {
    goto LABEL_15;
  }
LABEL_13:
  *(_QWORD*)(v10 + v15) = v14;
  v11 = (__int64*)((char*)a2 + *(_QWORD*)(a1 + 112));
LABEL_16:
  *v11 = 0;
  *(void (***)(_QWORD))((char*)a2 + *(_QWORD*)(a1 + 112) +
                        8) = nullptr,
                        v4 = COERCE_AS(
                            __typeof__(v4),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  nn_os_UnlockMutex_alt1((__int64)GameData_2134650[0]),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  (**a2)(a2);
  nn_os_LockMutex_alt1(a1 + 2400),
      v4 = COERCE_AS(__typeof__(v4),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v16 = *(_QWORD*)(a1 + 2384);
  v17 = ((unsigned __int64)a2 - *(_QWORD*)(a1 + 2376)) / 0x1688;
  v18 = *(_WORD*)(a1 + 2392) - 1;
  *(_WORD*)(a1 + 2392) = v18;
  *(_WORD*)(v16 + 2LL * v18) = v17;
  return nn_os_UnlockMutex_alt1(a1 + 2400);
}

__int64 Crc32List_118b20(__int64 a1, void (***a2)(_QWORD))
{
  __int64 v4;
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  unsigned __int16 v12;

  nn_os_LockMutex(GameData_2134648[0]);
  v4 = *(_QWORD*)(a1 + 152);
  v5 = (__int64*)((char*)a2 + v4);
  v7 = *(__int64*)((char*)a2 + v4);
  v6 = *(__int64*)((char*)a2 + v4 + 8);
  if (v7 == 0) {
    *(_QWORD*)(a1 + 136) = v6;
    v8 = *v5;
    v9 = v5[1];
    if (v9 != 0) {
      goto LABEL_3;
    }
  LABEL_5:
    *(_QWORD*)(a1 + 144) = v8;
    goto LABEL_6;
  }
  *(_QWORD*)(v4 + v7 + 8) = v6;
  v4 = *(_QWORD*)(a1 + 152);
  v5 = (__int64*)((char*)a2 + v4);
  v8 = *(__int64*)((char*)a2 + v4);
  v9 = *(__int64*)((char*)a2 + v4 + 8);
  if (v9 == 0) {
    goto LABEL_5;
  }

LABEL_3:
  *(_QWORD*)(v4 + v9) = v8;
  v5 = (__int64*)((char*)a2 + *(_QWORD*)(a1 + 152));

LABEL_6:
  *v5 = 0;
  *(void (***)(_QWORD))((char*)a2 + *(_QWORD*)(a1 + 152) + 8) = nullptr;
  nn_os_UnlockMutex(GameData_2134648[0]);
  (**a2)(a2);
  nn_os_LockMutex(a1 + 2320);
  v10 = *(_QWORD*)(a1 + 2304);
  v11 = ((unsigned __int64)a2 - *(_QWORD*)(a1 + 2296)) / 0x1688;
  v12 = *(_WORD*)(a1 + 2312) - 1;
  *(_WORD*)(a1 + 2312) = v12;
  *(_WORD*)(v10 + 2LL * v12) = v11;
  return nn_os_UnlockMutex(a1 + 2320);
}

__int64 Crc32List_118c10(__int64 a1, void (***a2)(_QWORD))
{
  __int64 v4;
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  unsigned __int16 v12;

  nn_os_LockMutex(GameData_2134648[0]);
  v4 = *(_QWORD*)(a1 + 32);
  v5 = (__int64*)((char*)a2 + v4);
  v7 = *(__int64*)((char*)a2 + v4);
  v6 = *(__int64*)((char*)a2 + v4 + 8);
  if (v7 == 0) {
    *(_QWORD*)(a1 + 16) = v6;
    v8 = *v5;
    v9 = v5[1];
    if (v9 != 0) {
      goto LABEL_3;
    }
  LABEL_5:
    *(_QWORD*)(a1 + 24) = v8;
    goto LABEL_6;
  }
  *(_QWORD*)(v4 + v7 + 8) = v6;
  v4 = *(_QWORD*)(a1 + 32);
  v5 = (__int64*)((char*)a2 + v4);
  v8 = *(__int64*)((char*)a2 + v4);
  v9 = *(__int64*)((char*)a2 + v4 + 8);
  if (v9 == 0) {
    goto LABEL_5;
  }

LABEL_3:
  *(_QWORD*)(v4 + v9) = v8;
  v5 = (__int64*)((char*)a2 + *(_QWORD*)(a1 + 32));

LABEL_6:
  *v5 = 0;
  *(void (***)(_QWORD))((char*)a2 + *(_QWORD*)(a1 + 32) + 8) = nullptr;
  nn_os_UnlockMutex(GameData_2134648[0]);
  (**a2)(a2);
  nn_os_LockMutex(a1 + 2240);
  v10 = *(_QWORD*)(a1 + 2224);
  v11 = ((unsigned __int64)a2 - *(_QWORD*)(a1 + 2216)) / 0x1758;
  v12 = *(_WORD*)(a1 + 2232) - 1;
  *(_WORD*)(a1 + 2232) = v12;
  *(_WORD*)(v10 + 2LL * v12) = v11;
  return nn_os_UnlockMutex(a1 + 2240);
}

__int64 Crc32List_118d80(__int64 a1, __int64 a2, __int64 a3)
{
  __int16* v5;

  v5 = GameData_2134648[0];
  nn_os_LockMutex(GameData_2134648[0]);
  (*(void (**)(_QWORD, __int64, __int64))(*(_QWORD*)*snd_s_target_ptr + 128LL))(
      *snd_s_target_ptr, a2, a3);
  return nn_os_UnlockMutex(v5);
}

__int64 Crc32List_118df0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5)
{
  __int16* v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;

  v10 = GameData_2134648[0];
  v11 = nn_os_LockMutex(GameData_2134648[0]);
  v12 = snd_data_getSettingData(v11);
  v14 = *(_QWORD*)(v12 + 8);
  v13 = *(_QWORD*)(v12 + 16);
  v15 = *(_DWORD*)(v12 + 24);
  *(_QWORD*)(a1 + 3080) = *(_QWORD*)v12;
  *(_DWORD*)(a1 + 3104) = v15;
  *(_QWORD*)(a1 + 3088) = v14;
  *(_QWORD*)(a1 + 3096) = v13;
  (*(void (**)(__int64, __int64, __int64, __int64, __int64))(
      *(_QWORD*)snd_s_target + 136LL))(snd_s_target, a2, a3, a4, a5);
  return nn_os_UnlockMutex(v10);
}

__int64 Crc32List_118e90(__int64 a1, __int64 a2, __int64 a3)
{
  __int16* v5;

  v5 = GameData_2134648[0];
  nn_os_LockMutex(GameData_2134648[0]);
  (*(void (**)(_QWORD, __int64, __int64))(*(_QWORD*)*snd_s_target_ptr + 144LL))(
      *snd_s_target_ptr, a2, a3);
  return nn_os_UnlockMutex(v5);
}

_QWORD* Crc32List_118f90(__int64 a1, float a2)
{
  *(float*)(a1 + 3164) = a2;
  return X8CALL_X0(
      _QWORD*,
      (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64, float))(
          *(_QWORD*)snd_s_target + 1144LL))((void*)snd_s_target, snd_s_target,
                                            a2 * *(float*)(a1 + 3080)));
}

__int64 Crc32List_119790(__int64 a1, int* a2)
{
  int v4;
  int v6;
  int v7;

  v4 = GameHr_f63e0(a2);
  if (v4 != -1) {
    return v4 | 0x2000000u;
  }
  v6 = GameHr_f57c0(a2);
  if (v6 != -1) {
    return v6 | 0x1000000u;
  }
  v7 = GameHr_13ed60(*(_QWORD*)(a1 + 2184), a2);
  if (v7 == -1) {
    return (unsigned int)Data_f6cc0(a2) | 0x8000000;
  }
  else {
    return v7 | 0x8000000u;
  }
}

__int64 Crc32List_119830(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  unsigned int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  __int64 v21;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v16 = *(unsigned __int16*)(a1 + 32);
  v17 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v16 >= v17) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(_QWORD*)(a1 + 24);
  v20 = *(unsigned __int16*)(v19 + 2 * v18);
  *(_WORD*)(a1 + 32) = v18 + 1;
  *(_WORD*)(v19 + 2 * v18) = -1;
  v21 = *(_QWORD*)(a1 + 16) + 6072LL * v20;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Voice_144a10(v21, a2, a3, a4, a5, a6, a7, a8);
  return v21;
}

__int64 Crc32List_119920(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  unsigned int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  unsigned int v18;
  __int64 v19;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v14 = *(unsigned __int16*)(a1 + 32);
  v15 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v14 >= v15) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v16 = *(unsigned __int16*)(a1 + 32);
  v17 = *(_QWORD*)(a1 + 24);
  v18 = *(unsigned __int16*)(v17 + 2 * v16);
  *(_WORD*)(a1 + 32) = v16 + 1;
  *(_WORD*)(v17 + 2 * v16) = -1;
  v19 = *(_QWORD*)(a1 + 16) + 6120LL * v18;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Crc32List_127e30_hr(v19, a2, a3, a4, a5, a6, a7, a8);
  return v19;
}

__int64 Crc32List_119a10(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         const char* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  __int64 v21;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v16 = *(unsigned __int16*)(a1 + 32);
  v17 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v16 >= v17) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(_QWORD*)(a1 + 24);
  v20 = *(unsigned __int16*)(v19 + 2 * v18);
  *(_WORD*)(a1 + 32) = v18 + 1;
  *(_WORD*)(v19 + 2 * v18) = -1;
  v21 = *(_QWORD*)(a1 + 16) + 6152LL * v20;
  nn_os_UnlockMutex_alt1(a1 + 40);
  VibVoice_13fe10(v21, a2, a3, a4, a5, 0, a7, a8, a9);
  return v21;
}

__int64 Crc32List_119b10(__int64 a1)
{
  unsigned int v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v2 = *(unsigned __int16*)(a1 + 32);
  v3 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v2 >= v3) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v4 = *(unsigned __int16*)(a1 + 32);
  v5 = *(_QWORD*)(a1 + 24);
  v6 = *(unsigned __int16*)(v5 + 2 * v4);
  *(_WORD*)(a1 + 32) = v4 + 1;
  *(_WORD*)(v5 + 2 * v4) = -1;
  v7 = *(_QWORD*)(a1 + 16) + 664LL * v6;
  nn_os_UnlockMutex_alt1(a1 + 40);
  GameRoutine_f7640_alt1(v7);
  return v7;
}

__int64 Crc32List_11a290(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         const char* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6152LL * v21;
  nn_os_UnlockMutex_alt1(a1 + 40);
  VibVoice_13fe10(v22, a2, a3, a4, a5, a6, a7, a8, a9);
  return v22;
}

__int64 Crc32List_11a390(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  unsigned int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  __int64 v21;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v16 = *(unsigned __int16*)(a1 + 32);
  v17 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v16 >= v17) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(_QWORD*)(a1 + 24);
  v20 = *(unsigned __int16*)(v19 + 2 * v18);
  *(_WORD*)(a1 + 32) = v18 + 1;
  *(_WORD*)(v19 + 2 * v18) = -1;
  v21 = *(_QWORD*)(a1 + 16) + 6096LL * v20;
  nn_os_UnlockMutex_alt1(a1 + 40);
  GameHr_18e190(v21, a2, a3, a4, a5, a6, a7, a8);
  return v21;
}

__int64 Crc32List_11a480(__int64 a1)
{
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  _QWORD* v8;
  __int64* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  struct {
    _QWORD v14[4];
    _QWORD* v15;
  } v14_;
  __int64 v16;

  nn_os_LockMutex_alt1((__int64)&GameData_2198f28);
  nn_os_LockMutex_alt1(a1 + 2480);
  v2 = *(unsigned __int16*)(a1 + 2472);
  v3 = *(unsigned __int16*)(a1 + 2474);
  nn_os_UnlockMutex_alt1(a1 + 2480);
  nn_os_LockMutex_alt1(a1 + 2560);
  v4 = *(unsigned __int16*)(a1 + 2552);
  v5 = *(unsigned __int16*)(a1 + 2554);
  nn_os_UnlockMutex_alt1(a1 + 2560);
  nn_os_LockMutex_alt1(a1 + 2800);
  v6 = *(unsigned __int16*)(a1 + 2792);
  v7 = *(unsigned __int16*)(a1 + 2794);
  nn_os_UnlockMutex_alt1(a1 + 2800);
  if (v2 >= v3 || v4 >= v5 || v6 >= v7) {
    nn_os_LockMutex_alt1((__int64)&GameData_2198f28);
    v8 = v14_.v14;
    v14_.v14[0] = GameData_1f57160;
    v9 = *(__int64**)(a1 + 40);
    v14_.v15 = v14_.v14;
    v10 = *v9;
    if (v10 == 0) {
      goto LABEL_12;
    }
    v11 = *(_QWORD*)(v10 + 5616);
    v8 = v14_.v14;
    v16 = v10;
    while (1) {
      (*(void (**)(_QWORD*, __int64*))(*v8 + 48LL))(v8, &v16);
      v8 = v14_.v15;
      if (v11 == 0) {
        break;
      }
      v16 = v11;
      v11 = *(_QWORD*)(v11 + 5616);
      if (v14_.v15 == nullptr) {
        std_throw_bad_function_call_alt1();
      }
    }
    if (v14_.v15 == v14_.v14) {
    LABEL_12:
      v12 = 32;
    }
    else {
      if (v14_.v15 == nullptr) {
      LABEL_14:
        nn_os_UnlockMutex_alt1((__int64)&GameData_2198f28);
        return nn_os_UnlockMutex_alt1((__int64)&GameData_2198f28);
      }
      v12 = 40;
    }
    (*(void (**)(_QWORD*))(*v8 + v12))(v8);
    goto LABEL_14;
  }
  return nn_os_UnlockMutex_alt1((__int64)&GameData_2198f28);
}

__int64 Crc32List_11acf0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  __int64 v21;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v16 = *(unsigned __int16*)(a1 + 32);
  v17 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v16 >= v17) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(_QWORD*)(a1 + 24);
  v20 = *(unsigned __int16*)(v19 + 2 * v18);
  *(_WORD*)(a1 + 32) = v18 + 1;
  *(_WORD*)(v19 + 2 * v18) = -1;
  v21 = *(_QWORD*)(a1 + 16) + 6072LL * v20;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Voice_144cb0_hr(v21, a2, a3, a4, a5, 0, a7, a8, a9);
  return v21;
}

__int64 Crc32List_11adf0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  __int64 v21;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v16 = *(unsigned __int16*)(a1 + 32);
  v17 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v16 >= v17) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(_QWORD*)(a1 + 24);
  v20 = *(unsigned __int16*)(v19 + 2 * v18);
  *(_WORD*)(a1 + 32) = v18 + 1;
  *(_WORD*)(v19 + 2 * v18) = -1;
  v21 = *(_QWORD*)(a1 + 16) + 6120LL * v20;
  nn_os_UnlockMutex_alt1(a1 + 40);
  GameHr_128110(v21, a2, a3, a4, a5, 0, a7, a8, a9);
  return v21;
}

__int64 Crc32List_11aef0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9, __int64 a10)
{
  unsigned int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  __int64 v21;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v16 = *(unsigned __int16*)(a1 + 32);
  v17 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v16 >= v17) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(_QWORD*)(a1 + 24);
  v20 = *(unsigned __int16*)(v19 + 2 * v18);
  *(_WORD*)(a1 + 32) = v18 + 1;
  *(_WORD*)(v19 + 2 * v18) = -1;
  v21 = *(_QWORD*)(a1 + 16) + 6152LL * v20;
  nn_os_UnlockMutex_alt1(a1 + 40);
  VibVoice_140240(v21, a2, a3, a4, a5, 0, nullptr, a8, a9, a10);
  return v21;
}

__int64 Crc32List_11aff0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  __int64 v21;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v16 = *(unsigned __int16*)(a1 + 32);
  v17 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v16 >= v17) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(_QWORD*)(a1 + 24);
  v20 = *(unsigned __int16*)(v19 + 2 * v18);
  *(_WORD*)(a1 + 32) = v18 + 1;
  *(_WORD*)(v19 + 2 * v18) = -1;
  v21 = *(_QWORD*)(a1 + 16) + 6096LL * v20;
  nn_os_UnlockMutex_alt1(a1 + 40);
  GameHr_18e380(v21, a2, a3, a4, a5, 0, a7, a8, a9);
  return v21;
}

__int64 Crc32List_11b0f0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  unsigned int v15;
  unsigned int v16;
  __int64 v17;
  __int64 v18;
  unsigned int v19;
  __int64 v20;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v15 = *(unsigned __int16*)(a1 + 32);
  v16 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v15 >= v16) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(_QWORD*)(a1 + 24);
  v19 = *(unsigned __int16*)(v18 + 2 * v17);
  *(_WORD*)(a1 + 32) = v17 + 1;
  *(_WORD*)(v18 + 2 * v17) = -1;
  v20 = *(_QWORD*)(a1 + 16) + 6072LL * v19;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Voice_144a10(v20, a2, a3, a4, 0, a6, a7, a8);
  return v20;
}

__int64 Crc32List_11b1e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6072LL * v21;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Voice_144cb0_hr(v22, a2, a3, a4, a5, a6, a7, a8, a9);
  return v22;
}

__int64 Crc32List_11b2e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6120LL * v21;
  nn_os_UnlockMutex_alt1(a1 + 40);
  GameHr_128110(v22, a2, a3, a4, a5, a6, a7, a8, a9);
  return v22;
}

__int64 Crc32List_11b3e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, _QWORD* a7, __int64 a8,
                         __int64 a9, __int64 a10)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6152LL * v21;
  nn_os_UnlockMutex_alt1(a1 + 40);
  VibVoice_140240(v22, a2, a3, a4, a5, 0, a7, a8, a9, a10);
  return v22;
}

__int64 Crc32List_11b4e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, _QWORD* a7, __int64 a8,
                         __int64 a9, __int64 a10)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6152LL * v21;
  nn_os_UnlockMutex_alt1(a1 + 40);
  VibVoice_140240(v22, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return v22;
}

__int64 Crc32List_11b5e0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6096LL * v21;
  nn_os_UnlockMutex_alt1(a1 + 40);
  GameHr_18e380(v22, a2, a3, a4, a5, a6, a7, a8, a9);
  return v22;
}

__int64 Crc32List_11c100(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  __int64 v22;
  unsigned int v23;
  __int64 v24;

  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    return 0;
  }
  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v19 >= v20) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v21 = *(unsigned __int16*)(a1 + 32);
  v22 = *(_QWORD*)(a1 + 24);
  v23 = *(unsigned __int16*)(v22 + 2 * v21);
  *(_WORD*)(a1 + 32) = v21 + 1;
  *(_WORD*)(v22 + 2 * v21) = -1;
  v24 = *(_QWORD*)(a1 + 16) + 6072LL * v23;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Voice_144cb0_hr(v24, a2, a3, a4, a5, a6, a7, a8, a9);
  return v24;
}

__int64 Crc32List_11c230(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6096LL * v21;
  nn_os_UnlockMutex_alt1(a1 + 40);
  WaveVoice_18e630(v22, a2, a3, a4, a5, a6, a7, a8, a9);
  return v22;
}

__int64 Crc32List_11c330(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  __int64 v22;
  unsigned int v23;
  __int64 v24;

  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    return 0;
  }
  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v19 >= v20) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v21 = *(unsigned __int16*)(a1 + 32);
  v22 = *(_QWORD*)(a1 + 24);
  v23 = *(unsigned __int16*)(v22 + 2 * v21);
  *(_WORD*)(a1 + 32) = v21 + 1;
  *(_WORD*)(v22 + 2 * v21) = -1;
  v24 = *(_QWORD*)(a1 + 16) + 6072LL * v23;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Voice_144f50(v24, a2, a3, a4, a5, a6, a7, a8, a9);
  return v24;
}

__int64 Crc32List_11c460(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt1(a1 + 40);
  nn_os_LockMutex_alt1(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt1(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt1();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6072LL * v21;
  nn_os_UnlockMutex_alt1(a1 + 40);
  Voice_144f50(v22, a2, a3, a4, a5, a6, a7, a8, a9);
  return v22;
}

__int64 Crc32List_11dfe0(__int64 a1, __int64* a2, __int64 a3, char a4)
{

#pragma clang fp contract(off)
  __int64 result;
  __int64 v8;

  result = snd_fnd_WeakHandle_isValid_alt1(a2);
  if ((result & 1) != 0) {
    v8 = snd_fnd_WeakHandle_get_alt1((__int64)a2);
    return (*(__int64 (**)(__int64, __int64, _QWORD, double))(
        *(_QWORD*)(v8 - 5592) + 248LL))(v8 - 5592, a3, a4 & 1, 0x0.0p+0);
  }
  return result;
}

__int64 Crc32List_11e2f0(__int64 a1, __int64* a2, __int64 a3)
{
  __int64 result;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  result = snd_fnd_WeakHandle_isValid_alt1(a2);
  if ((result & 1) != 0) {
    v6 = snd_fnd_WeakHandle_get_alt1((__int64)a2);
    v7 = snd_fnd_WeakHandle_get_alt1(a3);
    if (v7 != 0) {
      v8 = v7 - 5592;
    }
    else {
      v8 = 0;
    }
    return (*(__int64 (**)(__int64, __int64))(*(_QWORD*)(v6 - 5592) + 256LL))(
        v6 - 5592, v8);
  }
  return result;
}

__int64 Crc32List_11e370(__int64 a1, __int64* a2)
{
  __int64 v3;
  __int64 v5;

  if ((snd_fnd_WeakHandle_isValid_alt1(a2) & 1) == 0) {
    return 0;
  }
  v3 = snd_fnd_WeakHandle_get_alt1((__int64)a2);
  if ((snd_Voice_isDead_alt1(v3 - 5592) & 1) != 0) {
    return 0;
  }
  v5 = snd_fnd_WeakHandle_get_alt1((__int64)a2);
  return (*(__int64 (**)(__int64))(*(_QWORD*)(v5 - 5592) + 376LL))(v5 - 5592);
}

__int64 Crc32List_11e6a0(__int64 a1, int a2)
{
  int v2;
  bool v3;
  __int64 v4;

  v2 = *(_DWORD*)(a1 + 3128);
  if (a2 != -1) {
    v2 = a2;
  }
  v3 = v2 == 0;
  v4 = 168;
  if (v3) {
    v4 = 160;
  }
  return **(_QWORD**)(a1 + v4);
}

__int64 Crc32List_11ec20(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3;

  v3 = snd_fnd_WeakHandle_get_alt1(a2);
  return Crc32List_1187c0(a1, v3 != 0 ? v3 - 5592 : 0, (char)a3);
}

__int64 Crc32List_11ed40(__int64 a1, int* a2)
{
  int v2;
  __int64 v4;
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 (*v9)(__int64*, __int64*);
  __int64 v11;

  v2 = *a2;
  v4 = _Znwm(0x10u);
  *(_DWORD*)(v4 + 8) = v2;
  v5 = (__int64*)v4;
  *(_QWORD*)v4 = GameData_1f56f50;
  v6 = **(_QWORD**)(a1 + 40);
  while (1) {
    v7 = *v5;
    v8 = v6;
    if (v6 == 0) {
      break;
    }
    v9 = *(__int64 (**)(__int64*, __int64*))(v7 + 48);
    v6 = *(_QWORD*)(v6 + 5616);
    v11 = v8;
    if ((v9(v5, &v11) & 1) != 0) {
      v7 = *v5;
      break;
    }
  }
  (*(void (**)(__int64*))(v7 + 40))(v5);
  return v8;
}

__int64 Crc32List_11f420(__int64 a1, __int64* a2)
{
  __int64 v3;
  char v4;
  __int64 v5;
  __int64 result;

  v3 = a1 + 480LL * (*(int (**)(__int64*))(*a2 + 128))(a2) + 176;
  v4 = (*(__int64 (**)(__int64*))(*a2 + 88))(a2);
  v5 = *a2;
  if ((v4 & 1) != 0) {
    result = (*(__int64 (**)(__int64*))(v5 + 120))(a2);
    switch ((int)result) {
    case 0:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 16)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 16) + 8) = 0;
      if (**(_QWORD**)(v3 + 32) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 16) + *(_QWORD*)(v3 + 8) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 16)) = **(_QWORD**)(v3 + 32);
      }
      else {
        *(_QWORD*)v3 = a2;
      }
      *(_QWORD*)(v3 + 8) = a2;
      break;
    case 1:
      goto LABEL_7;
    case 2:
      goto LABEL_22;
    case 3:
      goto LABEL_16;
    case 4:
      goto LABEL_10;
    case 5:
      goto LABEL_19;
    case 6:
      goto LABEL_37;
    case 7:
      goto LABEL_31;
    case 8:
      goto LABEL_34;
    case 9:
      goto LABEL_28;
    case 10:
      goto LABEL_25;
    case 11:
      goto LABEL_13;
    default:
      return result;
    }
  }
  else {
    result = (*(__int64 (**)(__int64*))(v5 + 112))(a2);
    switch ((int)result) {
    case 0:
    LABEL_7:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 56)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 56) + 8) = 0;
      if (**(_QWORD**)(v3 + 72) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 56) + *(_QWORD*)(v3 + 48) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 56)) = **(_QWORD**)(v3 + 72);
      }
      else {
        *(_QWORD*)(v3 + 40) = a2;
      }
      *(_QWORD*)(v3 + 48) = a2;
      break;
    case 1:
    LABEL_22:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 96)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 96) + 8) = 0;
      if (**(_QWORD**)(v3 + 112) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 96) + *(_QWORD*)(v3 + 88) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 96)) = **(_QWORD**)(v3 + 112);
      }
      else {
        *(_QWORD*)(v3 + 80) = a2;
      }
      *(_QWORD*)(v3 + 88) = a2;
      break;
    case 2:
    LABEL_16:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 136)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 136) + 8) = 0;
      if (**(_QWORD**)(v3 + 152) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 136) + *(_QWORD*)(v3 + 128) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 136)) = **(_QWORD**)(v3 + 152);
      }
      else {
        *(_QWORD*)(v3 + 120) = a2;
      }
      *(_QWORD*)(v3 + 128) = a2;
      break;
    case 3:
    LABEL_10:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 176)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 176) + 8) = 0;
      if (**(_QWORD**)(v3 + 192) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 176) + *(_QWORD*)(v3 + 168) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 176)) = **(_QWORD**)(v3 + 192);
      }
      else {
        *(_QWORD*)(v3 + 160) = a2;
      }
      *(_QWORD*)(v3 + 168) = a2;
      break;
    case 4:
    LABEL_19:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 216)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 216) + 8) = 0;
      if (**(_QWORD**)(v3 + 232) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 216) + *(_QWORD*)(v3 + 208) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 216)) = **(_QWORD**)(v3 + 232);
      }
      else {
        *(_QWORD*)(v3 + 200) = a2;
      }
      *(_QWORD*)(v3 + 208) = a2;
      break;
    case 5:
    LABEL_37:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 256)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 256) + 8) = 0;
      if (**(_QWORD**)(v3 + 272) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 256) + *(_QWORD*)(v3 + 248) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 256)) = **(_QWORD**)(v3 + 272);
      }
      else {
        *(_QWORD*)(v3 + 240) = a2;
      }
      *(_QWORD*)(v3 + 248) = a2;
      break;
    case 6:
    LABEL_31:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 296)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 296) + 8) = 0;
      if (**(_QWORD**)(v3 + 312) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 296) + *(_QWORD*)(v3 + 288) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 296)) = **(_QWORD**)(v3 + 312);
      }
      else {
        *(_QWORD*)(v3 + 280) = a2;
      }
      *(_QWORD*)(v3 + 288) = a2;
      break;
    case 7:
    LABEL_34:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 336)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 336) + 8) = 0;
      if (**(_QWORD**)(v3 + 352) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 336) + *(_QWORD*)(v3 + 328) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 336)) = **(_QWORD**)(v3 + 352);
      }
      else {
        *(_QWORD*)(v3 + 320) = a2;
      }
      *(_QWORD*)(v3 + 328) = a2;
      break;
    case 8:
    LABEL_28:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 376)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 376) + 8) = 0;
      if (**(_QWORD**)(v3 + 392) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 376) + *(_QWORD*)(v3 + 368) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 376)) = **(_QWORD**)(v3 + 392);
      }
      else {
        *(_QWORD*)(v3 + 360) = a2;
      }
      *(_QWORD*)(v3 + 368) = a2;
      break;
    case 9:
    LABEL_25:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 416)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 416) + 8) = 0;
      if (**(_QWORD**)(v3 + 432) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 416) + *(_QWORD*)(v3 + 408) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 416)) = **(_QWORD**)(v3 + 432);
      }
      else {
        *(_QWORD*)(v3 + 400) = a2;
      }
      *(_QWORD*)(v3 + 408) = a2;
      break;
    case 10:
    LABEL_13:
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 456)) = 0;
      *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 456) + 8) = 0;
      if (**(_QWORD**)(v3 + 472) != 0) {
        *(_QWORD*)(*(_QWORD*)(v3 + 456) + *(_QWORD*)(v3 + 448) + 8LL) = a2;
        *(__int64*)((char*)a2 + *(_QWORD*)(v3 + 456)) = **(_QWORD**)(v3 + 472);
      }
      else {
        *(_QWORD*)(v3 + 440) = a2;
      }
      *(_QWORD*)(v3 + 448) = a2;
      break;
    default:
      return result;
    }
  }
  return result;
}

__int64 Crc32List_120360(__int64 a1, unsigned int a2, unsigned int a3,
                         float a4)
{
  return (*(__int64 (**)(__int64, unsigned int, unsigned int, float))(
      *(_QWORD*)snd_s_target + 1104LL))(snd_s_target, a2, a3, a4);
}

void Crc32List_DeletingDestructor(_QWORD* a1)
{
  __int64 v2;

  v2 = a1[2];
  *a1 = GameData_2134570[0] + 2;
  if (*((_BYTE*)a1 + 64) == 1) {
    if (v2 != 0) {
      (*(void (**)(__int64, __int64))(*(_QWORD*)snd_g_memory + 24LL))(
          snd_g_memory, v2);
      a1[2] = 0;
    }
    *((_BYTE*)a1 + 64) = 0;
    a1[1] = snd_fnd_Crc32List_List_vtable;
  }
  else {
    a1[1] = snd_fnd_Crc32List_List_vtable;
    if (v2 != 0) {
      (*(void (**)(__int64, __int64))(*(_QWORD*)snd_g_memory + 24LL))(
          snd_g_memory, v2);
      a1[2] = 0;
    }
  }
  nn_os_FinalizeMutex(a1 + 4);
  _ZdlPvm(a1, 0x48u);
}

__int64 Crc32List_1130d0(__int64 result)
{
  GameData_2198f88 = result;
  return result;
}

__int64 Crc32List_11cae0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, float a7, float a8, float a9)
{

#pragma clang fp contract(off)
  unsigned int v18;
  unsigned int v19;
  __int64 v20;
  __int64 v21;
  unsigned int v22;
  __int64 v23;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v18 >= v19) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v20 = *(unsigned __int16*)(a1 + 32);
  v21 = *(_QWORD*)(a1 + 24);
  v22 = *(unsigned __int16*)(v21 + 2 * v20);
  *(_WORD*)(a1 + 32) = v20 + 1;
  *(_WORD*)(v21 + 2 * v20) = -1;
  v23 = *(_QWORD*)(a1 + 16) + 6072LL * v22;
  nn_os_UnlockMutex_alt2(a1 + 40);
  Voice_145090(v23, a2, a3, a4, a5, a6, 0, a7, a8, a9);
  return v23;
}

__int64 Crc32List_11cbe0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, float a7, float a8, float a9)
{

#pragma clang fp contract(off)
  unsigned int v18;
  unsigned int v19;
  __int64 v20;
  __int64 v21;
  unsigned int v22;
  __int64 v23;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v18 = *(unsigned __int16*)(a1 + 32);
  v19 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v18 >= v19) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v20 = *(unsigned __int16*)(a1 + 32);
  v21 = *(_QWORD*)(a1 + 24);
  v22 = *(unsigned __int16*)(v21 + 2 * v20);
  *(_WORD*)(a1 + 32) = v20 + 1;
  *(_WORD*)(v21 + 2 * v20) = -1;
  v23 = *(_QWORD*)(a1 + 16) + 6120LL * v22;
  nn_os_UnlockMutex_alt2(a1 + 40);
  SeqVoice_128310(v23, a2, a3, a4, a5, a6, 0, a7, a8, a9);
  return v23;
}

__int64 Crc32List_11cce0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         const char* a5, float a6, float a7, float a8,
                         __int64 a9, __int64 a10)
{

#pragma clang fp contract(off)
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  __int64 v22;
  unsigned int v23;
  __int64 v24;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v19 >= v20) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v21 = *(unsigned __int16*)(a1 + 32);
  v22 = *(_QWORD*)(a1 + 24);
  v23 = *(unsigned __int16*)(v22 + 2 * v21);
  *(_WORD*)(a1 + 32) = v21 + 1;
  *(_WORD*)(v22 + 2 * v21) = -1;
  v24 = *(_QWORD*)(a1 + 16) + 6152LL * v23;
  nn_os_UnlockMutex_alt2(a1 + 40);
  VibVoice_140690(v24, a2, a3, a4, a5, 0, a10, 0, a6, a7, a8);
  return v24;
}

__int64 Crc32List_11d340(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, __int64 a7, float a8, float a9,
                         float a10)
{

#pragma clang fp contract(off)
  unsigned int v20;
  unsigned int v21;
  __int64 v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v20 = *(unsigned __int16*)(a1 + 32);
  v21 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v20 >= v21) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v22 = *(unsigned __int16*)(a1 + 32);
  v23 = *(_QWORD*)(a1 + 24);
  v24 = *(unsigned __int16*)(v23 + 2 * v22);
  *(_WORD*)(a1 + 32) = v22 + 1;
  *(_WORD*)(v23 + 2 * v22) = -1;
  v25 = *(_QWORD*)(a1 + 16) + 6152LL * v24;
  nn_os_UnlockMutex_alt2(a1 + 40);
  VibVoice_140a70(v25, a2, a3, a4, a5, a6, a7, 0, a8, a9, a10);
  return v25;
}

__int64 Crc32List_11d450(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, float a8, float a9,
                         float a10)
{

#pragma clang fp contract(off)
  unsigned int v20;
  unsigned int v21;
  __int64 v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v20 = *(unsigned __int16*)(a1 + 32);
  v21 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v20 >= v21) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v22 = *(unsigned __int16*)(a1 + 32);
  v23 = *(_QWORD*)(a1 + 24);
  v24 = *(unsigned __int16*)(v23 + 2 * v22);
  *(_WORD*)(a1 + 32) = v22 + 1;
  *(_WORD*)(v23 + 2 * v22) = -1;
  v25 = *(_QWORD*)(a1 + 16) + 6072LL * v24;
  nn_os_UnlockMutex_alt2(a1 + 40);
  Voice_1453c0(v25, a2, a3, a4, a5, a6, a7, 0, a8, a9, a10);
  return v25;
}

__int64 Crc32List_11d560(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, float a8, float a9,
                         float a10)
{

#pragma clang fp contract(off)
  unsigned int v20;
  unsigned int v21;
  __int64 v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v20 = *(unsigned __int16*)(a1 + 32);
  v21 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v20 >= v21) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v22 = *(unsigned __int16*)(a1 + 32);
  v23 = *(_QWORD*)(a1 + 24);
  v24 = *(unsigned __int16*)(v23 + 2 * v22);
  *(_WORD*)(a1 + 32) = v22 + 1;
  *(_WORD*)(v23 + 2 * v22) = -1;
  v25 = *(_QWORD*)(a1 + 16) + 6120LL * v24;
  nn_os_UnlockMutex_alt2(a1 + 40);
  SeqVoice_1285c0(v25, a2, a3, a4, a5, a8, a9, a10, a6, a7, 0);
  return v25;
}

__int64 Crc32List_11d670(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, float a6, float a7, float a8, __int64 a9,
                         _QWORD* a10, __int64 a11)
{

#pragma clang fp contract(off)
  unsigned int v21;
  unsigned int v22;
  __int64 v23;
  __int64 v24;
  unsigned int v25;
  __int64 v26;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v21 = *(unsigned __int16*)(a1 + 32);
  v22 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v21 >= v22) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v23 = *(unsigned __int16*)(a1 + 32);
  v24 = *(_QWORD*)(a1 + 24);
  v25 = *(unsigned __int16*)(v24 + 2 * v23);
  *(_WORD*)(a1 + 32) = v23 + 1;
  *(_WORD*)(v24 + 2 * v23) = -1;
  v26 = *(_QWORD*)(a1 + 16) + 6152LL * v25;
  nn_os_UnlockMutex_alt2(a1 + 40);
  VibVoice_140fe0(v26, a2, a3, a4, a5, 0, a10, a11, a6, a7, a8, 0);
  return v26;
}

__int64 Crc32List_11d790(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         int* a5, __int64 a6, _QWORD* a7, __int64 a8, float a9,
                         float a10, float a11)
{

#pragma clang fp contract(off)
  unsigned int v22;
  unsigned int v23;
  __int64 v24;
  __int64 v25;
  unsigned int v26;
  __int64 v27;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v22 = *(unsigned __int16*)(a1 + 32);
  v23 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v22 >= v23) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v24 = *(unsigned __int16*)(a1 + 32);
  v25 = *(_QWORD*)(a1 + 24);
  v26 = *(unsigned __int16*)(v25 + 2 * v24);
  *(_WORD*)(a1 + 32) = v24 + 1;
  *(_WORD*)(v25 + 2 * v24) = -1;
  v27 = *(_QWORD*)(a1 + 16) + 6152LL * v26;
  nn_os_UnlockMutex_alt2(a1 + 40);
  VibVoice_140fe0(v27, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, 0);
  return v27;
}

__int64 Crc32List_11dc80(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  __int64 v22;
  unsigned int v23;
  __int64 v24;

  nn_os_LockMutex_alt2(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v17 >= v18) {
    return 0;
  }
  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v19 >= v20) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v21 = *(unsigned __int16*)(a1 + 32);
  v22 = *(_QWORD*)(a1 + 24);
  v23 = *(unsigned __int16*)(v22 + 2 * v21);
  *(_WORD*)(a1 + 32) = v21 + 1;
  *(_WORD*)(v22 + 2 * v21) = -1;
  v24 = *(_QWORD*)(a1 + 16) + 6096LL * v23;
  nn_os_UnlockMutex_alt2(a1 + 40);
  GameHr_181620(v24, a2, a3, a4, a5, a6, a7, a8, a9);
  return v24;
}

__int64 Crc32List_11ddb0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  __int64 v21;
  __int64 v22;
  unsigned int v23;
  __int64 v24;

  nn_os_LockMutex_alt2(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v17 >= v18) {
    return 0;
  }
  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v19 >= v20) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v21 = *(unsigned __int16*)(a1 + 32);
  v22 = *(_QWORD*)(a1 + 24);
  v23 = *(unsigned __int16*)(v22 + 2 * v21);
  *(_WORD*)(a1 + 32) = v21 + 1;
  *(_WORD*)(v22 + 2 * v21) = -1;
  v24 = *(_QWORD*)(a1 + 16) + 6096LL * v23;
  nn_os_UnlockMutex_alt2(a1 + 40);
  WaveMultiVoice_1818d0(v24, a2, a3, a4, a5, a6, a7, a8, a9);
  return v24;
}

__int64 Crc32List_11dee0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         _DWORD* a5, __int64 a6, __int64 a7, __int64 a8,
                         __int64 a9)
{
  unsigned int v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  unsigned int v21;
  __int64 v22;

  nn_os_LockMutex_alt2(a1 + 40);
  nn_os_LockMutex_alt2(a1 + 40);
  v17 = *(unsigned __int16*)(a1 + 32);
  v18 = *(unsigned __int16*)(a1 + 34);
  nn_os_UnlockMutex_alt2(a1 + 40);
  if (v17 >= v18) {
    _Z15GameStub_a1efd0v(a1 + 40);
    nn_diag_detail_AbortImpl_1a0a590_alt2();
  }
  v19 = *(unsigned __int16*)(a1 + 32);
  v20 = *(_QWORD*)(a1 + 24);
  v21 = *(unsigned __int16*)(v20 + 2 * v19);
  *(_WORD*)(a1 + 32) = v19 + 1;
  *(_WORD*)(v20 + 2 * v19) = -1;
  v22 = *(_QWORD*)(a1 + 16) + 6096LL * v21;
  nn_os_UnlockMutex_alt2(a1 + 40);
  GameHr_181620(v22, a2, a3, a4, a5, a6, a7, a8, a9);
  return v22;
}

__int64 Crc32List_fn_10ab80(__int64 a1)
{
  __int64 v2;
  float v3;
  __int64 v4;
  float v5;
  float v6;
  float v7;
  float v8;
  __int64 v9;
  float v10;
  float v11;
  float v12;
  float v13;
  __int64 v14;
  float v15;
  float v16;
  float v17;
  float v18;
  __int64 v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  __int64 v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  __int64 v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  __int64 v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;

  v2 = 0;
  v3 = (*(float (**)(_QWORD))(*(_QWORD*)*GameData_212e250 + 72LL))(
           *GameData_212e250) /
       16.667f;
  do {
    v4 = a1 + v2;
    v5 = *(float*)(a1 + v2 + 56);
    v6 = *(float*)(a1 + v2 + 64);
    v7 = v5;
    if (v6 != 0.0f) {
      v8 = *(float*)(v4 + 60);
      v7 = v5 + (float)(v6 * v3);
      *(float*)(v4 + 56) = v7;
      if (!(v6 < 0.0f)) {
        if (!(v7 > v8)) {
          goto LABEL_10;
        }
      LABEL_9:
        v7 = v8;
        *(float*)(v4 + 56) = v8;
        *(_DWORD*)(v4 + 64) = 0;
        goto LABEL_10;
      }
      if (v7 < v8) {
        goto LABEL_9;
      }
    }
  LABEL_10:
    if (v5 == v7) {
      v9 = a1 + v2;
      v10 = *(float*)(a1 + v2 + 68);
      v11 = *(float*)(a1 + v2 + 76);
      v12 = v10;
      if (v11 == 0.0f) {
        goto LABEL_19;
      }
    }
    else {
      Crc32List_120360_alt1(*(_QWORD*)(a1 + 8), 0, *(unsigned int*)(v4 + 372),
                            v7 * *(float*)(v4 + 188));
      v9 = a1 + v2;
      v10 = *(float*)(a1 + v2 + 68);
      v11 = *(float*)(a1 + v2 + 76);
      v12 = v10;
      if (v11 == 0.0f) {
        goto LABEL_19;
      }
    }
    v13 = *(float*)(v9 + 72);
    v12 = v10 + (float)(v11 * v3);
    *(float*)(v9 + 68) = v12;
    if (!(v11 < 0.0f)) {
      if (!(v12 > v13)) {
        goto LABEL_19;
      }
    LABEL_18:
      v12 = v13;
      *(float*)(v9 + 68) = v13;
      *(_DWORD*)(v9 + 76) = 0;
      goto LABEL_19;
    }
    if (v12 < v13) {
      goto LABEL_18;
    }
  LABEL_19:
    if (v10 == v12) {
      v14 = a1 + v2;
      v15 = *(float*)(a1 + v2 + 80);
      v16 = *(float*)(a1 + v2 + 88);
      v17 = v15;
      if (v16 == 0.0f) {
        goto LABEL_28;
      }
    }
    else {
      Crc32List_120360_alt1(*(_QWORD*)(a1 + 8), 1, *(unsigned int*)(v4 + 372),
                            v12 * *(float*)(a1 + v2 + 192));
      v14 = a1 + v2;
      v15 = *(float*)(a1 + v2 + 80);
      v16 = *(float*)(a1 + v2 + 88);
      v17 = v15;
      if (v16 == 0.0f) {
        goto LABEL_28;
      }
    }
    v18 = *(float*)(v14 + 84);
    v17 = v15 + (float)(v16 * v3);
    *(float*)(v14 + 80) = v17;
    if (!(v16 < 0.0f)) {
      if (!(v17 > v18)) {
        goto LABEL_28;
      }
    LABEL_27:
      v17 = v18;
      *(float*)(v14 + 80) = v18;
      *(_DWORD*)(v14 + 88) = 0;
      goto LABEL_28;
    }
    if (v17 < v18) {
      goto LABEL_27;
    }
  LABEL_28:
    if (v15 == v17) {
      v19 = a1 + v2;
      v20 = *(float*)(a1 + v2 + 100);
      if (v20 == 0.0f) {
        goto LABEL_37;
      }
    }
    else {
      Crc32List_120360_alt1(*(_QWORD*)(a1 + 8), 2, *(unsigned int*)(v4 + 372),
                            v17 * *(float*)(a1 + v2 + 196));
      v19 = a1 + v2;
      v20 = *(float*)(a1 + v2 + 100);
      if (v20 == 0.0f) {
        goto LABEL_37;
      }
    }
    v21 = *(float*)(v19 + 96);
    v22 = *(float*)(v19 + 92) + (float)(v20 * v3);
    *(float*)(v19 + 92) = v22;
    if (!(v20 < 0.0f)) {
      if (!(v22 > v21)) {
        goto LABEL_37;
      }
    LABEL_36:
      *(float*)(v19 + 92) = v21;
      *(_DWORD*)(v19 + 100) = 0;
      goto LABEL_37;
    }
    if (v22 < v21) {
      goto LABEL_36;
    }
  LABEL_37:
    v23 = *(float*)(v19 + 112);
    if (v23 != 0.0f) {
      v24 = *(float*)(v19 + 104) + (float)(v23 * v3);
      v25 = *(float*)(a1 + v2 + 108);
      *(float*)(v19 + 104) = v24;
      if (!(v23 < 0.0f)) {
        if (!(v24 > v25)) {
          goto LABEL_43;
        }
      LABEL_42:
        *(float*)(v19 + 104) = v25;
        *(_DWORD*)(v19 + 112) = 0;
        goto LABEL_43;
      }
      if (v24 < v25) {
        goto LABEL_42;
      }
    }
  LABEL_43:
    v26 = a1 + v2;
    v27 = *(float*)(a1 + v2 + 124);
    if (v27 != 0.0f) {
      v28 = *(float*)(v26 + 120);
      v29 = *(float*)(v26 + 116) + (float)(v27 * v3);
      *(float*)(v26 + 116) = v29;
      if (!(v27 < 0.0f)) {
        if (!(v29 > v28)) {
          goto LABEL_49;
        }
      LABEL_48:
        *(float*)(v26 + 116) = v28;
        *(_DWORD*)(v26 + 124) = 0;
        goto LABEL_49;
      }
      if (v29 < v28) {
        goto LABEL_48;
      }
    }
  LABEL_49:
    v30 = *(float*)(v26 + 136);
    if (v30 != 0.0f) {
      v31 = *(float*)(v26 + 128) + (float)(v30 * v3);
      v32 = *(float*)(a1 + v2 + 132);
      *(float*)(v26 + 128) = v31;
      if (!(v30 < 0.0f)) {
        if (!(v31 > v32)) {
          goto LABEL_55;
        }
      LABEL_54:
        *(float*)(v26 + 128) = v32;
        *(_DWORD*)(v26 + 136) = 0;
        goto LABEL_55;
      }
      if (v31 < v32) {
        goto LABEL_54;
      }
    }
  LABEL_55:
    v33 = a1 + v2;
    v34 = *(float*)(a1 + v2 + 148);
    if (v34 != 0.0f) {
      v35 = *(float*)(v33 + 144);
      v36 = *(float*)(v33 + 140) + (float)(v34 * v3);
      *(float*)(v33 + 140) = v36;
      if (!(v34 < 0.0f)) {
        if (!(v36 > v35)) {
          goto LABEL_61;
        }
      LABEL_60:
        *(float*)(v33 + 140) = v35;
        *(_DWORD*)(v33 + 148) = 0;
        goto LABEL_61;
      }
      if (v36 < v35) {
        goto LABEL_60;
      }
    }
  LABEL_61:
    v37 = *(float*)(v33 + 160);
    if (v37 != 0.0f) {
      v38 = *(float*)(v33 + 152) + (float)(v37 * v3);
      v39 = *(float*)(a1 + v2 + 156);
      *(float*)(v33 + 152) = v38;
      if (!(v37 < 0.0f)) {
        if (!(v38 > v39)) {
          goto LABEL_67;
        }
      LABEL_66:
        *(float*)(v33 + 152) = v39;
        *(_DWORD*)(v33 + 160) = 0;
        goto LABEL_67;
      }
      if (v38 < v39) {
        goto LABEL_66;
      }
    }
  LABEL_67:
    v40 = a1 + v2;
    v41 = *(float*)(a1 + v2 + 172);
    if (v41 != 0.0f) {
      v42 = *(float*)(v40 + 168);
      v43 = *(float*)(v40 + 164) + (float)(v41 * v3);
      *(float*)(v40 + 164) = v43;
      if (!(v41 < 0.0f)) {
        if (!(v43 > v42)) {
          goto LABEL_73;
        }
      LABEL_72:
        *(float*)(v40 + 164) = v42;
        *(_DWORD*)(v40 + 172) = 0;
        goto LABEL_73;
      }
      if (v43 < v42) {
        goto LABEL_72;
      }
    }
  LABEL_73:
    v44 = *(float*)(v40 + 184);
    if (v44 != 0.0f) {
      v45 = *(float*)(v40 + 176) + (float)(v44 * v3);
      v46 = *(float*)(a1 + v2 + 180);
      *(float*)(v40 + 176) = v45;
      if (!(v44 < 0.0f)) {
        if (v45 > v46) {
        LABEL_2:
          *(float*)(v40 + 176) = v46;
          *(_DWORD*)(v40 + 184) = 0;
        }
      }
      else if (v45 < v46) {
        goto LABEL_2;
      }
    }
    v2 += 360;
  } while (v2 != 1440);
  return GameHr_10b0e0(a1);
}

__int64 Crc32List_127e30(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                         unsigned __int8* a5, __int64 a6, __int64 a7,
                         __int64 a8)
{
  __int64 v14;
  __int64* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64* v20;
  __int64 v21;
  bool v22;
  unsigned __int64 v23;
  __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  struct {
    __int64 v28;
    int v29;
  } v28_;
  int v30[2];

  v14 = a1 + 4096;
  Voice_1449c0((_QWORD*)a1, a2, a4, a7, a8);
  v15 = GameData_2134670[0];
  *(_QWORD*)(a1 + 6072) = 0;
  *(_QWORD*)(a1 + 6080) = 0;
  *(_QWORD*)(a1 + 6088) = 0;
  *(_QWORD*)(a1 + 6096) = 0;
  *(_QWORD*)(a1 + 6104) = 0;
  *(_BYTE*)(v14 + 2018) = 0;
  *(_QWORD*)a1 = v15 + 2;
  *(_QWORD*)(a1 + 5592) = v15 + 244;
  *(_QWORD*)(a1 + 40) = v15 + 103;
  *(_WORD*)(a1 + 6112) = 1;
  *(_DWORD*)(a1 + 6116) = 1065353216;
  v30[0] = (unsigned int)snd_fnd_calcCrc32(a5, 0);
  v30[1] = (unsigned int)snd_fnd_calcCrc32Reverse((const char*)a5, 0);
  v16 = GameRoutine_f6360_alt1(v30, (_QWORD*)(a1 + 6096));
  v17 = Crc32List_128050(*(_QWORD*)(a1 + 32) + 2920LL);
  *(_QWORD*)(a1 + 6088) = v17;
  GameHr_f2ce0(v17, v16, 0, (char*)a5);
  Crc32List_f05e0(*(_QWORD*)(a1 + 5648),
                  (__int64*)(*(_QWORD*)(a1 + 6088) + 16LL));
  v28_.v28 = 0;
  v28_.v29 = 0x2000;
  if (a3 != 0) {
    v18 = a3 + 5592;
  }
  else {
    v18 = 0;
  }
  snd_fnd_WeakHandle_set((__int64)&v28_.v28, v18);
  snd_fnd_WeakHandle_op_assign_alt1(a1 + 5800, (__int64)&v28_.v28);
  (*(void (**)(__int64, __int64))(*(_QWORD*)a1 + 16LL))(a1, a4);
  GameRoutine_190200_alt1(v14 + 1584, (char*)a5);
  v19 = *(unsigned __int8*)(v14 + 1584);
  v20 = (__int64*)(v14 + 1640);
  if ((*(_BYTE*)(v14 + 1640) & 1) != 0) {
    v22 = (v19 & 1) == 0;
    v23 = v19 >> 1;
    if (v22) {
      v24 = a1 + 5681;
    }
    else {
      v24 = *(_QWORD*)(a1 + 5696);
    }
    if (v22) {
      v25 = v23;
    }
    else {
      v25 = *(_QWORD*)(a1 + 5688);
    }
    std_basic_string_std_basic_string_assign_no_alias_a3a260_alt1(v20, v24,
                                                                  v25);
  }
  else if ((v19 & 1) != 0) {
    std_basic_string_std_basic_string_assign_no_alias_a3a3a0_alt1(
        v20, *(_QWORD*)(a1 + 5696), *(_QWORD*)(a1 + 5688));
  }
  else {
    v21 = *(_QWORD*)(v14 + 1592);
    *v20 = *(_QWORD*)(v14 + 1584);
    *(_QWORD*)(v14 + 1648) = v21;
    *(_QWORD*)(v14 + 1656) = *(_QWORD*)(v14 + 1600);
  }
  v28_.v28 = 0;
  v28_.v29 = 0x2000;
  if (a6 != 0) {
    v26 = a6 + 5592;
  }
  else {
    v26 = 0;
  }
  snd_fnd_WeakHandle_set((__int64)&v28_.v28, v26);
  snd_fnd_WeakHandle_op_assign_alt1(a1 + 5848, (__int64)&v28_.v28);
  *(_DWORD*)(a1 + 5920) = *(_DWORD*)(a7 + 208);
  snd_126f60(a1, a7);
  return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 784LL))(a1);
}

__attribute__((swiftcall)) void
Crc32List_1190b0(PSEUDO_X8 x8_, __int64 result, __int64 a2, __int64 a3,
                 unsigned __int8* a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 a8 = (__int64)PSEUDO_X8_VALUE(x8_);
  __int64 v15;
  int v16;
  int v17;
  int v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  unsigned int* v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  int v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  unsigned int v59;
  __int64 v60;
  unsigned __int64 v61;
  unsigned __int16 v62;
  unsigned __int8* v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  __int64 v79;
  __int64 v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  struct {
    _BYTE v91[200];
    __int64 v92;
    __int64 v93;
    __int64 v94;
    __int64 v95;
    __int64 v96;
  } v91_;
  struct {
    _BYTE v97[200];
    __int64 v98;
    __int64 v99;
    __int64 v100;
    __int64 v101;
    __int64 v102;
  } v97_;
  _QWORD v103[30];
  struct {
    unsigned int v104;
    unsigned int v105;
    char gap744_[192];
    __int64 v106;
    __int64 v107;
    __int64 v108;
    __int64 v109;
    __int64 v110;
  } v104_;
  struct {
    _BYTE v111[200];
    __int64 v112;
    __int64 v113;
    __int64 v114;
    __int64 v115;
    __int64 v116;
  } v111_;
  __int64 v117;
  __int64 v118;
  struct {
    _BYTE v119[200];
    __int64 v120;
    __int64 v121;
    __int64 v122;
    __int64 v123;
    __int64 v124;
  } v119_;
  struct {
    _BYTE v125[200];
    __int64 v126;
    __int64 v127;
    __int64 v128;
    __int64 v129;
    __int64 v130;
  } v125_;
  struct {
    _BYTE v131[200];
    __int64 v132;
    __int64 v133;
    __int64 v134;
    __int64 v135;
    __int64 v136;
  } v131_;
  int v137[4];

  if (*(_BYTE*)(result + 8) == 1) {
    *(_QWORD*)a8 = 0;
    *(_DWORD*)(a8 + 8) = 0x2000;
    {
      result;
      return;
    }
  }
  v15 = result;
  v137[0] = (unsigned int)snd_fnd_calcCrc32(a4, 0);
  v137[1] = (unsigned int)snd_fnd_calcCrc32Reverse_alt1(a4, 0);
  v16 = GameHr_f63e0(v137);
  if (v16 == -1) {
    v18 = GameHr_f57c0(v137);
    if (v18 == -1) {
      v47 = GameHr_13ed60_alt1(*(_QWORD*)(v15 + 2184), v137);
      if (v47 == -1) {
        v47 = Data_f6cc0(v137);
      }
      v17 = v47 | 0x8000000;
      if (v17 == -1) {
        goto LABEL_43;
      }
    }
    else {
      v17 = v18 | 0x1000000;
      if (v17 == -1) {
      LABEL_43:
        v48 = snd_fnd_WeakHandle_get_alt2(a2);
        if (v48 != 0) {
          v49 = v48 - 5592;
        }
        else {
          v49 = 0;
        }
        v50 = snd_fnd_WeakHandle_get_alt2(a5);
        if (v50 != 0) {
          v51 = v50 - 5592;
        }
        else {
          v51 = 0;
        }
        snd_Fade_Fade_10cd70((__int64)v131_.v131, a6);
        v52 = *(_QWORD*)(a6 + 224);
        v131_.v134 = *(_QWORD*)(a6 + 216);
        v131_.v135 = v52;
        v131_.v136 = *(_QWORD*)(a6 + 232);
        v53 = *(_QWORD*)(a6 + 208);
        v131_.v132 = *(_QWORD*)(a6 + 200);
        v131_.v133 = v53;
        v54 = snd_fnd_WeakHandle_get_alt2(a7);
        if (v54 != 0) {
          v55 = v54 - 5592;
        }
        else {
          v55 = 0;
        }
        v27 = Crc32List_119830_alt1(v15 + 2440, v15, v49, a3, (__int64)a4, v51,
                                    (__int64)v131_.v131, v55);
        v28 = (unsigned int*)v131_.v131;
        goto LABEL_53;
      }
    }
  }
  else {
    v17 = v16 | 0x2000000;
    if (v17 == -1) {
      goto LABEL_43;
    }
  }
  if ((v17 & 0x2000000) != 0) {
    v29 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v29 != 0) {
      v30 = v29 - 5592;
    }
    else {
      v30 = 0;
    }
    v31 = snd_fnd_WeakHandle_get_alt2(a5);
    if (v31 != 0) {
      v32 = v31 - 5592;
    }
    else {
      v32 = 0;
    }
    snd_Fade_Fade_10cd70((__int64)v125_.v125, a6);
    v33 = *(_QWORD*)(a6 + 224);
    v125_.v128 = *(_QWORD*)(a6 + 216);
    v34 = *(_QWORD*)(a6 + 232);
    v125_.v129 = v33;
    v125_.v130 = v34;
    v35 = *(_QWORD*)(a6 + 200);
    v125_.v127 = *(_QWORD*)(a6 + 208);
    v125_.v126 = v35;
    v36 = snd_fnd_WeakHandle_get_alt2(a7);
    if (v36 != 0) {
      v37 = v36 - 5592;
    }
    else {
      v37 = 0;
    }
    v27 = Crc32List_119920_alt2(v15 + 2520, v15, v30, a3, (__int64)a4, v32,
                                (__int64)v125_.v125, v37);
    v28 = (unsigned int*)v125_.v125;
  }
  else if ((v17 & 0x8000000) != 0) {
    v38 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v38 != 0) {
      v39 = v38 - 5592;
    }
    else {
      v39 = 0;
    }
    v40 = snd_fnd_WeakHandle_get_alt2(a5);
    if (v40 != 0) {
      v41 = v40 - 5592;
    }
    else {
      v41 = 0;
    }
    snd_Fade_Fade_10cd70((__int64)v119_.v119, a6);
    v42 = *(_QWORD*)(a6 + 224);
    v119_.v122 = *(_QWORD*)(a6 + 216);
    v43 = *(_QWORD*)(a6 + 232);
    v119_.v123 = v42;
    v119_.v124 = v43;
    v44 = *(_QWORD*)(a6 + 200);
    v119_.v121 = *(_QWORD*)(a6 + 208);
    v119_.v120 = v44;
    v45 = snd_fnd_WeakHandle_get_alt2(a7);
    v46 = v45 - 5592;
    if (v45 == 0) {
      v46 = 0;
    }
    v27 = Crc32List_119a10_alt2(v15 + 2760, v15, v39, a3, (__int64)a4, 0, v41,
                                (__int64)v119_.v119, v46);
    v28 = (unsigned int*)v119_.v119;
  }
  else if ((v17 & 0x1000000) != 0) {
    v56 = GameHr_f5850(v17, &v118, 0);
    v57 = v56;
    if (*(_DWORD*)(v56 + 132) != 0) {
      v58 = Crc32List_119b10_alt1(v15 + 2840);
      snd_data_f0230(v58, v57, (char*)a4);
      v59 = *(_DWORD*)(v57 + 36);
      v104_.v104 = *(_DWORD*)(v57 + 32);
      v104_.v105 = v59;
      snd_119bb0((void*)(a8), v15, a2, a3, (int*)&v104_.v104, v58, a5, a6, a7);
      GameHr_f7060(v58);
      nn_os_LockMutex(v15 + 2880);
      v60 = *(_QWORD*)(v15 + 2864);
      v61 = (v58 - *(_QWORD*)(v15 + 2856)) / 0x298uLL;
      v62 = *(_WORD*)(v15 + 2872) - 1;
      *(_WORD*)(v15 + 2872) = v62;
      *(_WORD*)(v60 + 2LL * v62) = v61;
      {
        nn_os_UnlockMutex(v15 + 2880);
        return;
      }
    }
    v63 = *(unsigned __int8**)(v56 + 24);
    v104_.v104 = (unsigned int)snd_fnd_calcCrc32(v63, 0);
    v104_.v105 = (unsigned int)snd_fnd_calcCrc32Reverse_alt1(v63, 0);
    if (Data_f6c20((int*)&v104_.v104, &v117) != 0) {
      v64 = snd_fnd_WeakHandle_get_alt2(a2);
      v65 = *(_QWORD*)(v57 + 24);
      if (v64 != 0) {
        v66 = v64 - 5592;
      }
      else {
        v66 = 0;
      }
      v67 = snd_fnd_WeakHandle_get_alt2(a5);
      if (v67 != 0) {
        v68 = v67 - 5592;
      }
      else {
        v68 = 0;
      }
      snd_Fade_Fade_10cd70((__int64)v111_.v111, a6);
      v69 = *(_QWORD*)(a6 + 224);
      v111_.v114 = *(_QWORD*)(a6 + 216);
      v70 = *(_QWORD*)(a6 + 232);
      v111_.v115 = v69;
      v111_.v116 = v70;
      v71 = *(_QWORD*)(a6 + 200);
      v111_.v113 = *(_QWORD*)(a6 + 208);
      v111_.v112 = v71;
      v72 = snd_fnd_WeakHandle_get_alt2(a7);
      v73 = v72 - 5592;
      if (v72 == 0) {
        v73 = 0;
      }
      v27 = Crc32List_11a290_alt2(v15 + 2760, v15, v66, a3, v65, v57, v68,
                                  (__int64)v111_.v111, v73);
      v28 = (unsigned int*)v111_.v111;
    }
    else if (*(int*)(v57 + 480) < 1) {
      v83 = snd_fnd_WeakHandle_get_alt2(a2);
      if (v83 != 0) {
        v84 = v83 - 5592;
      }
      else {
        v84 = 0;
      }
      v85 = snd_fnd_WeakHandle_get_alt2(a5);
      if (v85 != 0) {
        v86 = v85 - 5592;
      }
      else {
        v86 = 0;
      }
      snd_Fade_Fade_10cd70((__int64)v97_.v97, a6);
      v87 = *(_QWORD*)(a6 + 224);
      v97_.v100 = *(_QWORD*)(a6 + 216);
      v97_.v101 = v87;
      v97_.v102 = *(_QWORD*)(a6 + 232);
      v88 = *(_QWORD*)(a6 + 208);
      v97_.v98 = *(_QWORD*)(a6 + 200);
      v97_.v99 = v88;
      v89 = snd_fnd_WeakHandle_get_alt2(a7);
      if (v89 != 0) {
        v90 = v89 - 5592;
      }
      else {
        v90 = 0;
      }
      v27 = Crc32List_119830_alt1(v15 + 2440, v15, v84, a3, (__int64)a4, v86,
                                  (__int64)v97_.v97, v90);
      v28 = (unsigned int*)v97_.v97;
    }
    else {
      snd_Fade_Fade_10cd70((__int64)&v104_.v104, a6);
      v74 = *(_QWORD*)(a6 + 216);
      v104_.v109 = *(_QWORD*)(a6 + 224);
      v75 = *(_QWORD*)(a6 + 232);
      v104_.v108 = v74;
      v104_.v110 = v75;
      v76 = *(_QWORD*)(a6 + 200);
      v104_.v107 = *(_QWORD*)(a6 + 208);
      v104_.v106 = v76;
      BYTE2(v104_.v109) = 1;
      v77 = snd_fnd_WeakHandle_get_alt2(a2);
      if (v77 != 0) {
        v78 = v77 - 5592;
      }
      else {
        v78 = 0;
      }
      v79 = snd_fnd_WeakHandle_get_alt2(a5);
      if (v79 != 0) {
        v80 = v79 - 5592;
      }
      else {
        v80 = 0;
      }
      snd_Fade_Fade_10cd70((__int64)v103, (__int64)&v104_.v104);
      v103[27] = v104_.v108;
      v103[28] = v104_.v109;
      v103[29] = v104_.v110;
      v103[25] = v104_.v106;
      v103[26] = v104_.v107;
      v81 = snd_fnd_WeakHandle_get_alt2(a7);
      if (v81 != 0) {
        v82 = v81 - 5592;
      }
      else {
        v82 = 0;
      }
      v27 = Crc32List_11a390_alt1(v15 + 2600, v15, v78, a3, (__int64)a4, v80,
                                  (__int64)v103, v82);
      snd_Fade_Destroy_Fade(v103);
      v28 = &v104_.v104;
    }
  }
  else {
    v19 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v19 != 0) {
      v20 = v19 - 5592;
    }
    else {
      v20 = 0;
    }
    v21 = snd_fnd_WeakHandle_get_alt2(a5);
    if (v21 != 0) {
      v22 = v21 - 5592;
    }
    else {
      v22 = 0;
    }
    snd_Fade_Fade_10cd70((__int64)v91_.v91, a6);
    v23 = *(_QWORD*)(a6 + 224);
    v91_.v94 = *(_QWORD*)(a6 + 216);
    v91_.v95 = v23;
    v91_.v96 = *(_QWORD*)(a6 + 232);
    v24 = *(_QWORD*)(a6 + 208);
    v91_.v92 = *(_QWORD*)(a6 + 200);
    v91_.v93 = v24;
    v25 = snd_fnd_WeakHandle_get_alt2(a7);
    if (v25 != 0) {
      v26 = v25 - 5592;
    }
    else {
      v26 = 0;
    }
    v27 = Crc32List_119830_alt1(v15 + 2440, v15, v20, a3, (__int64)a4, v22,
                                (__int64)v91_.v91, v26);
    v28 = (unsigned int*)v91_.v91;
  }
LABEL_53:
  snd_Fade_Destroy_Fade(v28);
  if (*(_BYTE*)(a6 + 223) == 1) {
    (*(void (**)(__int64))(*(_QWORD*)v27 + 200LL))(v27);
  }
  nn_os_LockMutex(&GameData_2198f28);
  (*(void (**)(__int64))(*(_QWORD*)v27 + 760LL))(v27);
  nn_os_UnlockMutex(&GameData_2198f28);
  Crc32List_11a480_alt1(v15);
  *(_QWORD*)a8 = 0;
  *(_DWORD*)(a8 + 8) = 0x2000;
  {
    snd_fnd_WeakHandle_set(a8, v27 + 5592);
    return;
  }
}

__attribute__((swiftcall)) void
Crc32List_119bb0(PSEUDO_X8 x8_, __int64 result, __int64 a2, __int64 a3, int* a4,
                 __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  __int64 a9 = (__int64)PSEUDO_X8_VALUE(x8_);
  __int64 v17;
  int v18;
  int v19;
  int v20;
  __int64 v21;
  __int64 v22;
  int v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  unsigned int* v31;
  __int64 v32;
  __int64 v33;
  int v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  int v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  int v52;
  __int64 v53;
  __int64 v54;
  int v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  _DWORD* v63;
  unsigned int v64;
  __int64 v65;
  __int64 v66;
  int v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  __int64 v79;
  int v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  int v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  __int64 v91;
  __int64 v92;
  __int64 v93;
  unsigned __int8* v94;
  struct {
    _BYTE v95[200];
    __int64 v96;
    __int64 v97;
    __int64 v98;
    __int64 v99;
    __int64 v100;
  } v95_;
  _DWORD v101[2];
  struct {
    _BYTE v102[200];
    __int64 v103;
    __int64 v104;
    __int64 v105;
    __int64 v106;
    __int64 v107;
  } v102_;
  _DWORD v108[2];
  _QWORD v109[30];
  _DWORD v110[2];
  struct {
    unsigned int v111;
    unsigned int v112;
    char gap784_[192];
    __int64 v113;
    __int64 v114;
    __int64 v115;
    __int64 v116;
    __int64 v117;
  } v111_;
  struct {
    _BYTE v118[200];
    __int64 v119;
    __int64 v120;
    __int64 v121;
    __int64 v122;
    __int64 v123;
  } v118_;
  _DWORD v124[2];
  __int64 v125;
  __int64 v126;
  struct {
    _BYTE v127[200];
    __int64 v128;
    __int64 v129;
    __int64 v130;
    __int64 v131;
    __int64 v132;
  } v127_;
  _DWORD v133[2];
  struct {
    _BYTE v134[200];
    __int64 v135;
    __int64 v136;
    __int64 v137;
    __int64 v138;
    __int64 v139;
  } v134_;
  _DWORD v140[2];
  struct {
    _BYTE v141[200];
    __int64 v142;
    __int64 v143;
    __int64 v144;
    __int64 v145;
    __int64 v146;
  } v141_;
  _DWORD v147[4];

  if (*(_BYTE*)(result + 8) == 1) {
    *(_QWORD*)a9 = 0;
    *(_DWORD*)(a9 + 8) = 0x2000;
    {
      result;
      return;
    }
  }
  v17 = result;
  v18 = GameHr_f63e0(a4);
  if (v18 == -1) {
    v20 = GameHr_f57c0(a4);
    if (v20 == -1) {
      v52 = GameHr_13ed60_alt1(*(_QWORD*)(v17 + 2184), a4);
      if (v52 == -1) {
        v52 = Data_f6cc0(a4);
      }
      v19 = v52 | 0x8000000;
      if (v19 == -1) {
        goto LABEL_41;
      }
    }
    else {
      v19 = v20 | 0x1000000;
      if (v19 == -1) {
      LABEL_41:
        v53 = snd_fnd_WeakHandle_get_alt2(a2);
        if (v53 != 0) {
          v54 = v53 - 5592;
        }
        else {
          v54 = 0;
        }
        v55 = a4[1];
        v147[0] = *a4;
        v147[1] = v55;
        v56 = snd_fnd_WeakHandle_get_alt2(a6);
        if (v56 != 0) {
          v57 = v56 - 5592;
        }
        else {
          v57 = 0;
        }
        snd_Fade_Fade_10cd70((__int64)v141_.v141, a7);
        v58 = *(_QWORD*)(a7 + 224);
        v141_.v144 = *(_QWORD*)(a7 + 216);
        v141_.v145 = v58;
        v141_.v146 = *(_QWORD*)(a7 + 232);
        v59 = *(_QWORD*)(a7 + 208);
        v141_.v142 = *(_QWORD*)(a7 + 200);
        v141_.v143 = v59;
        v60 = snd_fnd_WeakHandle_get_alt2(a8);
        v61 = v60 - 5592;
        if (v60 == 0) {
          v61 = 0;
        }
        v30 = Crc32List_11b1e0_alt2(v17 + 2440, v17, v54, a3, (__int64)v147, a5,
                                    v57, (__int64)v141_.v141, v61);
        v31 = (unsigned int*)v141_.v141;
        goto LABEL_50;
      }
    }
  }
  else {
    v19 = v18 | 0x2000000;
    if (v19 == -1) {
      goto LABEL_41;
    }
  }
  if ((v19 & 0x2000000) != 0) {
    v32 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v32 != 0) {
      v33 = v32 - 5592;
    }
    else {
      v33 = 0;
    }
    v34 = a4[1];
    v140[0] = *a4;
    v140[1] = v34;
    v35 = snd_fnd_WeakHandle_get_alt2(a6);
    if (v35 != 0) {
      v36 = v35 - 5592;
    }
    else {
      v36 = 0;
    }
    snd_Fade_Fade_10cd70((__int64)v134_.v134, a7);
    v37 = *(_QWORD*)(a7 + 224);
    v134_.v137 = *(_QWORD*)(a7 + 216);
    v38 = *(_QWORD*)(a7 + 232);
    v134_.v138 = v37;
    v134_.v139 = v38;
    v39 = *(_QWORD*)(a7 + 200);
    v134_.v136 = *(_QWORD*)(a7 + 208);
    v134_.v135 = v39;
    v40 = snd_fnd_WeakHandle_get_alt2(a8);
    v41 = v40 - 5592;
    if (v40 == 0) {
      v41 = 0;
    }
    v30 = Crc32List_11b2e0_alt1(v17 + 2520, v17, v33, a3, (__int64)v140, a5,
                                v36, (__int64)v134_.v134, v41);
    v31 = (unsigned int*)v134_.v134;
  }
  else if ((v19 & 0x8000000) != 0) {
    v42 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v42 != 0) {
      v43 = v42 - 5592;
    }
    else {
      v43 = 0;
    }
    v44 = a4[1];
    v133[0] = *a4;
    v133[1] = v44;
    v45 = snd_fnd_WeakHandle_get_alt2(a6);
    if (v45 != 0) {
      v46 = v45 - 5592;
    }
    else {
      v46 = 0;
    }
    snd_Fade_Fade_10cd70((__int64)v127_.v127, a7);
    v47 = *(_QWORD*)(a7 + 224);
    v127_.v130 = *(_QWORD*)(a7 + 216);
    v48 = *(_QWORD*)(a7 + 232);
    v127_.v131 = v47;
    v127_.v132 = v48;
    v49 = *(_QWORD*)(a7 + 200);
    v127_.v129 = *(_QWORD*)(a7 + 208);
    v127_.v128 = v49;
    v50 = snd_fnd_WeakHandle_get_alt2(a8);
    v51 = v50 - 5592;
    if (v50 == 0) {
      v51 = 0;
    }
    v30 = Crc32List_11b3e0_alt2(v17 + 2760, v17, v43, a3, (__int64)v133, 0, a5,
                                v46, (__int64)v127_.v127, v51);
    v31 = (unsigned int*)v127_.v127;
  }
  else if ((v19 & 0x1000000) != 0) {
    v62 = GameHr_f5850(v19, &v126, 0);
    v63 = (_DWORD*)v62;
    if (*(_DWORD*)(v62 + 132) != 0) {
      GameHr_f0a40(a5, v62);
      v64 = v63[9];
      v111_.v111 = v63[8];
      v111_.v112 = v64;
      {
        X8CALL_X0(__int64, Crc32List_119bb0((void*)(a9), v17, a2, a3,
                                            (int*)&v111_.v111, a5, a6, a7, a8));
        return;
      }
    }
    v94 = *(unsigned __int8**)(v62 + 24);
    v111_.v111 = (unsigned int)snd_fnd_calcCrc32(v94, 0);
    v111_.v112 = (unsigned int)snd_fnd_calcCrc32Reverse((const char*)v94, 0);
    if (Data_f6c20((int*)&v111_.v111, &v125) != 0) {
      v65 = snd_fnd_WeakHandle_get_alt2(a2);
      if (v65 != 0) {
        v66 = v65 - 5592;
      }
      else {
        v66 = 0;
      }
      v67 = v63[9];
      v124[0] = v63[8];
      v124[1] = v67;
      v68 = snd_fnd_WeakHandle_get_alt2(a6);
      if (v68 != 0) {
        v69 = v68 - 5592;
      }
      else {
        v69 = 0;
      }
      snd_Fade_Fade_10cd70((__int64)v118_.v118, a7);
      v70 = *(_QWORD*)(a7 + 224);
      v118_.v121 = *(_QWORD*)(a7 + 216);
      v71 = *(_QWORD*)(a7 + 232);
      v118_.v122 = v70;
      v118_.v123 = v71;
      v72 = *(_QWORD*)(a7 + 200);
      v118_.v120 = *(_QWORD*)(a7 + 208);
      v118_.v119 = v72;
      v73 = snd_fnd_WeakHandle_get_alt2(a8);
      if (v73 != 0) {
        v74 = v73 - 5592;
      }
      else {
        v74 = 0;
      }
      v30 = Crc32List_11b4e0_alt2(v17 + 2760, v17, v66, a3, (__int64)v124,
                                  (__int64)v63, a5, v69, (__int64)v118_.v118,
                                  v74);
      v31 = (unsigned int*)v118_.v118;
    }
    else if ((int)v63[120] < 1) {
      v85 = snd_fnd_WeakHandle_get_alt2(a2);
      if (v85 != 0) {
        v86 = v85 - 5592;
      }
      else {
        v86 = 0;
      }
      v87 = a4[1];
      v108[0] = *a4;
      v108[1] = v87;
      v88 = snd_fnd_WeakHandle_get_alt2(a6);
      if (v88 != 0) {
        v89 = v88 - 5592;
      }
      else {
        v89 = 0;
      }
      snd_Fade_Fade_10cd70((__int64)v102_.v102, a7);
      v90 = *(_QWORD*)(a7 + 224);
      v102_.v105 = *(_QWORD*)(a7 + 216);
      v102_.v106 = v90;
      v102_.v107 = *(_QWORD*)(a7 + 232);
      v91 = *(_QWORD*)(a7 + 208);
      v102_.v103 = *(_QWORD*)(a7 + 200);
      v102_.v104 = v91;
      v92 = snd_fnd_WeakHandle_get_alt2(a8);
      v93 = v92 - 5592;
      if (v92 == 0) {
        v93 = 0;
      }
      v30 = Crc32List_11b1e0_alt2(v17 + 2440, v17, v86, a3, (__int64)v108, a5,
                                  v89, (__int64)v102_.v102, v93);
      v31 = (unsigned int*)v102_.v102;
    }
    else {
      snd_Fade_Fade_10cd70((__int64)&v111_.v111, a7);
      v75 = *(_QWORD*)(a7 + 216);
      v111_.v116 = *(_QWORD*)(a7 + 224);
      v76 = *(_QWORD*)(a7 + 232);
      v111_.v115 = v75;
      v111_.v117 = v76;
      v77 = *(_QWORD*)(a7 + 200);
      v111_.v114 = *(_QWORD*)(a7 + 208);
      v111_.v113 = v77;
      BYTE2(v111_.v116) = 1;
      v78 = snd_fnd_WeakHandle_get_alt2(a2);
      if (v78 != 0) {
        v79 = v78 - 5592;
      }
      else {
        v79 = 0;
      }
      v80 = a4[1];
      v110[0] = *a4;
      v110[1] = v80;
      v81 = snd_fnd_WeakHandle_get_alt2(a6);
      if (v81 != 0) {
        v82 = v81 - 5592;
      }
      else {
        v82 = 0;
      }
      snd_Fade_Fade_10cd70((__int64)v109, (__int64)&v111_.v111);
      v109[27] = v111_.v115;
      v109[28] = v111_.v116;
      v109[29] = v111_.v117;
      v109[25] = v111_.v113;
      v109[26] = v111_.v114;
      v83 = snd_fnd_WeakHandle_get_alt2(a8);
      v84 = v83 - 5592;
      if (v83 == 0) {
        v84 = 0;
      }
      v30 = Crc32List_11b5e0_alt2(v17 + 2600, v17, v79, a3, (__int64)v110, a5,
                                  v82, (__int64)v109, v84);
      snd_Fade_Destroy_Fade(v109);
      v31 = &v111_.v111;
    }
  }
  else {
    v21 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v21 != 0) {
      v22 = v21 - 5592;
    }
    else {
      v22 = 0;
    }
    v23 = a4[1];
    v101[0] = *a4;
    v101[1] = v23;
    v24 = snd_fnd_WeakHandle_get_alt2(a6);
    if (v24 != 0) {
      v25 = v24 - 5592;
    }
    else {
      v25 = 0;
    }
    snd_Fade_Fade_10cd70((__int64)v95_.v95, a7);
    v26 = *(_QWORD*)(a7 + 224);
    v95_.v98 = *(_QWORD*)(a7 + 216);
    v95_.v99 = v26;
    v95_.v100 = *(_QWORD*)(a7 + 232);
    v27 = *(_QWORD*)(a7 + 208);
    v95_.v96 = *(_QWORD*)(a7 + 200);
    v95_.v97 = v27;
    v28 = snd_fnd_WeakHandle_get_alt2(a8);
    v29 = v28 - 5592;
    if (v28 == 0) {
      v29 = 0;
    }
    v30 = Crc32List_11b1e0_alt2(v17 + 2440, v17, v22, a3, (__int64)v101, a5,
                                v25, (__int64)v95_.v95, v29);
    v31 = (unsigned int*)v95_.v95;
  }
LABEL_50:
  snd_Fade_Destroy_Fade(v31);
  if (*(_BYTE*)(a7 + 223) == 1) {
    (*(void (**)(__int64))(*(_QWORD*)v30 + 200LL))(v30);
  }
  nn_os_LockMutex_alt3((__int64)&GameData_2198f28);
  (*(void (**)(__int64))(*(_QWORD*)v30 + 760LL))(v30);
  nn_os_UnlockMutex_alt3((__int64)&GameData_2198f28);
  *(_QWORD*)a9 = 0;
  *(_DWORD*)(a9 + 8) = 0x2000;
  {
    snd_fnd_WeakHandle_set(a9, v30 + 5592);
    return;
  }
}

__attribute__((swiftcall)) void
Crc32List_11cdf0(PSEUDO_X8 x8_, __int64 result, __int64 a2, __int64 a3, int* a4,
                 __int64 a5, __int64 a6, float a8, float a9, float a10)
{

#pragma clang fp contract(off)
  __int64 a7 = (__int64)PSEUDO_X8_VALUE(x8_);
  __int64 v16;
  int v20;
  int v21;
  int v22;
  __int64 v23;
  __int64 v24;
  int v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  int v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  int v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  int v41;
  __int64 v42;
  __int64 v43;
  int v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  int v50;
  unsigned __int8* v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  int v55;
  _BYTE* v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  int v61;
  int v62;
  __int64 v63;
  __int64 v64;
  _QWORD v65[30];
  _DWORD v66[2];
  struct {
    _BYTE v67[200];
    __int64 v68;
    __int64 v69;
    __int64 v70;
    __int64 v71;
    __int64 v72;
  } v67_;
  _DWORD v73[2];
  struct {
    _BYTE v74[200];
    __int64 v75;
    __int64 v76;
    __int64 v77;
    __int64 v78;
    __int64 v79;
  } v74_;
  _DWORD v80[2];
  int v81[2];
  __int64 v82;
  __int64 v83;
  _QWORD v84[30];
  _DWORD v85[2];
  _QWORD v86[30];
  _DWORD v87[2];
  _QWORD v88[30];
  _DWORD v89[2];

  if (*(_BYTE*)(result + 8) == 1) {
    *(_QWORD*)a7 = 0;
    *(_DWORD*)(a7 + 8) = 0x2000;
    {
      result;
      return;
    }
  }
  v16 = result;
  v20 = GameHr_f63e0(a4);
  if (v20 == -1) {
    v22 = GameHr_f57c0(a4);
    if (v22 == -1) {
      v41 = GameHr_13ed60_alt1(*(_QWORD*)(v16 + 2184), a4);
      if (v41 == -1) {
        v41 = Data_f6cc0(a4);
      }
      v21 = v41 | 0x8000000;
      if (v21 == -1) {
      LABEL_29:
        v42 = snd_fnd_WeakHandle_get_alt2(a2);
        if (v42 != 0) {
          v43 = v42 - 5592;
        }
        else {
          v43 = 0;
        }
        v44 = a4[1];
        v89[0] = *a4;
        v89[1] = v44;
        snd_Fade_Fade_10cd70((__int64)v88, a6);
        v45 = *(_QWORD*)(a6 + 224);
        v88[27] = *(_QWORD*)(a6 + 216);
        v46 = *(_QWORD*)(a6 + 232);
        v88[28] = v45;
        v88[29] = v46;
        v47 = *(_QWORD*)(a6 + 200);
        v88[26] = *(_QWORD*)(a6 + 208);
        v88[25] = v47;
        v28 = Crc32List_11d450_hr(v16 + 2440, v16, v43, a3, (__int64)v89, a5,
                                  (__int64)v88, a8, a9, a10);
        snd_Fade_Destroy_Fade(v88);
        if (*(_BYTE*)(a6 + 223) != 1) {
          goto LABEL_34;
        }
        goto LABEL_33;
      }
    }
    else {
      v21 = v22 | 0x1000000;
      if (v21 == -1) {
        goto LABEL_29;
      }
    }
  }
  else {
    v21 = v20 | 0x2000000;
    if (v21 == -1) {
      goto LABEL_29;
    }
  }
  if ((v21 & 0x2000000) != 0) {
    v29 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v29 != 0) {
      v30 = v29 - 5592;
    }
    else {
      v30 = 0;
    }
    v31 = a4[1];
    v87[0] = *a4;
    v87[1] = v31;
    snd_Fade_Fade_10cd70((__int64)v86, a6);
    v32 = *(_QWORD*)(a6 + 224);
    v86[27] = *(_QWORD*)(a6 + 216);
    v33 = *(_QWORD*)(a6 + 232);
    v86[28] = v32;
    v86[29] = v33;
    v34 = *(_QWORD*)(a6 + 200);
    v86[26] = *(_QWORD*)(a6 + 208);
    v86[25] = v34;
    v28 = Crc32List_11d560_hr(v16 + 2520, v16, v30, a3, (__int64)v87, a5,
                              (__int64)v86, a8, a9, a10);
    snd_Fade_Destroy_Fade(v86);
    if (*(_BYTE*)(a6 + 223) == 1) {
    LABEL_33:
      (*(void (**)(__int64))(*(_QWORD*)v28 + 200LL))(v28);
    }
  LABEL_34:
    nn_os_LockMutex_alt3((__int64)&GameData_2198f28);
    (*(void (**)(__int64))(*(_QWORD*)v28 + 760LL))(v28);
    nn_os_UnlockMutex_alt3((__int64)&GameData_2198f28);
    *(_QWORD*)a7 = 0;
    *(_DWORD*)(a7 + 8) = 0x2000;
    {
      snd_fnd_WeakHandle_set(a7, v28 + 5592);
      return;
    }
  }
  if ((v21 & 0x8000000) != 0) {
    v35 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v35 != 0) {
      v36 = v35 - 5592;
    }
    else {
      v36 = 0;
    }
    v37 = a4[1];
    v85[0] = *a4;
    v85[1] = v37;
    snd_Fade_Fade_10cd70((__int64)v84, a6);
    v38 = *(_QWORD*)(a6 + 224);
    v84[27] = *(_QWORD*)(a6 + 216);
    v39 = *(_QWORD*)(a6 + 232);
    v84[28] = v38;
    v84[29] = v39;
    v40 = *(_QWORD*)(a6 + 200);
    v84[26] = *(_QWORD*)(a6 + 208);
    v84[25] = v40;
    v28 = Crc32List_11d670_hr(v16 + 2760, v16, v36, a3, (__int64)v85, a8, a9,
                              a10, 0, a5, (__int64)v84);
    snd_Fade_Destroy_Fade(v84);
    if (*(_BYTE*)(a6 + 223) != 1) {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ((v21 & 0x1000000) == 0) {
    v23 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v23 != 0) {
      v24 = v23 - 5592;
    }
    else {
      v24 = 0;
    }
    v25 = a4[1];
    v66[0] = *a4;
    v66[1] = v25;
    snd_Fade_Fade_10cd70((__int64)v65, a6);
    v26 = *(_QWORD*)(a6 + 224);
    v65[27] = *(_QWORD*)(a6 + 216);
    v65[28] = v26;
    v65[29] = *(_QWORD*)(a6 + 232);
    v27 = *(_QWORD*)(a6 + 208);
    v65[25] = *(_QWORD*)(a6 + 200);
    v65[26] = v27;
    v28 = Crc32List_11d450_hr(v16 + 2440, v16, v24, a3, (__int64)v66, a5,
                              (__int64)v65, a8, a9, a10);
    snd_Fade_Destroy_Fade(v65);
    if (*(_BYTE*)(a6 + 223) != 1) {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  v48 = GameHr_f5850(v21, &v83, 0);
  v49 = v48;
  if (*(_DWORD*)(v48 + 132) == 0) {
    v51 = *(unsigned __int8**)(v48 + 24);
    v81[0] = (unsigned int)snd_fnd_calcCrc32(v51, 0);
    v81[1] = (unsigned int)snd_fnd_calcCrc32Reverse((const char*)v51, 0);
    v52 = Data_f6c20(v81, &v82);
    v53 = snd_fnd_WeakHandle_get_alt2(a2);
    if (v53 != 0) {
      v54 = v53 - 5592;
    }
    else {
      v54 = 0;
    }
    if (v52 != 0) {
      v55 = *(_DWORD*)(v49 + 36);
      v56 = v74_.v74;
      v80[0] = *(_DWORD*)(v49 + 32);
      v80[1] = v55;
      snd_Fade_Fade_10cd70((__int64)v74_.v74, a6);
      v57 = *(_QWORD*)(a6 + 224);
      v74_.v77 = *(_QWORD*)(a6 + 216);
      v58 = *(_QWORD*)(a6 + 232);
      v74_.v78 = v57;
      v74_.v79 = v58;
      v59 = *(_QWORD*)(a6 + 200);
      v74_.v76 = *(_QWORD*)(a6 + 208);
      v74_.v75 = v59;
      v60 = Crc32List_11d790_hr(v16 + 2760, v16, v54, a3, (__int64)v80, v49, a5,
                                (__int64)v74_.v74, a8, a9, a10);
    }
    else {
      v61 = *a4;
      v62 = a4[1];
      v56 = v67_.v67;
      v73[0] = v61;
      v73[1] = v62;
      snd_Fade_Fade_10cd70((__int64)v67_.v67, a6);
      v63 = *(_QWORD*)(a6 + 224);
      v67_.v70 = *(_QWORD*)(a6 + 216);
      v67_.v71 = v63;
      v67_.v72 = *(_QWORD*)(a6 + 232);
      v64 = *(_QWORD*)(a6 + 208);
      v67_.v68 = *(_QWORD*)(a6 + 200);
      v67_.v69 = v64;
      v60 = Crc32List_11d450_hr(v16 + 2440, v16, v54, a3, (__int64)v73, a5,
                                (__int64)v67_.v67, a8, a9, a10);
    }
    v28 = v60;
    snd_Fade_Destroy_Fade(v56);
    if (*(_BYTE*)(a6 + 223) != 1) {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  GameHr_f0a40(a5, v48);
  v50 = *(_DWORD*)(v49 + 36);
  LODWORD(v82) = *(_DWORD*)(v49 + 32);
  HIDWORD(v82) = v50;
  {
    X8CALL_X0(__int64, Crc32List_11cdf0((void*)(a7), v16, a2, a3, (int*)&v82,
                                        a5, a6, a8, a9, a10));
    return;
  }
}

#pragma GCC visibility pop
