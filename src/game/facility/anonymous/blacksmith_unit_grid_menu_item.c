#include "decomp/pseudo_helpers.h"

#include "msg/tag_selector.h"

#pragma GCC visibility push(hidden)

__int64 BlacksmithUnitGridMenuItem_1878ae0_hr(_QWORD, _QWORD, _QWORD);
__int64 ProcItemSelectMenu_187a420(_QWORD, _QWORD);
__int64 BlacksmithUnitGridMenuItem_18725f0(unsigned __int8* a1);
__int64 game_facility_187c870(__int64, char, __int64);
bool game_Unit_IsUnlocked(__int64);
extern __int64 (*GameData_20f5af8[])();
__int64 game_facility_anonymous_BlacksmithUnitGridMenuItem_IsEnable(__int64 a1);

extern __int64 (*GameData_20f8c20[])();
extern __int64 (*GameData_20f9148[])();
extern __int64 (*GameData_20f9218[])();
extern __int64 GameData_212bf68;
extern _UNKNOWN* GameData_212c730;
extern __int64* GameData_212d6a8;
extern __int64 GameData_2132038[3];
__int64 ProcInst_657850(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 _ZNSt3__119__shared_weak_count14__release_weakEv_plt(_QWORD);
__int64
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
        _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_menu_16dcd30(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 BlacksmithUnitGridMenuItem_1878ae0(__int64 a1, __int64 a2, _QWORD* a3);
extern __int64 (*GameData_20f9828[])();
extern __int64 (*GameData_20f9d50[])();
extern __int64 (*GameData_20f9e20[])();
__int64 BlacksmithUnitGridMenuItem_187a420(__int64 a1, __int64 a2);

__int64 BlacksmithUnitGridMenuItem_18725f0(unsigned __int8* a1)
{
  unsigned __int8* v2;
  int v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;

  if (((*(__int64 (**)(unsigned __int8*))(*(_QWORD*)a1 + 464LL))(a1) & 1) ==
      0) {
    return 1;
  }
  v3 = a1[104];
  v2 = a1 + 104;
  v4 = *((_QWORD*)v2 - 12);
  v5 = *((_QWORD*)v2 - 2);
  v6 = v3 & 0xFFFFFFFD;
  if (*(_QWORD*)(v4 + 152) != 0) {
    v7 = *(_QWORD*)(v4 + 152);
  }
  else {
    v7 = *((_QWORD*)v2 - 12);
  }
  if (v6 != 0) {
    ProcItemSelectMenu_187a420(v7, v5);
  }
  else {
    BlacksmithUnitGridMenuItem_1878ae0_hr(v7, v5, v2);
  }
  return 9;
}

__int64 game_facility_anonymous_BlacksmithUnitGridMenuItem_IsEnable(__int64 a1)
{
  __int64 v2;
  char v3;
  char v4;
  __int64 v5;
  __int64 v6;
  char v7;
  char v11;
  struct __attribute__((aligned(16))) {
    _QWORD v9[4];
    _QWORD* v10;
  } v9_;

  v2 = *(_QWORD*)(a1 + 88);
  v3 = *(_BYTE*)(a1 + 104);
  v11 = 0;
  v9_.v9[0] = GameData_20f5af8;
  v9_.v9[1] = &v11;
  v9_.v10 = v9_.v9;
  game_facility_187c870(v2, v3, (__int64)v9_.v9);
  v4 = (char)v9_.v10;
  if (v9_.v10 == v9_.v9) {
    v5 = 32;
  }
  else {
    if (v9_.v10 == nullptr) {
      goto LABEL_6;
    }
    v5 = 40;
  }
  v4 = (*(__int64 (**)(__int64))(*v9_.v10 + v5))((__int64)v9_.v10);
LABEL_6:
  if (v11 == 1) {
    v6 = *(_QWORD*)(a1 + 88);
    if (v6 != 0) {
      v4 = game_Unit_IsUnlocked(v6);
    }
    v7 = (v6 == 0) | v4;
  }
  else {
    v7 = 0;
  }
  return v7 & 1;
}

__int64 BlacksmithUnitGridMenuItem_1878ae0(__int64 a1, __int64 a2, _QWORD* a3)
{
  __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  _QWORD* v15;
  _QWORD* v16;
  __int64 v17;
  struct {
    __int64 v19;
    __int64 v20;
  } v19_;

  v6 = fw_memory_HeapManager_Allocate_651b90(*(_QWORD*)GameData_212bf68, 1104,
                                             16, 0);
  v19_.v19 = 0;
  v19_.v20 = 0;
  game_menu_16dcd30(v6, "ShopSelectMenu", &v19_.v19, 0);
  v7 = GameData_212d6a8;
  v8 = v19_.v20;
  *(_QWORD*)v6 = GameData_212d6a8 + 2;
  *(_QWORD*)(v6 + 176) = v7 + 143;
  *(_QWORD*)(v6 + 1056) = v7 + 169;
  if (v8 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
    _ZNSt3__119__shared_weak_count14__release_weakEv_plt(v8);
  }
  v9 = GameData_2132038[0];
  *(_QWORD*)(v6 + 1064) = a2;
  *(_DWORD*)(v6 + 664) = 0;
  LODWORD(v19_.v19) = 0;
  *(_QWORD*)v6 = v9 + 16;
  *(_QWORD*)(v6 + 1056) = v9 + 1464;
  *(_QWORD*)(v6 + 176) = v9 + 1256;
  *(_QWORD*)(v6 + 656) = 5;
  *(_QWORD*)(v6 + 792) = *(_QWORD*)(v6 + 784);
  *(_QWORD*)(v6 + 816) = *(_QWORD*)(v6 + 808);
  _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
      v6 + 784, 6, &v19_.v19);
  v10 = *(_QWORD*)(v6 + 816);
  v11 = *(_QWORD*)(v6 + 808);
  LODWORD(v19_.v19) = 0;
  v12 = v10 - v11;
  v13 = (v10 - v11) >> 2;
  if (v13 > 5) {
    if (v12 != 24) {
      *(_QWORD*)(v6 + 816) = v11 + 24;
    }
  }
  else {
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
        v6 + 808, 6 - v13, &v19_.v19);
  }
  *(_QWORD*)(v6 + 1072) = 0;
  *(_WORD*)(v6 + 1080) = 1;
  v14 = a3[1];
  *(_QWORD*)(v6 + 1088) = *a3;
  *(_QWORD*)(v6 + 1096) = v14;
  *(_QWORD*)v6 = GameData_20f8c20;
  *(_QWORD*)(v6 + 176) = GameData_20f9148;
  *(_QWORD*)(v6 + 1056) = GameData_20f9218;
  ProcInst_657850(v6, GameData_212c730, "ProcItemSelectMenu", 1, a1);
  v16 = *(_QWORD**)(v6 + 256);
  v15 = *(_QWORD**)(v6 + 264);
  *(_QWORD*)(v6 + 336) = 0;
  while (v16 != v15) {
    if (*v16 != 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)*v16 + 8LL))(*v16);
      v15 = *(_QWORD**)(v6 + 264);
    }
    ++v16;
  }
  v17 = *(_QWORD*)(v6 + 344);
  if (v17 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v17 + 8LL))(v17);
    *(_QWORD*)(v6 + 344) = 0;
  }
  *(_QWORD*)(v6 + 264) = *(_QWORD*)(v6 + 256);
  *(_QWORD*)(v6 + 240) = *(_QWORD*)(v6 + 232);
  (*(void (**)(__int64))(*(_QWORD*)v6 + 1024LL))(v6);
  return (*(__int64 (**)(__int64))(*(_QWORD*)v6 + 1032LL))(v6);
}

