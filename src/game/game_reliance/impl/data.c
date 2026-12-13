#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
extern __int64 game_GameModeData_instance_;
__int64 Data_Unknown3(__int64 a1, __int64 a2, char a3);
__int64 Data_Unknown4(__int64 a1, int a2);
__int64 Data_Unknown5(__int64 a1, __int64 a2);

extern _UNKNOWN GameData_1a90d64;
extern _UNKNOWN GameData_1acac67;
extern _UNKNOWN GameData_1ad2a46;
extern _UNKNOWN GameData_1ae1fb1;
extern __int64 GameData_21d99c8;
extern __int64 GameData_21d99d0;
__int64 GameHr_8c7640(__int64);
unsigned __int64 GameReliance_8e2ee0(unsigned __int64 result, __int64);
__int64 UnitUtil_12122d0(__int64*);
__int64 game_GameVariableTable_Find_alt1(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
__int64 Data_Unknown2(__int64 a1, int a2, unsigned __int8 a3);

__int64 Data_Unknown3(__int64 a1, __int64 a2, char a3)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;

  if (game_GameModeData_instance_ != 0) {
    v4 = a1;
    v5 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), a2);
    if (v5 != 0) {
      v6 = *(unsigned int*)(v5 + 32);
    }
    else {
      v6 = 0;
    }
    a1 = v4;
  }
  else {
    v6 = 0;
  }
  return (*(__int64 (**)(__int64, __int64, _QWORD))(*(_QWORD*)a1 + 16LL))(
      a1, v6, a3 & 1);
}

__int64 Data_Unknown4(__int64 a1, int a2)
{
  int v2;
  int v3;

  v2 = *(unsigned __int16*)(a1 + 14);
  if (*(_BYTE*)(a1 + 10) == 0) {
    return 0;
  }
  v3 = (a2 + v2) & ~((a2 + v2) >> 31);
  if (v3 >= 10000) {
    v3 = 10000;
  }
  *(_WORD*)(a1 + 14) = v3;
  return (unsigned int)(v3 - v2);
}

__int64 Data_Unknown5(__int64 a1, __int64 a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;

  if (game_GameModeData_instance_ != 0) {
    v2 = a1;
    v3 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), a2);
    if (v3 != 0) {
      v4 = *(unsigned int*)(v3 + 32);
    }
    else {
      v4 = 0;
    }
    a1 = v2;
  }
  else {
    v4 = 0;
  }
  return (*(__int64 (**)(__int64, __int64))(*(_QWORD*)a1 + 32LL))(a1, v4);
}

__int64 Data_Unknown2(__int64 a1, int a2, unsigned __int8 a3)
{
  __int64 result;
  int v5;
  int v8;
  void* v9;
  __int64 v10;
  int v11;
  __int64 v12;
  unsigned __int64 v13;
  int v14;
  int v15;
  int v16;
  unsigned __int64 v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int* v24;
  unsigned __int64 v25;
  int v26;
  __int64 v27;
  int v28;
  int v29;
  int v30;
  int v31;
  unsigned int v32;
  int v33;
  unsigned __int64 v34;
  int v35;
  __int64 v36;
  __int64 v37;
  unsigned int v38;
  unsigned int v39;
  unsigned int v40;
  int v41;
  __int64 v42[3];
  struct {
    __int64 v43;
    void* v44;
    __int64 v45;
  } v43_;

  result = 0;
  if (a2 == 0) {
    return result;
  }
  v5 = *(unsigned __int8*)(a1 + 10);
  if (*(_BYTE*)(a1 + 10) == 0) {
    return result;
  }
  v8 = 0;
  if (*(unsigned __int8*)(a1 + 10) > 2u) {
    if (v5 == 3) {
      v9 = &GameData_1acac67;
    }
    else {
      if (v5 != 4) {
        goto LABEL_16;
      }
      v9 = &GameData_1ae1fb1;
    }
  }
  else if (v5 == 1) {
    v9 = &GameData_1a90d64;
  }
  else {
    if (v5 != 2) {
      goto LABEL_16;
    }
    v9 = &GameData_1ad2a46;
  }
  v43_.v44 = v9;
  v43_.v43 = game_HashString((__int64)v9);
  v8 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
    v10 = game_GameVariableTable_Find_alt1(
        *(_QWORD**)(game_GameModeData_instance_ + 48),
        (unsigned __int64*)&v43_.v43);
    if (v10 != 0) {
      v8 = *(_DWORD*)(v10 + 32);
    }
    else {
      v8 = 0;
    }
  }
