#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 game_map_IDeploy_FillSkill_lambda0_Invoke(__int64 result, __int64 a2);
__int64 game_map_IDeploy_FillSkill_lambda1_Invoke(__int64 result, __int64 a2);
_QWORD* GameHr_74d660(__int64, int, char, char);
__int64 GameHr_68e840(__int64, _QWORD*);
__int64 memset(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
char**
_ZNSt3__16vectorIN4game16UnrecoveredValueILj0ELm4ELm4EEENS_9allocatorIS3_EEE18__assign_with_sizeB8nn210108IPS3_S8_EEvT_T0_l(
    char** result, __int64, __int64, unsigned __int64);
extern __int64* GameData_212ce98[2];
extern __int64* GameData_212cfb8[11];
extern __int64 GameData_21c9bd0;
__int64 IDeploy_7480e0_alt1(__int64 a1, int a2, int a3, int* a4, __int64 a5,
                            __int64 a6) __asm__("IDeploy_7480e0");
__int64 game_map_IDeploy_FillCannon_lambda0_Invoke(__int64 result, _DWORD* a2,
                                                   _DWORD* a3);
__int64 game_map_IDeploy_FillRegion_lambda0_Invoke(__int64 result, _DWORD* a2,
                                                   _DWORD* a3);
__int64* void_std_vector_assign_with_size_alt1(
    __int64* result, __int64, __int64,
    unsigned __int64) __asm__("_ZNSt3__"
                              "16vectorIN4game16UnrecoveredValueILj0ELm4ELm4EEE"
                              "NS_9allocatorIS3_EEE18__assign_with_"
                              "sizeB8nn210108IPS3_S8_EEvT_T0_l");
__int64 GameRoutine_74d660_alt1(__int64, int, char,
                                char) __asm__("GameHr_74d660");
__int64 game_map_748580(__int64, unsigned __int8);
__int64 memset_alt1(__int64, int, unsigned __int64) __asm__("memset");
__int64 IDeploy_7480e0(__int64 a1, int a2, int a3, int* a4);

extern __int64* GameData_212c930;
extern _UNKNOWN* GameData_212cf50;
__int64 GameHr_68ea90(__int64, _QWORD*);
__int64 GameHr_747df0(__int64, int, int, unsigned __int8);
bool GameHr_748d40(__int64, int, int);
__int64 IDeploy_748580(__int64 a1, unsigned __int8 a2);

__int64 IDeploy_7480e0(__int64 a1, int a2, int a3, int* a4)
{
  __int64 v4;
  __int64 v9;
  __int64 v10;
  int v11;
  unsigned int v12;
  __int64 v13;
  __int64 v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  int v21;
  int v22;
  int v23;
  bool v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  int v30;
  __int64 v31;
  __int64 v32;
  int v33;
  int v34;
  int v35;
  unsigned __int8* v36;
  int v37;
  __int64 v38;
  int v39;
  int v40;
  bool v41;
  __int64 v42;

  v4 = *(_QWORD*)(a1 + 8);
  *(_WORD*)(v4 + 4) = 9;
  *(_DWORD*)v4 = 0;
  *(_DWORD*)(v4 + 16) = 0;
  *(_DWORD*)(v4 + 48) = 0;
  *(_QWORD*)(v4 + 8) = 0x100000000LL;
  *(_QWORD*)(v4 + 32) = *(_QWORD*)(v4 + 24);
  memset_alt1(v4 + 64, 255, 0x400u);
  memset_alt1(v4 + 1096, 0, 0x600u);
  v9 = *(_QWORD*)(v4 + 2640);
  *(_DWORD*)(v4 + 2632) = 0;
  *(_QWORD*)(v4 + 2664) = 0;
  *(_QWORD*)(v4 + 2672) = 0;
  *(_QWORD*)(v4 + 2648) = v9;
  v10 = *(_QWORD*)(a1 + 8);
  *(_BYTE*)(v10 + 4) = *((_BYTE*)a4 + 4);
  v11 = *((unsigned __int8*)a4 + 5);
  *(_BYTE*)(v10 + 5) = v11;
  *(_DWORD*)(v10 + 12) = a4[3];
  *(_DWORD*)(v10 + 16) = a4[4];
  *(_DWORD*)(v10 + 8) = a4[2];
  if ((int*)v10 != a4) {
    void_std_vector_assign_with_size_alt1(
        (__int64*)(v10 + 24), *((_QWORD*)a4 + 3), *((_QWORD*)a4 + 4),
        (__int64)(*((_QWORD*)a4 + 4) - *((_QWORD*)a4 + 3)) >> 2);
    v11 = *(unsigned __int8*)(v10 + 5);
  }
  v12 = a2 + 32 * a3;
  *(_DWORD*)(v10 + 48) = a4[12];
  if (v11 != 8) {
    v14 = *(_QWORD*)(*GameData_212cfb8[0] + 16);
    if (v12 >= 0x400) {
      v15 = 0;
    }
    else {
      v15 = a2 + 32 * a3;
    }
    v16 = *(__int16*)(v14 + 2LL * v15 + 104);
    if (v16 < 0 || (v17 = *(_QWORD*)(v14 + 8)) == 0 ||
        (v18 = v17 + 144LL * (unsigned int)v16,
         (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v18 + 40LL))(v18) != 2) ||
        ((*(__int64 (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18) & 1) == 0 ||
        (v19 = (*(__int64 (**)(__int64))(*(_QWORD*)v18 + 224LL))(v18)) == 0) {
      v19 = **(_QWORD**)(GameData_21c9bd0 + 64);
      if (v19 == 0) {
        goto LABEL_17;
      }
    }
    v13 = GameHr_68e840(v19, (_QWORD*)(v10 + 24));
    if (v13 == 0) {
      goto LABEL_17;
    }
  LABEL_16:
    v20 = *(unsigned __int8*)(v13 + 75);
    goto LABEL_18;
  }
  v13 = **(_QWORD**)(GameData_21c9bd0 + 64);
  if (v13 != 0) {
    goto LABEL_16;
  }
LABEL_17:
  v20 = 0;
LABEL_18:
  v21 = *(_DWORD*)(v10 + 12);
  if (v21 > 1) {
    v20 = 0;
  }
  v22 = v20 + *(int*)(v10 + 16);
  if (v22 >= 1) {
    *(_DWORD*)(v10 + 8) = (*(int*)(v10 + 8) - v22) &
                          ~((signed __int32)(*(int*)(v10 + 8) - v22) >> 31);
  }
  GameRoutine_74d660_alt1(v10 + 2632, v21, 0, 0);
  v23 = *a4;
  *(_DWORD*)v10 = *a4;
  v24 = (v23 & 1) == 0;
  v25 = 16;
  if (v24) {
    v25 = 24;
  }
  v26 = 17;
  if (v24) {
    v26 = 25;
  }
  v27 = 18;
  if (v24) {
    v27 = 26;
  }
  v28 = 19;
  if (v24) {
    v28 = 27;
  }
  v29 = *GameData_212ce98[0];
  *(_DWORD*)(v10 + 2664) = *(unsigned __int8*)(*GameData_212ce98[0] + v25);
  *(_DWORD*)(v10 + 2668) = *(unsigned __int8*)(v29 + v26);
  *(_DWORD*)(v10 + 2672) = *(unsigned __int8*)(v29 + v27);
  *(_DWORD*)(v10 + 2676) = *(unsigned __int8*)(v29 + v28);
  v30 = *(_DWORD*)(a1 + 12852);
  if (v30 >= 1 && *(int*)(a1 + 12856) >= 1 && *(int*)(a1 + 12860) >= 1 &&
      *(int*)(a1 + 12864) >= 1) {
    *(_DWORD*)(*(_QWORD*)(a1 + 8) + 2664LL) = v30;
    *(_DWORD*)(*(_QWORD*)(a1 + 8) + 2668LL) = *(_DWORD*)(a1 + 12856);
    *(_DWORD*)(*(_QWORD*)(a1 + 8) + 2672LL) = *(_DWORD*)(a1 + 12860);
    *(_DWORD*)(*(_QWORD*)(a1 + 8) + 2676LL) = *(_DWORD*)(a1 + 12864);
  }
  *(_BYTE*)(a1 + 11808) = a2;
  *(_BYTE*)(a1 + 11809) = a3;
  if (v12 >= 0x400) {
    v31 = 0;
  }
  else {
    v31 = v12;
  }
  *(_WORD*)(a1 + 11810) = 255;
  v32 = *(_QWORD*)(a1 + 8);
  *(_BYTE*)(a1 + 11814) = 0;
  *(_BYTE*)(v32 + v31 + 64) = 0;
  *(_QWORD*)(a1 + 12832) = a1 + 11808;
  *(_QWORD*)(a1 + 12840) = a1 + 10784;
  *(_DWORD*)(a1 + 12848) = 0;
  v33 = *(unsigned __int8*)(a1 + 11810);
  if (*(_BYTE*)(a1 + 11810) != 0) {
    v34 = 1;
    v35 = 0;
    v36 = (unsigned __int8*)(a1 + 11808);
    while (1) {
      LODWORD(v38) = *v36 + 32 * v36[1];
      if ((unsigned int)v38 >= 0x400) {
        v38 = 0;
      }
      else {
        v38 = (unsigned int)v38;
      }
      if (v36[3] <=
          (unsigned int)*(unsigned __int8*)(*(_QWORD*)(a1 + 8) + v38 + 64)) {
        if (v33 != 4) {
          v39 = game_map_748580(a1, 1u);
          v36 = *(unsigned __int8**)(a1 + 12832);
          v35 |= v39;
        }
        if (v36[2] != 1 && (v35 |= game_map_748580(a1, 4u),
                            *(_BYTE*)(*(_QWORD*)(a1 + 12832) + 2LL) == 8) ||
            (v40 = game_map_748580(a1, 2u),
             v36 = *(unsigned __int8**)(a1 + 12832), v35 |= v40, v36[2] != 2)) {
          v37 = game_map_748580(a1, 8u);
          v36 = *(unsigned __int8**)(a1 + 12832);
          v35 |= v37;
        }
      }
      *(_QWORD*)(a1 + 12832) = v36 + 4;
      v33 = v36[6];
      v36 += 4;
      if (v33 == 0) {
        v41 = (v34 & 1) == 0;
        v34 ^= 1u;
        v42 = v41 ? a1 + 10784 : a1 + 11808;
        *(_BYTE*)(*(_QWORD*)(a1 + 12840) + 2LL) = 0;
        v36 = (unsigned __int8*)(v41 ? a1 + 11808 : a1 + 10784);
        *(_QWORD*)(a1 + 12840) = v42;
        *(_DWORD*)(a1 + 12848) = 0;
        *(_QWORD*)(a1 + 12832) = v36;
        v33 = v36[2];
        if (v36[2] == 0) {
          break;
        }
      }
    }
  }
  else {
    LOBYTE(v35) = 0;
  }
  return v35 & 1;
}

__int64 game_map_IDeploy_FillCannon_lambda0_Invoke(__int64 result, _DWORD* a2,
                                                   _DWORD* a3)
{
  int v3;

  v3 = (*(int*)a2 + 32 * *(int*)a3) >> 5;
  *(_DWORD*)(*(_QWORD*)(result + 8) + 4LL * v3) |= 1 << *(_DWORD*)a2;
  return result;
}

__int64 game_map_IDeploy_FillSkill_lambda0_Invoke(__int64 result, __int64 a2)
{
  __int64 v2;
  int v3;
  __int64 v4;
  __int64 v5;

  v2 = *(_QWORD*)(result + 8);
  v3 = *(char*)(a2 + 1);
  v4 = *(_QWORD*)(v2 + 8) + 4LL * ((v3 + 32 * *(char*)(a2 + 2)) >> 5);
  *(_DWORD*)(v4 + 2120) |= 1 << v3;
  LODWORD(v4) = *(char*)(a2 + 1);
  v5 = *(_QWORD*)(v2 + 8) + 4LL * (((int)v4 + 32 * *(char*)(a2 + 2)) >> 5);
  *(_DWORD*)(v5 + 2376) |= 1 << v4;
  return result;
}

__int64 game_map_IDeploy_FillSkill_lambda1_Invoke(__int64 result, __int64 a2)
{
  int v2;
  __int64 v3;

  v2 = *(char*)(a2 + 1);
  v3 = *(_QWORD*)(*(_QWORD*)(result + 8) + 8LL) +
       4LL * ((v2 + 32 * *(char*)(a2 + 2)) >> 5);
  *(_DWORD*)(v3 + 2120) |= 1 << v2;
  return result;
}

__int64 game_map_IDeploy_FillRegion_lambda0_Invoke(__int64 result, _DWORD* a2,
                                                   _DWORD* a3)
{
  __int64 v3;

  v3 = *(_QWORD*)(result + 16);
  if ((signed __int32)*(_DWORD*)(v3 + 2672) >
          (int)(unsigned __int8)(*(int*)a2 - *(_BYTE*)(v3 + 2664)) &&
      (signed __int32)*(_DWORD*)(v3 + 2676) >
          (int)(unsigned __int8)(*(int*)a3 - *(int*)(v3 + 2668))) {
    *(_DWORD*)(*(_QWORD*)(result + 8) +
               4LL * ((*(int*)a2 + 32 * *(int*)a3) >> 5)) |= 1 << *(_DWORD*)a2;
  }
  return result;
}

__int64 IDeploy_748580(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8* v2;
  __int64 v3;
  __int64 v5;
  char* v6;
  char* v7;
  char* v8;
  int v9;
  int v10;
  int v11;
  int v12;
  char* v13;
  int v14;
  int v15;
  __int64 v16;
  __int64 v17;
  unsigned int v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  int v27;
  int v28;
  int v29;
  int v30;
  char v31;
  int v32;
  __int64 v33;
  int v34;
  int v35;
  int v36;
  char* v37;
  char* v38;
  __int64* v39;
  __int64 v40;
  unsigned int v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  int v45;
  char v46;
  unsigned __int8 v47;
  unsigned __int8 v48;
  unsigned int v49;
  __int64 v50;
  __int64 v51;
  int v52;
  bool v53;
  char v54;
  int v55;
  int v56;
  int v57;
  __int64 v58;
  char* v59;
  char* v60;
  __int64 v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  __int64 v67;
  __int64 v68;
  char v70;
  int v71;
  int v72;
  int v73;
  unsigned __int8 v74;
  int v75;
  int v76;

  v2 = *(unsigned __int8**)(a1 + 12832);
  v3 = a2;
  v5 = *(_QWORD*)(a1 + 8);
  v75 = v2[1];
  v76 = *v2;
  v6 = (char*)GameData_212cf50 + a2;
  v7 = *(char**)(v5 + 2640);
  v8 = *(char**)(v5 + 2648);
  v9 = *v6;
  v10 = v6[256];
  v11 = v9 + v76;
  v12 = v10 + v75;
  if (v7 == v8) {
    v74 = a2;
    v14 = 0;
  LABEL_88:
    if ((*(_BYTE*)(v5 + 1) & 1) != 0) {
      v55 = v11 - v76;
      if (v11 - v76 < 0) {
        v55 = v76 - v11;
      }
      v56 = v12 - v75;
      if (v12 - v75 < 0) {
        v56 = v75 - v12;
      }
      v14 = v55 + v56;
    }
    v57 = v14 + *(unsigned __int8*)(*(_QWORD*)(a1 + 12832) + 3LL);
    v58 = *(_QWORD*)(a1 + 8);
    if (v57 <= (signed __int32)*(_DWORD*)(v58 + 8)) {
      v59 = *(char**)(v5 + 2640);
      v60 = *(char**)(v5 + 2648);
      if (v59 == v60) {
      LABEL_103:
        LODWORD(v67) = v76 + 32 * v75;
        if ((unsigned int)v67 >= 0x400) {
          v67 = 0;
        }
        else {
          v67 = (unsigned int)v67;
        }
        *(_BYTE*)(v58 + v67 + 1096) |= v74;
        LODWORD(v58) = v11 + 32 * v12;
        if ((unsigned int)v58 >= 0x400) {
          v58 = 0;
        }
        else {
          v58 = (unsigned int)v58;
        }
        *(_BYTE*)(*(_QWORD*)(a1 + 8) + v58 + 1096) |=
            *((_BYTE*)GameData_212cf50 + v74 + 512);
        v68 = *(_QWORD*)(a1 + 8) + 64LL;
        if (v57 < *(unsigned __int8*)(v68 + v58)) {
          *(_BYTE*)(v68 + v58) = v57;
          **(_BYTE**)(a1 + 12840) = v11;
          *(_BYTE*)(*(_QWORD*)(a1 + 12840) + 1LL) = v12;
          *(_BYTE*)(*(_QWORD*)(a1 + 12840) + 2LL) = v74;
          *(_BYTE*)(*(_QWORD*)(a1 + 12840) + 3LL) = v57;
          *(_QWORD*)(a1 + 12840) += 4LL;
          ++*(_DWORD*)(a1 + 12848);
          return 1;
        }
      }
      else {
        while (1) {
          v61 = *(_QWORD*)(a1 + 8);
          v62 = *v59;
          v63 = v59[1];
          v64 = *(_DWORD*)(v61 + 2664);
          v65 = *(_DWORD*)(v61 + 2672);
          v66 = v12 + v63;
          if ((v65 <= (unsigned __int8)(v11 + *v59 - v64) ||
               (signed __int32)*(_DWORD*)(v61 + 2676) <=
                   (int)(unsigned __int8)(v66 - *(_BYTE*)(v61 + 2668))) &&
              v65 > (unsigned __int8)(v62 + v76 - v64) &&
              (signed __int32)*(_DWORD*)(v61 + 2676) >
                  (int)(unsigned __int8)(v63 + v75 - *(_DWORD*)(v61 + 2668))) {
            break;
          }
          if (!GameHr_748d40(a1, v11 + v62, v66)) {
            break;
          }
          v59 += 4;
          if (v59 == v60) {
            v58 = *(_QWORD*)(a1 + 8);
            goto LABEL_103;
          }
        }
      }
    }
    return 0;
  }
  v13 = *(char**)(v5 + 2640);
  do {
    if ((signed __int32)*(_DWORD*)(v5 + 2672) <=
            (int)(unsigned __int8)(*v13 + v11 - *(_BYTE*)(v5 + 2664)) ||
        (signed __int32)*(_DWORD*)(v5 + 2676) <=
            (int)(unsigned __int8)(v12 + v13[1] - *(_BYTE*)(v5 + 2668))) {
      return 0;
    }
    v13 += 4;
  } while (v13 != v8);
  v74 = a2;
  v14 = 0;
  do {
    v15 = GameHr_747df0(*(_QWORD*)(a1 + 8), v11 + *v7, v12 + v7[1],
                        *(_BYTE*)(*(_QWORD*)(a1 + 8) + 5LL));
    v7 += 4;
    if (v14 <= v15) {
      v14 = v15;
    }
  } while (v7 != v8);
  if (v14 != 255) {
    goto LABEL_88;
  }
  if (*(int*)(v5 + 2632) > 1 || *(_BYTE*)(*(_QWORD*)(a1 + 8) + 5LL) != 7 ||
      !GameHr_748d40(a1, v11, v12)) {
    goto LABEL_114;
  }
  v16 = *(_QWORD*)(a1 + 8);
  v17 = *(_QWORD*)(*GameData_212cfb8[0] + 16);
  v18 = v11 + 32 * v12;
  if (v18 >= 0x400) {
    v19 = 0;
  }
  else {
    v19 = v18;
  }
  v20 = *(__int16*)(v17 + 2LL * (unsigned int)v19 + 16488);
  if (v20 < 0 || (v21 = *(_QWORD*)(v17 + 8)) == 0 ||
      (v22 = v21 + 144LL * (unsigned int)v20,
       ((*(__int64 (**)(__int64))(*(_QWORD*)v22 + 16LL))(v22) & 1) == 0) ||
      (v23 = (*(__int64 (**)(__int64))(*(_QWORD*)v22 + 224LL))(v22)) == 0 ||
      (v24 = v23, (GameHr_68ea90(v23, (_QWORD*)(v16 + 24)) & 1) == 0) ||
      (v25 = GameHr_68e840(v24, (_QWORD*)(v16 + 24))) == 0) {
    v25 = GameHr_68e840(
        *(_QWORD*)(*(_QWORD*)(*GameData_212c930 + 64) +
                   8LL * *(unsigned __int16*)(*(_QWORD*)(*GameData_212ce98[0] +
                                                         72) +
                                              2 * v19 + 8)),
        (_QWORD*)(v16 + 24));
  }
  if ((*(_BYTE*)(*(_QWORD*)(v25 + 48) + 50LL) & 1) == 0) {
    goto LABEL_114;
  }
  v26 = *(_QWORD*)(a1 + 8);
  v27 = *((char*)GameData_212cf50 + v3);
  v28 = v11 + v27;
  if ((signed __int32)*(_DWORD*)(v26 + 2672) <=
      (int)(unsigned __int8)(v11 + *((_BYTE*)GameData_212cf50 + v3) -
                             *(_BYTE*)(v26 + 2664))) {
    goto LABEL_114;
  }
  v29 = *((char*)GameData_212cf50 + v3 + 256);
  v30 = v12 + v29;
  if ((signed __int32)*(_DWORD*)(v26 + 2676) <=
      (int)(unsigned __int8)(v12 + *((_BYTE*)GameData_212cf50 + v3 + 256) -
                             *(_BYTE*)(v26 + 2668))) {
    goto LABEL_114;
  }
  v31 = v12 - v29;
  v70 = v11 - v27;
  v71 = GameHr_747df0(v26, v11 - v27, v12 - v29, 7u);
  v32 = GameHr_747df0(*(_QWORD*)(a1 + 8), v28, v30, 7u);
  if (v71 == 255 || v32 == 255) {
    goto LABEL_114;
  }
  v33 = *(_QWORD*)(a1 + 8);
  v34 = *(_DWORD*)(v33 + 2664);
  v35 = *(_DWORD*)(v33 + 2672);
  if ((v35 <= (unsigned __int8)(v28 - v34) ||
       (signed __int32)*(_DWORD*)(v33 + 2676) <=
           (int)(unsigned __int8)(v30 - *(_BYTE*)(v33 + 2668))) &&
      v35 > (unsigned __int8)(v70 - v34) &&
      (signed __int32)*(_DWORD*)(v33 + 2676) >
          (int)(unsigned __int8)(v31 - *(_DWORD*)(v33 + 2668))) {
    goto LABEL_114;
  }
  if (!GameHr_748d40(a1, v28, v30) ||
      (v11 += v9, v12 += v10,
       v36 = GameHr_747df0(*(_QWORD*)(a1 + 8), v11, v12,
                           *(_BYTE*)(*(_QWORD*)(a1 + 8) + 5LL)),
       v14 = v36 + 1, v74 |= *((_BYTE*)GameData_212cf50 + v3 + 768),
       v36 == 254)) {
  LABEL_114:
    if ((*(_WORD*)(v5 + 1) & 0x204) != 0) {
      v37 = *(char**)(v5 + 2640);
      v38 = *(char**)(v5 + 2648);
      if (v37 != v38) {
        v14 = -1;
        v39 = GameData_212cfb8[0];
        while (1) {
          v40 = *(_QWORD*)(*v39 + 16);
          v41 = v11 + *v37 + 32 * (v12 + v37[1]);
          if (v41 >= 0x400) {
            v41 = 0;
          }
          v42 = *(__int16*)(v40 + 2LL * v41 + 2152);
          if (v42 < 0 || (v43 = *(_QWORD*)(v40 + 8)) == 0 ||
              (v44 = v43 + 144LL * (int)v42,
               ((*(__int64 (**)(__int64))(*(_QWORD*)v44 + 272LL))(v44) & 1) ==
                   0)) {
          LABEL_81:
            v52 = GameHr_747df0(*(_QWORD*)(a1 + 8), v11 + *v37, v12 + v37[1],
                                *(_BYTE*)(*(_QWORD*)(a1 + 8) + 5LL));
            goto LABEL_82;
          }
          if ((*(_BYTE*)(v5 + 1) & 4) == 0) {
            goto LABEL_57;
          }
          v45 = *(unsigned __int8*)(*(_QWORD*)(a1 + 8) + 4LL);
          if (((*(__int64 (**)(__int64))(*(_QWORD*)v44 + 272LL))(v44) & 1) ==
              0) {
            goto LABEL_57;
          }
          v72 = v45;
          if ((*(_BYTE*)((*(__int64 (**)(__int64))(*(_QWORD*)v44 + 224LL))(
                             v44) +
                         216) &
               1) == 0 ||
              (v46 = 1, v72 != 0) && v72 != 3) {
            if ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)v44 + 168LL))(
                    v44) == 9) {
              goto LABEL_49;
            }
            v47 = (*(__int64 (**)(__int64))(*(_QWORD*)v44 + 168LL))(v44);
            if (v72 == v47) {
              goto LABEL_57;
            }
            if (v47 == 0) {
              if (v72 != 3) {
              LABEL_49:
                v46 = 0;
                if ((*(_BYTE*)(v5 + 2) & 2) == 0) {
                  goto LABEL_66;
                }
                goto LABEL_59;
              }
            LABEL_57:
              v46 = 1;
              goto LABEL_58;
            }
            v46 = 0;
            if (v72 == 0 && v47 == 3) {
              goto LABEL_57;
            }
          }
        LABEL_58:
          if ((*(_BYTE*)(v5 + 2) & 2) == 0) {
            goto LABEL_66;
          }
        LABEL_59:
          v73 = *(unsigned __int8*)(*(_QWORD*)(a1 + 8) + 4LL);
          if (((*(__int64 (**)(__int64))(*(_QWORD*)v44 + 272LL))(v44) & 1) ==
                  0 ||
              (*(_BYTE*)((*(__int64 (**)(__int64))(*(_QWORD*)v44 + 224LL))(
                             v44) +
                         216) &
               1) != 0 &&
                  (v73 == 0 || v73 == 3) ||
              ((*(__int64 (**)(__int64))(*(_QWORD*)v44 + 480LL))(v44) & 1) ==
                  0 ||
              (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v44 + 168LL))(v44) ==
                  9 ||
              (v48 = (*(__int64 (**)(__int64))(*(_QWORD*)v44 + 168LL))(v44),
               v73 == v48)) {
          LABEL_66:
            if ((v46 & 1) != 0) {
              goto LABEL_81;
            }
            goto LABEL_67;
          }
          if (v48 != 0) {
            v53 = v73 == 0 && v48 == 3;
          }
          else {
            v53 = v73 == 3;
          }
          if (v53) {
            v54 = v46;
          }
          else {
            v54 = 0;
          }
          if ((v54 & 1) != 0) {
            goto LABEL_81;
          }
        LABEL_67:
          v49 = v11 + *v37 + 32 * (v12 + v37[1]);
          if (v49 >= 0x400) {
            v49 = 0;
          }
          v50 =
              *(_QWORD*)(*(_QWORD*)(*GameData_212c930 + 64) +
                         8LL * *(unsigned __int16*)(*(_QWORD*)(*GameData_212ce98
                                                                   [0] +
                                                               32) +
                                                    2LL * v49 + 8));
          if (v50 == 0) {
            goto LABEL_81;
          }
          v51 = *(_QWORD*)(v50 + 48);
          if (v51 == 0) {
            goto LABEL_81;
          }
          v52 = *(
              unsigned __int8*)(v51 +
                                *(unsigned __int8*)(*(_QWORD*)(a1 + 8) + 5LL) +
                                32);
        LABEL_82:
          v37 += 4;
          if (v14 <= v52) {
            v14 = v52;
          }
          if (v37 == v38) {
            goto LABEL_85;
          }
        }
      }
    }
    return 0;
  }
LABEL_85:
  if (v14 != 255) {
    goto LABEL_88;
  }
  return 0;
}

#pragma GCC visibility pop
