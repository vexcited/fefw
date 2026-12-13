#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj49EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
_QWORD*
_ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj5EEEEE4swapB8nn210108ERS7_(
    _QWORD* result, _QWORD*);
__attribute__((swiftcall)) void GameConst_7f8880(PSEUDO_X8, unsigned __int8);
__attribute__((swiftcall)) void game_185a130(PSEUDO_X8, __int64);
__int64 game_11912b0(__int64, const char**, const char*, __int64);
__int64 game_menu_Dialog__CreateBind_game_menu_Dialog(__int64, __int64);
char* task_a4dbe0(__int64, const char*, char, void*);
char* game_util_Format(const char*, ...);
extern __int64 (*GameData_20fe4b8[])();
extern __int64 (*GameData_20fe538[])();
extern __int64 (*GameData_211e778[])();
extern __int64 (*GameData_211e7f8[])();
extern __int64 (*msg_TagSelector_vtable[])();
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 fw_memory_g_heap_manager_ptr;
extern char* msg_MessageManager_empty_text_;
void BasicMenu_16e1f40(_QWORD*, __int64, __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);

_QWORD* game_facility_anonymous_1882b70(__int64 a1);
_QWORD* game_facility_anonymous_199b440(__int64 a1);

_QWORD* game_facility_anonymous_1882b70(__int64 a1)
{
  int v1;
  __int64 v2;
  int v4;
  __int64 v5;
  __int64 v6;
  _QWORD* result;
  __int64 v8;
  struct {
    _QWORD v9[4];
    _QWORD* v10;
  } v9_;
  struct {
    __int64 (**v11)();
    char v12;
    char gap57_[23];
    __int64 (***v13)();
  } v11_;

  v1 = *(_DWORD*)(a1 + 660);
  v2 = *(_QWORD*)(a1 + 672);
  if (v1 <
      (unsigned __int64)((signed __int64)(*(_QWORD*)(a1 + 680) - v2) >> 2)) {
    v1 = *(_DWORD*)(v2 + 4LL * v1);
  }
  v4 = *(_DWORD*)(a1 + 200);
  v9_.v10 = nullptr;
  v11_.v11 = GameData_20fe4b8;
  v11_.v13 = &v11_.v11;
  v11_.v12 = v4;
  _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj49EEEEE4swapB8nn210108ERS7_(
      &v11_.v11, v9_.v9);
  if (v11_.v13 == &v11_.v11) {
    v5 = 4;
  }
  else {
    if (v11_.v13 == nullptr) {
      goto LABEL_8;
    }
    v5 = 5;
  }
  ((void (*)(__int64))(*v11_.v13)[v5])((__int64)v11_.v13);
LABEL_8:
  v11_.v12 = v1;
  v11_.v11 = GameData_20fe538;
  v11_.v13 = &v11_.v11;
  BasicMenu_16e1f40((_QWORD*)a1, (__int64)&v11_.v11, (__int64)v9_.v9);
  if (v11_.v13 == &v11_.v11) {
    v6 = 4;
  }
  else {
    if (v11_.v13 == nullptr) {
      goto LABEL_13;
    }
    v6 = 5;
  }
  ((void (*)(__int64))(*v11_.v13)[v6])((__int64)v11_.v13);
LABEL_13:
  result = v9_.v10;
  if (v9_.v10 == v9_.v9) {
    v8 = 32;
  }
  else {
    if (v9_.v10 == nullptr) {
      return result;
    }
    v8 = 40;
  }
  return (_QWORD*)(*(__int64 (**)(__int64))(*v9_.v10 + v8))((__int64)v9_.v10);
}

_QWORD* game_facility_anonymous_199b440(__int64 a1)
{
  int v1;
  __int64 v2;
  int v4;
  __int64 v5;
  __int64 v6;
  _QWORD* result;
  __int64 v8;
  struct {
    _QWORD v9[4];
    _QWORD* v10;
  } v9_;
  struct {
    __int64 (**v11)();
    char v12;
    char gap57_[23];
    __int64 (***v13)();
  } v11_;

  v1 = *(_DWORD*)(a1 + 660);
  v2 = *(_QWORD*)(a1 + 672);
  if (v1 <
      (unsigned __int64)((signed __int64)(*(_QWORD*)(a1 + 680) - v2) >> 2)) {
    v1 = *(_DWORD*)(v2 + 4LL * v1);
  }
  v4 = *(_DWORD*)(a1 + 200);
  v9_.v10 = nullptr;
  v11_.v11 = GameData_211e778;
  v11_.v13 = &v11_.v11;
  v11_.v12 = v4;
  _ZNSt3__110__function12__value_funcIFvPN4game11UnrecoveredILj49EEEEE4swapB8nn210108ERS7_(
      &v11_.v11, v9_.v9);
  if (v11_.v13 == &v11_.v11) {
    v5 = 4;
  }
  else {
    if (v11_.v13 == nullptr) {
      goto LABEL_8;
    }
    v5 = 5;
  }
  ((void (*)(__int64))(*v11_.v13)[v5])((__int64)v11_.v13);
LABEL_8:
  v11_.v12 = v1;
  v11_.v11 = GameData_211e7f8;
  v11_.v13 = &v11_.v11;
  BasicMenu_16e1f40((_QWORD*)a1, (__int64)&v11_.v11, (__int64)v9_.v9);
  if (v11_.v13 == &v11_.v11) {
    v6 = 4;
  }
  else {
    if (v11_.v13 == nullptr) {
      goto LABEL_13;
    }
    v6 = 5;
  }
  ((void (*)(__int64))(*v11_.v13)[v6])((__int64)v11_.v13);
LABEL_13:
  result = v9_.v10;
  if (v9_.v10 == v9_.v9) {
    v8 = 32;
  }
  else {
    if (v9_.v10 == nullptr) {
      return result;
    }
    v8 = 40;
  }
  return (_QWORD*)(*(__int64 (**)(__int64))(*v9_.v10 + v8))((__int64)v9_.v10);
}

#pragma GCC visibility pop
