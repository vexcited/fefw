#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 game_1847120(__int64);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_menu_anonymous_BaseQuestMenuItem_vtable)();
extern __int64 GameData_2131920[17];
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_212d630[11];
__int64 SideStoryMenuItem_Destructor(__int64 a1);
__int64 SideStoryMenuItem_DeletingDestructor(__int64 a1);
__int64 SideStoryMenuItem_ACall(__int64 a1);
bool SideStoryMenuItem_IsActive(__int64 a1);
bool SideStoryMenuItem_Unknown71(__int64 a1);

void GameHr_15964d0(__int64, __int64);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 LayoutAccessor_155ea30(__int64*);
__int64* LayoutAccessor_155fbe0(__int64*, const char*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
void LayoutAccessor_1562060(__int64*, __int64, const char*);
void LayoutAccessor_1562cf0(__int64*, const char*);
void game_gameui_1595d90(__int64*, int, char, char);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
unsigned __int64 strlen_plt(const char*);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
extern __int64 ui_LayoutAccessor_empty_;
void SideStoryMenuItem_1846db0(_QWORD* a1);

__int64 SideStoryMenuItem_Destructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 result;
  __int64 v11;
  __int64 v12;

  v2 = *(_QWORD*)(a1 + 200);
  *(_QWORD*)(a1 + 144) = GameData_2131920[0] + 16;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v2 != 0) {
    v4 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    *(_QWORD*)(a1 + 208) = v2;
    v5 = 128;
    if (*(_QWORD*)(v4 + 200) == 0) {
      v5 = 56;
    }
    nn_mem_StandardAllocator_Free(v4 + v5, v2);
  }
  v6 = *(_QWORD*)(a1 + 176);
  if (v6 != 0) {
    v7 = *(_QWORD*)v3;
    *(_QWORD*)(a1 + 184) = v6;
    v8 = 128;
    if (*(_QWORD*)(v7 + 200) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free(v7 + v8, v6);
  }
  v9 = *(_QWORD*)(a1 + 112);
  *(_QWORD*)a1 = &game_menu_anonymous_BaseQuestMenuItem_vtable;
  if (v9 != 0) {
    std___1___shared_weak_count___release_weak(v9);
  }
  result = *(_QWORD*)(a1 + 56);
  *(_QWORD*)a1 = GameData_212d630[0] + 2;
  if (result != 0) {
    result = std___1___shared_weak_count___release_weak(result);
  }
  if ((*(_BYTE*)(a1 + 16) & 1) != 0) {
    v11 = *(_QWORD*)(a1 + 32);
    if (v11 != 0) {
      v12 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v12 = 56;
      }
      return nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v12, v11);
    }
  }
  return result;
}

__int64 SideStoryMenuItem_DeletingDestructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v2 = *(_QWORD*)(a1 + 200);
  *(_QWORD*)(a1 + 144) = GameData_2131920[0] + 16;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v2 != 0) {
    v4 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    *(_QWORD*)(a1 + 208) = v2;
    v5 = 128;
    if (*(_QWORD*)(v4 + 200) == 0) {
      v5 = 56;
    }
    nn_mem_StandardAllocator_Free(v4 + v5, v2);
  }
  v6 = *(_QWORD*)(a1 + 176);
  if (v6 != 0) {
    v7 = *(_QWORD*)v3;
    *(_QWORD*)(a1 + 184) = v6;
    v8 = 128;
    if (*(_QWORD*)(v7 + 200) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free(v7 + v8, v6);
  }
  v9 = *(_QWORD*)(a1 + 112);
  *(_QWORD*)a1 = &game_menu_anonymous_BaseQuestMenuItem_vtable;
  if (v9 != 0) {
    std___1___shared_weak_count___release_weak(v9);
  }
  v10 = *(_QWORD*)(a1 + 56);
  *(_QWORD*)a1 = GameData_212d630[0] + 2;
  if (v10 != 0) {
    std___1___shared_weak_count___release_weak(v10);
  }
  if ((*(_BYTE*)(a1 + 16) & 1) != 0) {
    v11 = *(_QWORD*)(a1 + 32);
    if (v11 != 0) {
      v12 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v12 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v12, v11);
    }
  }
  v13 = 128;
  if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
    v13 = 56;
  }
  return nn_mem_StandardAllocator_Free(*(_QWORD*)v3 + v13, a1);
}

__int64 SideStoryMenuItem_ACall(__int64 a1)
{
  if ((*(_BYTE*)(*(_QWORD*)(a1 + 152) + 8LL) & 0xFE) == 4 ||
      (unsigned int)(*(_DWORD*)(a1 + 96) - 1) > 1) {
    return 0;
  }
  else {
    return game_1847120(a1);
  }
}

bool SideStoryMenuItem_IsActive(__int64 a1)
{
  return (*(_BYTE*)(*(_QWORD*)(a1 + 152) + 8LL) & 0xFE) != 4;
}

bool SideStoryMenuItem_Unknown71(__int64 a1)
{
  return (*(_BYTE*)(*(_QWORD*)(a1 + 152) + 8LL) & 0xFE) != 4 &&
         (unsigned int)(*(_DWORD*)(a1 + 96) - 1) < 2;
}

