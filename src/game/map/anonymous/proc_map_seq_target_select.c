#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

struct PseudoSret {
  _QWORD words[3];
};
__int64 BattleSide_Destructor(_QWORD);
__int64 Camera_7bfee0(_QWORD, float);
__int64 GameHr_1553220(_QWORD);
__int64
    _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
        _QWORD);
__int64 Image_72a260(_QWORD);
__int64 Image_72b4a0(_QWORD);
__int64 Image_72b6c0(_QWORD);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 game_UnitPool_Get(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern _UNKNOWN GameData_21a6130;
extern _UNKNOWN* GameData_212c540;
extern __int128 GameData_21a6120;
extern __int64 (*GameData_1f983e0[])();
extern __int64 (*GameData_1f98468[])();
extern __int64 (*game_map_anonymous_ProcMapSeqTargetSelect_vtable[])();
extern __int64 GameData_212c608[2];
extern __int64 GameData_212d020[5];
extern __int64 GameData_212d220[5];
extern __int64 GameData_212d228[4];
extern __int64 GameData_212d230[3];
extern __int64 GameData_212d238[2];
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_map_g_map_sequence;
extern __int64* GameData_212ce98[2];
extern __int64* GameData_212cfc0[10];
extern __int64* GameData_212cfc8[9];
extern __int64* GameData_212cfd0[8];
extern __int64* GameData_212cff0[4];
extern __int64* GameData_212d258[2];
extern __int64* GameData_212da50[3];
__int64 ProcMapSeqTargetSelect_Destructor(__int64 a1, long double a2);
__int64 ProcMapSeqTargetSelect_78e5d0_rt(__int64, long double);
__int64 game_map_anonymous_78f220(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 MapCombatPrediction_19f3aa0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 VTarget_7797e0(_DWORD*, unsigned __int8);
__int64 fmodf(float, float);
__int64 game_map_VTarget_EnumerateSubTarget(__int64, unsigned int);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, float);
extern _UNKNOWN* GameData_212d208;
extern __int64 GameData_21ca2e8;
extern __int64 GameData_21cd0e8;
extern __int64 GameData_21cd108;
extern __int64 GameData_21cf830;
extern __int64 GameData_21d3f58;
long double Height_7c4d10(_QWORD, float, float);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, _QWORD, _QWORD,
                                               _QWORD, _QWORD, _QWORD, _QWORD,
                                               float, float);
float game_map_anonymous_ProcMapSeqTargetSelect_UpdateFocus_closure_Invoke(
    __int64 a1, _DWORD* a2, long double a3);
__int64 ProcMapSeqTargetSelect_78e3c0(__int64 a1, unsigned __int8 a2);
__int64 ProcMapSeqTargetSelect_78ece0(__int64 a1, long double a2);
__int64 ProcMapSeqTargetSelect_78f500(__int64 a1);
__int64 game_map_78d280_rt_alt1(__int64, _BYTE*) __asm__("game_map_78d280");
float fmodf_alt1(float, float) __asm__("fmodf");
__int64* game_UnitPool_Get_alt1(_BYTE*) __asm__("game_UnitPool_Get");
__int64 BattleInfo_790b00(__int64, __int64);
__int64 GameHr_15c5b40(__int64, __int64);
__int64 MapDrawManager_f09ad0(__int64 result, __int64, char);
__int64 GameHr_7992e0(__int64);
__int64 VTarget_77a640(__int64);
__int64 game_map_78d280(__int64, _BYTE*);
__int64 game_map_799aa0(__int64 result, __int64);
__int64 game_map_799b90(__int64, __int64);
__int64 game_menu_BasicMenu_Unknown16defa0(float*);
__n128 BattleArea_8b9d00(__int64);
extern _UNKNOWN GameData_1b47d78;
extern __int64* GameData_212c880[5];
extern __int64* GameData_212cfb8[11];
extern __int64* game_g_empty_item_ptr;
extern __int64 GameData_21c99b8;
extern __int64 GameData_21cd120;
void game_map_790ba0(__int64);
__int64 ProcMapSeqTargetSelect_78e5d0(__int64 a1);
__int64* game_UnitPool_Get_alt2(_BYTE*);

void BattleInfoWindow_183fa50();
extern __int64 GameData_21c99b0;
extern __int64 GameData_21f1e08;
__int64 ProcMapSeqTargetSelect_78e5d0_hr(__int64);
int* GameHr_a158e0(_QWORD*, int, int, char, char);
__int64 GameHr_a15d40(__int64 result);
__int64 ITarget_7730f0(__int64);
__int64 ProcMapSeqTargetSelect_78ece0_alt1(__int64);
char* VTarget_779520(_QWORD*, __int16, __int16);
__int64 VTarget_77a0c0(__int64, unsigned int, char, char);
void game_gameui_18ae960(_QWORD*, char);
__int64 game_map_VTarget_GetSubDataNextSelect(__int64, unsigned int, char,
                                              char);
__int64 snd_Fade_Destroy_Fade_alt1(_QWORD*);
void snd_Fade_Fade_10c830_alt1(__int64, float);
__attribute__((swiftcall)) void snd_play_ff2d0_alt1(PSEUDO_X8, __int64, __int64,
                                                    float, float, __int64,
                                                    unsigned int, unsigned int,
                                                    int);
__int64 ProcMapSeqTargetSelect_78ee60(__int64 a1, char a2, char a3);
extern __int64* GameData_212c878[6];
__int64 MapCombatPrediction_19f2a10(__int64, __int64, __int64*);
char* VTarget_778980(__int64*, __int64, int*);
char* VTarget_778d60(__int64*, int*);
__int64* game_UnitPool_Get_alt3(_BYTE*);
__int64 game_Unit_EquipItem_6d8f40(__int64, unsigned int);
bool ProcMapSeqTargetSelect_78f220(__int64 a1, int* a2, unsigned __int16* a3,
                                   __int64 a4);

float game_map_anonymous_ProcMapSeqTargetSelect_UpdateFocus_closure_Invoke(
    __int64 a1, _DWORD* a2, long double a3)
{
  int v3;
  float v4;
  float v5;
  __int64 v6;
  long double v7;
  __int64 v8;
  float v10;

  if ((**(_BYTE**)(a1 + 8) & 1) == 0) {
    **(_DWORD**)(a1 + 16) = a2[8];
    **(_DWORD**)(a1 + 24) = a2[9];
    **(_DWORD**)(a1 + 32) = a2[10];
    v3 = **(_DWORD**)(a1 + 32);
    v4 = (float)(v3 + 2 * **(int**)(a1 + 16)) * 2.5;
    v5 = (float)(v3 + 2 * **(int**)(a1 + 24)) * 2.5;
    if (GameData_21ca2e8 != 0) {
      v10 = (float)(v3 + 2 * **(int**)(a1 + 24)) * 2.5;
      v6 = a1;
      v7 = Height_7c4d10(*(_QWORD*)(GameData_21ca2e8 + 61456),
                         (float)(v3 + 2 * **(int**)(a1 + 16)) * 2.5, v10);
      v5 = v10;
      a1 = v6;
    }
    else {
      v7 = COERCE_LONG_DOUBLE((unsigned __int128)(unsigned int)(0));
    }
    v8 = *(_QWORD*)(a1 + 40);
    *(float*)v8 = v4;
    *(_DWORD*)(v8 + 4) = LODWORD(v7);
    a3 = *(long double*)v8;
    *((_QWORD*)&a3 + 1) = LODWORD(v5);
    *(long double*)v8 = a3;
    **(_BYTE**)(a1 + 8) = 1;
  }
  return *(float*)&a3;
}

