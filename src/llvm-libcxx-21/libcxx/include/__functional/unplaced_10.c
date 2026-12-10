#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 MapOnMapInfo_16017e0(__int64 result, __int64);
__int64 ProcDeliveryAnimalMenu_171e560(__int64);
__int64 ProcDeliveryTransportMenu_171fd50(__int64);
float32x4_t llvm_libcxx_21_libcxx_include___vector_a6c440(float32x4_t*,
                                                          __int128*,
                                                          float32x4_t*);
extern _UNKNOWN* GameData_21fdd18;
extern __int64 (*msg_ProjectFile_vtable[])();
extern __int64 GameData_21ed080;
extern char GameData_2262bf8;
void fs_6315e0(_QWORD*);
void llvm_libcxx_21_libcxx_include___functional_8096d0(__int64 a1, __int64* a2);
void llvm_libcxx_21_libcxx_include___functional_a532e0(_QWORD* a1);
__int64 llvm_libcxx_21_libcxx_include___functional_171ea10(__int64 a1);
__int64 llvm_libcxx_21_libcxx_include___functional_1720150(__int64 a1);

void llvm_libcxx_21_libcxx_include___functional_8096d0(__int64 a1, __int64* a2)
{
#pragma clang fp contract(off)
  // Both camera getters return a 4x4 matrix in q0 to q3.
  typedef struct {
    float32x4_t row[4];
  } Matrix;

  __int64 v2;
  __int64 v4;
  float32x4_t v13;
  float v14;
  bool v18;
  float32x4_t v19;
  Matrix v20;
  Matrix v21;

  v2 = *a2;
  ((__attribute__((swiftcall)) void (*)(PSEUDO_X8, __int64))(
      *(_QWORD**)(v2 + 48))[2])(&v19, v2 + 48);
  v4 = *(_QWORD*)(a1 + 8);
  v21 = ((Matrix (*)(__int64))(*(_QWORD**)v4)[2])(v4);
  v20 = ((Matrix (*)(__int64))(*(_QWORD**)v4)[3])(v4);
  v13 = llvm_libcxx_21_libcxx_include___vector_a6c440(&v19, (__int128*)&v21,
                                                      v20.row);
  v14 = v13[2];

  if (v14 <= 0x0.0p+0f) {
    v13[0] = v13[0] + -0x1.e000000000000p+9f;
    v13[1] = 0x1.0e00000000000p+9f - v13[1];
  }

  v18 = v14 <= 0x0.0p+0f && fabsf(v13[0]) < 0x1.e000000000000p+9f &&
        fabsf(v13[1]) < 0x1.0e00000000000p+9f;

  if (v18 && GameData_21ed080 != 0) {
    MapOnMapInfo_16017e0(GameData_21ed080, v2);
  }
}

void llvm_libcxx_21_libcxx_include___functional_a532e0(_QWORD* a1)
{
  __int64 v1;
  __int64 v3;

  v1 = a1[100];
  *a1 = msg_ProjectFile_vtable;
  v3 = *(_QWORD*)(v1 + 24);
  if (v3 != 0) {
    ((void (*)(__int64))GameData_21fdd18)(v3);
  }
  ((void (*)(__int64))GameData_21fdd18)(v1);
  fs_6315e0(a1);
}

__int64 llvm_libcxx_21_libcxx_include___functional_171ea10(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  int v3;
  void (**v4)(__int64);

  v1 = *(_QWORD*)(a1 + 8);
  *(_QWORD*)(v1 + 1096) -= 16LL;
  v2 = *(_QWORD*)(a1 + 16);
  v3 = *(unsigned __int8*)(v2 + 79);
  *(_BYTE*)(v2 + 108) = 0;
  if (v3 == 1) {
    v4 = (void (**)(__int64))(*(_QWORD*)v2 + 520LL);
  }
  else {
    v4 = (void (**)(__int64))(*(_QWORD*)v2 + 504LL);
    if (*(_QWORD*)(*(_QWORD*)(v2 + 8) + 336LL) == v2) {
      v4 = (void (**)(__int64))(*(_QWORD*)v2 + 512LL);
    }
  }
  (*v4)(v2);
  ProcDeliveryAnimalMenu_171e560(v1);
  return 3;
}

__int64 llvm_libcxx_21_libcxx_include___functional_1720150(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  int v3;
  void (**v4)(__int64);

  v1 = *(_QWORD*)(a1 + 8);
  *(_QWORD*)(v1 + 1088) -= 16LL;
  v2 = *(_QWORD*)(a1 + 16);
  v3 = *(unsigned __int8*)(v2 + 79);
  *(_BYTE*)(v2 + 96) = 0;
  if (v3 == 1) {
    v4 = (void (**)(__int64))(*(_QWORD*)v2 + 520LL);
  }
  else {
    v4 = (void (**)(__int64))(*(_QWORD*)v2 + 504LL);
    if (*(_QWORD*)(*(_QWORD*)(v2 + 8) + 336LL) == v2) {
      v4 = (void (**)(__int64))(*(_QWORD*)v2 + 512LL);
    }
  }
  (*v4)(v2);
  ProcDeliveryTransportMenu_171fd50(v1);
  GameData_2262bf8 = 0;
  return 3;
}

#pragma GCC visibility pop