__int64 BlacksmithUnitGridMenuItem_187a420(__int64 a1, __int64 a2)
{
  __int64 v4;
  __int64* v5;
  __int64 v6;
  __int64 v7;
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

  v4 = fw_memory_HeapManager_Allocate_651b90(*(_QWORD*)GameData_212bf68, 1088,
                                             16, 0);
  v16_.v16 = 0;
  v16_.v17 = 0;
  game_menu_16dcd30(v4, "ShopSelectMenu", &v16_.v16, 0);
  v5 = GameData_212d6a8;
  v6 = v16_.v17;
  *(_QWORD*)v4 = GameData_212d6a8 + 2;
  *(_QWORD*)(v4 + 176) = v5 + 143;
  *(_QWORD*)(v4 + 1056) = v5 + 169;
  if (v6 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
    _ZNSt3__119__shared_weak_count14__release_weakEv_plt(v6);
  }
  v7 = GameData_2132038[0];
  *(_QWORD*)(v4 + 1064) = a2;
  *(_DWORD*)(v4 + 664) = 0;
  LODWORD(v16_.v16) = 0;
  *(_QWORD*)v4 = v7 + 16;
  *(_QWORD*)(v4 + 1056) = v7 + 1464;
  *(_QWORD*)(v4 + 176) = v7 + 1256;
  *(_QWORD*)(v4 + 656) = 5;
  *(_QWORD*)(v4 + 792) = *(_QWORD*)(v4 + 784);
  *(_QWORD*)(v4 + 816) = *(_QWORD*)(v4 + 808);
  _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
      v4 + 784, 6, &v16_.v16);
  v8 = *(_QWORD*)(v4 + 816);
  v9 = *(_QWORD*)(v4 + 808);
  LODWORD(v16_.v16) = 0;
  v10 = v8 - v9;
  v11 = (v8 - v9) >> 2;
  if (v11 > 5) {
    if (v10 != 24) {
      *(_QWORD*)(v4 + 816) = v9 + 24;
    }
  }
  else {
    _ZNSt3__16vectorIN4game16UnrecoveredValueILj1ELm4ELm4EEENS_9allocatorIS3_EEE8__appendEmRKS3_(
        v4 + 808, 6 - v11, &v16_.v16);
  }
  *(_QWORD*)(v4 + 1072) = 0;
  *(_WORD*)(v4 + 1080) = 1;
  *(_QWORD*)v4 = GameData_20f9828;
  *(_QWORD*)(v4 + 176) = GameData_20f9d50;
  *(_QWORD*)(v4 + 1056) = GameData_20f9e20;
  ProcInst_657850(v4, GameData_212c730, "ProcItemSelectMenu", 1, a1);
  v13 = *(_QWORD**)(v4 + 256);
  v12 = *(_QWORD**)(v4 + 264);
  *(_QWORD*)(v4 + 336) = 0;
  while (v13 != v12) {
    if (*v13 != 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)*v13 + 8LL))(*v13);
      v12 = *(_QWORD**)(v4 + 264);
    }
    ++v13;
  }
  v14 = *(_QWORD*)(v4 + 344);
  if (v14 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v14 + 8LL))(v14);
    *(_QWORD*)(v4 + 344) = 0;
  }
  *(_QWORD*)(v4 + 264) = *(_QWORD*)(v4 + 256);
  *(_QWORD*)(v4 + 240) = *(_QWORD*)(v4 + 232);
  (*(void (**)(__int64))(*(_QWORD*)v4 + 1024LL))(v4);
  return (*(__int64 (**)(__int64))(*(_QWORD*)v4 + 1032LL))(v4);
}

#pragma GCC visibility pop