__int64 ProcMapSeqTargetSelect_78e3c0(__int64 a1, unsigned __int8 a2)
{

#pragma clang fp contract(off)
  __int64* v3;
  __int64 v4;
  _QWORD* v5;
  unsigned __int8 v6;
  __int64 v7;
  float v8;
  float v9;
  float v10;
  char v11;
  char v12;
  unsigned __int64 v13;
  unsigned __int8 v14;
  unsigned __int64 v15;
  unsigned __int8 v16;
  unsigned int v17;
  __int64 v19;
  unsigned int v20;
  __int64 v21;
  __int64 v22;
  _BYTE* v23;

  v3 = GameData_212cff0[0];
  v4 = *GameData_212cff0[0];
  if (*GameData_212cfc8[0] == 0) {
    goto LABEL_20;
  }
  v5 = *(_QWORD**)(*GameData_212cfc8[0] + 432);
  v6 = a2;
  v7 = v5[2];
  v5 += 2;
  v8 = (*(float (**)(_QWORD*))(v7 + 16))(v5);
  v9 = (*(float (**)(_QWORD*))(*v5 + 16LL))(v5);
  v10 = fmodf_alt1(v9, 0x1.6800000000000p+8f);
  if (v8 < 0x0.0p+0f) {
    v10 = v10 + 0x1.6800000000000p+8f;
  }
  if (v10 >= 0x1.6800000000000p+5f) {
    if (v10 >= 0x1.0e00000000000p+7f) {
      a2 = v6;
      if (v10 < 0x1.c200000000000p+7f) {
        goto LABEL_20;
      }
      if (v10 >= 0x1.3b00000000000p+8f) {
        v12 = 1;
        v11 = 0;
      }
      else {
        v12 = 0;
        v11 = 1;
      }
      goto LABEL_9;
    }
    v11 = 0;
    v12 = 0;
  }
  else {
    v11 = 0;
    v12 = 1;
  }
  a2 = v6;
LABEL_9:
  v13 = 0x100000008000402uLL >> ((8 * a2 - 8) & 0xF8);
  if ((((_BYTE)v13 - 1) & 0xF8) != 0) {
    v14 = 0;
  }
  else {
    v14 = 0x100000008000402uLL >> (8 * ((unsigned __int8)v13 - 1));
  }
  v15 = 0x100000008000402uLL >> (8 * (v14 - 1));
  if (((v14 - 1) & 0xF8) != 0) {
    LOBYTE(v15) = 0;
  }
  if ((v12 & 1) != 0) {
    v16 = v14;
  }
  else {
    v16 = v15;
  }
  if ((v11 & 1) != 0) {
    a2 = 0x100000008000402uLL >> ((8 * a2 - 8) & 0xF8);
  }
  else {
    a2 = v16;
  }
LABEL_20:
  v17 = VTarget_7797e0((_DWORD*)(v4 + 8), a2);
  if ((v17 & 0x80000000) != 0 || v17 == *(_DWORD*)(a1 + 272)) {
    return 0;
  }
  v19 = *v3;
  *(_DWORD*)(a1 + 272) = v17;
  game_map_VTarget_EnumerateSubTarget(v19 + 8, v17);
  v20 = *(_DWORD*)(a1 + 276);
  if ((v20 & 0x80000000) != 0 ||
      (v21 = *v3, *(char*)(*v3 + 12LL * v20 + 12413) < 0) ||
      *(char*)(*v3 + 12LL * v20 + 12414) < 0) {
    v20 = *(_DWORD*)(a1 + 272);
    if ((v20 & 0x80000000) != 0) {
      v23 = GameData_212d208;
      goto LABEL_34;
    }
    v21 = *v3;
    v22 = 64;
  }
  else {
    v22 = 12408;
  }
  v23 = (_BYTE*)(v21 + v22 + 12LL * v20 + 4);
LABEL_34:
  game_map_78d280_rt_alt1(a1, v23);
  return 1;
}

__int64 ProcMapSeqTargetSelect_78e5d0(__int64 a1)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  unsigned int v1;
  __int64* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  _DWORD* v8;
  int v9;
  __int64 v10;
  _BYTE* v11;
  int v12;
  __int64* v13;
  _WORD* v14;
  int v15;
  char* v16;
  __int64* v17;
  __int64* v18;
  int v19;
  int v20;
  int v21;
  int v22;
  __int64* v23;
  __int64 v24;
  unsigned int v25;
  __int64 v26;
  __int64 v27;
  unsigned int v28;
  bool v29;
  unsigned int v30;
  __int64 v31;
  _DWORD* v32;
  int v33;
  int v34;
  __int64* v35;
  int v36;
  int v37;
  int v38;
  int v39;
  __int64 v40;
  unsigned int v41;
  __int64 v42;
  __int64 v43;
  unsigned int v44;
  bool v45;
  unsigned int v46;
  __int64 v47;
  int v48;
  int v49;
  unsigned int v50;
  __int64 v51;
  __int64 v52;
  _BYTE* v53;
  int v55;

  v1 = *(_DWORD*)(a1 + 276);
  v3 = GameData_212cff0[0];
  if ((v1 & 0x80000000) != 0 ||
      (v4 = *GameData_212cff0[0],
       *(char*)(*GameData_212cff0[0] + 12LL * v1 + 12413) < 0) ||
      *(char*)(*GameData_212cff0[0] + 12LL * v1 + 12414) < 0) {
    v1 = *(_DWORD*)(a1 + 272);
    if ((v1 & 0x80000000) != 0) {
      v7 = (__int64)&GameData_1b47d78;
      goto LABEL_entry;
    }
    v4 = *GameData_212cff0[0];
    v5 = 64;
  }
  else {
    v5 = 12408;
  }
  v6 = v4 + v5;
  v7 = v6 + 12LL * v1 + 4;
