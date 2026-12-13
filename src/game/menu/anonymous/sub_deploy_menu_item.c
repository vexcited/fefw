#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

__int64 SubDeployMenuItem_159ede0_rt(_BOOL8);
__int64 SubDeployMenuItem_185d480_hr(_QWORD, __int64);
__int64 SubDeployMenuItem_1860cc0_hr(_QWORD, __int64);
__int64 SubDeployMenuItem_Unknown25(_QWORD* a1);
__int64 SubDeployMenuItem_Unknown58(__int64 a1);
__int64 SubDeployMenuItem_Unknown71(__int64 a1);
__int64 game_820d50(_QWORD);
__int64 GameHr_822320(_QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_HasActiveSkill_843420(_QWORD, _QWORD);
extern __int64 (*GameData_20ee150[])();
extern __int64 game_GameModeData_instance_;
extern __int64* GameData_212e008[9];
extern __int64* GameData_21319c8[3];
extern int game_g_shared_system_skills;
void __attribute__((noreturn))
_ZNSt3__125__throw_bad_function_callB8nn210108Ev(_QWORD);
bool SubDeployMenuItem_159ede0(_BOOL8 result);
__int64 SubDeployMenuItem_185cd60(_QWORD* a1);
void __attribute__((noreturn)) std_throw_bad_function_call_alt1() __asm__(
    "_ZNSt3__125__throw_bad_function_callB8nn210108Ev");
__int64
_ZN4game11ProcManager11EachByClassINS_6cmdbtl18QuickBtlSortieMenuEEEvRKNSt3__18functionIFvPT_EEE(
    __int64);
extern __int64 GameData_212dbb8[9];
extern __int64 GameData_2131910[19];
extern char game_facility_g_unknown_2259368;
__int64 SubDeployMenuItem_Unknown6(__int64 a1);
void __attribute__((noreturn)) SubDeployMenuItem_185ce80();

__int64 BasicMenuCursor_16de1f0(_QWORD, _QWORD, _QWORD);
extern __int64 (*GameData_20ee1e0[])();
extern __int64 (*GameData_20ee6a0[])();
extern __int64 (*GameData_20ee770[])();
extern __int64 GameData_212bf68;
extern _UNKNOWN* GameData_212c730;
extern __int64* GameData_212d6a8;
extern __int64* GameData_2132018;
__int64 ProcInst_657850(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 SubDeployMenuItem_185cd60_alt1(_QWORD*);
__int64 _ZNSt3__119__shared_weak_count14__release_weakEv_plt(_QWORD);
__int64
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
        _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_menu_16dcd30(_QWORD, _QWORD, _QWORD, _QWORD);
_QWORD* SubDeployMenuItem_185d480(__int64 a1, __int64 a2);
extern __int64 (*GameData_20ef780[])();
extern __int64 (*GameData_20efc70[])();
extern __int64 (*GameData_20efd40[])();
_QWORD* SubDeployMenuItem_1860cc0(__int64 a1, __int64 a2);

bool SubDeployMenuItem_159ede0(_BOOL8 result)
{
  _QWORD* v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  char v8;
  __int64 v9;
  unsigned int v10;
  bool v11;
  int v12;
  bool v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  unsigned __int64 v18;
  __int64 v19;
  char v20;
  __int64 v21;
  unsigned int v22;
  int v23;
  int v24;

  if (result) {
    v1 = (_QWORD*)result;
    v2 = game_820d50(7);
    if (game_GameModeData_instance_ != 0) {
      v3 = game_GameVariableTable_Find(
          *(_QWORD*)(game_GameModeData_instance_ + 48), v2);
      if (v3 != 0 && *(_DWORD*)(v3 + 32) != 0) {
        goto LABEL_20;
      }
    }
    if ((GameHr_822320(3) & 1) == 0) {
      goto LABEL_20;
    }
    v4 = v1[218];
    v5 = v1[219] - v4;
    v23 = game_g_shared_system_skills & 0xFFF;
    v6 = ((unsigned __int64)(unsigned int)game_g_shared_system_skills >> 5) &
         0x7F;
    if (v6 + 1 <= v5 >> 2 &&
        ((*(_DWORD*)(v4 + 4LL * (unsigned int)v6) >>
          game_g_shared_system_skills) &
         1) != 0 &&
        (game_HasActiveSkill_843420(&v23, v1 + 218) & 1) != 0) {
      v7 = v1[55];
      v8 = v7 != 0 ? *(_BYTE*)(v7 + 16) : 9;
      if (((1 << v8) & 0xF1) != 0) {
        goto LABEL_20;
      }
    }
    v9 = v1[55];
    if (v9 == 0 || ((v10 = *(unsigned __int8*)(v9 + 16), v11 = v10 > 7,
                     v12 = (1 << v10) & 0x91, !v11)
                        ? (v13 = v12 == 0)
                        : (v13 = true),
                    v13 || *(_BYTE*)(v1[50] + 96LL) != 1)) {
    LABEL_20:
      v14 = game_820d50(6);
      if (game_GameModeData_instance_ != 0) {
        v15 = game_GameVariableTable_Find(
            *(_QWORD*)(game_GameModeData_instance_ + 48), v14);
        if (v15 != 0 && *(_DWORD*)(v15 + 32) != 0) {
          return false;
        }
      }
      if ((GameHr_822320(1) & 1) == 0) {
        return false;
      }
      v16 = v1[218];
      v17 = v1[219] - v16;
      v24 = game_g_shared_system_skills & 0xFFF;
      v18 = ((unsigned __int64)(unsigned int)game_g_shared_system_skills >> 5) &
            0x7F;
      if (v18 + 1 <= v17 >> 2 &&
          ((*(_DWORD*)(v16 + 4LL * (unsigned int)v18) >>
            game_g_shared_system_skills) &
           1) != 0 &&
          (game_HasActiveSkill_843420(&v24, v1 + 218) & 1) != 0) {
        v19 = v1[55];
        v20 = v19 != 0 ? *(_BYTE*)(v19 + 16) : 9;
        if (((1 << v20) & 0xF1) != 0) {
          return false;
        }
      }
      v21 = v1[55];
      if (v21 == 0) {
        return false;
      }
      else {
        v22 = *(unsigned __int8*)(v21 + 16);
        result = false;
        if (v22 <= 7 && ((1 << v22) & 0x91) != 0) {
          return *(_BYTE*)(v1[50] + 96LL) == 2;
        }
      }
    }
    else {
      return true;
    }
  }
  return result;
}

__int64 SubDeployMenuItem_Unknown6(__int64 a1)
{
  __int64 v2;
  char v3;
  __int64 v4;
  __int64 v8;
  struct __attribute__((aligned(16))) {
    _QWORD v6[4];
    _QWORD* v7;
  } v6_;

  v2 = *(_QWORD*)GameData_212dbb8[0];
  if (*(_QWORD*)GameData_212dbb8[0] != 0 && *(_BYTE*)(v2 + 9) == 1 &&
      *(_DWORD*)(v2 + 136) == 1) {
    v3 = 0;
    return v3 & 1;
  }
  v8 = 0;
  v6_.v7 = v6_.v6;
  v6_.v6[0] = GameData_2131910[0] + 16;
  v6_.v6[1] = &v8;
  _ZN4game11ProcManager11EachByClassINS_6cmdbtl18QuickBtlSortieMenuEEEvRKNSt3__18functionIFvPT_EEE(
      (__int64)v6_.v6);
  if (v6_.v7 == v6_.v6) {
    v4 = 32;
    goto LABEL_9;
  }
  if (v6_.v7 != nullptr) {
    v4 = 40;
  LABEL_9:
    (*(void (**)(__int64))(*v6_.v7 + v4))((__int64)v6_.v7);
  }
  v3 = 0;
  if (v8 == 0 && (game_facility_g_unknown_2259368 & 1) == 0) {
    v3 = *(_BYTE*)(a1 + 81);
  }
  return v3 & 1;
}

__int64 SubDeployMenuItem_Unknown25(_QWORD* a1)
{
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v6;
  __int64 v7;

  if (((*(__int64 (**)(_QWORD*))(*a1 + 464LL))(a1) & 1) != 0) {
    v2 = *(unsigned __int8*)(*(_QWORD*)(a1[18] + 400LL) + 96LL);
    if (v2 == 2) {
      v6 = a1[1];
      if (*(_QWORD*)(v6 + 152) != 0) {
        v7 = *(_QWORD*)(v6 + 152);
      }
      else {
        v7 = a1[1];
      }
      SubDeployMenuItem_1860cc0_hr(v7, (a1[18]));
      return 9;
    }
    if (v2 == 1) {
      v3 = a1[1];
      if (*(_QWORD*)(v3 + 152) != 0) {
        v4 = *(_QWORD*)(v3 + 152);
      }
      else {
        v4 = a1[1];
      }
      SubDeployMenuItem_185d480_hr(v4, a1[18]);
      return 9;
    }
  }
  return 1;
}

__int64 SubDeployMenuItem_Unknown58(__int64 a1)
{
  char v2;

  if (*(_QWORD*)(a1 + 144) != 0 &&
      (SubDeployMenuItem_159ede0_rt((*(_QWORD*)(a1 + 144))) & 1) != 0) {
    v2 = *(_BYTE*)(a1 + 82);
  }
  else {
    v2 = 0;
  }
  return v2 & 1;
}

__int64 SubDeployMenuItem_Unknown71(__int64 a1)
{
  if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(a1 + 144) + 400LL) + 96LL) == 2) {
    return 7;
  }
  else {
    return 8;
  }
}

