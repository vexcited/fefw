#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 MapDrawManager_f0a0d0(__int64, int);
__int64 _Z21GameMapDestroy_f1e9a0m(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
extern __int64 (*game_map_MapDrawCursor_vtable[])();
extern __int64 GameData_212d020[5];
extern __int64 GameData_212d038[2];
extern __int64 GameData_21c99b0;
extern __int64 GameData_21c99b8;
extern __int64 GameData_21cd0e8;
extern __int64 GameData_21ed070;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* game_g_empty_item_ptr;
extern int GameData_21d92e0;
bool MapDrawCursor_Unknown6(__int64 a1);
__int64 MapDrawCursor_Destructor(_QWORD* a1);
__int64 MapDrawCursor_DeletingDestructor(_QWORD* a1);

__int64 CharacterController_d42d20(__int64 result, char*, char*,
                                   unsigned __int64);
extern _UNKNOWN* GameData_212c958;
extern __int64* GameData_212f8b0[14];
__int64* GameHr_64dfe0(__int64* result, __int64*);
__int64* GameHr_f155c0(__int64* result, char*, char*, unsigned __int64);
__int64 GameHr_f1eb80(__int64**, unsigned __int64*, _QWORD**);
void __attribute__((noreturn)) String_60a250(const char*);
extern __int64 (*game_map_CursorUnitMeshData_vtable[])();
void game_map_MapDrawConst_AddCellPlaneMask(__int64, float32x4_t*, int, int,
                                            int, __int64);
__int64 game_map_f54910(__int64);
float32x4_t* game_map_f54fe0(float32x4_t* result);
__attribute__((swiftcall)) void game_map_fe9ec0(PSEUDO_X8, __int64);
extern __int64 game_script_hub_g_frame_counter_ptr[3];
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64);
void MapDrawCursor_Unknown3(__int64 a1);

bool MapDrawCursor_Unknown6(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 v5;
  int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  _QWORD* v13;
  _QWORD* v15;
  _BYTE* v16;
  unsigned int v18;
  __int64 v19;
  unsigned int v20;
  bool v21;

  v2 = GameData_212d020[0];
  v3 = *(_QWORD*)GameData_212d020[0];
  v4 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 40LL))(a1);
  if ((MapDrawManager_f0a0d0(v3, v4) & 1) == 0) {
    return false;
  }
  v5 = *(_QWORD*)v2;
  v6 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 56LL))(a1);
  if (GameData_21ed070 != 0) {
    if (v6 != 0) {
      return false;
    }
  }
  else if (*(_BYTE*)(v5 + 196) == 1) {
    if (*(_DWORD*)(v5 + 192) != v6) {
      return false;
    }
  }
  else if (GameData_21d92e0 != v6) {
    return false;
  }
  v7 = *(_QWORD*)(*(_QWORD*)v2 + 24LL);
  v8 = *(_QWORD*)(*(_QWORD*)v2 + 104LL);
  if (v8 != 0 && (v9 = *(_QWORD*)(*(_QWORD*)v2 + 96LL),
                  v10 = *(_QWORD*)(*(_QWORD*)v2 + 104LL),
                  atomic_fetch_add_explicit((atomic_ullong* volatile)(v8 + 16),
                                            1u, memory_order_relaxed),
                  v11 = std___1___shared_weak_count_lock(v10),
                  std___1___shared_weak_count___release_weak(v8), v11 != 0)) {
    if (v9 != 0) {
      v12 = 254936;
    }
    else if (*(_BYTE*)(*(_QWORD*)GameData_212d038[0] + 156LL) != 0) {
      v12 = 8;
    }
    else {
      v12 = 127472;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
      std___1___shared_weak_count___release_weak(v11);
    }
  }
  else if (*(_BYTE*)(*(_QWORD*)GameData_212d038[0] + 156LL) != 0) {
    v12 = 8;
  }
  else {
    v12 = 127472;
  }
  v13 = (_QWORD*)(v7 + v12);
  if ((*(_QWORD*)(v7 + v12 + 127168) | *(_QWORD*)(v7 + v12 + 127192)) != 0 &&
      v7 != 0) {
    if (GameData_21cd0e8 != 0 && *(_BYTE*)(GameData_21cd0e8 + 32) != 0 &&
        (unsigned int)(*(_DWORD*)(*(_QWORD*)v2 + 4368LL) - 7) <= 1) {
      if ((*(_DWORD*)(GameData_21cd0e8 + 48) & 0xFFF) == 0) {
        v18 = *(unsigned __int16*)(GameData_21cd0e8 + 40);
        if (*(_WORD*)(GameData_21cd0e8 + 40) == 0) {
          v18 = *(unsigned __int16*)game_g_empty_item_ptr;
        }
        v19 = *(_QWORD*)(*(_QWORD*)(GameData_21c99b8 + 64) + 8LL * v18);
        v16 = *(_BYTE**)(v19 + 192);
        v20 = *(unsigned __int8*)(v19 + 72);
        v21 = v16 == nullptr || v20 > 7;
        if (v21 || v16[105] == 0 || v16[104] == 2) {
          return true;
        }
        return v16[250] != 28 ||
               0xAAAAAAAAAAAAAAABLL *
                       ((__int64)(v13[15930] - v13[15929]) >> 4) <=
                   1;
      }
      v15 = (_QWORD*)(*(_QWORD*)(GameData_21c99b0 + 64) +
                      8LL * (*(_DWORD*)(GameData_21cd0e8 + 48) & 0xFFF));
    }
    else {
      v15 = v13 + 15895;
    }
    v16 = (_BYTE*)*v15;
    if (v16 == nullptr) {
      return true;
    }
    return v16[250] != 28 ||
           0xAAAAAAAAAAAAAAABLL * ((__int64)(v13[15930] - v13[15929]) >> 4) <=
               1;
  }
  return true;
}