LABEL_entry:
  if ((*(char*)(v7 + 1) & 0x80000000) == 0 &&
      (*(char*)(v7 + 2) & 0x80000000) == 0) {
    v8 = (_DWORD*)*GameData_212cff0[0];
    v9 = *(unsigned __int8*)(*GameData_212cff0[0] + 32);
    if (v9 == 10) {
      v10 = *(_QWORD*)(a1 + 22912);
      v12 = *(unsigned __int8*)(v7 + 5);
      v11 = (_BYTE*)(v7 + 5);
      if (v12 != 0) {
        v13 = game_UnitPool_Get_alt2(v11);
        if (v10 != 0) {
        LABEL_14:
          *(_QWORD*)(v10 + 1072) = v13;
          game_menu_BasicMenu_Unknown16defa0((float*)v10);
          goto LABEL_85;
        }
      }
      else {
        v13 = nullptr;
        if (v10 != 0) {
          goto LABEL_14;
        }
      }
      *(_QWORD*)(a1 + 22912) = GameHr_15c5b40(a1, (__int64)v13);
      goto LABEL_85;
    }
    v55 = 0;
    v14 = (_WORD*)(a1 + 11560);
    v15 = *(_DWORD*)(a1 + 272);
    if (v15 <= -1) {
      v16 = (char*)GameData_212d208;
    }
    else {
      v16 = (char*)&v8[3 * (unsigned __int64)(unsigned int)v15 + 17];
    }
    if ((v16[1] & 0x80000000) == 0 && (v16[2] & 0x80000000) == 0) {
      if ((unsigned int)(v9 - 3) < 3) {
        if (*(_QWORD*)(a1 + 22936) - *(_QWORD*)(a1 + 22928) <= 0x10u) {
          v9 = 0;
        }
        else {
          v9 = 0x100000;
        }
        if (*(_QWORD*)(a1 + 22984) - *(_QWORD*)(a1 + 22976) > 8u) {
          v9 |= 0x200000u;
        }
        goto LABEL_30;
      }
      if (v9 == 2) {
      LABEL_30:
        v55 = v9;
        goto LABEL_31;
      }
      v55 = 0;
    }
  LABEL_31:
    if (*(_BYTE*)(GameData_21cd108 + 8) != 0) {
      v17 = game_UnitPool_Get_alt2((_BYTE*)(GameData_21cd108 + 8));
      v8 = (_DWORD*)*v3;
      v18 = v17;
    }
    else {
      v18 = nullptr;
    }
    v19 = v8[5];
    v20 = v8[6];
    v21 = v8[9];
    if (*(_BYTE*)(a1 + 11561) != 0) {
      GameHr_7992e0(a1 + 304);
      GameHr_7992e0(a1 + 1064);
      GameHr_7992e0(a1 + 1824);
      GameHr_7992e0(a1 + 2584);
      *(_DWORD*)(a1 + 11544) = 0;
      *v14 = 0;
      *(_QWORD*)(a1 + 11564) = 0;
      *(_QWORD*)(a1 + 11570) = 0;
      BattleArea_8b9d00(a1 + 11584);
    }
    if (v18 != nullptr) {
      *(_QWORD*)(a1 + 328) = v18;
      *(_DWORD*)(a1 + 376) = v19;
      *(_DWORD*)(a1 + 380) = v20;
      *(_DWORD*)(a1 + 384) = v19;
      *(_DWORD*)(a1 + 388) = v20;
      v22 = *((_DWORD*)v18 + 148);
      *(_DWORD*)(a1 + 344) = v21;
      *(_DWORD*)(a1 + 392) = v22;
    }
    BattleInfo_790b00(a1 + 288, v7);
    if ((*(_DWORD*)(*v3 + 48) & 0xFFF) != 0) {
      v23 = GameData_212c880[0];
      v24 = *(_QWORD*)(*(_QWORD*)(*GameData_212c880[0] + 64) +
                       8LL * (*(_DWORD*)(*v3 + 48) & 0xFFF));
    }
    else {
      v25 = *(unsigned __int16*)(*v3 + 40);
      if (*(_WORD*)(*v3 + 40) == 0) {
        v25 = *(unsigned __int16*)game_g_empty_item_ptr;
      }
      v26 = *(_QWORD*)(*(_QWORD*)(GameData_21c99b8 + 64) + 8LL * v25);
      v27 = *(_QWORD*)(v26 + 192);
      v28 = *(unsigned __int8*)(v26 + 72);
      v29 = v27 == 0 || v28 > 7;
      if (v29 || *(_BYTE*)(v27 + 105) == 0) {
        v23 = GameData_212c880[0];
        v24 = 0;
      }
      else {
        v23 = GameData_212c880[0];
        if (*(_BYTE*)(v27 + 104) == 2) {
          v24 = 0;
        }
        else {
          v24 = v27;
        }
      }
    }
    if (*(_BYTE*)(a1 + 11561) != 0) {
      GameHr_7992e0(a1 + 304);
      GameHr_7992e0(a1 + 1064);
      GameHr_7992e0(a1 + 1824);
      GameHr_7992e0(a1 + 2584);
      *(_DWORD*)(a1 + 11544) = 0;
      *v14 = 0;
      *(_QWORD*)(a1 + 11564) = 0;
      *(_QWORD*)(a1 + 11570) = 0;
      BattleArea_8b9d00(a1 + 11584);
    }
    game_map_799aa0(a1 + 304, v24);
    v30 = *(_DWORD*)(*v3 + 52);
    if ((v30 & 0x80000000) != 0) {
      v31 = 0;
    }
    else {
      v31 =
          *(_QWORD*)(*(_QWORD*)(*GameData_212cfb8[0] + 16) + 8LL) + 144LL * v30;
    }
    v32 = (_DWORD*)(a1 + 22856);
    if (*(_BYTE*)(a1 + 11561) != 0) {
      GameHr_7992e0(a1 + 304);
      GameHr_7992e0(a1 + 1064);
      GameHr_7992e0(a1 + 1824);
      GameHr_7992e0(a1 + 2584);
      *(_DWORD*)(a1 + 11544) = 0;
      *v14 = 0;
      *(_QWORD*)(a1 + 11564) = 0;
      *(_QWORD*)(a1 + 11570) = 0;
      BattleArea_8b9d00(a1 + 11584);
    }
    game_map_799b90(a1 + 304, v31);
    v33 = VTarget_77a640(*v3 + 8);
    v34 = *(_DWORD*)(a1 + 11564);
    *(_DWORD*)(a1 + 11572) = v33;
    *(_DWORD*)(a1 + 11564) = v55 | v34 | 1;
    game_map_790ba0(a1 + 288);
    *(_BYTE*)(a1 + 11561) |= 1u;
    if (*(_BYTE*)(GameData_21cd108 + 8) != 0) {
      v35 = game_UnitPool_Get_alt2((_BYTE*)(GameData_21cd108 + 8));
    }
    else {
      v35 = nullptr;
    }
    v36 = *(_DWORD*)(*v3 + 20);
    v37 = *(_DWORD*)(*v3 + 24);
    v38 = *(_DWORD*)(*v3 + 36);
    if (*(_BYTE*)(a1 + 22873) != 0) {
      GameHr_7992e0(a1 + 11616);
      GameHr_7992e0(a1 + 12376);
      GameHr_7992e0(a1 + 13136);
      GameHr_7992e0(a1 + 13896);
      *v32 = 0;
      *(_WORD*)(a1 + 22872) = 0;
      *(_QWORD*)(a1 + 22876) = 0;
      *(_QWORD*)(a1 + 22882) = 0;
      BattleArea_8b9d00(a1 + 22896);
    }
    if (v35 != nullptr) {
      *(_QWORD*)(a1 + 11640) = v35;
      *(_DWORD*)(a1 + 11688) = v36;
      *(_DWORD*)(a1 + 11692) = v37;
      *(_DWORD*)(a1 + 11696) = v36;
      *(_DWORD*)(a1 + 11700) = v37;
      v39 = *((_DWORD*)v35 + 148);
      *(_DWORD*)(a1 + 11656) = v38;
      *(_DWORD*)(a1 + 11704) = v39;
    }
    BattleInfo_790b00(a1 + 11600, v7);
    if ((*(_DWORD*)(*v3 + 48) & 0xFFF) != 0) {
      v40 = *(_QWORD*)(*(_QWORD*)(*v23 + 64) +
                       8LL * (*(_DWORD*)(*v3 + 48) & 0xFFF));
    }
    else {
      v41 = *(unsigned __int16*)(*v3 + 40);
      if (*(_WORD*)(*v3 + 40) == 0) {
        v41 = *(unsigned __int16*)game_g_empty_item_ptr;
      }
      v42 = *(_QWORD*)(*(_QWORD*)(GameData_21c99b8 + 64) + 8LL * v41);
      v43 = *(_QWORD*)(v42 + 192);
      v44 = *(unsigned __int8*)(v42 + 72);
      v45 = v43 == 0 || v44 > 7;
      if (v45 || *(_BYTE*)(v43 + 105) == 0) {
        v40 = 0;
      }
      else if (*(_BYTE*)(v43 + 104) == 2) {
        v40 = 0;
      }
      else {
        v40 = v43;
      }
    }
    if (*(_BYTE*)(a1 + 22873) != 0) {
      GameHr_7992e0(a1 + 11616);
      GameHr_7992e0(a1 + 12376);
      GameHr_7992e0(a1 + 13136);
      GameHr_7992e0(a1 + 13896);
      *v32 = 0;
      *(_WORD*)(a1 + 22872) = 0;
      *(_QWORD*)(a1 + 22876) = 0;
      *(_QWORD*)(a1 + 22882) = 0;
      BattleArea_8b9d00(a1 + 22896);
    }
    game_map_799aa0(a1 + 11616, v40);
    v46 = *(_DWORD*)(*v3 + 52);
    if ((v46 & 0x80000000) != 0) {
      v47 = 0;
      if (*(_BYTE*)(a1 + 22873) == 0) {
      LABEL_83:
        game_map_799b90(a1 + 11616, v47);
        v48 = VTarget_77a640(*v3 + 8);
        v49 = *(_DWORD*)(a1 + 22876);
        *(_DWORD*)(a1 + 22884) = v48;
        *(_DWORD*)(a1 + 22876) = v55 | 0x31 | v49;
        game_map_790ba0(a1 + 11600);
        *(_BYTE*)(a1 + 22873) |= 1u;
        if (GameData_21cd120 != 0) {
          MapDrawManager_f09ad0(GameData_21cd120, a1 + 288, 1);
        }
        goto LABEL_85;
      }
    }
    else {
      v47 =
          *(_QWORD*)(*(_QWORD*)(*GameData_212cfb8[0] + 16) + 8LL) + 144LL * v46;
      if (*(_BYTE*)(a1 + 22873) == 0) {
        goto LABEL_83;
      }
    }
    GameHr_7992e0(a1 + 11616);
    GameHr_7992e0(a1 + 12376);
    GameHr_7992e0(a1 + 13136);
    GameHr_7992e0(a1 + 13896);
    *v32 = 0;
    *(_WORD*)(a1 + 22872) = 0;
    *(_QWORD*)(a1 + 22876) = 0;
    *(_QWORD*)(a1 + 22882) = 0;
    BattleArea_8b9d00(a1 + 22896);
    goto LABEL_83;
  }
