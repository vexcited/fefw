#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj39EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
__int64 GameHr_12adb70(unsigned __int8, unsigned int);
__int64 memcpy_plt(__int64, __int64, unsigned __int64);
__int64 PrimitiveDrawStack_f525a0(__int64*, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
const char* game_HashString32(const char* result);
extern _DWORD GameData_1b01808[8];
extern _UNKNOWN* GameData_212c958;
extern __int64 (*GameData_201c9b0[])();
extern __int64 (*GameData_201ca40[])();
extern __int64* GameData_212f878;
extern __int64 GameData_212d018[6];
extern __int64 GameData_2240178;
extern __int64 fw_memory_g_heap_manager_ptr;
void GameHr_1242b60(__int64, __int64, unsigned int, __int64);
void PrimitiveDrawStack_f51430(__int64, __int64);
void __attribute__((noreturn)) std_vector_throw_length_error();
void __attribute__((noreturn)) _ZSt28__throw_bad_array_new_lengthB8nn210108v();
void game_map_history_anonymous_1243060(__int64, __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);

__int64 game_map_123f980(__int64 result);

__int64 game_map_123f980(__int64 result)
{
  __int64 v1;
  __int64 v2;
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  __int64 v8;
  __int64 v9;
  int v10;
  __int64 v11;
  __int64* v12;
  __int64 v13;
  unsigned __int8 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  __int64* v18;
  __int64 v19;
  __int64 v20;
  _QWORD* v21;
  __int64* v22;
  char* v23;
  __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  unsigned __int64 v27;
  __int64 v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  unsigned int v35;
  struct {
    char gap0_[16];
    _QWORD v36[4];
    _QWORD* v37;
    char gap56_[8];
    _QWORD v38[4];
    _QWORD* v39;
  } f_;

  v1 = GameData_2240178;
  if (GameData_2240178 != 0) {
    v2 = result;
    v3 = (unsigned int)game_HashString32("MapHistoryVariableMgr");
    v4 = *(_QWORD*)v2;
    LODWORD(f_.v38[0]) = v3;
    if (((*(__int64 (**)(__int64, _QWORD*))(v4 + 16))(v2, f_.v38) & 1) == 0) {
      return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v2 + 24LL))(v2, 0);
    }
    v5 = *(int*)(v2 + 20);
    v6 = *(_QWORD*)(v2 + 8);
    *(_DWORD*)(v2 + 20) = v5 + 1;
    v7 = *(unsigned __int8*)(v6 + v5);
    *(_DWORD*)(v2 + 20) = v5 + 2;
    LODWORD(v5) = *(unsigned __int8*)(v6 + v5 + 1);
    f_.v37 = nullptr;
    *(_BYTE*)(v1 + 448) = (_DWORD)v5 != 0;
    if (v7 >= 3) {
      game_map_history_anonymous_1243060(v1 + 456, v2);
      game_map_history_anonymous_1243060(v1 + 520, v2);
      game_map_history_anonymous_1243060(v1 + 584, v2);
      f_.v38[0] = GameData_201c9b0;
      f_.v39 = f_.v38;
      _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj39EEEEE4swapB8nn210108ERS7_(
          f_.v38, f_.v36);
      if (f_.v39 == f_.v38) {
        v8 = 32;
      }
      else {
        if (f_.v39 == nullptr) {
          goto LABEL_12;
        }
        v8 = 40;
      }
      (*(void (**)(__int64))(*f_.v39 + v8))((__int64)f_.v39);
    LABEL_12:
      if ((unsigned __int8)(v7 - 3) > 7u) {
        v10 = 12;
      }
      else {
        v10 = GameData_1b01808[(unsigned __int8)(v7 - 3)];
      }
      goto LABEL_20;
    }
    f_.v38[0] = GameData_201ca40;
    f_.v38[1] = v1;
    f_.v39 = f_.v38;
    _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj39EEEEE4swapB8nn210108ERS7_(
        f_.v38, f_.v36);
    if (f_.v39 == f_.v38) {
      v9 = 32;
    }
    else {
      if (f_.v39 == nullptr) {
        goto LABEL_17;
      }
      v9 = 40;
    }
    (*(void (**)(__int64))(*f_.v39 + v9))((__int64)f_.v39);
  LABEL_17:
    if (v7 != 0) {
      v10 = 9;
    }
    else {
      v10 = 4;
    }
  LABEL_20:
    v11 = v1 + 8;
    v12 = (__int64*)fw_memory_g_heap_manager_ptr;
    v35 = v7;
    v34 = v1 + 8;
    do {
      v13 = *(int*)(v2 + 20);
      *(_DWORD*)(v2 + 20) = v13 + 1;
      v14 = GameHr_12adb70(v7, *(unsigned __int8*)(*(_QWORD*)(v2 + 8) + v13));
      if (v14 <= 0xBu) {
        GameHr_1242b60(v11 + 32LL * v14, v2, v7, (__int64)f_.v36);
      }
      else {
        v15 = fw_memory_HeapManager_Allocate(*v12, 32, 16, 0);
        *(_WORD*)v15 = 12;
        v16 = fw_memory_HeapManager_Allocate(*v12, 256, 16, 0);
        *(_QWORD*)(v15 + 8) = v16;
        *(_QWORD*)(v15 + 16) = v16;
        *(_QWORD*)(v15 + 24) = v16 + 256;
        GameHr_1242b60(v15, v2, v7, (__int64)f_.v36);
        v18 = *(__int64**)(v1 + 400);
        v17 = *(_QWORD*)(v1 + 408);
        if ((unsigned __int64)v18 >= v17) {
          v20 = *(_QWORD*)(v1 + 392);
          v21 = (_QWORD*)v1;
          v22 = v12;
          v23 = (char*)v18 - v20;
          v24 = ((__int64)v18 - v20) >> 3;
          v25 = v24 + 1;
          if ((unsigned __int64)(v24 + 1) >> 61 != 0) {
            std_vector_throw_length_error();
          }
          v26 = v17 - v20;
          if (v26 >> 2 > v25) {
            v25 = v26 >> 2;
          }
          if ((unsigned __int64)v26 >= 0x7FFFFFFFFFFFFFF8LL) {
            v27 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else {
            v27 = v25;
          }
          if (v27 != 0) {
            if (v27 >> 61 != 0) {
              _ZSt28__throw_bad_array_new_lengthB8nn210108v();
            }
            v28 = fw_memory_HeapManager_Allocate(*v22, 8 * v27, 16, 0);
          }
          else {
            v28 = 0;
          }
          v29 = v28 + 8 * v27;
          v30 = (unsigned __int64)v18 - v20;
          v31 = (__int64)&v23[v28 + -8 * v24];
          *(_QWORD*)&v23[v28] = v15;
          v19 = (__int64)&v23[v28 + 8];
          memcpy_plt(v31, v20, v30);
          v1 = (__int64)v21;
          v21[49] = v31;
          v21[50] = v19;
          v21[51] = v29;
          if (v20 != 0) {
            v12 = v22;
            v32 = 128;
            if (*(_QWORD*)(*v22 + 200) == 0) {
              v32 = 56;
            }
            nn_mem_StandardAllocator_Free(*v22 + v32, v20);
            v11 = v34;
            v7 = v35;
          }
          else {
            v11 = v34;
            v7 = v35;
            v12 = v22;
          }
        }
        else {
          *v18 = v15;
          v19 = (__int64)(v18 + 1);
        }
        *(_QWORD*)(v1 + 400) = v19;
      }
      --v10;
    } while (v10 != 0);
    if (f_.v37 == f_.v36) {
      v33 = 32;
      goto LABEL_46;
    }
    if (f_.v37 != nullptr) {
      v33 = 40;
    LABEL_46:
      (*(void (**)(__int64))(*f_.v37 + v33))((__int64)f_.v37);
    }
    return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v2 + 24LL))(v2, 0);
  }
  return result;
}

#pragma GCC visibility pop