void SideStoryMenuItem_1846db0(_QWORD* a1)
{
  __int64 v1;
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  atomic_ullong* v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  atomic_ullong* v14;
  __int64* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  atomic_ullong* v19;
  __int64* v20;
  const char* v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  atomic_ullong* v25;
  __int64* v26;
  __int64* v27;
  __int64* v28;
  __int64* v29;
  __int64* v30;
  struct {
    __int64* v31;
    int v32;
    char v33;
    char gap21_[3];
    int v34;
    char v35;
  } v31_;
  struct {
    __int64* v36;
    __int64 v37;
  } v36_;

  v1 = a1[19];
  v3 = a1[7];
  if ((*(_BYTE*)(v1 + 8) & 0xFE) == 2) {
    v4 = 1;
  }
  else {
    v4 = 3;
  }
  if (v3 == 0) {
    goto LABEL_8;
  }
  v5 = std___1___shared_weak_count_lock(v3);
  if (v5 == 0) {
    goto LABEL_8;
  }
  v6 = v5;
  v7 = (atomic_ullong*)(v5 + 8);
  v8 = (__int64*)a1[6];
  if (atomic_fetch_add(v7, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    v27 = v8;
    (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
    std___1___shared_weak_count___release_weak_alt1(v6);
    v8 = v27;
    if (v27 != nullptr) {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if (v8 == nullptr) {
  LABEL_8:
    v8 = &ui_LayoutAccessor_empty_;
  }
LABEL_9:
  LayoutAccessor_1560070((void*)(&v36_.v36), v8, "L_State");
  if (v36_.v37 != 0) {
    v9 = std___1___shared_weak_count_lock(v36_.v37);
    if (v9 != 0) {
      v10 = v9;
      if (v36_.v36 != nullptr) {
        game_gameui_1595d90(v36_.v36, v4, 0, 1);
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
        std___1___shared_weak_count___release_weak_alt1(v10);
      }
    }
    if (v36_.v37 != 0) {
      std___1___shared_weak_count___release_weak_alt1(v36_.v37);
    }
  }
  v11 = a1[7];
  if (v11 == 0) {
    goto LABEL_21;
  }
  v12 = std___1___shared_weak_count_lock(v11);
  if (v12 == 0) {
    goto LABEL_21;
  }
  v13 = v12;
  v14 = (atomic_ullong*)(v12 + 8);
  v15 = (__int64*)a1[6];
  if (atomic_fetch_add(v14, 0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v15 != nullptr) {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  v28 = v15;
  (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
  std___1___shared_weak_count___release_weak_alt1(v13);
  v15 = v28;
  if (v28 == nullptr) {
  LABEL_21:
    v15 = &ui_LayoutAccessor_empty_;
  }
LABEL_22:
  LayoutAccessor_1562060(v15, (__int64)"T_Txt",
                         *(const char**)(*(_QWORD*)a1[19] + 64LL));
  v16 = a1[7];
  if (v16 == 0) {
    goto LABEL_26;
  }
  v17 = std___1___shared_weak_count_lock(v16);
  if (v17 == 0) {
    goto LABEL_26;
  }
  v18 = v17;
  v19 = (atomic_ullong*)(v17 + 8);
  v20 = (__int64*)a1[6];
  if (atomic_fetch_add(v19, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    v29 = v20;
    (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18);
    std___1___shared_weak_count___release_weak_alt1(v18);
    v20 = v29;
    if (v29 != nullptr) {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  if (v20 == nullptr) {
  LABEL_26:
    v20 = &ui_LayoutAccessor_empty_;
  }
LABEL_27:
  v31_.v31 = LayoutAccessor_155fbe0(v20, "L_IconQuest");
  v31_.v33 = 0;
  v31_.v34 = 0;
  v31_.v35 = 0;
  v31_.v32 = 3;
  v21 = *(const char**)(*(_QWORD*)a1[19] + 8LL);
  strlen_plt(v21);
  GameHr_15964d0((__int64)&v31_.v31, (__int64)v21);
  if ((v31_.v33 & 1) == 0) {
    LayoutAccessor_155e830((__int64)v31_.v31, 1);
  }
  v22 = a1[7];
  if (v22 == 0) {
    goto LABEL_33;
  }
  v23 = std___1___shared_weak_count_lock(v22);
  if (v23 == 0) {
    goto LABEL_33;
  }
  v24 = v23;
  v25 = (atomic_ullong*)(v23 + 8);
  v26 = (__int64*)a1[6];
  if (atomic_fetch_add(v25, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    v30 = v26;
    (*(void (**)(__int64))(*(_QWORD*)v24 + 16LL))(v24);
    std___1___shared_weak_count___release_weak_alt1(v24);
    v26 = v30;
    if (v30 != nullptr) {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if (v26 == nullptr) {
  LABEL_33:
    v26 = &ui_LayoutAccessor_empty_;
  }
LABEL_34:
  ui_LayoutAccessor_SetPaneVisible((__int64)v26, (__int64)"IconQuestKind", 0);
  if ((v31_.v33 & 1) == 0 && (LayoutAccessor_155ea30(v31_.v31) & 1) != 0 &&
      (v31_.v35 & 1) == 0) {
    LayoutAccessor_1562cf0(v31_.v31, "Status_Default");
    LayoutAccessor_1562cf0(v31_.v31, "Enable");
  }
}

#pragma GCC visibility pop
