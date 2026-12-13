#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 memmove_plt(__int64, __int64, unsigned __int64);
__int64 Manager_18cfa40(__int64, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
struct PseudoSret {
  _QWORD words[3];
};
__attribute__((swiftcall)) void snd_playDirect_ff6f0(PSEUDO_X8, __int64,
                                                     __int64, __int64,
                                                     unsigned int, unsigned int,
                                                     int, float, float);
bool GameManager_a35ca0(__int64, unsigned __int8*);
extern __int64* GameData_212c598[2];
extern __int64* game_sound_g_game_sound_ptr[5];
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern char GameData_1a9f09e;
unsigned __int64 strlen_plt(const char*);
void __attribute__((noreturn)) String_60a1d0();
void nn_mem_StandardAllocator_Free(__int64, __int64);
void snd_Fade_Fade_10c830(__int64, float);

__int64 ProcInst_657850(__int64, __int64, __int64, char, __int64);
__int64 game_11cbe80(__int64, __int64, int, __int64);
__int64 game_HashString(__int64 result);
extern _UNKNOWN GameData_216f648;
extern __int64 GameData_21c9fd0;
__int64 game_movie_11cf5a0(__int64 a1, __int64 a2, int a3, __int64 a4);

__int64 game_movie_11cf5a0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v7;
  unsigned __int64 v8;
  unsigned __int64 v10;
  unsigned __int64 v11;
  _QWORD* v12;
  _QWORD* v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;

  v7 = game_HashString(a2);
  if (v7 == 0) {
    return 0;
  }
  v8 = *(_QWORD*)(GameData_21c9fd0 + 96);
  if (v8 == 0 | *(_QWORD*)(GameData_21c9fd0 + 112) == 0) {
    return 0;
  }
  v10 = v8 - 1;
  if ((v8 & (v8 - 1)) != 0) {
    v11 = v7;
    if (v7 >= v8) {
      v11 = v7 % v8;
    }
  }
  else {
    v11 = v10 & v7;
  }
  v12 = *(_QWORD**)(*(_QWORD*)(GameData_21c9fd0 + 88) + 8 * v11);
  if (v12 == nullptr) {
    return 0;
  }
  v13 = (_QWORD*)*v12;
  if (v13 == nullptr) {
    return 0;
  }
  if ((v8 & v10) == 0) {
    while (1) {
      v16 = v13[1];
      if (v16 == v7) {
        if (v13[2] == v7) {
          goto LABEL_26;
        }
      }
      else if ((v16 & v10) != v11) {
        return 0;
      }
      v13 = (_QWORD*)*v13;
      v15 = 0;
      if (v13 == nullptr) {
        return v15;
      }
    }
  }
  while (1) {
    v14 = v13[1];
    if (v14 == v7) {
      break;
    }
    if (v14 >= v8) {
      v14 %= v8;
    }
    if (v14 != v11) {
      return 0;
    }
  LABEL_15:
    v13 = (_QWORD*)*v13;
    if (v13 == nullptr) {
      return 0;
    }
  }
  if (v13[2] != v7) {
    goto LABEL_15;
  }
LABEL_26:
  v17 = v13[3];
  if (v17 == 0) {
    return 0;
  }
  v15 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                       784, 16, 0);
  game_11cbe80(v15, v17, a3, a4);
  ProcInst_657850(v15, (__int64)&GameData_216f648, (__int64)"movie::Seq", 1,
                  a1);
  return v15;
}

#pragma GCC visibility pop
