#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

_QWORD*
_ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
    _QWORD* result);
__int16* game_8697c0(__int16* result, char, float);
__int64 game_ProcInst_Unregister(__int64 result);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 (*game_ProcProgressAsync_vtable[])();
extern __int64 GameData_212c608[2];
extern __int64 GameData_21ee268;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_gmap_GmapClock_instance_;
extern __int64 game_gmap_GmapClock_kDefaultTime_ptr;
_QWORD* ProcProgressAsync_Destructor(__int64 a1);
__int64 ProcProgressAsync_DeletingDestructor(__int64 a1);

__attribute__((swiftcall)) void game_86bbc0(PSEUDO_X8 x8_,
                                            unsigned __int16* result);
extern __int64 game_ProcFadeView_instance_;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_g_frame_clock;
__int16* ProcProgressAsync_Unknown2(__int64 a1);

_QWORD* ProcProgressAsync_Destructor(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  __int16* v4;
  float v5;

  *(_QWORD*)a1 = game_ProcProgressAsync_vtable;
  v2 = game_gmap_GmapClock_instance_;
  v3 = game_gmap_GmapClock_kDefaultTime_ptr;
  if (game_gmap_GmapClock_instance_ != 0) {
    *(_QWORD*)(game_gmap_GmapClock_instance_ + 32) =
        *(_QWORD*)game_gmap_GmapClock_kDefaultTime_ptr;
    *(_DWORD*)(v2 + 40) = *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + v3);
  }
  if (v2 != 0) {
    v4 = (__int16*)(v2 + 32);
  }
  else {
    v4 = (__int16*)v3;
  }
  if (v4[1] * *v4 * v4[2] != 0 ||
      (v2 != 0 ? (v4 = (__int16*)(v2 + 8)) : (v4 = (__int16*)v3), v2 == 0)) {
    v5 = 0x0.0p+0f;
  }
  else {
    v5 = *(float*)(v2 + 44);
  }
  game_8697c0(v4, 0, v5);
  GameData_21ee268 = 0;
  *(_QWORD*)a1 = GameData_212c608[0] + 16;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      (_QWORD*)(a1 + 88));
}

__int64 ProcProgressAsync_DeletingDestructor(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  __int16* v4;
  float v5;
  __int64 v6;

  *(_QWORD*)a1 = game_ProcProgressAsync_vtable;
  v2 = game_gmap_GmapClock_instance_;
  v3 = game_gmap_GmapClock_kDefaultTime_ptr;
  if (game_gmap_GmapClock_instance_ != 0) {
    *(_QWORD*)(game_gmap_GmapClock_instance_ + 32) =
        *(_QWORD*)game_gmap_GmapClock_kDefaultTime_ptr;
    *(_DWORD*)(v2 + 40) = *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + v3);
  }
  if (v2 != 0) {
    v4 = (__int16*)(v2 + 32);
  }
  else {
    v4 = (__int16*)v3;
  }
  if (v4[1] * *v4 * v4[2] != 0 ||
      (v2 != 0 ? (v4 = (__int16*)(v2 + 8)) : (v4 = (__int16*)v3), v2 == 0)) {
    v5 = 0x0.0p+0f;
  }
  else {
    v5 = *(float*)(v2 + 44);
  }
  game_8697c0(v4, 0, v5);
  GameData_21ee268 = 0;
  *(_QWORD*)a1 = GameData_212c608[0] + 16;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      (_QWORD*)(a1 + 88));
  v6 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v6 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v6, a1);
}

__int16* ProcProgressAsync_Unknown2(__int64 a1)
{

#pragma clang fp contract(off)
  int v2;
  int v3;
  unsigned __int64 v4;
  __int128 v5;
  float v6;
  float v7;
  __int64 v8;
  __int16* v9;
  float v10;
  __int16* result;
  unsigned __int8* v12;
  unsigned int v13;
  bool v14;
  int v15;
  struct __attribute__((packed)) {
    __int64 v17;
    int v18;
  } v17_;

  if (game_ProcGameSkipView_instance_ != 0 &&
      *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3) {
    v2 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
    v3 = (v2 & 8) != 0 ? 2 : 3;
    if ((v3 & v2) == 0) {
      goto LABEL_13;
    }
  }
  if (game_ProcFadeView_instance_ == 0) {
    goto LABEL_14;
  }
  v4 = game_ProcFadeView_instance_ +
       ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ + 480)
        << 6);
  if (*(float*)(v4 + 172) == *(float*)(v4 + 168)) {
    v5 = COERCE_AS(__typeof__(v5), (*(__n128(**)(unsigned __int64))(
                                       *(_QWORD*)(v4 + 160) + 16LL))(v4 + 160));
  }
  else {
    v5 = *(_OWORD*)(v4 + 208);
  }
  if (*((float*)&v5 + 3) == 0x1.0000000000000p+0f &&
      LANES128_OF(((__n128 (*)(unsigned __int64, float)) *
                   (_QWORD*)(*(_QWORD*)(v4 + 160) + 16LL))(v4 + 160,
                                                           *((float*)&v5 + 3)))
              .n128_f32[3] == 0x1.0000000000000p+0f) {
  LABEL_13:
    v6 = *(float*)(a1 + 176);
  }
  else {
  LABEL_14:
    v7 = 0x1.e000000000000p+5f / (float)*(int*)(game_g_frame_clock + 476);
    if (v7 <= 0x0.0p+0f) {
      v7 = 0x1.0000000000000p+0f;
    }
    v6 = *(float*)(a1 + 180) + v7;
    if (*(float*)(a1 + 176) < v6) {
      v6 = *(float*)(a1 + 176);
    }
  }
  *(float*)(a1 + 180) = v6;
  game_86bbc0((void*)((__int64)&v17_), (unsigned __int16*)a1);
  v8 = game_gmap_GmapClock_instance_;
  if (game_gmap_GmapClock_instance_ != 0) {
    *(_QWORD*)(game_gmap_GmapClock_instance_ + 32) = v17_.v17;
    *(_DWORD*)(v8 + 40) = v17_.v18;
  }
  if (v8 != 0) {
    v9 = (__int16*)(v8 + 32);
  }
  else {
    v9 = (__int16*)game_gmap_GmapClock_kDefaultTime_ptr;
  }
  if (v9[1] * *v9 * v9[2] != 0 ||
      (v8 != 0 ? (v9 = (__int16*)(v8 + 8))
               : (v9 = (__int16*)game_gmap_GmapClock_kDefaultTime_ptr),
       v8 == 0)) {
    v10 = 0x0.0p+0f;
  }
  else {
    v10 = *(float*)(v8 + 44);
  }
  result = game_8697c0(v9, 1, v10);
  if (*(float*)(a1 + 176) <= *(float*)(a1 + 180)) {
    v12 = *(unsigned __int8**)(a1 + 16);
    if (v12 != nullptr) {
      v13 = *v12;
      v14 = v13 > 0x10;
      v15 = (1 << v13) & 0x1CE00;
      if (!v14 & v15 != 0) {
        *(_WORD*)(a1 + 136) |= 0x80u;
      }
    }
    *(_WORD*)(a1 + 136) |= 8u;
  }
  return result;
}

#pragma GCC visibility pop