__int64 MapDrawCursor_Destructor(_QWORD* a1)
{
  __int64 v1;
  _QWORD* v2;

  v1 = a1[6];
  *a1 = game_map_MapDrawCursor_vtable;
  if (v1 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v1 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    v2 = a1;
    (*(void (**)(__int64))(*(_QWORD*)v1 + 16LL))(v1);
    std___1___shared_weak_count___release_weak(v1);
    a1 = v2;
  }
  return _Z21GameMapDestroy_f1e9a0m(a1[3]);
}

__int64 MapDrawCursor_DeletingDestructor(_QWORD* a1)
{
  __int64 v1;
  __int64 v3;

  v1 = a1[6];
  *a1 = game_map_MapDrawCursor_vtable;
  if (v1 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v1 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v1 + 16LL))(v1);
    std___1___shared_weak_count___release_weak(v1);
  }
  _Z21GameMapDestroy_f1e9a0m(a1[3]);
  v3 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v3 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v3, a1);
}

void MapDrawCursor_Unknown3(__int64 a1)
{

#pragma clang fp contract(off)
  _QWORD* v2;
  _QWORD* v3;
  int v4;
  int v5;
  int v6;
  unsigned __int64 v8;
  __int64 v9;
  _QWORD* v10;
  __int64 v11;
  int v12;
  _QWORD* v13;
  _QWORD* v14;
  bool v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  _QWORD* v18;
  float32x4_t* v19;
  __int64 v20;
  __int64 v21;
  __int64* v22;
  __int64 v23;
  int v24;
  _QWORD* v25;
  _QWORD* v26;
  __int64 v27;
  __int64 v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  unsigned __int64 v34;
  float32x4_t* v35;
  float32x4_t* v36;
  float32x4_t* v37;
  __int64* v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  unsigned __int64 v43;
  __int64 v44;
  __int64* v45;
  void (***v46)(_QWORD);
  __int64 v47;
  void (***v48)(_QWORD);
  void (**v49)(_QWORD);
  __int64 v50;
  __int64 v51;
  int v52;
  _QWORD* v53;
  _QWORD* v54;
  __int64 v55;
  __int64 v56;
  float32x4_t v57;
  float32x4_t v58;
  float32x4_t v59;
  __int64 v60;
  __int128 v61;
  __int64 v62;
  __int128 v63;
  __int128 v64;
  __int64 v65;
  __int64 v66;
  int v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  int v72;
  __int64 v73;
  char* v74;
  char* v75;
  char* v76;
  void (**v77)(char*);
  __int64 v78;
  struct {
    _BYTE v98[4];
    int v99;
    char gap264_[40];
    char v100;
  } v98_;
  unsigned __int64 v101;
  _QWORD* v102[2];
  struct __attribute__((aligned(16))) {
    float32x4_t v79[5];
    __int64 v80;
    __int64 v81;
    char* v82;
    char* v83;
    char gap112_[8];
    char* v84;
    char* v85;
    char gap136_[8];
    __int128 v86;
    __int64 v87;
    __int64 v88;
    __int64 v89;
    int v90;
    char gap188_[4];
    __int64 v91;
    __int64 v92;
    __int64 v93;
    __int64 v94;
    __int64 v95;
    __int64 v96;
    int v97;
  } v79_;

  *(_BYTE*)(a1 + 8) = 1;
  if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 48LL))(a1) & 1) == 0) {
    v18 = *(_QWORD**)(a1 + 16);
    if (v18 != (_QWORD*)(a1 + 24)) {
      do {
        v23 = v18[6];
        *((_BYTE*)v18 + 272) = 0;
        if (((*(__int64 (**)(void*))(v23 + 48))((void*)&v18[6]) & 1) != 0) {
          v24 = 1036831949;
        }
        else {
          v24 = 0;
          *((_DWORD*)v18 + 69) = 0;
        }
        v25 = (_QWORD*)v18[1];
        *((_DWORD*)v18 + 70) = v24;
        if (v25 != nullptr) {
          do {
            v26 = v25;
            v25 = (_QWORD*)*v25;
          } while (v25 != nullptr);
        }
        else {
          do {
            v26 = (_QWORD*)v18[2];
            v15 = v18 == (_QWORD*)*v26;
            v18 = v26;
          } while (!v15);
        }
        v18 = v26;
      } while (v26 != (_QWORD*)(a1 + 24));
    }
    *(_WORD*)(a1 + 124) = 257;
    goto LABEL_27;
  }
  game_map_fe9ec0((void*)(v98_.v98), *(_QWORD*)GameData_212d038[0]);
  v2 = *(_QWORD**)(a1 + 16);
  v3 = (_QWORD*)(a1 + 24);
  if (v98_.v100 != 1) {
    if (v2 != v3) {
      do {
        v51 = v2[6];
        *((_BYTE*)v2 + 272) = 0;
        if (((*(__int64 (**)(void*))(v51 + 48))((void*)&v2[6]) & 1) != 0) {
          v52 = 1036831949;
        }
        else {
          v52 = 0;
          *((_DWORD*)v2 + 69) = 0;
        }
        v53 = (_QWORD*)v2[1];
        *((_DWORD*)v2 + 70) = v52;
        if (v53 != nullptr) {
          do {
            v54 = v53;
            v53 = (_QWORD*)*v53;
          } while (v53 != nullptr);
        }
        else {
          do {
            v54 = (_QWORD*)v2[2];
            v15 = v2 == (_QWORD*)*v54;
            v2 = v54;
          } while (!v15);
        }
        v2 = v54;
      } while (v54 != v3);
    }
    goto LABEL_27;
  }
  if (v2 != v3) {
    do {
      v11 = v2[6];
      *((_BYTE*)v2 + 272) = 0;
      if (((*(__int64 (**)(void*))(v11 + 48))((void*)&v2[6]) & 1) != 0) {
        v12 = 1036831949;
      }
      else {
        v12 = 0;
        *((_DWORD*)v2 + 69) = 0;
      }
      v13 = (_QWORD*)v2[1];
      *((_DWORD*)v2 + 70) = v12;
      if (v13 != nullptr) {
        do {
          v14 = v13;
          v13 = (_QWORD*)*v13;
        } while (v13 != nullptr);
      }
      else {
        do {
          v14 = (_QWORD*)v2[2];
          v15 = v2 == (_QWORD*)*v14;
          v2 = v14;
        } while (!v15);
      }
      v2 = v14;
    } while (v14 != v3);
  }
  v4 = v98_.v98[0];
  v5 = v98_.v98[1];
  v6 = v98_.v99;
  game_map_f54910((__int64)v79_.v79);
  BYTE4(v79_.v96) = 0;
  LANES128(v79_.v79[0]).n128_u64[0] =
      (unsigned __int64)game_map_CursorUnitMeshData_vtable;
  v79_.v97 = 1;
  game_map_MapDrawConst_AddCellPlaneMask(a1, v79_.v79, v4, v5, v6,
                                         (__int64)GameData_212c958);
  v8 = (*(unsigned __int64 (**)(__int64))((char*)((char*)0x20LL) +
                                          LANES128(v79_.v79[0]).n128_u64[0]))(
      (__int64)v79_.v79);
  v9 = *(_QWORD*)(a1 + 24);
  v101 = v8;
  if (v9 == 0) {
  LABEL_95:
    v102[0] = &v101;
    v55 = GameHr_f1eb80((__int64**)(a1 + 16), &v101, v102);
    v56 = v55;
    *(_QWORD*)(v55 + 56) = LANES128(v79_.v79[0]).n128_u64[1];
    v57 = v79_.v79[2];
    *(float32x4_t*)(v55 + 64) = v79_.v79[1];
    *(float32x4_t*)(v55 + 80) = v57;
    v58 = v79_.v79[3];
    v59 = v79_.v79[4];
    v60 = v79_.v81;
    *(_QWORD*)(v55 + 128) = v79_.v80;
    *(_QWORD*)(v55 + 136) = v60;
    *(float32x4_t*)(v55 + 96) = v58;
    *(float32x4_t*)(v55 + 112) = v59;
    if ((float32x4_t*)(v55 + 48) != v79_.v79) {
      GameHr_f155c0((__int64*)(v55 + 144), v79_.v82, v79_.v83,
                    (v79_.v83 - v79_.v82) >> 6);
      CharacterController_d42d20(v56 + 168, v79_.v84, v79_.v85,
                                 (v79_.v85 - v79_.v84) >> 4);
    }
    v61 = v79_.v86;
    v62 = v79_.v88;
    v102[0] = &v101;
    *(_QWORD*)(v56 + 208) = v79_.v87;
    *(_QWORD*)(v56 + 216) = v62;
    *(_QWORD*)(v56 + 192) = v61;
    v63 = *(_OWORD*)(v56 + 192);
    *((_QWORD*)&v63 + 1) = DWORD2(v61);
    DWORD2(v61) = v79_.v90;
    *(_QWORD*)(v56 + 224) = v79_.v89;
    *(_OWORD*)(v56 + 192) = v63;
    v64 = *(_OWORD*)(v56 + 224);
    v65 = v79_.v92;
    *((_QWORD*)&v64 + 1) = DWORD2(v61);
    *(_QWORD*)(v56 + 240) = v79_.v91;
    *(_QWORD*)(v56 + 248) = v65;
    *(_OWORD*)(v56 + 224) = v64;
    v66 = v79_.v96;
    v67 = v79_.v97;
    *(_QWORD*)(v56 + 272) = v79_.v95;
    *(_QWORD*)(v56 + 280) = v66;
    v68 = v79_.v93;
    v69 = v79_.v94;
    *(_DWORD*)(v56 + 288) = v67;
    *(_QWORD*)(v56 + 256) = v68;
    *(_QWORD*)(v56 + 264) = v69;
    v9 = GameHr_f1eb80((__int64**)(a1 + 16), &v101, v102);
    *(_BYTE*)(v9 + 272) = 1;
    v70 = v9 + 48;
    v71 = *(_QWORD*)(v9 + 48);
    goto LABEL_99;
  }
  v10 = (_QWORD*)v9;
  while (1) {
    v16 = v10[4];
    if (v8 >= v16) {
      break;
    }
  LABEL_16:
    v10 = (_QWORD*)*v10;
    if (v10 == nullptr) {
      goto LABEL_95;
    }
  }
  if (v16 < v8) {
    ++v10;
    goto LABEL_16;
  }
  while (1) {
    while (1) {
      v17 = *(_QWORD*)(v9 + 32);
      if (v8 >= v17) {
        break;
      }
      v9 = *(_QWORD*)v9;
      if (v9 == 0) {
        goto LABEL_24;
      }
    }
    if (v17 >= v8) {
      break;
    }
    v9 = *(_QWORD*)(v9 + 8);
    if (v9 == 0) {
    LABEL_24:
      String_60a250("map::at:  key not found");
    }
  }
  v70 = v9 + 48;
  v71 = *(_QWORD*)(v9 + 48);
  *(_BYTE*)(v9 + 272) = 1;
