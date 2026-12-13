#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 (*game_ProcInst_vtable[])();
extern __int64 (*game_gmap_ProcBeforeEncountSeq_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 ProcBeforeEncountSeq_Destructor(__int64 a1);
__int64 ProcBeforeEncountSeq_DeletingDestructor(__int64 a1);
__int64 game_gmap_1340560(_QWORD, _QWORD);
extern __int64 (*GameData_204c138[])();
extern __int64 GameData_21c96e8;
extern __int64 GameData_22566d8;
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD, _QWORD);
_QWORD* game_gmap_ProcBeforeEncountSeq_HideAnimal(__int64 a1, __int64 a2);
void ProcBeforeEncountSeq_154f0e0();
__int64 game_gmap_ProcBeforeEncountSeq_HideAnimal_closure_Invoke(__int64 a1,
                                                                 __int64* a2);
void game_gmap_ProcBeforeEncountSeq_EndStartBattle_closure_Invoke(__int64 a1,
                                                                  __int64 a2);
__int64 game_gmap_TroopMgr_EachEncountTroop(__int64 (*)(), __int64);
extern __int64 (*GameData_204c238[])();
float GameHr_135bea0();
__int64 game_gmap_ProcBeforeEncountSeq_EndStartBattle(__int64 a1);
void game_gmap_ProcBeforeEncountSeq_WaitEncountMotionTick_closure_Invoke(
    __int64 a1, __int64* a2);
__int64 GmapSound_1530c60(__int64 result);
__int64 game_gmap_TroopMgr_EachEncountTroop_alt1(__int64, __int64) __asm__(
    "game_gmap_TroopMgr_EachEncountTroop");
bool TroopMgr_134d080(__int64);
extern __int64 (*GameData_204c1b8[])();
extern __int64 GameData_21f1648;
extern __int64 game_ProcFadeView_instance_;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_script_hub_g_frame_counter;
void game_gmap_ProcBeforeEncountSeq_WaitEncountMotionTick(__int64 a1);
__int64 game_gmap_TroopMgr_EachEncountTroop_alt2(__int64, __int64);

__int64 game_gmap_1341ed0(__int64);
__int64 ProcBeforeEncountSeq_154e9c0(__int64 result);
__int64 Troop_1342fe0(__int64);
__int64 ProcBeforeEncountSeq_154ea40(__int64 result);
__int64
ProcTroopAction_14b4cf0_rt_alt1(__int64, unsigned int,
                                __int64) __asm__("ProcTroopAction_14b4cf0_hr");
void __attribute__((noreturn)) std_throw_bad_array_new_length_alt1() __asm__(
    "_ZSt28__throw_bad_array_new_lengthB8nn210108v");
