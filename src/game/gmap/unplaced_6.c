#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_DWORD* game_gameui_157b310(__int64*, unsigned __int16*, __int64);
__attribute__((swiftcall)) void GameHr_ae1fe0(PSEUDO_X8, __int64);
__attribute__((swiftcall)) void
game_gmap_TroopMgr_GetEncountEnemyList(PSEUDO_X8, __int64(__fastcall*)());
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control8StatusHPEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, _QWORD*);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control7JobIconEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, _QWORD*);
__attribute__((swiftcall)) void
_ZN2ui14LayoutAccessor10GetControlIN4game6gameui7control9StatusNumEEENSt3__18weak_ptrIT_EERKNS6_17basic_string_viewIcNS6_11char_traitsIcEEEE(
    PSEUDO_X8, __int64*, _QWORD*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__attribute__((swiftcall)) void TroopMgr_134b820(PSEUDO_X8, __int64);
__int64*
_ZNSt3__16vectorIPN4game11UnrecoveredILj3EEENS_9allocatorIS4_EEE18__assign_with_sizeB8nn210108IPS4_S9_EEvT_T0_l(
    __int64* result, __int64, __int64, unsigned __int64);
__int64 ProcBeforeEncountSeq_154eaa0();
__int64 GameHr_1840740(__int64, unsigned int, __int64, unsigned __int8, char);
__int64 GameHr_154e870();
__int64 GameHr_154e8a0();
__int64 ProcBeforeEncountSeq_154e9c0();
__int64 _Z16GameStub_154ea10m();
__int64 ProcBeforeEncountSeq_154ea40();
__int64 ProcBeforeEncountSeq_154eda0();
__int64 ProcBeforeEncountSeq_154ee80();
__int64 game_gmap_ProcBeforeEncountSeq_WaitEncountMotionTick();
__int64 GameHr_18422d0(__int64, __int64, unsigned int);
__int64 GameHr_ae0560();
__int64 JobIcon_19a8c50(__int64, __int64);
__int64 LayoutAccessor_1562cf0(__int64 result, const char*);
__int64 ProcBeforeEncountSeq_154f0e0();
__int64 ProcInst_657850(__int64, __int64, __int64, char, __int64);
__int64 StatusHP_18920d0(_QWORD*, __int64, char);
__int64 StatusNum_1890220(__int64, unsigned int, unsigned int, unsigned int,
                          char, char, int);
__int64 UnitItemList_710640(__int64);
__int64 UnitItemList_710b30(__int64);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_ProcInst_Register(__int64);
__int64 game_gmap_1340560(__int64 result, char);
__int64 game_gmap_154e7f0();
__int64 game_gmap_ProcBeforeEncountSeq_EndStartBattle();
__int64 game_gmap_ProcBeforeEncountSeq_HideAnimal();
__int64 game_gmap_TroopMgr_PlayEncountMotion();
__int64 memmove(__int64, __int64, unsigned __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
__int64 wmemchr(__int64, unsigned int, unsigned __int64);
char* GameHr_67ed20(_QWORD*);
char* TroopMgr_1353fb0(__int64*, __int64, char*);
char* game_util_Format(const char*, ...);
extern _UNKNOWN GameData_2257a60;
extern __int64 (*Camera_13156b0_ptr[2])();
extern __int64 (*Camera_13156f0_ptr)();
extern __int64 (*GameData_204d688[])();
extern __int64 (*GameData_212c710[3])();
extern __int64 (*GameData_212d298)();
extern __int64 (*game_gmap_ProcBeforeEncountSeq_vtable[])();
extern __int64* GameData_212c790;
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212d728[2];
extern __int64* game_g_empty_item_ptr;
extern __int64 GameData_212c608[2];
extern __int64 GameData_212c7a0[13];
extern __int64 GameData_212d690;
extern __int64 GameData_21c96e8;
extern __int64 GameData_22575a8;
extern __int64 GameData_22575b0;
extern __int64 GameData_22575c8;
extern __int64 GameData_22575d8;
extern __int64 GameData_22575e8;
extern __int64 GameData_22575f0;
extern __int64 GameData_2257608;
extern __int64 GameData_2257618;
extern __int64 GameData_2257628;
extern __int64 GameData_2257630;
extern __int64 GameData_2257638;
extern __int64 GameData_2257648;
extern __int64 GameData_2257658;
extern __int64 GameData_2257668;
extern __int64 GameData_2257670;
extern __int64 GameData_2257678;
extern __int64 GameData_2257688;
extern __int64 GameData_2257698;
extern __int64 GameData_22576a8;
extern __int64 GameData_22576b0;
extern __int64 GameData_22576c8;
extern __int64 GameData_22576d8;
extern __int64 GameData_22576e8;
extern __int64 GameData_22576f0;
extern __int64 GameData_22576f8;
extern __int64 GameData_2257708;
extern __int64 GameData_2257718;
extern __int64 GameData_2257728;
extern __int64 GameData_2257730;
extern __int64 GameData_2257738;
extern __int64 GameData_2257748;
extern __int64 GameData_2257758;
extern __int64 GameData_2257768;
extern __int64 GameData_2257770;
extern __int64 GameData_2257778;
extern __int64 GameData_2257788;
extern __int64 GameData_2257798;
extern __int64 GameData_22577a8;
extern __int64 GameData_22577b0;
extern __int64 GameData_22577b8;
extern __int64 GameData_22577c8;
extern __int64 GameData_22577d8;
extern __int64 GameData_22577e8;
extern __int64 GameData_22577f0;
extern __int64 GameData_22577f8;
extern __int64 GameData_2257808;
extern __int64 GameData_2257818;
extern __int64 GameData_2257828;
extern __int64 GameData_2257830;
extern __int64 GameData_2257838;
extern __int64 GameData_2257848;
extern __int64 GameData_2257858;
extern __int64 GameData_2257868;
extern __int64 GameData_2257870;
extern __int64 GameData_2257878;
extern __int64 GameData_2257888;
extern __int64 GameData_2257898;
extern __int64 GameData_22578a8;
extern __int64 GameData_22578b0;
extern __int64 GameData_22578b8;
extern __int64 GameData_22578c8;
extern __int64 GameData_22578d8;
extern __int64 GameData_22578e8;
extern __int64 GameData_22578f0;
extern __int64 GameData_22578f8;
extern __int64 GameData_2257908;
extern __int64 GameData_2257918;
extern __int64 GameData_2257928;
extern __int64 GameData_2257930;
extern __int64 GameData_2257938;
extern __int64 GameData_2257948;
extern __int64 GameData_2257958;
extern __int64 GameData_2257968;
extern __int64 GameData_2257970;
extern __int64 GameData_2257988;
extern __int64 GameData_2257998;
extern __int64 GameData_22579a8;
extern __int64 GameData_22579b0;
extern __int64 GameData_22579c8;
extern __int64 GameData_22579d8;
extern __int64 GameData_22579e8;
extern __int64 GameData_22579f0;
extern __int64 GameData_22579f8;
extern __int64 GameData_2257a08;
extern __int64 GameData_2257a18;
extern __int64 GameData_2257a28;
extern __int64 GameData_2257a30;
extern __int64 GameData_2257a38;
extern __int64 GameData_2257a48;
extern __int64 GameData_2257a58;
extern __int64 fw_memory_g_heap_manager_ptr;
extern char GameData_22575a0;
extern char GameData_22575e0;
extern char GameData_2257620;
extern char GameData_2257660;
extern char GameData_22576a0;
extern char GameData_22576e0;
extern char GameData_2257720;
extern char GameData_2257760;
extern char GameData_22577a0;
extern char GameData_22577e0;
extern char GameData_2257820;
extern char GameData_2257860;
extern char GameData_22578a0;
extern char GameData_22578e0;
extern char GameData_2257920;
extern char GameData_2257960;
extern char GameData_22579a0;
extern char GameData_22579e0;
extern char GameData_2257a20;
extern int GameData_22575c0;
extern int GameData_22575d0;
extern int GameData_2257600;
extern int GameData_2257610;
extern int GameData_2257640;
extern int GameData_2257650;
extern int GameData_2257680;
extern int GameData_2257690;
extern int GameData_22576c0;
extern int GameData_22576d0;
extern int GameData_2257700;
extern int GameData_2257710;
extern int GameData_2257740;
extern int GameData_2257750;
extern int GameData_2257780;
extern int GameData_2257790;
extern int GameData_22577c0;
extern int GameData_22577d0;
extern int GameData_2257800;
extern int GameData_2257810;
extern int GameData_2257840;
extern int GameData_2257850;
extern int GameData_2257880;
extern int GameData_2257890;
extern int GameData_22578c0;
extern int GameData_22578d0;
extern int GameData_2257900;
extern int GameData_2257910;
extern int GameData_2257940;
extern int GameData_2257950;
extern int GameData_2257980;
extern int GameData_2257990;
extern int GameData_22579c0;
extern int GameData_22579d0;
extern int GameData_2257a00;
extern int GameData_2257a10;
extern int GameData_2257a40;
extern int GameData_2257a50;
int __cxa_guard_acquire(__int64);
unsigned int* TroopMgr_134c680();
void* game_97b2f0(__int64);
void game_156c5d0(__int64, __int64, char);
void game_156c910(__int64 result, const char*, int, ...);
void __cxa_guard_release(__int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
_QWORD* game_gmap_154aa00(__int64 a1);
unsigned int* game_gmap_154d9a0(__int64 a1);

_QWORD* game_gmap_154aa00(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64* v6;
  __int64* v7;
  __int64 v8;
  _QWORD* result;
  __int64 v10;
  __int64 v11;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  int v17;
  __int64* v18;
  __int64* v19;
  __int64 v20;
  __int64 v21;
  struct {
    __int64 v22;
    __int64 v23;
  } v22_;

  v2 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)GameData_212c7a0[0] + 16LL) + 8LL);
  if (v2 != 0) {
    v3 = *(_QWORD*)(a1 + 224);
    if (v3 == 0) {
      v4 = *(_QWORD*)(GameData_21c96e8 + 8);
      v5 = *(_DWORD*)(v4 + 56);
      v6 = *(__int64**)(v4 + 8);
      v7 = *(__int64**)(v4 + 16);
      if (v5 < 0) {
        for (; v6 != v7; ++v6) {
          v3 = *v6;
          if (*(_QWORD*)(*v6 + 96) == 0 && *(_QWORD*)(v3 + 552) == 0) {
            goto LABEL_23;
          }
        }
      }
      else {
        while (v6 != v7) {
          v8 = *v6++;
          v3 = v8;
          if (*(_DWORD*)(v8 + 84) == v5) {
            goto LABEL_23;
          }
        }
      }
      v3 = 0;
    }
  LABEL_23:
    GameHr_ae1fe0((void*)(&v22_.v22), v2);
    if ((__int64*)(v3 + 24) != &v22_.v22) {
      _ZNSt3__16vectorIPN4game11UnrecoveredILj3EEENS_9allocatorIS4_EEE18__assign_with_sizeB8nn210108IPS4_S9_EEvT_T0_l(
          (__int64*)(v3 + 24), v22_.v22, v22_.v23, (v22_.v23 - v22_.v22) >> 3);
    }
    if (v22_.v22 != 0) {
      v22_.v23 = v22_.v22;
      v14 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v14 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, v22_.v22);
    }
    v15 = *(_QWORD*)(a1 + 224);
    if (v15 == 0) {
      v16 = *(_QWORD*)(GameData_21c96e8 + 8);
      v17 = *(_DWORD*)(v16 + 56);
      v18 = *(__int64**)(v16 + 8);
      if (v17 < 0) {
        while (1) {
          v15 = *v18;
          if (*(_QWORD*)(*v18 + 96) == 0 && *(_QWORD*)(v15 + 552) == 0) {
            break;
          }
          ++v18;
        }
      }
      else {
        v20 = *v18;
        v19 = v18 + 1;
        v15 = v20;
        if (*(_DWORD*)(v20 + 84) != v17) {
          do {
            v21 = *v19++;
            v15 = v21;
          } while (*(_DWORD*)(v21 + 84) != v17);
        }
      }
    }
    result = (_QWORD*)game_gmap_1340560(v15, 0);
    *(_DWORD*)(a1 + 216) = 0;
    return result;
  }
  result = *(_QWORD**)(a1 + 192);
  *(_QWORD*)(a1 + 152) = 0;
  *(_QWORD*)(a1 + 192) = 0;
  if (result == (_QWORD*)(a1 + 160)) {
    v10 = 32;
  }
  else {
    if (result == nullptr) {
      goto LABEL_13;
    }
    v10 = 40;
  }
  result = (_QWORD*)(*(__int64 (**)(__int64))(*result + v10))((__int64)result);