LABEL_85:
  v50 = *(_DWORD*)(a1 + 276);
  if ((v50 & 0x80000000) != 0 ||
      (v51 = *v3, *(char*)(*v3 + 12LL * v50 + 12413) < 0) ||
      *(char*)(*v3 + 12LL * v50 + 12414) < 0) {
    v50 = *(_DWORD*)(a1 + 272);
    if ((v50 & 0x80000000) != 0) {
      v53 = &GameData_1b47d78;
      return game_map_78d280(a1, v53);
    }
    v51 = *v3;
    v52 = 64;
  }
  else {
    v52 = 12408;
  }
  v53 = (_BYTE*)(v51 + v52 + 12LL * v50 + 4);
  return game_map_78d280(a1, v53);
}

__int64 ProcMapSeqTargetSelect_78ece0(__int64 a1, long double a2)
{
  __int64* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int v7;
  void* v8;
  __int64 v9;
  void* v10;
  __int64 v11;
  int v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  struct {
    __int64 v17;
    char gap8_[4];
  } v17_;
  _BYTE v18[200];

  v3 = GameData_212cff0[0];
  v4 = *GameData_212cff0[0];
  if (*(_DWORD*)(*GameData_212cff0[0] + 36) == -1) {
  LABEL_13:
    *(_BYTE*)(a1 + 23272) =
        *(_QWORD*)(a1 + 22936) - *(_QWORD*)(a1 + 22928) < 0x11u;
    ProcMapSeqTargetSelect_78e5d0_rt(a1, a2);
    snd_Fade_Fade_10c830(v18, 0.0);
    snd_play_ff2d0((void*)(&v17_.v17), "SE_SYS_Cursor_Target",
                   "SE_SYS_Cursor_Target", v18, 0, 65537, 0, 0.0, 1.0);
    snd_Fade_Destroy_Fade(v18);
    return 1;
  }
  if (*(_BYTE*)(*GameData_212cfd0[0] + 8) != 0) {
    v5 = game_UnitPool_Get(*GameData_212cfd0[0] + 8);
    v4 = *v3;
    v6 = v5;
  }
  else {
    v6 = 0;
  }
  v7 = *(_DWORD*)(a1 + 272);
  v8 = GameData_212d208;
  v9 = v4 + 12LL * (unsigned int)v7 + 68;
  if (v7 <= -1) {
    v10 = GameData_212d208;
  }
  else {
    v10 = (void*)v9;
  }
  MapCombatPrediction_19f3aa0(a1 + 22920, v6, v10, 0, 0);
  v11 = *(_QWORD*)(a1 + 23000);
  if (v11 != 0) {
    v12 = *(_DWORD*)(a1 + 272);
    v13 = *(_QWORD*)(a1 + 23008);
    if (v12 <= -1) {
      v14 = (__int64)v8;
    }
    else {
      v14 = *v3 + 12LL * (unsigned int)v12 + 68;
    }
    game_map_anonymous_78f220(a1, v14, *(_QWORD*)(a1 + 23000),
                              *(_QWORD*)(a1 + 23008));
    v15 = GameData_21d3f58;
    *(_QWORD*)(GameData_21d3f58 + 176) = v11;
    *(_QWORD*)(v15 + 184) = v13;
    *(_BYTE*)(v15 + 192) = 0;
    goto LABEL_13;
  }
  return 0;
}