void __attribute__((noreturn))
std_vector_throw_length_error_alt1() __asm__("std_vector_throw_length_error");
__int64 GameRoutine_ae0560_alt1() __asm__("GameHr_ae0560");
__int64 TroopMgr_134d2e0(__int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
extern __int64 game_GameModeData_instance_;
__int64 game_gmap_1522300(__int64, __int64);
__int64 memcpy(__int64, __int64, unsigned __int64);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void ProcBeforeEncountSeq_154eaa0(__int64* a1);
extern __int64 GameData_21caab0;
__int64 GameHr_ae0560(_QWORD);
__int64 ProcBeforeEncountSeq_154eda0(__int64 result);
extern __int64 GameData_21ee240;
extern __int64 GameData_21f1650;
__int64 GameRoutine_153a540(__int64, __int64);
__int64 ProcBeforeEncountSeq_154ee80(__int64 result);

_QWORD* game_gmap_ProcBeforeEncountSeq_HideAnimal(__int64 a1, __int64 a2)
{
  __int64 v2;
  _QWORD* result;
  __int64 v4;
  _QWORD* v5;
  _QWORD* v6;
  __int64 v7;
  struct {
    _QWORD v8[4];
    _QWORD* v9;
  } v8_;
  _QWORD* v10;

  v2 = *(_QWORD*)(a1 + 152);
  result = v8_.v8;
  v8_.v8[0] = GameData_204c138;
  v8_.v9 = v8_.v8;
  if (v2 == 0) {
    goto LABEL_11;
  }
  v4 = *(_QWORD*)(GameData_21c96e8 + 8);
  v5 = *(_QWORD**)(v4 + 8);
  v6 = *(_QWORD**)(v4 + 16);
  if (v5 == v6) {
    result = v8_.v8;
  LABEL_11:
    v7 = 32;
    return (_QWORD*)(*(__int64 (**)(_QWORD*))(*result + v7))(result);
  }
  do {
    if (*(_QWORD*)*v5 == v2) {
      v10 = (_QWORD*)*v5;
      if (v8_.v9 == nullptr) {
        _ZNSt3__125__throw_bad_function_callB8nn210108Ev(0, a2);
      }
      (*(void (**)(_QWORD*, _QWORD**))(*v8_.v9 + 48LL))(v8_.v9, &v10);
    }
    ++v5;
  } while (v5 != v6);
  result = v8_.v9;
  if (v8_.v9 == v8_.v8) {
    goto LABEL_11;
  }
  if (v8_.v9 == nullptr) {
    return result;
  }
  v7 = 40;
  return (_QWORD*)(*(__int64 (**)(_QWORD*))(*result + v7))(result);
}

void game_gmap_ProcBeforeEncountSeq_WaitEncountMotionTick(__int64 a1)
{

#pragma clang fp contract(on)

  int v2;
  int v3;
  unsigned __int64 v4;
  __int128 v5;
  int v6;
  int v7;
  float v8;
  float v9;
  float v10;
  __int64 v11;
  __int64 v12;
  unsigned __int8* v13;
  unsigned int v14;
  unsigned __int8* v15;
  unsigned int v16;
  bool v17;
  int v18;
  struct {
    _QWORD v20[4];
    _QWORD* v21;
  } v20_;

  if (game_ProcGameSkipView_instance_ != 0 &&
      *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3) {
    v2 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
    v3 = (v2 & 8) != 0 ? 2 : 3;
    if ((v3 & v2) == 0) {
      goto LABEL_13;
    }
  }
  if (game_ProcFadeView_instance_ != 0) {
    v4 = game_ProcFadeView_instance_ +
         ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ +
                                                480)
          << 6);
    if (*(float*)(v4 + 172) == *(float*)(v4 + 168)) {
      v5 = COERCE_AS(__typeof__(v5),
                     (*(__n128(**)(unsigned __int64))(*(_QWORD*)(v4 + 160) +
                                                      16LL))(v4 + 160));
    }
    else {
      v5 = *(_OWORD*)(v4 + 208);
    }
    if (*((float*)&v5 + 3) == 0x1.0000000000000p+0f &&
        LANES128_OF(((__n128 (*)(unsigned __int64, float)) *
                     (_QWORD*)(*(_QWORD*)(v4 + 160) + 16LL))(
                        v4 + 160, *((float*)&v5 + 3)))
                .n128_f32[3] == 0x1.0000000000000p+0f) {
    LABEL_13:
      GmapSound_1530c60(*(_QWORD*)(GameData_21f1648 + 8));
    }
  }
  if (game_ProcGameSkipView_instance_ != 0 &&
      *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3) {
    v6 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
    v7 = (v6 & 8) != 0 ? 2 : 3;
    if ((v7 & v6) == 0) {
      v15 = *(unsigned __int8**)(a1 + 16);
      if (v15 != nullptr) {
        v16 = *v15;
        v17 = v16 > 0x10;
        v18 = (1 << v16) & 0x1CE00;
        if (v17 || v18 == 0) {
          goto LABEL_37;
        }
      LABEL_36:
        *(_WORD*)(a1 + 136) |= 0x80u;
      }
    LABEL_37:
      *(_WORD*)(a1 + 136) |= 8u;
      return;
    }
  }
  v8 = *(float*)(game_script_hub_g_frame_counter + 160);
  v9 = GameHr_135bea0();
  v10 = *(float*)(a1 + 208);
  v11 = *(_QWORD*)(a1 + 152);
  v20_.v20[0] = GameData_204c1b8;
  v20_.v21 = v20_.v20;
  *(float*)(a1 + 208) = v10 + (float)(v8 * v9);
  game_gmap_TroopMgr_EachEncountTroop_alt2(v11, (__int64)v20_.v20);
  if (v20_.v21 == v20_.v20) {
    v12 = 32;
    goto LABEL_24;
  }
  if (v20_.v21 != nullptr) {
    v12 = 40;
  LABEL_24:
    (*(void (**)(__int64))(*v20_.v21 + v12))((__int64)v20_.v21);
  }
  if (!TroopMgr_134d080(*(_QWORD*)(a1 + 152)) &&
      !(*(float*)(a1 + 208) < 0x1.e000000000000p+5f)) {
    v13 = *(unsigned __int8**)(a1 + 16);
    if (v13 == nullptr) {
      goto LABEL_37;
    }
    v14 = *v13;
    if (v14 > 0x10 || ((1 << v14) & 0x1CE00) == 0) {
      goto LABEL_37;
    }
    goto LABEL_36;
  }
}

