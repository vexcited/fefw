#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* nn_ui2d_Pane_GetRuntimeTypeInfoStatic();
__int64 GameHr_1268b60(__int64 result, __int64*, int*, __int64, __int64*,
                       __int64);
__int64 _ZnwmRKSt9nothrow_t_plt(unsigned __int64, __int64);
__int64 memcpy_plt(__int64, __int64, unsigned __int64);
__int64 _Z15GameStub_59d3b0m(_QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_HashString(__int64 result);
__int64 nn_util_SNPrintf(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___next_prime(unsigned __int64);
extern _UNKNOWN* GameData_2130ea8;
extern __int64* GameData_212cb58[92];
extern __int64* GameData_2130ea0;
extern __int64 GameData_212c060;
extern __int64 fw_memory_g_heap_manager_ptr;
float TextBox_59d3c0(__int64 result, __int64);
float TextBox_59d550(__int64, __int64);
float ui_text_190a0c0(float*, __int64, float*, _QWORD*, __int64);
int __cxa_guard_acquire(__int64);
void GameHr_1256480(__int64*, unsigned int*);
void _ZNSt3__112__hash_tableINS_17__hash_value_typeImPN4game11UnrecoveredILj43EEEEENS_22__unordered_map_hasherImNS_4pairIKmS5_EENS_4hashImEENS_8equal_toImEELb1EEENS_21__unordered_map_equalImSA_SE_SC_Lb1EEENS_9allocatorISA_EEE11__do_rehashILb1EEEvm(
    __int64*, unsigned __int64);
void GameSubquestData_1269cc0(__int64, unsigned __int64*, __int64*, __int64*);
void __attribute__((noreturn)) std_vector_throw_length_error();
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
void __cxa_guard_release(__int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);

void game_1368580(float* a1, __int64** a2);

void game_1368580(float* a1, __int64** a2)
{

#pragma clang fp contract(off)
  __int64 v2;
  float* i;
  unsigned __int8 explicit;
  __int64* v7;
  __int64* v8;
  __int64 v10;
  __int64* v11;
  __int64* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v27;
  float v28;
  __int16 v29;
  struct {
    __int64 v30[2];
    __int64 v31;
    __int64 v32;
    __int64 v33;
    char gap40_[4];
    float v34;
    char v35[8];
  } f_;
  float v36;

  if (a1 != nullptr) {
    v2 = *((_QWORD*)a1 + 5);
    for (i = a1 + 8; (float*)v2 != i; v2 = *(_QWORD*)(v2 + 8)) {
      game_1368580((float*)(v2 - 8), a2);
    }
    explicit = atomic_load_explicit((atomic_uchar* volatile)GameData_2130ea8,
                                    memory_order_acquire);
    v7 = GameData_2130ea0;
    if ((explicit & 1) == 0 &&
        __cxa_guard_acquire((__int64)GameData_2130ea8) != 0) {
      *v7 = (__int64)nn_ui2d_Pane_GetRuntimeTypeInfoStatic();
      __cxa_guard_release((__int64)GameData_2130ea8);
    }
    v8 = (__int64*)(*(__int64 (**)(__int64))(*(_QWORD*)a1 + 16LL))((__int64)a1);
    if (v8 == v7) {
      goto LABEL_43;
    }
    do {
      v8 = (__int64*)*v8;
    } while (v8 != v7 & v8 != nullptr);
    if (v8 != nullptr) {
    LABEL_43:
      v10 = _Z15GameStub_59d3b0m(a1);
      if (v10 != 0) {
        v11 = *a2;
        v12 = a2[1];
        if (*a2 != v12) {
          v13 = v10;
          v14 = fw_memory_g_heap_manager_ptr;
          while (1) {
            if ((*(_BYTE*)v11 & 1) != 0) {
              fw_text_String_CopyTerminated(f_.v30, v11[2], v11[1]);
            }
            else {
              v15 = *v11;
              v16 = v11[2];
              f_.v30[1] = v11[1];
              f_.v31 = v16;
              f_.v30[0] = v15;
            }
            v17 = v11[4];
            f_.v32 = v11[3];
            f_.v33 = v17;
            v18 = f_.v32;
            if ((f_.v30[0] & 1) != 0 && f_.v31 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v14 + 200LL) != 0) {
                v19 = 128;
              }
              else {
                v19 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v14 + v19, f_.v31);
            }
            if (v13 == v18) {
              break;
            }
            v11 += 5;
            if (v11 == v12) {
              v11 = v12;
              break;
            }
          }
          v12 = a2[1];
        }
        if (v11 != v12) {
          v20 = v11[4];
          if (v20 != 0) {
            TextBox_59d3c0((__int64)a1, v20);
            v21 = ui_text_190a0c0(&v36, (__int64)f_.v35, &f_.v34, a1,
                                  *((_QWORD*)a1 + 27));
            v22 = a1[62];
            v23 = a1[63];
            f_.v30[0] = __PAIR64__(LODWORD(v24), LODWORD(v21));
            v25 = vabds_f32(v24, v23);
            if (vabds_f32(v21, v22) > 0x1.0000000000000p-23f |
                v25 > 0x1.0000000000000p-23f) {
              TextBox_59d550((__int64)a1, (__int64)f_.v30);
              v27 = f_.v34;
              v28 = a1[65];
              v29 = *(_WORD*)&a1[69] & 4;
              if (v28 != f_.v34) {
                v29 = 4;
              }
              *((_WORD*)a1 + 138) = v29 | *(_WORD*)&a1[69] & 0xFFFB;
              if (v28 != v27) {
                a1[65] = v27;
              }
            }
          }
        }
      }
    }
  }
}

#pragma GCC visibility pop