__int64 ProcMapSeqTargetSelect_78f500(__int64 a1)
{
  unsigned __int64 v1;
  unsigned __int64 v3;
  __int64 v4;
  __int64 v5;
  int v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  __int64*** v9;
  __int64** v10;
  unsigned __int64 v11;
  __int64* v12;
  __int64 v14;
  unsigned __int8* v15;
  unsigned int v16;
  bool v17;
  int v18;

  v1 = *(_QWORD*)(GameData_21cd0e8 + 24712);
  if (v1 == 0 || *(_QWORD*)(GameData_21cd0e8 + 24728) == 0) {
    return 0;
  }
  v3 = v1 - 1;
  v4 = *GameData_212cfc0[0];
  v5 = *(_QWORD*)(*GameData_212cfc0[0] + 48);
  v6 = *(_DWORD*)(v5 + 8);
  v7 = (unsigned __int16)(v6 | ((unsigned __int16)*(_DWORD*)(v5 + 12) << 8));
  if ((v1 & (v1 - 1)) != 0) {
    v8 = v7;
    if (v1 <= v7) {
      v8 = (unsigned int)v7 % (unsigned int)v1;
    }
  }
  else {
    v8 = ((_DWORD)v1 - 1) & (unsigned int)v7;
  }
  v9 = *(__int64****)(*(_QWORD*)(GameData_21cd0e8 + 24704) + 8 * v8);
  if (v9 == nullptr) {
    return 0;
  }
  v10 = *v9;
  if (v10 == nullptr) {
    return 0;
  }
  if ((v1 & v3) == 0) {
    while (1) {
      v12 = v10[1];
      if (v12 == (__int64*)v7) {
        if (*((unsigned __int16*)v10 + 8) == (_DWORD)v7) {
          goto LABEL_25;
        }
      }
      else if (((unsigned __int64)v12 & v3) != v8) {
        return 0;
      }
      v10 = (__int64**)*v10;
      if (v10 == nullptr) {
        return 0;
      }
    }
  }
  while (1) {
    v11 = (unsigned __int64)v10[1];
    if (v11 == v7) {
      break;
    }
    if (v11 >= v1) {
      v11 %= v1;
    }
    if (v11 != v8) {
      return 0;
    }
  LABEL_14:
    v10 = (__int64**)*v10;
    if (v10 == nullptr) {
      return 0;
    }
  }
  if (*((unsigned __int16*)v10 + 8) != (_DWORD)v7) {
    goto LABEL_14;
  }
LABEL_25:
  v14 = GameData_21cd108;
  *(_BYTE*)(GameData_21cd108 + 313) = v6;
  *(_BYTE*)(v14 + 314) = *(_DWORD*)(*(_QWORD*)(v4 + 48) + 12LL);
  if (GameData_21cf830 != 0) {
    *(_DWORD*)(GameData_21cf830 + 152) = 26;
  }
  *(_BYTE*)(v4 + 24) = 0;
  *(_DWORD*)(a1 + 152) = 8;
  v15 = *(unsigned __int8**)(a1 + 16);
  if (v15 != nullptr) {
    v16 = *v15;
    v17 = v16 > 0x10;
    v18 = (1 << v16) & 0x1CE00;
    if (!v17 && v18 != 0) {
      *(_WORD*)(a1 + 136) |= 0x80u;
    }
  }
  return 1;
}

__int64 ProcMapSeqTargetSelect_Destructor(__int64 a1, long double a2)
{
  _QWORD* v3;
  __int64* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v10;
  int v11;
  __int64 v12;
  __int64* v13;
  _QWORD* v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  bool v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  unsigned int v30;
  __int128 v31;
  _QWORD* v32;
  __int64 v33;
  _QWORD* v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  _QWORD* v38;
  __int64 v39;
  _QWORD* v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  void (***v50)(_QWORD);
  void (***v51)(_QWORD);
  void (***v52)(_QWORD);
  __int64 v53;
  _QWORD* v54;
  __int64 v55;
  _QWORD* v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  __int64* v68;
  __int64* v69;
  __int64 v70;
  _QWORD* v71;
  __int64 v72;
  __int64 v74;
  int v75;

  *(_QWORD*)a1 = game_map_anonymous_ProcMapSeqTargetSelect_vtable;
  *(_QWORD*)(a1 + 208) = GameData_1f983e0;
  v3 = *(_QWORD**)GameData_212d020[0];
  v4 = GameData_212cff0[0];
  if (*(_QWORD*)GameData_212d020[0] != 0) {
    if (v3[10] != 0) {
      v5 = v3[11];
      v3[10] = 0;
      v3[11] = 0;
      if (v5 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                                      0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
        std___1___shared_weak_count___release_weak(v5);
      }
      ++v3[23];
    }
    if (*(_BYTE*)(*v4 + 37100) == 1) {
      v6 = v3[16];
      if (*(_BYTE*)(v6 + 56) == 1) {
        *(_BYTE*)(v6 + 56) = 0;
      }
      if (v3[12] != 0) {
        v7 = v3[13];
        v3[12] = 0;
        v3[13] = 0;
        if (v7 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                                        0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
          std___1___shared_weak_count___release_weak(v7);
        }
        ++v3[22];
      }
    }
  }
  *(_QWORD*)(*(_QWORD*)GameData_212d220[0] + 152LL) = 0;
  if (*(_BYTE*)(*v4 + 37100) == 1 && *(_BYTE*)(*GameData_212cfd0[0] + 8) != 0) {
    v8 = game_UnitPool_Get(*GameData_212cfd0[0] + 8);
    if (v8 != 0) {
      v9 = *(_DWORD*)(a1 + 280);
      if ((v9 & 0x80000000) == 0) {
        v10 = *GameData_212ce98[0];
        v11 = *(_DWORD*)(a1 + 284);
        *(_BYTE*)(v8 + 584) = v9;
        *(_BYTE*)(v8 + 585) = v11;
        v12 = *(_QWORD*)(v10 + 96);
        Image_72b4a0(v12);
        Image_72b6c0(v12);
        Image_72a260(*(_QWORD*)(v10 + 152));
        *(_QWORD*)(a1 + 280) = -1;
      }
    }
  }
  v13 = GameData_212cfc8[0];
  v14 = *(_QWORD**)(*GameData_212cfc8[0] + 432);
  v15 = v14[59] + v14[58] - 1LL;
  Camera_7bfee0(v14, *(float*)(*(_QWORD*)(v14[55] + 8 * (v15 >> 10)) +
                               4 * (v15 & 0x3FF)));
  v17 = v14[55];
  v16 = v14[56];
  v18 = v16 - v17;
  v19 = v16 == v17;
  v21 = v14[58];
  v20 = v14[59];
  v22 = (v18 << 7) - 1;
  if (v19) {
    v22 = 0;
  }
  v14[59] = v20 - 1;
  if ((unsigned __int64)(v22 - (v20 + v21) + 1) >= 0x800) {
    v23 = *(_QWORD*)(v16 - 8);
    if (v23 != 0) {
      v24 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v24 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v24, v23);
      v16 = v14[56];
    }
    v14[56] = v16 - 8;
  }
  v25 = *v13;
  v75 = 0;
  v26 = *(_QWORD*)(v25 + 432);
  if (*(_BYTE*)(v26 + 120) == 1) {
    (*(void (**)(__int64, double, double))(*(_QWORD*)(v26 + 96) + 24LL))(
        v26 + 96, 0.0, 0.0);
    *(_DWORD*)(v26 + 104) = 0;
  LABEL_35:
    *(_DWORD*)(v26 + 108) = 0;
    *(_WORD*)(v26 + 120) = 256;
    goto LABEL_36;
  }
  if (*(float*)(v26 + 104) > 0.75) {
    (*(void (**)(__int64))(*(_QWORD*)(v26 + 96) + 16LL))(v26 + 96);
    v27 = *(_QWORD*)(v26 + 96);
    v28 = v26 + 96;
  LABEL_34:
    (*(void (**)(__int64))(v27 + 24))(v28);
    *(_DWORD*)(v26 + 104) = 1061158912;
    goto LABEL_35;
  }
  if (((*(__int64 (**)(__int64, int*, __int64))(*(_QWORD*)(v26 + 96) + 8LL))(
           v26 + 96, &v75, v26 + 128) &
       1) != 0) {
    (*(void (**)(__int64))(*(_QWORD*)(v26 + 96) + 16LL))(v26 + 96);
    v27 = *(_QWORD*)(v26 + 96);
    v28 = v26 + 96;
    goto LABEL_34;
  }