void ProcBeforeEncountSeq_154f0e0()
{
  if (GameData_22566d8 != 0) {
    *(_BYTE*)(GameData_22566d8 + 284) = 1;
  }
}

__int64 game_gmap_ProcBeforeEncountSeq_EndStartBattle(__int64 a1)
{
  __int64 (*v1)();
  __int64 result;
  __int64 v3;
  struct {
    _QWORD v4[4];
    _QWORD* v5;
  } v4_;

  v1 = *(__int64 (**)(void))(a1 + 152);
  v4_.v4[0] = GameData_204c238;
  v4_.v5 = v4_.v4;
  game_gmap_TroopMgr_EachEncountTroop(v1, (__int64)v4_.v4);
  result = (__int64)v4_.v5;
  if (v4_.v5 == v4_.v4) {
    v3 = 32;
  }
  else {
    if (v4_.v5 == nullptr) {
      return result;
    }
    v3 = 40;
  }
  return (*(__int64 (**)(__int64))(*v4_.v5 + v3))((__int64)v4_.v5);
}

__int64 game_gmap_ProcBeforeEncountSeq_HideAnimal_closure_Invoke(__int64 a1,
                                                                 __int64* a2)
{
  __int64 result;
  __int64 v3;
  bool v4;

  result = *a2;
  if (*(_QWORD*)(*a2 + 96) == 0) {
    v3 = *(_QWORD*)(result + 552);
    v4 = v3 != 0 && *(_QWORD*)(result + 104) == 0;
    if (v4 &&
        *(__int16*)(result + 642) * *(__int16*)(result + 640) *
                *(__int16*)(result + 644) ==
            0 &&
        *(_QWORD*)(v3 + 352) != 0) {
      return game_gmap_1340560(result, 4);
    }
  }
  return result;
}

void game_gmap_ProcBeforeEncountSeq_WaitEncountMotionTick_closure_Invoke(
    __int64 a1, __int64* a2)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  int v4;
  float v6;

  v2 = *a2;
  v3 = *(_QWORD*)(*a2 + 376);
  if (v3 != 0) {
    v4 = *(_DWORD*)(*(_QWORD*)(v3 + 72) + 120LL);
    if (v4 == 2017201876 || v4 == -1193575777) {
      v6 = GameHr_135bea0();
      v3 = *(_QWORD*)(v2 + 376);
      if (v3 == 0) {
        return;
      }
    }
    else {
      v6 = 0x1.0000000000000p+0f;
    }
    *(float*)(*(_QWORD*)(v3 + 304) + 12LL) = v6;
  }
}

void game_gmap_ProcBeforeEncountSeq_EndStartBattle_closure_Invoke(__int64 a1,
                                                                  __int64 a2)
{
  __int64 v2;

  v2 = *(_QWORD*)(*(_QWORD*)a2 + 376LL);
  if (v2 != 0) {
    *(_DWORD*)(*(_QWORD*)(v2 + 304) + 12LL) = 1065353216;
  }
}