LABEL_13:
  v11 = *(_QWORD*)(a1 + 8);
  if (v11 != 0) {
    while (1) {
      if (*(_BYTE*)v11 == 2) {
        if (*(_DWORD*)(v11 + 32) == 4) {
          *(_QWORD*)(a1 + 16) = v11;
          *(_WORD*)(a1 + 136) &= ~0x80u;
          return result;
        }
      }
      else if (*(_BYTE*)v11 == 0) {
        return result;
      }
      v11 += 64;
    }
  }
  return result;
}

unsigned int* game_gmap_154d9a0(__int64 a1)
{
  unsigned int* result;
  __int64 (*v3)();
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  unsigned int v16;

  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_2257a60,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire((__int64)&GameData_2257a60) != 0) {
    GameData_22575a0 = 8;
    GameData_22575a8 = 0;
    GameData_22575b0 = (__int64)game_gmap_154e7f0;
    GameData_22575c0 = 0;
    GameData_22575c8 = 0;
    GameData_22575d0 = 0;
    GameData_22575d8 = 0;
    GameData_22575e0 = 8;
    GameData_2257600 = 0;
    GameData_2257608 = 0;
    GameData_2257610 = 0;
    GameData_2257618 = 0;
    GameData_2257638 = 0;
    GameData_2257640 = 0;
    GameData_2257648 = 0;
    GameData_2257650 = 0;
    GameData_2257658 = 0;
    GameData_2257678 = 0;
    GameData_2257680 = 0;
    GameData_2257688 = 0;
    GameData_2257690 = 0;
    GameData_2257698 = 0;
    GameData_2257620 = 13;
    GameData_22575e8 = 0;
    GameData_22575f0 = (__int64)Camera_13156b0_ptr[0];
    GameData_2257628 = 0;
    GameData_2257630 = (__int64)GameHr_154e870;
    GameData_2257660 = 15;
    GameData_2257668 = 0;
    GameData_2257670 = (__int64)GameHr_154e8a0;
    GameData_22576a0 = 8;
    GameData_22576c0 = 0;
    GameData_22576c8 = 0;
    GameData_22576d0 = 0;
    GameData_22576d8 = 0;
    GameData_22576e0 = 13;
    GameData_22576f8 = 0;
    GameData_2257700 = 0;
    GameData_2257708 = 0;
    GameData_2257710 = 0;
    GameData_2257718 = 0;
    GameData_2257720 = 13;
    GameData_2257738 = 0;
    GameData_2257740 = 0;
    GameData_2257748 = 0;
    GameData_2257750 = 0;
    GameData_2257758 = 0;
    GameData_2257760 = 13;
    GameData_2257778 = 0;
    GameData_2257780 = 0;
    GameData_2257788 = 0;
    GameData_2257790 = 0;
    GameData_2257798 = 0;
    GameData_22577a0 = 13;
    GameData_22577a8 = 0;
    GameData_22577b8 = 0;
    GameData_22577c0 = 0;
    GameData_22577c8 = 0;
    GameData_22577d0 = 0;
    GameData_22577d8 = 0;
    GameData_22577e0 = 13;
    GameData_22577e8 = 0;
    GameData_22577f8 = 0;
    GameData_2257800 = 0;
    GameData_2257808 = 0;
    GameData_2257810 = 0;
    GameData_2257818 = 0;
    GameData_2257820 = 13;
    GameData_2257828 = 0;
    GameData_2257838 = 0;
    GameData_2257840 = 0;
    GameData_2257848 = 0;
    GameData_2257850 = 0;
    GameData_2257858 = 0;
    GameData_2257860 = 13;
    GameData_2257868 = 0;
    GameData_2257878 = 0;
    GameData_2257880 = 0;
    GameData_2257888 = 0;
    GameData_2257890 = 0;
    GameData_2257898 = 0;
    GameData_22578a0 = 13;
    GameData_22578a8 = 0;
    GameData_22578b8 = 0;
    GameData_22578c0 = 0;
    GameData_22578c8 = 0;
    GameData_22578d0 = 0;
    GameData_22578d8 = 0;
    GameData_22578e8 = 0;
    GameData_22578f8 = 0;
    GameData_2257900 = 0;
    GameData_2257908 = 0;
    GameData_2257910 = 0;
    GameData_2257918 = 0;
    GameData_2257920 = 13;
    GameData_2257928 = 0;
    GameData_2257938 = 0;
    GameData_2257940 = 0;
    GameData_2257948 = 0;
    GameData_2257950 = 0;
    GameData_2257958 = 0;
    GameData_2257960 = 8;
    GameData_2257968 = 0;
    GameData_22576a8 = 0;
    GameData_22576b0 = (__int64)GameData_212d298;
    GameData_22576e8 = 0;
    GameData_22576f0 = (__int64)game_gmap_ProcBeforeEncountSeq_HideAnimal;
    GameData_2257728 = 0;
    GameData_2257730 = (__int64)ProcBeforeEncountSeq_154e9c0;
    GameData_2257768 = 0;
    GameData_2257770 = (__int64)_Z16GameStub_154ea10m;
    GameData_22577b0 = (__int64)ProcBeforeEncountSeq_154ea40;
    GameData_22577f0 = (__int64)ProcBeforeEncountSeq_154eaa0;
    GameData_2257830 = (__int64)ProcBeforeEncountSeq_154eda0;
    GameData_2257870 = (__int64)game_gmap_TroopMgr_PlayEncountMotion;
    GameData_22578b0 = (__int64)ProcBeforeEncountSeq_154ee80;
    GameData_22578e0 = 14;
    GameData_22578f0 =
        (__int64)game_gmap_ProcBeforeEncountSeq_WaitEncountMotionTick;
    GameData_2257930 = (__int64)ProcBeforeEncountSeq_154f0e0;
    GameData_2257980 = 0;
    GameData_2257988 = 0;
    GameData_2257990 = 0;
    GameData_2257998 = 0;
    GameData_22579a0 = 8;
    GameData_2257970 = (__int64)GameData_212c710[0];
    GameData_22579a8 = 0;
    GameData_22579c0 = 0;
    GameData_22579c8 = 0;
    GameData_22579d0 = 0;
    GameData_22579d8 = 0;
    GameData_22579e0 = 13;
    GameData_22579e8 = 0;
    GameData_22579f8 = 0;
    GameData_2257a00 = 0;
    GameData_2257a08 = 0;
    GameData_2257a10 = 0;
    GameData_2257a18 = 0;
    GameData_2257a20 = 0;
    GameData_2257a48 = 0;
    GameData_2257a50 = 0;
    GameData_2257a58 = 0;
    GameData_2257a40 = 0;
    GameData_2257a38 = 0;
    GameData_2257a30 = 0;
    GameData_2257a28 = 0;
    GameData_22579b0 = (__int64)Camera_13156f0_ptr;
    GameData_22579f0 = (__int64)game_gmap_ProcBeforeEncountSeq_EndStartBattle;
    __cxa_guard_release((__int64)&GameData_2257a60);
  }
  result = TroopMgr_134c680();
  if (result != nullptr) {
    v3 = (__int64 (*)())result;
    v4 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        216, 16, 0);
    v5 = GameData_212c608[0];
    *(_QWORD*)(v4 + 96) = 0;
    *(_QWORD*)(v4 + 104) = 0;
    *(_QWORD*)(v4 + 112) = 0;
    *(_QWORD*)(v4 + 120) = 0;
    *(_QWORD*)(v4 + 128) = 0;
    *(_WORD*)(v4 + 136) = 0;
    *(_QWORD*)(v4 + 16) = 0;
    *(_QWORD*)(v4 + 24) = "NULL";
    *(_QWORD*)(v4 + 138) = 0;
    *(_QWORD*)(v4 + 144) = 0;
    *(_QWORD*)(v4 + 32) = 0;
    *(_QWORD*)(v4 + 40) = 0;
    *(_QWORD*)(v4 + 48) = 0;
    *(_QWORD*)(v4 + 56) = 0;
    *(_QWORD*)(v4 + 64) = 0;
    *(_QWORD*)(v4 + 72) = 0;
    *(_QWORD*)(v4 + 80) = 0;
    *(_QWORD*)(v4 + 88) = 0;
    *(_QWORD*)v4 = v5 + 16;
    *(_QWORD*)(v4 + 8) = 0;
    game_ProcInst_Register(v4);
    *(_QWORD*)(v4 + 152) = v3;
    *(_QWORD*)v4 = game_gmap_ProcBeforeEncountSeq_vtable;
    TroopMgr_134b820((void*)((_QWORD*)(v4 + 160)), (__int64)v3);
    game_gmap_TroopMgr_GetEncountEnemyList(
        (void*)((__int64 (**)(void))(v4 + 184)), v3);
    v6 = *(_QWORD*)(v4 + 152);
    *(_DWORD*)(v4 + 208) = 0;
    v7 = *(_QWORD*)(v6 + 120);
    if (v7 == GameHr_ae0560() ||
        (v8 = *(_QWORD*)(v4 + 160), *(_QWORD*)(v4 + 168) == v8)) {
      *(_DWORD*)(*(_QWORD*)(*GameData_212c790 + 8) + 56LL) = -1;
    }
    else {
      v9 = *(_DWORD*)(*(_QWORD*)v8 + 84LL);
      v16 = v9;
      v10 = *(_QWORD*)(*GameData_212c790 + 8);
      *(_DWORD*)(v10 + 56) = v9;
      if ((v9 & 0x80000000) == 0) {
        v11 = *(_QWORD*)(v10 + 40);
        v12 = wmemchr(*(_QWORD*)(v10 + 32), v9,
                      (v11 - *(_QWORD*)(v10 + 32)) >> 2);
        v13 = *(_QWORD*)(v10 + 32);
        v14 = *(_QWORD*)(v10 + 40);
        if (v12 != 0) {
          v11 = v12;
        }
        if (v11 != v14) {
          v15 = v14 - (v11 + 4);
          if (v14 != v11 + 4) {
            memmove(v11, v11 + 4, v14 - (v11 + 4));
            v13 = *(_QWORD*)(v10 + 32);
          }
          *(_QWORD*)(v10 + 40) = v11 + v15;
        }
        TroopMgr_1353fb0((__int64*)(v10 + 32), v13, (char*)&v16);
        return (unsigned int*)ProcInst_657850(v4, (__int64)&GameData_22575a0,
                                              (__int64)"ProcBeforeEncountSeq",
                                              1, a1);
      }
    }
    *(_BYTE*)(*(_QWORD*)(*GameData_212d728[0] + 8) + 5844LL) = 0;
    return (unsigned int*)ProcInst_657850(
        v4, (__int64)&GameData_22575a0, (__int64)"ProcBeforeEncountSeq", 1, a1);
  }
  return result;
}

#pragma GCC visibility pop