LABEL_36:
  v29 = *(_QWORD*)(*GameData_212cfc0[0] + 48);
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                            memory_order_acquire) &
       1) == 0 &&
      (unsigned int)__cxa_guard_acquire(&GameData_21a6130) != 0) {
    v74 = *((_QWORD*)GameData_212c540 + 1);
    *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
    *((_QWORD*)&GameData_21a6120 + 1) = v74;
    __cxa_guard_release(&GameData_21a6130);
  }
  *(_DWORD*)(v29 + 168) = 0;
  v30 = DWORD2(GameData_21a6120);
  *(_QWORD*)(v29 + 144) = GameData_21a6120;
  v31 = *(_OWORD*)(v29 + 144);
  *((_QWORD*)&v31 + 1) = v30;
  *(_OWORD*)(v29 + 144) = v31;
  GameHr_1553220(1);
  v32 = *(_QWORD**)(a1 + 23248);
  if (v32 != nullptr) {
    v33 = fw_memory_g_heap_manager_ptr;
    do {
      v34 = (_QWORD*)*v32;
      if (*(_QWORD*)(*(_QWORD*)v33 + 200LL) != 0) {
        v35 = 128;
      }
      else {
        v35 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v33 + v35, v32);
      v32 = v34;
    } while (v34 != nullptr);
  }
  v36 = *(_QWORD*)(a1 + 23232);
  *(_QWORD*)(a1 + 23232) = 0;
  if (v36 != 0) {
    v37 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v37 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v37,
                                  v36);
  }
  v38 = *(_QWORD**)(a1 + 23208);
  if (v38 != nullptr) {
    v39 = fw_memory_g_heap_manager_ptr;
    do {
      v40 = (_QWORD*)*v38;
      if (*(_QWORD*)(*(_QWORD*)v39 + 200LL) != 0) {
        v41 = 128;
      }
      else {
        v41 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v39 + v41, v38);
      v38 = v40;
    } while (v40 != nullptr);
  }
  v42 = *(_QWORD*)(a1 + 23192);
  *(_QWORD*)(a1 + 23192) = 0;
  if (v42 != 0) {
    v43 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v43 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v43,
                                  v42);
  }
  v44 = *(_QWORD*)(a1 + 23168);
  if (v44 != 0) {
    *(_QWORD*)(a1 + 23176) = v44;
    v45 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v45 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v45,
                                  v44);
  }
  v46 = *(_QWORD*)(a1 + 23144);
  if (v46 != 0) {
    *(_QWORD*)(a1 + 23152) = v46;
    v47 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v47 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v47,
                                  v46);
  }
  v48 = *(_QWORD*)(a1 + 23120);
  if (v48 != 0) {
    *(_QWORD*)(a1 + 23128) = v48;
    v49 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v49 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v49,
                                  v48);
  }
  v50 = *(void (****)(_QWORD))(a1 + 23096);
  if (v50 != nullptr) {
    v51 = *(void (****)(_QWORD))(a1 + 23104);
    if (v50 == v51) {
      goto LABEL_73;
    }
    do {
      v51 -= 4637;
      (**v51)(v51);
    } while (v51 != v50);
    v52 = *(void (****)(_QWORD))(a1 + 23096);
    *(_QWORD*)(a1 + 23104) = v50;
    v50 = v52;
    if (v52 != nullptr) {
    LABEL_73:
      v53 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v53 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v53, v50);
    }
  }
  v54 = *(_QWORD**)(a1 + 23072);
  *(_QWORD*)(a1 + 22920) = GameData_212d228[0] + 16;
  if (v54 != nullptr) {
    v55 = fw_memory_g_heap_manager_ptr;
    do {
      v56 = (_QWORD*)*v54;
      if (*(_QWORD*)(*(_QWORD*)v55 + 200LL) != 0) {
        v57 = 128;
      }
      else {
        v57 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v55 + v57, v54);
      v54 = v56;
    } while (v56 != nullptr);
  }
  v58 = *(_QWORD*)(a1 + 23056);
  *(_QWORD*)(a1 + 23056) = 0;
  if (v58 != 0) {
    v59 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v59 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v59,
                                  v58);
  }
  v60 = *(_QWORD*)(a1 + 22976);
  *(_QWORD*)(a1 + 22920) = GameData_212d230[0] + 16;
  if (v60 != 0) {
    *(_QWORD*)(a1 + 22984) = v60;
    v61 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v61 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v61,
                                  v60);
  }
  v62 = *(_QWORD*)(a1 + 22952);
  if (v62 != 0) {
    *(_QWORD*)(a1 + 22960) = v62;
    v63 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v63 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v63,
                                  v62);
  }
  v64 = *(_QWORD*)(a1 + 22928);
  if (v64 != 0) {
    *(_QWORD*)(a1 + 22936) = v64;
    v65 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v65 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v65,
                                  v64);
  }
  v66 = GameData_212d238[0] + 16;
  *(_QWORD*)(a1 + 11600) = GameData_212d238[0] + 16;
  v67 = *(_QWORD*)(a1 + 22904);
  v68 = GameData_212da50[0] + 2;
  *(_QWORD*)(a1 + 22896) = GameData_212da50[0] + 2;
  if (v67 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v67 + 8LL))(v67);
    *(_QWORD*)(a1 + 22904) = 0;
  }
  v69 = GameData_212d258[0] + 2;
  *(_QWORD*)(a1 + 11608) = GameData_212d258[0] + 2;
  BattleSide_Destructor(a1 + 13896);
  BattleSide_Destructor(a1 + 13136);
  BattleSide_Destructor(a1 + 12376);
  BattleSide_Destructor(a1 + 11616);
  v70 = *(_QWORD*)(a1 + 11592);
  *(_QWORD*)(a1 + 288) = v66;
  *(_QWORD*)(a1 + 11584) = v68;
  if (v70 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v70 + 8LL))(v70);
    *(_QWORD*)(a1 + 11592) = 0;
  }
  *(_QWORD*)(a1 + 296) = v69;
  BattleSide_Destructor(a1 + 2584);
  BattleSide_Destructor(a1 + 1824);
  BattleSide_Destructor(a1 + 1064);
  BattleSide_Destructor(a1 + 304);
  v71 = *(_QWORD**)(a1 + 192);
  *(_QWORD*)a1 = GameData_1f98468;
  if (v71 == (_QWORD*)(a1 + 160)) {
    v72 = 32;
  }
  else {
    if (v71 == nullptr) {
      goto LABEL_107;
    }
    v72 = 40;
  }
  (*(void (**)(__int64))(*v71 + v72))((__int64)v71);