__int64 ProcBeforeEncountSeq_Destructor(__int64 a1)
{
  __int64 v1;
  __int64* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  v1 = *(_QWORD*)(a1 + 184);
  *(_QWORD*)a1 = game_gmap_ProcBeforeEncountSeq_vtable;
  v3 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    v4 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    *(_QWORD*)(a1 + 192) = v1;
    v5 = 128;
    if (*(_QWORD*)(v4 + 200) == 0) {
      v5 = 56;
    }
    nn_mem_StandardAllocator_Free(v4 + v5, v1);
  }
  v6 = *(_QWORD*)(a1 + 160);
  if (v6 != 0) {
    v7 = *v3;
    *(_QWORD*)(a1 + 168) = v6;
    v8 = 128;
    if (*(_QWORD*)(v7 + 200) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free(v7 + v8, v6);
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
}

__int64 ProcBeforeEncountSeq_DeletingDestructor(__int64 a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  v1 = *(_QWORD*)(a1 + 184);
  *(_QWORD*)a1 = game_gmap_ProcBeforeEncountSeq_vtable;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    v4 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    *(_QWORD*)(a1 + 192) = v1;
    v5 = 128;
    if (*(_QWORD*)(v4 + 200) == 0) {
      v5 = 56;
    }
    nn_mem_StandardAllocator_Free(v4 + v5, v1);
  }
  v6 = *(_QWORD*)(a1 + 160);
  if (v6 != 0) {
    v7 = *(_QWORD*)v3;
    *(_QWORD*)(a1 + 168) = v6;
    v8 = 128;
    if (*(_QWORD*)(v7 + 200) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free(v7 + v8, v6);
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
  v9 = 128;
  if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
    v9 = 56;
  }
  return nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v9, a1);
}

__int64 ProcBeforeEncountSeq_154e9c0(__int64 result)
{
  __int64* v1;
  __int64* v2;

  v1 = *(__int64**)(result + 160);
  v2 = *(__int64**)(result + 168);
  while (v1 != v2) {
    result = *v1;
    if ((*(_DWORD*)(*v1 + 84) & 0x80000000) == 0) {
      result = game_gmap_1341ed0(result);
    }
    ++v1;
  }
  return result;
}

__int64 ProcBeforeEncountSeq_154ea40(__int64 result)
{
  __int64* v1;
  __int64* v2;

  v1 = *(__int64**)(result + 184);
  v2 = *(__int64**)(result + 192);
  while (v1 != v2) {
    result = *v1;
    if ((*(_BYTE*)(*v1 + 546) & 0x20) != 0) {
      result = Troop_1342fe0(result);
    }
    ++v1;
  }
  return result;
}