LABEL_99:
  if (((*(__int64 (**)(__int64))(v71 + 48))(v70) & 1) != 0) {
    v72 = 1036831949;
  }
  else {
    v72 = 0;
    *(_DWORD*)(v9 + 276) = 1065353216;
  }
  *(_DWORD*)(v9 + 280) = v72;
  LANES128(v79_.v79[0]).n128_u64[0] =
      (unsigned __int64)(GameData_212f8b0[0] + 2);
  if (v79_.v84 != nullptr) {
    v79_.v85 = v79_.v84;
    v73 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v73 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v73, (__int64)v79_.v84);
  }
  v74 = v79_.v82;
  if (v79_.v82 != nullptr) {
    if (v79_.v82 == v79_.v83) {
      goto LABEL_112;
    }
    v75 = v79_.v83 - 64;
    v76 = v79_.v83 - 64;
    do {
      v77 = *(void (***)(char*))v76;
      v76 -= 64;
      (*v77)(v75);
      v15 = v75 == v74;
      v75 = v76;
    } while (!v15);
    v79_.v83 = v74;
    v74 = v79_.v82;
    if (v79_.v82 != nullptr) {
    LABEL_112:
      v78 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v78 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v78, (__int64)v74);
    }
  }
LABEL_27:
  v19 = *(float32x4_t**)(a1 + 16);
  *(_BYTE*)(a1 + 8) = 0;
  if (v19 != (float32x4_t*)(a1 + 24)) {
    v20 = game_script_hub_g_frame_counter_ptr[0];
    v21 = fw_memory_g_heap_manager_ptr;
    v22 = GameData_212f8b0[0] + 2;
    do {
      v29 = LANES128(v19[17]).n128_f32[2];
      v30 = (float)(*(float*)(*(_QWORD*)v20 + 160LL) * 0x1.0aef000000000p+4f) /
            0x1.f400000000000p+9f;
      if (v29 <= 0x0.0p+0f) {
        if (LANES128(v19[17]).n128_u8[0] != 0) {
          v33 = 0x1.0000000000000p+0f;
        }
        else {
          v33 = 0x0.0p+0f;
        }
      }
      else {
        v31 = v30 / v29;
        v32 = LANES128(v19[17]).n128_f32[1];
        if (LANES128(v19[17]).n128_u8[0] != 0) {
          v33 = fminf(fmaxf(v31 + v32, 0x1.51eb860000000p-2f),
                      0x1.0000000000000p+0f);
        }
        else {
          v33 = fminf(fmaxf(v32 - v31, 0x0.0p+0f), 0x1.570a3c0000000p-1f);
        }
      }
      LANES128(v19[17]).n128_f32[1] = v33;
      v34 = LANES128(v19[3]).n128_u64[0];
      LANES128(v19[15]).n128_f32[0] = v30 + LANES128(v19[15]).n128_f32[0];
      (*(void (**)(float32x4_t*))(v34 + 40))(v19 + 3);
      game_map_f54fe0(v19 + 3);
      v35 = (float32x4_t*)LANES128(*(v19)).n128_u64[1];
      if ((LANES128(v19[17]).n128_u8[0] & 1) != 0 ||
          LANES128(v19[17]).n128_f32[1] > 0x0.0p+0f) {
        if (v35 != nullptr) {
          do {
            v37 = v35;
            v35 = (float32x4_t*)LANES128(*(v35)).n128_u64[0];
          } while (v35 != nullptr);
        }
        else {
          do {
            v37 = (float32x4_t*)LANES128(v19[1]).n128_u64[0];
            v15 = v19 == (float32x4_t*)LANES128(*(v37)).n128_u64[0];
            v19 = v37;
          } while (!v15);
        }
      }
      else {
        v36 = v19;
        if (v35 != nullptr) {
          do {
            v37 = v35;
            v35 = (float32x4_t*)LANES128(*(v35)).n128_u64[0];
          } while (v35 != nullptr);
        }
        else {
          do {
            v37 = (float32x4_t*)LANES128(v36[1]).n128_u64[0];
            v15 = v36 == (float32x4_t*)LANES128(*(v37)).n128_u64[0];
            v36 = v37;
          } while (!v15);
        }
        if (*(float32x4_t**)(a1 + 16) == v19) {
          *(_QWORD*)(a1 + 16) = v37;
        }
        v38 = *(__int64**)(a1 + 24);
        --*(_QWORD*)(a1 + 32);
        GameHr_64dfe0(v38, (__int64*)v19);
        v39 = LANES128(v19[10]).n128_i64[1];
        LANES128(v19[3]).n128_u64[0] = (unsigned __int64)v22;
        if (v39 != 0) {
          v40 = *(_QWORD*)v21;
          LANES128(v19[11]).n128_u64[0] = v39;
          if (*(_QWORD*)(v40 + 200) != 0) {
            v41 = 128;
          }
          else {
            v41 = 56;
          }
          nn_mem_StandardAllocator_Free_alt1(v40 + v41, v39);
        }
        v42 = LANES128(v19[9]).n128_i64[0];
        if (v42 != 0) {
          v43 = LANES128(v19[9]).n128_u64[1];
          if (v42 == v43) {
            goto LABEL_39;
          }
          v44 = v21;
          v45 = v22;
          v46 = (void (***)(_QWORD))(v43 - 64);
          v47 = v20;
          v48 = (void (***)(_QWORD))(v43 - 64);
          do {
            v49 = *v48;
            v48 -= 8;
            (*v49)(v46);
            v15 = v46 == (void (***)(_QWORD))v42;
            v46 = v48;
          } while (!v15);
          v50 = LANES128(v19[9]).n128_i64[0];
          v20 = v47;
          v22 = v45;
          v21 = v44;
          LANES128(v19[9]).n128_u64[1] = v42;
          v42 = v50;
          if (v50 != 0) {
          LABEL_39:
            if (*(_QWORD*)(*(_QWORD*)v21 + 200LL) != 0) {
              v27 = 128;
            }
            else {
              v27 = 56;
            }
            nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v21 + v27, v42);
          }
        }
        if (*(_QWORD*)(*(_QWORD*)v21 + 200LL) != 0) {
          v28 = 128;
        }
        else {
          v28 = 56;
        }
        nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v21 + v28, (__int64)v19);
      }
      v19 = v37;
    } while (v37 != (float32x4_t*)(a1 + 24));
  }
}

#pragma GCC visibility pop