LABEL_107:
  game_map_g_map_sequence = 0;
  *(_QWORD*)a1 = GameData_212c608[0] + 16;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister(a1);
  return _ZNSt3__15dequeIPN4game11UnrecoveredILj0EEENS_9allocatorIS4_EEED2B8nn210108Ev(
      a1 + 88);
}

__int64 ProcMapSeqTargetSelect_78ee60(__int64 a1, char a2, char a3)
{
  // The result handle the callee writes through x8.
  __int64 x8_handle_[2];
  int v3;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  __int64 v15;
  __int64 v16;
  unsigned int v17;
  __int64 v19;
  int v20;
  int v21;
  int* v22;
  int v23;
  int v24;
  bool v25;
  int v26;
  int v27;
  __int64 result;
  int* v29;
  char* v30;
  __int64 v31;
  __int64 v32;
  __int16 v33;
  __int16 v34;
  char* v35;
  __int64 v36;
  __int64 v37;
  unsigned int v38;
  char* v39;
  _QWORD v40[26];

  v3 = *(_DWORD*)(a1 + 272);
  v7 = GameData_212cff0[0];
  v8 = *GameData_212cff0[0];
  if ((*(_DWORD*)(*GameData_212cff0[0] + 48) & 0xFFF) != 0) {
    v9 = *(_QWORD*)(*(_QWORD*)(GameData_21c99b0 + 64) +
                    8LL * (*(_DWORD*)(*GameData_212cff0[0] + 48) & 0xFFF));
    if (v9 == 0) {
      goto LABEL_16;
    }
    v10 = *(unsigned __int8*)(v9 + 105);
  }
  else {
    v14 = *(unsigned __int16*)(v8 + 40);
    if (*(_WORD*)(v8 + 40) == 0) {
      v14 = *(unsigned __int16*)game_g_empty_item_ptr;
    }
    v15 = *(_QWORD*)(*(_QWORD*)(GameData_21c99b8 + 64) + 8LL * v14);
    v16 = *(_QWORD*)(v15 + 192);
    v17 = *(unsigned __int8*)(v15 + 72);
    if (v16 == 0 || v17 > 7) {
      goto LABEL_16;
    }
    v10 = *(unsigned __int8*)(v16 + 105);
    if (*(_BYTE*)(v16 + 105) == 0 || *(_BYTE*)(v16 + 104) == 2) {
      goto LABEL_16;
    }
  }
  if ((unsigned int)(v10 - 2) < 3) {
    v11 = *(_DWORD*)(a1 + 276);
    if ((v11 & 0x80000000) != 0) {
      return 0;
    }
    v12 = game_map_VTarget_GetSubDataNextSelect(v8 + 8, v11, a2 & 1, a3 & 1);
    if (v12 == *(_DWORD*)(a1 + 276)) {
      return 0;
    }
    v13 = v12;
    snd_Fade_Fade_10c830_alt1((__int64)v40, 0x0.0p+0f);
    snd_play_ff2d0_alt1((void*)x8_handle_, (__int64)"SE_SYS_Cursor_Target",
                        (__int64)"SE_SYS_Cursor_Target", 0x0.0p+0f,
                        0x1.0000000000000p+0f, (__int64)v40, 0, 0x10001u, 0);
    snd_Fade_Destroy_Fade_alt1(v40);
    *(_DWORD*)(a1 + 276) = v13;
    ProcMapSeqTargetSelect_78e5d0_hr(a1);
    goto LABEL_30;
  }
LABEL_16:
  if (v3 < 0) {
    return 0;
  }
  if ((GameHr_a15d40(v8 + 8) & 1) == 0 ||
      (v19 = *v7 + 12LL * *(int*)(a1 + 272), (v20 = *(char*)(v19 + 69)) < 0) ||
      (v21 = *(char*)(v19 + 70)) < 0 ||
      ((v22 = GameHr_a158e0((_QWORD*)(a1 + 23096), v20, v21, a2 & 1, a3 & 1),
        v23 = *(char*)v22, v24 = *((char*)v22 + 1), v23 >= 1)
           ? (v25 = v24 < 1)
           : (v25 = true),
       v25)) {
  LABEL_25:
    v26 = VTarget_77a0c0(*v7 + 8, *(_DWORD*)(a1 + 272), a2 & 1, a3 & 1);
    if (v26 == *(_DWORD*)(a1 + 272)) {
      return 0;
    }
    v27 = v26;
    snd_Fade_Fade_10c830_alt1((__int64)v40, 0x0.0p+0f);
    snd_play_ff2d0_alt1((void*)x8_handle_, (__int64)"SE_SYS_Cursor_Target",
                        (__int64)"SE_SYS_Cursor_Target", 0x0.0p+0f,
                        0x1.0000000000000p+0f, (__int64)v40, 0, 0x10001u, 0);
    snd_Fade_Destroy_Fade_alt1(v40);
    *(_DWORD*)(a1 + 272) = v27;
    goto LABEL_27;
  }
  v29 = v22;
  v30 = VTarget_779520((_QWORD*)(*v7 + 8), v23, v24);
  if (v30[1] < 0 || v30[2] < 0) {
    v31 = *(_QWORD*)(a1 + 23096);
    v32 = *(_QWORD*)(a1 + 23104);
    if (v31 != v32) {
      v33 = *(char*)v29;
      v34 = *((char*)v29 + 1);
      while (1) {
        v35 = VTarget_779520((_QWORD*)v31, v33, v34);
        if ((v35[1] & 0x80000000) == 0 && (v35[2] & 0x80000000) == 0) {
          break;
        }
        v31 += 37096;
        if (v31 == v32) {
          goto LABEL_25;
        }
      }
      v36 = *v7;
      *(_BYTE*)(*v7 + 32) = *(_BYTE*)(v31 + 24);
      v37 = ITarget_7730f0(v31);
      v38 = v37 != 0 ? *(_DWORD*)(v36 + 48) & 0xFFFFF000 |
                           *(_WORD*)(v37 + 16) & 0xFFF
                     : *(_DWORD*)(v36 + 48) & 0xFFFFF000;
      *(_DWORD*)(v36 + 48) = v38;
      if (((*(__int64 (**)(__int64))(*(_QWORD*)(v36 + 8) + 24LL))(v36 + 8) &
           1) != 0) {
        v39 =
            VTarget_779520((_QWORD*)(*v7 + 8), *(char*)v29, *((char*)v29 + 1));
        if ((v39[1] & 0x80000000) == 0 && (v39[2] & 0x80000000) == 0) {
          *(_DWORD*)(a1 + 272) = (unsigned __int8)*v39;
          ProcMapSeqTargetSelect_78e5d0_hr(a1);
          BattleInfoWindow_183fa50();
          goto LABEL_30;
        }
      }
    }
    goto LABEL_25;
  }
  *(_DWORD*)(a1 + 272) = (unsigned __int8)*v30;
LABEL_27:
  ProcMapSeqTargetSelect_78e5d0_hr(a1);
  if (GameData_21d3f58 != 0) {
    *(_BYTE*)(GameData_21d3f58 + 296) = 1;
    if (GameData_21f1e08 != 0) {
      game_gameui_18ae960((_QWORD*)GameData_21f1e08, 0);
    }
  }
LABEL_30:
  if ((ProcMapSeqTargetSelect_78ece0_alt1(a1) & 1) != 0) {
    return 1;
  }
  *(_DWORD*)(a1 + 272) = v3;
  ProcMapSeqTargetSelect_78e5d0_hr(a1);
  if (GameData_21d3f58 != 0) {
    *(_BYTE*)(GameData_21d3f58 + 296) = 1;
    result = GameData_21f1e08;
    if (GameData_21f1e08 == 0) {
      return result;
    }
    game_gameui_18ae960((_QWORD*)GameData_21f1e08, 0);
  }
  return 0;
}