void ProcBeforeEncountSeq_154eaa0(__int64* a1)
{
  __int64* v1;
  __int64* v2;
  __int64* v3;
  _QWORD* v4;
  __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  __int16 v16;
  __int64* v17;
  __int64* i;
  __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  unsigned __int64 v27;
  __int64 v28;
  __int64 v29;
  __int16 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  struct {
    __int64 v35;
    __int64 v36;
    unsigned __int64 v37;
  } v35_;

  v35_.v36 = 0;
  v35_.v37 = 0;
  v35_.v35 = 0;
  v1 = (__int64*)a1[20];
  v2 = (__int64*)a1[21];
  v3 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v1 == v2) {
    v4 = nullptr;
  }
  else {
    v4 = nullptr;
    do {
      v5 = *v1;
      if ((unsigned __int64)v4 >= v35_.v37) {
        v6 = v35_.v35;
        v7 = (unsigned __int64)v4 - v35_.v35;
        v8 = ((__int64)v4 - v35_.v35) >> 3;
        v9 = v8 + 1;
        if ((unsigned __int64)(v8 + 1) >> 61 != 0) {
        LABEL_53:
          std_vector_throw_length_error_alt1();
        }
        v10 = v35_.v37 - v35_.v35;
        if ((__int64)(v35_.v37 - v35_.v35) >> 2 > v9) {
          v9 = v10 >> 2;
        }
        if ((unsigned __int64)v10 >= 0x7FFFFFFFFFFFFFF8LL) {
          v11 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else {
          v11 = v9;
        }
        if (v11 != 0) {
          if (v11 >> 61 != 0) {
          LABEL_54:
            std_throw_bad_array_new_length_alt1();
          }
          v12 = fw_memory_HeapManager_Allocate(*v3, 8 * v11, 16, 0);
        }
        else {
          v12 = 0;
        }
        v13 = v12 + 8 * v11;
        v14 = v12 + v7 - 8 * v8;
        *(_QWORD*)(v12 + v7) = v5;
        v4 = (_QWORD*)(v12 + v7 + 8);
        memcpy(v14, v6, v7);
        v35_.v35 = v14;
        v35_.v37 = v13;
        if (v6 != 0) {
          v15 = 128;
          if (*(_QWORD*)(*v3 + 200) == 0) {
            v15 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(*v3 + v15, v6);
        }
      }
      else {
        *v4++ = v5;
      }
      v16 = *(_WORD*)(v5 + 544);
      v35_.v36 = (__int64)v4;
      if ((v16 & 4) == 0) {
        *(_WORD*)(v5 + 544) = v16 | 4;
      }
      ++v1;
    } while (v1 != v2);
  }
  v17 = (__int64*)a1[23];
  for (i = (__int64*)a1[24]; v17 != i; ++v17) {
    v19 = *v17;
    if ((unsigned __int64)v4 >= v35_.v37) {
      v20 = v35_.v35;
      v21 = (unsigned __int64)v4 - v35_.v35;
      v22 = ((__int64)v4 - v35_.v35) >> 3;
      v23 = v22 + 1;
      if ((unsigned __int64)(v22 + 1) >> 61 != 0) {
        goto LABEL_53;
      }
      v24 = v35_.v37 - v35_.v35;
      if ((__int64)(v35_.v37 - v35_.v35) >> 2 > v23) {
        v23 = v24 >> 2;
      }
      if ((unsigned __int64)v24 >= 0x7FFFFFFFFFFFFFF8LL) {
        v25 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v25 = v23;
      }
      if (v25 != 0) {
        if (v25 >> 61 != 0) {
          goto LABEL_54;
        }
        v26 = fw_memory_HeapManager_Allocate(*v3, 8 * v25, 16, 0);
      }
      else {
        v26 = 0;
      }
      v27 = v26 + 8 * v25;
      v28 = v26 + v21 - 8 * v22;
      *(_QWORD*)(v26 + v21) = v19;
      v4 = (_QWORD*)(v26 + v21 + 8);
      memcpy(v28, v20, v21);
      v35_.v35 = v28;
      v35_.v37 = v27;
      if (v20 != 0) {
        v29 = 128;
        if (*(_QWORD*)(*v3 + 200) == 0) {
          v29 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(*v3 + v29, v20);
      }
    }
    else {
      *v4++ = v19;
    }
    v30 = *(_WORD*)(v19 + 544);
    v35_.v36 = (__int64)v4;
    if ((v30 & 4) == 0) {
      *(_WORD*)(v19 + 544) = v30 | 4;
    }
  }
  if (game_GameModeData_instance_ != 0 &&
      *(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
    v31 = *(_QWORD*)(a1[19] + 120);
    if (v31 == GameRoutine_ae0560_alt1()) {
      game_gmap_1522300((__int64)a1, a1[19]);
    }
  }
  ProcTroopAction_14b4cf0_rt_alt1((__int64)a1, 0, (__int64)&v35_.v35);
  TroopMgr_134d2e0(*(_QWORD*)(GameData_21c96e8 + 8));
  if (v35_.v35 != 0) {
    v32 = *v3;
    v35_.v36 = v35_.v35;
    v33 = 128;
    if (*(_QWORD*)(v32 + 200) == 0) {
      v33 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(v32 + v33, v35_.v35);
  }
}

__int64 ProcBeforeEncountSeq_154eda0(__int64 result)
{
  __int64 v1;
  __int64 v2;

  if (GameData_21caab0 != 0 && *(_DWORD*)(GameData_21caab0 + 60) == 3) {
    v1 = result;
    v2 = *(_QWORD*)(*(_QWORD*)(result + 152) + 120LL);
    result = GameHr_ae0560(result);
    if (v2 != result) {
      return game_gmap_1522300(v1, *(_QWORD*)(v1 + 152));
    }
  }
  return result;
}

__int64 ProcBeforeEncountSeq_154ee80(__int64 result)
{
  int v1;
  int v2;

  if (GameData_21ee240 == 0 || *(_BYTE*)(GameData_21ee240 + 152) != 3) {
    return GameRoutine_153a540(GameData_21f1650, result);
  }
  v1 = *(_DWORD*)(GameData_21ee240 + 156);
  v2 = (v1 & 8) != 0 ? 2 : 3;
  if ((v2 & v1) != 0) {
    return GameRoutine_153a540(GameData_21f1650, result);
  }
  return result;
}

#pragma GCC visibility pop