__int64 SubDeployMenuItem_185cd60(_QWORD* a1)
{
  __int64 result;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64* v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  struct {
    _QWORD v12[4];
    _QWORD* v13;
  } v12_;
  __int64 v14;

  v3 = COERCE_AS(__typeof__(v3),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  result = (*(__int64 (**)(_QWORD*))(*a1 + 1168LL))(a1),
  v3 = COERCE_AS(__typeof__(v3),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if ((result & 1) != 0 || a1[133] == 0) {
    return result;
  }
  v5 = a1[29];
  v4 = a1[30];
  result = (__int64)v12_.v12;
  v12_.v12[0] = GameData_20ee150;
  v12_.v12[1] = a1;
  v12_.v13 = v12_.v12;
  if (v4 == v5) {
    goto LABEL_14;
  }
  v6 = 0;
  v7 = GameData_212e008[0];
  v8 = GameData_21319c8[0];
  do {
    v9 = *(_QWORD*)(v5 + 8 * v6);
    if (v9 != 0) {
      v10 = __dynamic_cast(v9, v7, v8, 0),
      v3 = COERCE_AS(__typeof__(v3),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      if (v10 == 0) {
        goto LABEL_5;
      }
      v14 = v10;
      if (v12_.v13 == nullptr) {
        std_throw_bad_function_call_alt1(),
            v3 = COERCE_AS(__typeof__(v3),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      }
      if (((*(__int64 (**)(_QWORD*, __int64*))(*v12_.v13 + 48LL))(v12_.v13,
                                                                  &v14) &
           1) != 0) {
        break;
      }
      v5 = a1[29];
      v4 = a1[30];
    }
  LABEL_5:
    ++v6;
  } while (v6 < (v4 - v5) >> 3);
  result = (__int64)v12_.v13;
  if (v12_.v13 != v12_.v12) {
    if (v12_.v13 != nullptr) {
      v11 = 40;
      return (*(__int64 (**)(__int64, __int64))(*(_QWORD*)result + v11))(result,
                                                                         v3);
    }
    return result;
  }
LABEL_14:
  v11 = 32;
  return (*(__int64 (**)(__int64, __int64))(*(_QWORD*)result + v11))(result,
                                                                     v3);
}

void __attribute__((noreturn)) SubDeployMenuItem_185ce80()
{

#pragma clang fp contract(on)

  __udf(0x8002u);
}

_QWORD* SubDeployMenuItem_185d480(__int64 a1, __int64 a2)
{
  _QWORD* v4;
  __int64* v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  _QWORD* v12;
  _QWORD* v13;
  __int64 v14;
  struct {
    __int64 v16;
    __int64 v17;
  } v16_;
  int v18;

  v4 = (_QWORD*)fw_memory_HeapManager_Allocate_651b90(
      *(_QWORD*)GameData_212bf68, 1088, 16, 0);
  v16_.v16 = 0;
  v16_.v17 = 0;
  game_menu_16dcd30(v4, "DeployPoolMenu", &v16_.v16, 0);
  v5 = GameData_212d6a8;
  v6 = v16_.v17;
  *v4 = GameData_212d6a8 + 2;
  v4[22] = v5 + 143;
  v4[132] = v5 + 169;
  if (v6 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
    _ZNSt3__119__shared_weak_count14__release_weakEv_plt(v6);
  }
  v7 = GameData_2132018;
  v4[133] = a2;
  *v4 = v7 + 2;
  v4[132] = v7 + 178;
  v4[22] = v7 + 152;
  *((_BYTE*)v4 + 1078) = 1;
  BasicMenuCursor_16de1f0(v4, 10, 0);
  *((_DWORD*)v4 + 166) = 0;
  v18 = 0;
  v4[82] = 4;
  v4[99] = v4[98];
  v4[102] = v4[101];
  _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
      v4 + 98, 5, &v18);
  v8 = v4[102];
  v9 = v4[101];
  v18 = 0;
  v10 = v8 - v9;
  v11 = (v8 - v9) >> 2;
  if (v11 > 4) {
    if (v10 != 20) {
      v4[102] = v9 + 20;
    }
  }
  else {
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
        v4 + 101, 5 - v11, &v18);
  }
  *v4 = GameData_20ee1e0;
  v4[22] = GameData_20ee6a0;
  v4[132] = GameData_20ee770;
  ProcInst_657850(v4, GameData_212c730, "LegionPoolMenu", 1, a1);
  v13 = (_QWORD*)v4[32];
  v12 = (_QWORD*)v4[33];
  v4[42] = 0;
  while (v13 != v12) {
    if (*v13 != 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)*v13 + 8LL))(*v13);
      v12 = (_QWORD*)v4[33];
    }
    ++v13;
  }
  v14 = v4[43];
  if (v14 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v14 + 8LL))(v14);
    v4[43] = 0;
  }
  v4[33] = v4[32];
  v4[30] = v4[29];
  (*(void (**)(_QWORD*))(*v4 + 1024LL))(v4);
  (*(void (**)(_QWORD*))(*v4 + 1032LL))(v4);
  SubDeployMenuItem_185cd60_alt1(v4);
  return v4;
}