bool ProcMapSeqTargetSelect_78f220(__int64 a1, int* a2, unsigned __int16* a3,
                                   __int64 a4)
{
  // The result handle the callee writes through x8.
  __int64 x8_handle_[2];
  __int64* v8;
  __int64* v9;
  __int64 v10;
  unsigned int v11;
  __int64* v12;
  __int64 v13;
  __int64* v14;
  __int16 v15;
  __int64 v16;
  char* v17;
  __int64 v18;
  __int64 v19;
  unsigned int v20;
  bool v21;
  char v24;
  __int64 v25;
  unsigned int v26;
  __int64 v27;
  __int64 v28;
  const char* v29;
  __int64 v31[2];
  _QWORD v32[25];

  v31[0] = (__int64)a3;
  v31[1] = a4;
  if (a3 == nullptr) {
    return a3 != nullptr;
  }
  v8 = GameData_212cfd0[0];
  v9 = game_UnitPool_Get_alt3((_BYTE*)(*GameData_212cfd0[0] + 8));
  v10 = *v8;
  v11 = MapCombatPrediction_19f2a10(a1 + 22920, (__int64)v9, v31);
  v12 = game_UnitPool_Get_alt3((_BYTE*)(v10 + 8));
  game_Unit_EquipItem_6d8f40((__int64)v12, v11);
  v13 = GameData_21cd0e8;
  *(_DWORD*)(GameData_21cd0e8 + 36) = v11;
  if ((v11 & 0x80000000) != 0) {
    *(_QWORD*)(v13 + 40) = 0;
    if (a4 != 0) {
      goto LABEL_7;
    }
  LABEL_10:
    v18 = *(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) + 8LL * *a3);
    v19 = *(_QWORD*)(v18 + 192);
    v20 = *(unsigned __int8*)(v18 + 72);
    v21 = v19 == 0 || v20 > 7;
    if (v21 || *(_BYTE*)(v19 + 105) == 0 || *(_BYTE*)(v19 + 104) == 2) {
      if (*(_BYTE*)(v18 + 73) != 7 &&
              ((1LL << *(_BYTE*)(v18 + 73)) & 0x7DC) == 0 ||
          v20 >= 8) {
        v24 = 3;
      }
      else {
        v24 = 4;
      }
      v25 = GameData_21cd0e8;
      *(_BYTE*)(GameData_21cd0e8 + 32) = v24;
      *(_DWORD*)(v25 + 48) &= 0xFFFFF000;
    }
    else {
      v25 = GameData_21cd0e8;
      *(_BYTE*)(GameData_21cd0e8 + 32) = 4;
      *(_DWORD*)(v25 + 48) =
          *(_DWORD*)(v25 + 48) & 0xFFFFF000 | *(_WORD*)(v19 + 16) & 0xFFF;
    }
    v17 = VTarget_778d60((__int64*)(v25 + 8), a2);
    if (v17[1] < 0) {
      goto LABEL_29;
    }
  LABEL_27:
    if ((v17[2] & 0x80000000) == 0) {
      v26 = (unsigned __int8)*v17;
      v27 = GameData_21cd0e8;
      *(_DWORD*)(a1 + 272) = v26;
      *(_QWORD*)(a1 + 23032) = v27 + 12LL * v26 + 68;
    }
    goto LABEL_29;
  }
  if (*(_BYTE*)(v13 + 16) != 0 &&
      game_UnitPool_Get_alt3((_BYTE*)(v13 + 16)) != nullptr) {
    v14 = &game_UnitPool_Get_alt3((_BYTE*)(v13 + 16))[v11];
    v15 = *((_WORD*)v14 + 414);
    *(_BYTE*)(v13 + 42) = *((_BYTE*)v14 + 830);
    *(_WORD*)(v13 + 40) = v15;
    *(_BYTE*)(v13 + 43) = *((_BYTE*)v14 + 831);
    *(_DWORD*)(v13 + 44) = *((_DWORD*)v14 + 208);
  }
  if (a4 == 0) {
    goto LABEL_10;
  }
LABEL_7:
  v16 = GameData_21cd0e8;
  *(_BYTE*)(GameData_21cd0e8 + 32) = 5;
  *(_DWORD*)(v16 + 48) =
      *(_DWORD*)(v16 + 48) & 0xFFFFF000 | *(_WORD*)(a4 + 16) & 0xFFF;
  v17 = VTarget_778980((__int64*)(v16 + 8), a4, a2);
  if ((v17[1] & 0x80000000) == 0) {
    goto LABEL_27;
  }
LABEL_29:
  v28 = GameData_21d3f58;
  if (*(unsigned __int16**)(GameData_21d3f58 + 176) != a3) {
    snd_Fade_Fade_10c830_alt1((__int64)v32, 0x0.0p+0f);
    snd_play_ff2d0_alt1((void*)x8_handle_, (__int64)"SE_SYS_Weapon_Change",
                        (__int64)"SE_SYS_Weapon_Change", 0x0.0p+0f,
                        0x1.0000000000000p+0f, (__int64)v32, 0, 0x10001u, 0);
    snd_Fade_Destroy_Fade_alt1(v32);
  }
  if (*(_QWORD*)(v28 + 184) != a4) {
    snd_Fade_Fade_10c830_alt1((__int64)v32, 0x0.0p+0f);
    if (a4 != 0) {
      v29 = "SE_SYS_Skill_Equip";
    }
    else {
      v29 = "SE_SYS_Skill_Remove";
    }
    snd_play_ff2d0_alt1((void*)x8_handle_, (__int64)v29, (__int64)v29,
                        0x0.0p+0f, 0x1.0000000000000p+0f, (__int64)v32, 0,
                        0x10001u, 0);
    snd_Fade_Destroy_Fade_alt1(v32);
  }
  *(_QWORD*)(v28 + 176) = a3;
  *(_QWORD*)(v28 + 184) = a4;
  *(_BYTE*)(v28 + 192) = 0;
  ProcMapSeqTargetSelect_78e5d0_hr(a1);
  return a3 != nullptr;
}

#pragma GCC visibility pop
