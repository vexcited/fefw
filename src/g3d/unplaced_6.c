#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64*
_ZNSt3__112__hash_tableINS_17__hash_value_typeINS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPN4game11UnrecoveredILj4EEEEENS_22__unordered_map_hasherIS7_NS_4pairIKS7_SB_EENS8_21UnrecoveredStringHashENS_8equal_toIvEELb1EEENS_21__unordered_map_equalIS7_SG_SJ_SH_Lb1EEENS5_ISG_EEE4findINS_17basic_string_viewIcS4_EEEENS_15__hash_iteratorIPNS_11__hash_nodeISC_PvEEEERKT_(
    _QWORD*, __int64*);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 gfx_shader_Material_SetColor_ade9d0(__int64, __int64, __int64,
                                            int8x16_t);
__int64 gfx_shader_Material_SetColor_adead0(__int64, __int64, __int64, int);
__int64 gfx_shader_Material_SetVector4(__int64, __int64, __int64, int8x16_t);
__int64 memset(__int64, int, unsigned __int64);
__int64 strncpy(__int64, const char*, unsigned __int64);
extern __int64 fw_memory_g_heap_manager_ptr;
extern char GameData_1a9f09e;
int memcmp(__int64, __int64, unsigned __int64);
unsigned __int64 strlen(const char*);
void nn_mem_StandardAllocator_Free(__int64, __int64);

__int64 g3d_Material_Unknown9(__int64 a1, char* a2, unsigned __int64 a3,
                              int a4);

__int64 g3d_Material_Unknown9(__int64 a1, char* a2, unsigned __int64 a3, int a4)
{

#pragma clang fp contract(off)
  __int64 result;
  char* v9;
  __int64* v10;
  __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  int v17;
  __int64 v18;
  bool v19;
  unsigned __int64 v20;
  unsigned __int16* v21;
  unsigned int v22;
  __int64 v23;
  __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  __int64 v27;
  int v28;
  unsigned __int64 v29;
  float* v30;
  unsigned __int64 v31;
  float* v32;
  __int64 v33;
  _QWORD v34[17];

  if ((gfx_shader_Material_SetColor_adead0(a1, (__int64)a2, a3, a4) & 1) != 0) {
    return 1;
  }
  __builtin_memset(v34, 0, 128);
  v33 = 0;
  if (a3 != 0) {
    if (a2[a3] != 0) {
      if (a3 - 128 > 0xFFFFFFFFFFFFFF7ELL) {
        v9 = (const char*)v34;
      }
      else {
        v9 = (const char*)fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, a3 + 1, 16, 0);
        memset((__int64)v9, 0, a3 + 1);
        v33 = (__int64)v9;
      }
      strncpy((__int64)v9, a2, a3);
      v9[a3] = 0;
    }
    else {
      v9 = a2;
    }
    v10 = *(__int64**)(a1 + 416);
  }
  else {
    v10 = *(__int64**)(a1 + 416);
    v9 = &GameData_1a9f09e;
  }
  v34[16] = v9;
  v11 = *v10;
  v12 = *(_QWORD*)(*v10 + 88);
  if (v12 == 0) {
    goto LABEL_22;
  }
  v13 = strlen(v9);
  v14 = v12 + 8;
  v15 = *(unsigned __int16*)(v12 + 12);
  v16 = v12 + 8 + 16 * v15;
  v17 = *(_DWORD*)v16;
  if ((signed __int32)*(_DWORD*)(v12 + 8) < (signed __int32)*(_DWORD*)v16) {
    do {
      v20 = (__int64)v17 >> 3;
      if (v13 > v20) {
        v18 = ((unsigned __int8)v9[v13 + ~v20] >> (v17 & 7)) & 1;
      }
      else {
        v18 = 0;
      }
      v15 = *(unsigned __int16*)(v12 + 12 + 16 * v15 + 2 * v18);
      v19 = v17 < (signed __int32)*(_DWORD*)(v14 + 16 * v15);
      v17 = *(_DWORD*)(v14 + 16 * v15);
    } while (v19);
    v16 = v14 + 16 * v15;
  }
  v21 = *(unsigned __int16**)(v16 + 8);
  if (v13 != *v21 || memcmp((__int64)(v21 + 1), (__int64)v9, v13) != 0 ||
      (v24 = v16 - v12 - 24, v25 = (unsigned __int64)v24 >> 4,
       (unsigned int)((unsigned __int64)v24 >> 4) == -1)) {
  LABEL_22:
    result = 0;
  }
  else {
    v26 = *(_QWORD*)(v11 + 80);
    v27 = v26 + 32LL * (int)(v24 >> 4);
    v28 = *(unsigned __int8*)(v27 + 16);
    if (v28 == 14) {
      if ((*(_DWORD*)(v27 + 20) & 0x80000000) == 0) {
        *(_DWORD*)(v10[2] + 4LL * ((int)v25 >> 5)) |= 1 << v25;
        *((_BYTE*)v10 + 44) |= 1u;
        v26 = *(_QWORD*)(*v10 + 80);
      }
      v31 = *(unsigned __int16*)(v27 + 24);
      if ((*(_DWORD*)(v26 + 32 * v31 + 20) & 0x80000000) == 0) {
        *(_DWORD*)(v10[2] + ((v31 >> 3) & 0x1FFC)) |= 1 << v31;
        *((_BYTE*)v10 + 44) |= 1u;
      }
      v32 = (float*)(v10[9] + *(unsigned __int16*)(v27 + 18));
      *v32 = (float)(unsigned __int8)a4 / 0x1.fe00000000000p+7f;
      v32[1] = (float)BYTE1(a4) / 0x1.fe00000000000p+7f;
      v32[2] = (float)BYTE2(a4) / 0x1.fe00000000000p+7f;
    }
    else if (v28 == 15) {
      if ((*(_DWORD*)(v27 + 20) & 0x80000000) == 0) {
        *(_DWORD*)(v10[2] + 4LL * ((int)v25 >> 5)) |= 1 << v25;
        *((_BYTE*)v10 + 44) |= 1u;
        v26 = *(_QWORD*)(*v10 + 80);
      }
      v29 = *(unsigned __int16*)(v27 + 24);
      if ((*(_DWORD*)(v26 + 32 * v29 + 20) & 0x80000000) == 0) {
        *(_DWORD*)(v10[2] + ((v29 >> 3) & 0x1FFC)) |= 1 << v29;
        *((_BYTE*)v10 + 44) |= 1u;
      }
      v30 = (float*)(v10[9] + *(unsigned __int16*)(v27 + 18));
      *v30 = (float)(unsigned __int8)a4 / 0x1.fe00000000000p+7f;
      v30[1] = (float)BYTE1(a4) / 0x1.fe00000000000p+7f;
      v30[2] = (float)BYTE2(a4) / 0x1.fe00000000000p+7f;
      v30[3] = (float)HIBYTE(a4) / 0x1.fe00000000000p+7f;
    }
    result = 1;
  }
  if (v33 != 0) {
    v22 = result;
    v23 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v23 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v23,
                                  v33);
    return v22;
  }
  return result;
}

#pragma GCC visibility pop