LABEL_16:
  if (((a2 > -1) & a3) == 0) {
    v8 = 100;
  }
  v11 = v8 * a2;
  v12 = (1374389535LL * (v8 * a2)) >> 37;
  if (*(_BYTE*)(a1 + 10) != 0) {
    v13 = (unsigned __int64)(GameData_21d99d0 - GameData_21d99c8) >> 2;
    if ((int)v13 <= 1) {
      LODWORD(v13) = 1;
    }
    v14 = *(_DWORD*)(GameData_21d99c8 + 4LL * (unsigned int)v13 - 4);
  }
  else {
    v14 = 0;
  }
  v15 = *(unsigned __int8*)(a1 + 11);
  v16 = *(unsigned __int16*)(a1 + 12);
  v43_.v43 = GameHr_8c7640(*(_QWORD*)(a1 + 24));
  v42[0] = GameHr_8c7640(*(_QWORD*)(a1 + 32));
  if ((UnitUtil_12122d0(&v43_.v43) & 1) == 0 ||
      (UnitUtil_12122d0(v42) & 1) == 0) {
    v17 = (unsigned __int64)(GameData_21d99d0 - GameData_21d99c8) >> 2;
    if (v15 >= (int)v17) {
      v18 = (unsigned __int64)(GameData_21d99d0 - GameData_21d99c8) >> 2;
    }
    else {
      v18 = v15;
    }
    if (v15 == 0) {
      v18 = 1;
    }
    if (v18 == (_DWORD)v17) {
      v19 = -1;
    }
    else {
      v19 = *(int*)(GameData_21d99c8 + 4LL * v18) - 1;
    }
    if (v19 <= *(unsigned __int16*)(a1 + 12)) {
      v14 = *(unsigned __int16*)(a1 + 12);
    }
    else {
      v14 = v19;
    }
  }
  v20 = v12 + ((unsigned int)v12 >> 31);
  if (v11 < 100) {
    v21 = *(unsigned __int16*)(a1 + 12);
    if (v11 <= -100) {
      v23 = v20 + v21;
      v24 = (int*)GameData_21d99c8;
      v25 = (unsigned __int64)(GameData_21d99d0 - GameData_21d99c8) >> 2;
      if (v15 >= (int)v25) {
        v26 = (unsigned __int64)(GameData_21d99d0 - GameData_21d99c8) >> 2;
      }
      else {
        v26 = v15;
      }
      v27 = v26 - 1;
      if (v15 == 0) {
        v27 = 0;
      }
      v28 = *(_DWORD*)(GameData_21d99c8 + 4 * v27);
      if (v23 <= v28) {
        v23 = v28;
      }
      if (v23 != v21) {
        goto LABEL_51;
      }
    }
  }
  else {
    v21 = *(unsigned __int16*)(a1 + 12);
    v22 = v20 + v21;
    if (v14 >= v22) {
      v23 = v22;
    }
    else {
      v23 = v14;
    }
    if (v23 != v21) {
      v24 = (int*)GameData_21d99c8;
      v25 = (unsigned __int64)(GameData_21d99d0 - GameData_21d99c8) >> 2;
    LABEL_51:
      v21 = v23;
      *(_WORD*)(a1 + 12) = v23;
      if ((int)v25 < 1) {
        LOBYTE(v30) = 0;
      }
      else {
        v29 = *v24;
        v30 = 0;
        v31 = v24[(unsigned int)(v25 - 1)];
        if (v31 >= v21) {
          v31 = v21;
        }
        if (v21 >= v29) {
          v29 = v31;
        }
        while (1) {
          v32 = (unsigned int)(v30 + v25) >> 1;
          v33 = v24[v32];
          if (v29 == v33) {
            break;
          }
          if (v29 < v33) {
            LODWORD(v25) = (unsigned int)(v30 + v25) >> 1;
          }
          else {
            v30 = v32 + 1;
          }
          if (v30 >= (int)v25) {
            goto LABEL_64;
          }
        }
        LOBYTE(v30) = v32 + 1;
      }
    LABEL_64:
      *(_BYTE*)(a1 + 11) = v30;
    }
  }
  v34 = *(_QWORD*)(a1 + 40);
  v35 = (unsigned __int16)v21;
  if (v34 != 0) {
    v36 = *(_QWORD*)(a1 + 24);
    v37 = *(_QWORD*)(a1 + 32);
    v43_.v43 = 0;
    v43_.v44 = nullptr;
    v42[0] = 0;
    v42[1] = 0;
    v43_.v45 = v36;
    v42[2] = v37;
    v38 = GameReliance_8e2ee0(v34, (__int64)&v43_.v43);
    v39 = GameReliance_8e2ee0(v34, (__int64)v42);
    if (v38 <= v39) {
      v40 = v39;
    }
    else {
      v40 = v38;
    }
    if (v40 + 1 < 0xF4240) {
      v41 = v40 + 1;
    }
    else {
      v41 = 1000000;
    }
    *(_DWORD*)(a1 + 16) = v41;
  }
  return (unsigned int)(v35 - v16);
}

#pragma GCC visibility pop
