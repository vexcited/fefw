#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 ShaderDeleter_5fc040_rt(_QWORD, _QWORD);
__int64 ShaderDeleter_Unknown2(__int64 a1);
__int64 nn_g3d_5fb980(__int64, __int64);
__int64 nn_os_FinalizeMutex(_QWORD);
__int64 ShaderDeleter_5fc040(__int64 result, __int64 a2);

extern __int64* GameData_2134fd0[5];
__int64 GameHr_603fb0(_QWORD, _QWORD);
__int64 GameHr_604da0(_QWORD, _QWORD);
__int64 nn_util_BinaryFileHeader_GetFirstBlock_1a0cef0(_QWORD);
__int64 ShaderDeleter_5fb980(__int64 a1, __int64 a2);

__int64 GameHr_5fb240(__int64 result);
__int64 game_604160(__int64, __int64*, char*);
__int64 nn_util_BinaryFileHeader_GetFirstBlock_1a0c2d0(__int64);
__int64 ShaderDeleter_5fbf30(__int64* a1, _QWORD* a2, int a3);

__int64 ShaderDeleter_5fc040(__int64 result, __int64 a2)
{
  __int64 v2;
  __int64 v3;
  unsigned __int64 v4;
  __int64 v6;
  __int16 v7;

  v2 = result;
  if (*(_WORD*)(result + 64) != 0) {
    v3 = *(_QWORD*)(result + 48);
    v4 = (unsigned __int64)*(unsigned __int16*)(result + 64) << 8;
    v6 = 0;
    do {
      result = nn_g3d_5fb980(*(_QWORD*)(v2 + 16) + v6, a2);
      if (*(_QWORD*)(v2 + 48) != 0) {
        result = nn_os_FinalizeMutex(v3);
        v3 += 32;
      }
      v6 += 256;
    } while (v4 != v6);
  }
  v7 = *(_WORD*)(v2 + 66);
  *(_QWORD*)(v2 + 48) = 0;
  *(_WORD*)(v2 + 66) = v7 & 0xFF7F;
  return result;
}

__int64 ShaderDeleter_Unknown2(__int64 a1)
{
  return ShaderDeleter_5fc040_rt(*(_QWORD*)(a1 + 24), *(_QWORD*)(a1 + 16));
}

__int64 ShaderDeleter_5fb980(__int64 a1, __int64 a2)
{
  unsigned __int64 v4;
  __int64 v5;
  __int64* v6;
  __int64 v7;
  __int16 v8;
  __int64 v9;
  __int64 FirstBlockEv;
  __int64 result;

  if (*(_WORD*)(a1 + 232) != 0) {
    v4 = (unsigned __int64)*(unsigned __int16*)(a1 + 232) << 6;
    v5 = 0;
    v6 = GameData_2134fd0[0];
    do {
      v7 = *(_QWORD*)(a1 + 136) + v5;
      v8 = *(_WORD*)(v7 + 52);
      if ((v8 & 2) == 0) {
        goto LABEL_3;
      }
      v9 = *(_QWORD*)(v7 + 32);
      if ((v8 & 4) != 0) {
        GameHr_604da0(*(_QWORD*)(*(_QWORD*)(v9 + *v6) + 104LL), a2);
        v8 = *(_WORD*)(v7 + 52);
        if ((v8 & 0x10) == 0) {
        LABEL_7:
          if ((v8 & 8) != 0) {
            goto LABEL_11;
          }
          goto LABEL_3;
        }
      }
      else if ((v8 & 0x10) == 0) {
        goto LABEL_7;
      }
      GameHr_604da0(*(_QWORD*)(*(_QWORD*)(*(char**)((char*)((_UNKNOWN**)0x8LL) +
                                                    (_QWORD)v6) +
                                          v9) +
                               104LL),
                    a2);
      if ((*(_WORD*)(v7 + 52) & 8) != 0) {
      LABEL_11:
        GameHr_604da0(
            *(_QWORD*)(*(_QWORD*)(v9 + *(_QWORD*)((char*)((__int128*)0x10LL) +
                                                  (_QWORD)v6)) +
                       104LL),
            a2);
      }
    LABEL_3:
      v5 += 64;
      *(_WORD*)(v7 + 52) = 0;
    } while (v4 != v5);
  }
  FirstBlockEv =
      nn_util_BinaryFileHeader_GetFirstBlock_1a0cef0(*(_QWORD*)(a1 + 168));
  result = GameHr_603fb0(FirstBlockEv, a2);
  *(_QWORD*)(a1 + 176) = 0;
  return result;
}

__int64 ShaderDeleter_5fbf30(__int64* a1, _QWORD* a2, int a3)
{
  __int64 v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int16 v11;
  __int64 result;

  v5 = a2[17] + ((__int64)a3 << 6);
  v6 = GameData_2134fd0[0];
  if ((*(_WORD*)(a2[19] + 66LL) & 8) != 0) {
    v7 = *(_QWORD*)(*(_QWORD*)(v5 + 32) + *GameData_2134fd0[0]);
    if (v7 != 0 &&
        (unsigned int)game_604160(*(_QWORD*)(v7 + 104), a1, (char*)v7) == 0) {
      v11 = 6;
      goto LABEL_12;
    }
  }
  v8 = *(_QWORD*)(v5 + 32);
  v9 = *(_QWORD*)(*(char**)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v6) + v8);
  if (v9 != 0) {
    if ((unsigned int)game_604160(*(_QWORD*)(v9 + 104), a1, (char*)v9) == 0) {
      v11 = 18;
      goto LABEL_12;
    }
    v8 = *(_QWORD*)(v5 + 32);
  }
  v10 = *(_QWORD*)(v8 + *(_QWORD*)((char*)((__int128*)0x10LL) + (_QWORD)v6));
  if (v10 != 0 &&
      (unsigned int)game_604160(*(_QWORD*)(v10 + 104), a1, (char*)v10) == 0) {
    v11 = 10;
  LABEL_12:
    *(_WORD*)(v5 + 52) |= v11;
  }
  result = nn_util_BinaryFileHeader_GetFirstBlock_1a0c2d0(a2[21]);
  if (*(_WORD*)(result + 16) == 1) {
    result = GameHr_5fb240(v5);
  }
  __builtin_arm_dmb(0xAu);
  *(_WORD*)(v5 + 52) &= ~1u;
  return result;
}

#pragma GCC visibility pop