_QWORD* SubDeployMenuItem_1860cc0(__int64 a1, __int64 a2)
{
  _QWORD* v4;
  __int64* v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  _QWORD* v12;
  _QWORD* v13;
  __int64 v14;
  struct {
    __int64 v16;
    __int64 v17;
  } v16_;
  int v18;

  v4 = (_QWORD*)fw_memory_HeapManager_Allocate_651b90(
      *(_QWORD*)GameData_212bf68, 1088, 16, 0);
  v16_.v16 = 0;
  v16_.v17 = 0;
  game_menu_16dcd30(v4, "DeployPoolMenu", &v16_.v16, 0);
  v5 = GameData_212d6a8;
  v6 = v16_.v17;
  *v4 = GameData_212d6a8 + 2;
  v4[22] = v5 + 143;
  v4[132] = v5 + 169;
  if (v6 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
    _ZNSt3__119__shared_weak_count14__release_weakEv_plt(v6);
  }
  v7 = GameData_2132018;
  v4[133] = a2;
  *v4 = v7 + 2;
  v4[132] = v7 + 178;
  v4[22] = v7 + 152;
  *((_BYTE*)v4 + 1078) = 1;
  BasicMenuCursor_16de1f0(v4, 8, 0);
  *((_DWORD*)v4 + 166) = 0;
  v18 = 0;
  v4[82] = 5;
  v4[99] = v4[98];
  v4[102] = v4[101];
  _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
      v4 + 98, 6, &v18);
  v8 = v4[102];
  v9 = v4[101];
  v18 = 0;
  v10 = v8 - v9;
  v11 = (v8 - v9) >> 2;
  if (v11 > 5) {
    if (v10 != 24) {
      v4[102] = v9 + 24;
    }
  }
  else {
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
        v4 + 101, 6 - v11, &v18);
  }
  *v4 = GameData_20ef780;
  v4[22] = GameData_20efc70;
  v4[132] = GameData_20efd40;
  ProcInst_657850(v4, GameData_212c730, "AnimalPoolMenu", 1, a1);
  v13 = (_QWORD*)v4[32];
  v12 = (_QWORD*)v4[33];
  v4[42] = 0;
  while (v13 != v12) {
    if (*v13 != 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)*v13 + 8LL))(*v13);
      v12 = (_QWORD*)v4[33];
    }
    ++v13;
  }
  v14 = v4[43];
  if (v14 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v14 + 8LL))(v14);
    v4[43] = 0;
  }
  v4[33] = v4[32];
  v4[30] = v4[29];
  (*(void (**)(_QWORD*))(*v4 + 1024LL))(v4);
  (*(void (**)(_QWORD*))(*v4 + 1032LL))(v4);
  SubDeployMenuItem_185cd60_alt1(v4);
  return v4;
}

#pragma GCC visibility pop
