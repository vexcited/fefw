#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_types.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 BufferAllocator_5b57b0(__int64);
__int64 BufferAllocator_Unknown2(__int64, __int64);
__int64 _Z15GameStub_5b9980v(void);
__int64 GameHr_5c01b0(_QWORD);
__int64 GameHr_5c0260(_QWORD);
__int64 GameHr_5c0270(_QWORD);
__int64 _Z15GameStub_5c02c0v(const char*, ...);
__int64 GameHr_5c03e0();
__int64 System_5c5590_hr();
__int64 System_5ca6f0_hr(__int64);
__int64 System_5cde10_hr(__int64);
__int64 System_5dbab0_hr(_QWORD);
__int64 System_5de4f0_hr(_QWORD, _QWORD);
__int64 System_5debc0_hr(_QWORD, _QWORD);
__int64 GameHr_5deed0(_QWORD, _QWORD, _QWORD);
__int64 System_5dfc90_hr(_QWORD);
__int64 _Z15GameStub_5fca00v(_QWORD);
__int64 _Z15GameStub_5fe300v(_QWORD);
__int64 Resource_5c6100(__int64, __int64);
__int64 nn_os_FinalizeMutex(_QWORD);
extern __int64 (*nn_vfx_detail_BufferAllocator_vtable[])();
extern __int64* GameData_21364f8[3];
extern __int64* GameData_2136500[2];
__int64 System_Destructor(__int64 a1);
_QWORD* GameHr_5def40(_QWORD* result);
_QWORD* GameHr_5fc9e0(_QWORD* result);
__int64 GameHr_5b47e0(__int64, __int64*);
__int64 GameHr_5de7c0(__int64, __int64);
__int64 GameHr_5ded80(__int64, __int64*, __int64, int, __int64);
__int64 GameHr_5df920(__int64, __int64);
__int64 GameHr_5fc7e0(__int64*, __int64);
__int64 GameHr_5b9920(__int64, __int64);
__int64 GameRoutine_5c01b0_alt1(__int64 result) __asm__("GameHr_5c01b0");
__int64 GameHr_5c0250();
__int64 GameRoutine_5c0260_alt1(__int64 result) __asm__("GameHr_5c0260");
__int64 _Z15GameStub_5c04e0v(_QWORD);
__int64 _Z15GameStub_5c04f0v(const char*, ...);
__int64 GameRoutine_5c52f0(__int64 result);
__int64 System_5c5380_rt();
__int64 System_5ca630_hr(__int64, __int64, unsigned int, unsigned int);
__int64 System_5cdd50_hr(__int64, __int64, unsigned int, unsigned int);
__int64 System_5dba10_hr(__int64, __int64, unsigned int);
__int64 System_5ddca0_hr(_QWORD*);
__int64 System_5de3b0_hr(__int64, __int64*, __int64, int);
__int64 GameHr_5de4d0(__int64 result);
__int64 GameHr_5dfd00();
__int64 _Z15GameStub_5fc180m(_QWORD);
__int64 GameHr_5fc190(__int64 result);
__int64 GameHr_5fcb50(__int64);
__int64 _Z15GameStub_5fcb70v(_QWORD);
__int64 GameHr_5fcb80(__int64 result, __int64, __int64);
__int64 _Z15GameStub_5fe2d0v(_QWORD, _QWORD);
__int64 _Z15GameStub_5fe2e0v(_QWORD, _QWORD);
__int64 _Z15GameStub_5fe2f0m(__int64);
__int64 RectDrawer_5fcbc0(__int64, __int64*);
__int64 game_5c0350(int);
__int64 memset(__int64, int, unsigned __int64);
__int64 nn_lmem_AllocateFromFrameHeap(__int64, unsigned __int64, int);
__int64 nn_lmem_CreateFrameHeap_1a0cf40(__int64, __int64, int);
__int64 nn_lmem_DestroyFrameHeap(__int64);
extern __int64 (*GameData_212e988)();
extern __int64 (*GameData_212e9f0)();
__int64 System_Unknown2(__int64 a1, __int64 a2, __int64* a3, __int64 a4);
__int64 game_5c52f0(__int64 result);
__int64 game_5c5380();
__int64 memset_plt(__int64, int, unsigned __int64);
__int64 GameRoutine_5b47e0(__int64, __int64);
__int64 GameRoutine_5c01b0_alt2(__int64 result);
__int64 GameRoutine_5c0260_alt2(__int64 result);
__int64 GameRoutine_5de7c0(__int64, __int64);
__int64 GameRoutine_5ded80(__int64, __int64*, __int64, int, __int64);
__int64 GameRoutine_5df920(__int64, __int64);
__int64 GameRoutine_5fc7e0(__int64*, __int64);
__int64 _Z15GameStub_5fe2f0m(__int64);

extern __int64 GameData_21a3a08;
extern __int64 GameData_21a3a10;
__int64 GameHr_5c0230(__int64 a1);
__int64 System_5c5590();
extern __int64 GameData_2136480[2];
__int64 GameHr_5c9c10(__int64 a1, _QWORD* a2, __int64 a3, int a4, int a5);
__int64 _Z15GameStub_5c01c0v(_QWORD);
__int64 System_5ca630(_QWORD* a1, __int64 a2, int a3, int a4);
__int64 System_5ca6f0(__int64 a1);
extern __int64* GameData_21364f0[4];
__int64 GameHr_5cd330(__int64 a1, _QWORD* a2, __int64 a3, int a4, int a5);
__int64 System_5cdd50(_QWORD* a1, __int64 a2, int a3, int a4);
__int64 System_5cde10(__int64 a1);
extern __int64 GameData_21364a0[2];
__int64 GameRoutine_5db6c0(__int64 result, _QWORD*, int);
__int64 System_5dba10(__int64 a1, _QWORD* a2, int a3);
__int64 System_5dbab0(__int64 a1);
__int64 GameRoutine_5ddd00();
__int64 _Z15GameStub_5ddcf0v();
__int64 _Z15GameStub_5ddd30v();
__int64 System_5ddca0(_QWORD* a1);
__int64 GameHr_5c01d0(_QWORD);
__int64 GameRoutine_5ded80_alt1(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 RectDrawer_5fcbc0_alt1(_QWORD, _QWORD);
__int64 System_5de3b0(__int64 a1, __int64 a2, __int64 a3, int a4);
__int64 GameRoutine_5deed0(_QWORD, _QWORD, _QWORD);
__int64 System_5de4f0(__int64 a1, __int64 a2);
extern __int64* GameData_2136508;
extern int* GameData_2136510;
__int64 GameHr_6040f0(_QWORD, _QWORD);
__int64 System_5debc0(__int64 a1, __int64 a2);
extern _UNKNOWN GameData_21a3a58;
extern _UNKNOWN GameData_21a3b78;
extern _UNKNOWN GameData_21a3bc0;
extern __int64 GameData_21a3ca8;
__int64 GameHr_5c0230_alt1(__int64);
__int64 GameHr_5fe3b0(_QWORD, _QWORD);
__int64 GameHr_6064a0(_QWORD);
__int64 GameHr_606650(_QWORD);
__int64 System_5dfc90(__int64 result);

extern __int64* GameData_2136400[2];
extern __int64* GameData_2136408;
__int64 GameHr_5c01e0(__int64, __int64);
__int64 System_5c5380();
float32x4_t System_5dd870(float32x4_t* a1, float32x4_t* a2, signed __int32 a3);
__int64 StripeSystem_5cc370(__int64, _QWORD*, unsigned int, __int64, __int64,
                            __int64);
__int64 GameHr_5df120(__int64, unsigned int);
__int64 GameHr_5fcc60(__int64, unsigned int, unsigned int, unsigned int);
__int64 GameHr_5fe120(__int64, unsigned int, unsigned int, _QWORD*, __int64);
__int64 RectDrawer_5fd5f0(__int64, unsigned int, _QWORD*, __int64, __int64);
__int64 _Z15GameStub_5c02b0v(_QWORD, _QWORD);
__int64 _Z15GameStub_5de740v(_QWORD);
__int64 game_5de630(int*, _QWORD*, __int64);
void System_5dd9c0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4,
                   __int64 a5, __int64 a6);
extern __int128 GameData_1a82dc0;
extern __int128 GameData_1a82dd0;
extern __int128 GameData_1a83090;
extern __int128 GameData_1a83610;
__int64 GameHr_5cccc0(_QWORD*, __int64, __int64, __int64, __int64, __int64);
__int64 RectDrawer_5fd420(__int64, __int64, unsigned int);
long double game_5c4020(_OWORD*, float32x4_t*);
__int64 System_5ddd40(__int64 a1, __int64 a2, unsigned int a3, __int64 a4,
                      __int64 a5);
int* System_5de570(int* result);
extern int GameData_21a3a48;
extern __int64 GameData_21a3a50;
float game_5df5f0(int* a1, float32x4_t* a2, float a3, float a4, float a5);
float32x4_t System_5df170(float32x4_t* a1, float32x4_t* a2, int32x4_t* a3,
                          __int64 a4, int a5);
float System_5df5f0(int* a1, float32x4_t* a2, float a3, float a4, float a5);

extern int GameData_21664d4;
extern int GameData_21664d8;
extern int GameData_21664dc;
extern int GameData_21664e0;
__int64 System_5c52f0(__int64 result);
float GameHr_5dbb00(float, __int64, __int64, int*, _DWORD*, int, __int128*,
                    __int128*, __int128*);
__int64 GameHr_5df100(__int64, unsigned int);
__int64 _Z15GameStub_5df110v(_QWORD);
float game_5c0500(float32x4_t*, float32x2_t*, float32x2_t*, float32x2_t*,
                  float32x2_t*, float);
void game_5c2180(float, float, __int64, float32x4_t*, __int64, float32x4_t*,
                 float*);
float32x4_t game_5dd870(float32x4_t*, float32x4_t*, signed __int32);
__int64 nn_vfx_5d39a0_alt1(__int64, _QWORD*, int*, float32x4_t*, int, int,
                           float) __asm__("nn_vfx_5d39a0");
__int64 System_5dbbc0(__int64 result, float32x4_t* a2);

__int64 System_Unknown2(__int64 a1, __int64 a2, __int64* a3, __int64 a4)
{
  int v7;
  int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  unsigned int v21;
  __int64 v22;
  char v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  unsigned __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 FrameHeapEPvmi;
  unsigned __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  __int64 v41;
  unsigned __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  int v48;
  unsigned __int64 v49;
  int v50;
  __int64 v51;
  unsigned __int64 v52;
  __int64 v53;
  __int64* v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  int v58;
  __int64 v59;
  int v60;
  __int64* v61;
  __int64 v62;
  __int64 v63;
  unsigned __int64 v64;
  __int64 v65;
  __int64 v66;
  unsigned __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  unsigned __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 (*v76)();
  __int64 (*v77)();
  __int64 v78;
  unsigned int v79;
  unsigned int v80;
  __int64 v81;
  unsigned __int64 v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  unsigned __int64 v87;
  __int64 v88;
  __int64 v89;
  _QWORD* v90;
  __int64 v91;
  __int64 v92;
  _QWORD* v93;
  _QWORD* v94;
  __int64 v95;
  __int64 v96;
  int v97;
  struct {
    char gap0_[8];
    __int64 v99;
    int v100;
    char gap20_[4];
    unsigned __int64 v101;
    _QWORD v102[3];
    __int64 v103;
    __int64 v104;
    __int64 v105;
    _QWORD v106[2];
    __int64 v107;
    __int64 v108;
  } f_;

  *(_QWORD*)(a1 + 56) = *(_QWORD*)(a4 + 8);
  v7 = *(_DWORD*)(a4 + 48);
  *(_DWORD*)(a1 + 100) = v7 + 32;
  *(_DWORD*)(a1 + 104) = v7;
  *(_DWORD*)(a1 + 108) = *(_DWORD*)(a4 + 36);
  *(_DWORD*)(a1 + 112) = *(_DWORD*)(a4 + 32);
  *(_DWORD*)(a1 + 8) = *(_DWORD*)(a4 + 72);
  *(_DWORD*)(a1 + 140) = *(_DWORD*)(a4 + 40);
  v8 = *(_DWORD*)(a4 + 44);
  *(_QWORD*)(a1 + 72) = a2;
  *(_DWORD*)(a1 + 144) = v8;
  *(_BYTE*)(a1 + 54) = *(_BYTE*)(a4 + 76);
  GameRoutine_5c01b0_alt2(a1 + 64);
  GameRoutine_5c0260_alt2((__int64)a3);
  f_.v102[0] = *(_QWORD*)(a1 + 56);
  f_.v102[1] = 0x4C00000012LL;
  v9 = *a3;
  f_.v103 = 112LL * *(int*)(a4 + 32) + 32;
  v10 = (*(__int64 (**)(__int64, __int64, __int64))(v9 + 16))((__int64)a3,
                                                              f_.v103, 128);
  v11 = *(_QWORD*)(a1 + 56);
  *(_QWORD*)(a1 + 5808) = v10;
  f_.v102[2] = v10;
  f_.v107 = 0;
  f_.v108 = 0;
  f_.v106[0] = 0;
  f_.v106[1] = 0;
  GameHr_5fc190((__int64)f_.v106);
  LODWORD(f_.v106[0]) = 18;
  v12 = _Z15GameStub_5fe2d0v(v11, f_.v106);
  v13 = *(_QWORD*)(a1 + 56);
  v14 = *(_QWORD*)(a4 + 80);
  v15 = v12;
  f_.v107 = 0;
  f_.v108 = 0;
  f_.v106[0] = 0;
  f_.v106[1] = 0;
  GameHr_5fc190((__int64)f_.v106);
  LODWORD(f_.v106[0]) = 18;
  v16 = _Z15GameStub_5fe2e0v(v13, f_.v106);
  v17 = *a3;
  f_.v105 = (v14 + v16 - 1) & -v16;
  v18 = (*(__int64 (**)(__int64, __int64, __int64))(v17 + 16))((__int64)a3,
                                                               f_.v105, v15);
  *(_QWORD*)(a1 + 5816) = v18;
  f_.v104 = v18;
  GameRoutine_5b47e0(a1 + 5320, (__int64)f_.v102);
  v19 = *(_QWORD*)(a1 + 56);
  if (*(_BYTE*)(a1 + 54) != 0) {
    v20 = 3;
  }
  else {
    v20 = 2;
  }
  *(_DWORD*)(a1 + 96) = v20;
  GameRoutine_5de7c0(v19, a1 + 64);
  v21 = GameHr_5c0250();
  game_5c0350(2 * *(int*)(a1 + 112));
  *(_QWORD*)(a1 + 4632) = GameHr_5c0250() - v21;
  _Z15GameStub_5c04e0v(*(unsigned __int8*)(a4 + 68));
  v22 = *(int*)(a1 + 112);
  *(_WORD*)(a1 + 50) = 257;
  *(_BYTE*)(a1 + 52) = 1;
  v23 = *(_BYTE*)(a4 + 79);
  *(_QWORD*)(a1 + 116) = 0;
  *(_QWORD*)(a1 + 132) = 0;
  *(_QWORD*)(a1 + 4704) = 0;
  *(_QWORD*)(a1 + 4712) = 0;
  *(_QWORD*)(a1 + 4720) = 0;
  *(_QWORD*)(a1 + 4728) = 0;
  *(_QWORD*)(a1 + 4736) = 0;
  *(_QWORD*)(a1 + 4744) = 0;
  *(_DWORD*)(a1 + 4752) = 0;
  *(_QWORD*)(a1 + 4760) = 0;
  *(_QWORD*)(a1 + 4768) = 0;
  *(_DWORD*)(a1 + 124) = 0;
  *(_DWORD*)(a1 + 128) = v22;
  *(_BYTE*)(a1 + 53) = v23;
  v24 = *(int*)(a4 + 64);
  *(_BYTE*)(a1 + 5888) = 0;
  *(_DWORD*)(a1 + 4792) = v24;
  memset_plt(a1 + 176, 0, 0x80Cu);
  v25 = *(int*)(a1 + 108);
  v26 = *(int*)(a1 + 100);
  v27 = *(int*)(a1 + 8);
  v28 = *(_QWORD*)(a1 + 72);
  *(_QWORD*)(a1 + 4680) = 96;
  *(_QWORD*)(a1 + 4472) = 0;
  v29 = (8 * v22 + 15) & 0xFFFFFFFFFFFFFFF0LL;
  *(_QWORD*)(a1 + 4480) = 0;
  *(_QWORD*)(a1 + 4584) = 0;
  *(_QWORD*)(a1 + 4592) = 0;
  *(_QWORD*)(a1 + 4664) = 2112 * v22;
  *(_QWORD*)(a1 + 4600) = 0;
  *(_QWORD*)(a1 + 4608) = 0;
  v30 = ((8 * v24 + 15) & 0xFFFFFFFFFFFFFFF0LL) * v27;
  v31 = (int)v25 * (__int64)(int)v27;
  *(_QWORD*)(a1 + 4808) = 0;
  *(_QWORD*)(a1 + 4816) = 0;
  *(_QWORD*)(a1 + 4824) = 0;
  *(_QWORD*)(a1 + 4832) = 0;
  v32 = (8 * v26 + 15) & 0xFFFFFFFFFFFFFFF0LL;
  *(_QWORD*)(a1 + 4648) = 624LL * (int)v25;
  *(_QWORD*)(a1 + 4840) = 0;
  *(_QWORD*)(a1 + 4640) = v32;
  *(_QWORD*)(a1 + 4696) = 16 * v31;
  v33 = (8 * v25 + 15) & 0xFFFFFFFFFFFFFFF0LL;
  *(_QWORD*)(a1 + 4848) = 0;
  *(_QWORD*)(a1 + 4856) = 0;
  *(_QWORD*)(a1 + 4864) = 0;
  *(_QWORD*)(a1 + 4872) = 0;
  *(_QWORD*)(a1 + 24) = 2544LL * (int)v27;
  *(_QWORD*)(a1 + 4880) = 0;
  *(_QWORD*)(a1 + 4656) = v33;
  *(_QWORD*)(a1 + 4672) = v29;
  *(_QWORD*)(a1 + 4800) = v30;
  *(_QWORD*)(a1 + 40) = v27 << 6;
  v34 = ((2112 * v22 + v29 + 624LL * (int)v25 + v32 + v33 + v30 + 16 * v31 +
          2544LL * (int)v27 + (v27 << 6) + 111) &
         0xFFFFFFFFFFFFFFF0LL) +
        256;
  v35 = (*(__int64 (**)(__int64, __int64, __int64))(*(_QWORD*)v28 + 16LL))(
      v28, v34, 256);
  v36 = *(_QWORD*)(a1 + 80);
  *(_QWORD*)(a1 + 4616) = v35;
  *(_QWORD*)(a1 + 80) = v36 + v34;
  ++*(_DWORD*)(a1 + 88);
  FrameHeapEPvmi = nn_lmem_CreateFrameHeap_1a0cf40(v35, v34, 1);
  v38 = 8LL * *(int*)(a1 + 100);
  *(_QWORD*)(a1 + 4640) = v38;
  v39 = nn_lmem_AllocateFromFrameHeap(FrameHeapEPvmi, v38, 16);
  v40 = *(_QWORD*)(a1 + 4640);
  *(_QWORD*)(a1 + 152) = v39;
  memset_plt(v39, 0, v40);
  v41 =
      nn_lmem_AllocateFromFrameHeap(FrameHeapEPvmi, *(_QWORD*)(a1 + 4648), 16);
  v42 = *(_QWORD*)(a1 + 4648);
  *(_QWORD*)(a1 + 160) = v41;
  memset_plt(v41, 0, v42);
  v43 = *(int*)(a1 + 108);
  if ((int)v43 >= 1) {
    v44 = 0;
    v45 = 0;
    do {
      ++v45;
      *(_QWORD*)(*(_QWORD*)(a1 + 160) + v44 + 32) = a1;
      v46 = *(_QWORD*)(a1 + 160) + v44;
      v44 += 624;
      *(_BYTE*)(v46 + 12) = 0;
      v43 = *(int*)(a1 + 108);
    } while (v45 < v43);
  }
  v47 = nn_lmem_AllocateFromFrameHeap(FrameHeapEPvmi, 8 * v43, 16);
  v48 = *(_DWORD*)(a1 + 96);
  v49 = *(_QWORD*)(a1 + 4664);
  *(_QWORD*)(a1 + 2224) = v47;
  if (v48 == 3) {
    v50 = 3;
  }
  else {
    v50 = 2;
  }
  v51 = nn_lmem_AllocateFromFrameHeap(FrameHeapEPvmi, v49, 16);
  v52 = *(_QWORD*)(a1 + 4664);
  *(_QWORD*)(a1 + 168) = v51;
  memset_plt(v51, 0, v52);
  v53 = *(_QWORD*)(a1 + 168);
  v54 = *(__int64**)(a1 + 56);
  f_.v106[0] = 0;
  f_.v106[1] = 0;
  _Z15GameStub_5fc180m(f_.v106);
  DWORDn(f_.v106[0], sizeof(f_.v106[0]) / 4 - 1) = 16;
  v55 = GameRoutine_5fc7e0(v54, (__int64)f_.v106);
  v56 = ((v55 + 191) & -v55) * *(int*)(a1 + 112) * v50;
  if ((GameRoutine_5ded80(a1 + 4888, *(__int64**)(a1 + 56), a1 + 64, 16, v56) &
       1) != 0) {
    RectDrawer_5fcbc0(a1 + 4888, (__int64*)(a1 + 5288));
  }
  *(_QWORD*)(a1 + 4688) = v56;
  *(_QWORD*)(a1 + 5304) = 0;
  v57 = GameHr_5fcb50(a1 + 4888);
  v58 = *(_DWORD*)(a1 + 112);
  *(_QWORD*)(a1 + 5312) = v57;
  if (v58 >= 1) {
    v59 = v53 + 1728;
    v60 = 0;
    v61 = GameData_2136500[0] + 2;
    do {
      game_5c52f0(v59 - 1560);
      GameHr_5def40((_QWORD*)(v59 + 232));
      *(_QWORD*)v59 = 0;
      *(_QWORD*)(v59 + 8) = 0;
      *(_QWORD*)(v59 + 360) = v61;
      *(_QWORD*)(v59 + 368) = 0;
      v62 = 0;
      *(_DWORD*)(v59 + 376) = 0;
      *(_QWORD*)(v59 + 16) = 0;
      *(_QWORD*)(v59 + 24) = a1 + 4888;
      *(_QWORD*)(v59 + 64) = a1 + 5320;
      v63 = *(_QWORD*)(a1 + 5304);
      v64 = ((*(_QWORD*)(a1 + 5280) + 191LL) & -*(_QWORD*)(a1 + 5280)) + v63;
      if (v64 <= *(_QWORD*)(a1 + 4960)) {
        v65 = *(_QWORD*)(a1 + 5312);
        *(_QWORD*)(a1 + 5304) = v64;
        v62 = v65 + v63;
      }
      *(_QWORD*)v59 = v62;
      v66 = *(_QWORD*)(a1 + 5304);
      v67 = ((*(_QWORD*)(a1 + 5280) + 191LL) & -*(_QWORD*)(a1 + 5280)) + v66;
      if (v67 <= *(_QWORD*)(a1 + 4960)) {
        v68 = *(_QWORD*)(a1 + 5312);
        *(_QWORD*)(a1 + 5304) = v67;
        *(_QWORD*)(v59 + 8) = v68 + v66;
        if (*(_BYTE*)(a1 + 54) == 1) {
        LABEL_22:
          v69 = *(_QWORD*)(a1 + 5304);
          v70 = 0;
          v71 =
              ((*(_QWORD*)(a1 + 5280) + 191LL) & -*(_QWORD*)(a1 + 5280)) + v69;
          if (v71 <= *(_QWORD*)(a1 + 4960)) {
            v72 = *(_QWORD*)(a1 + 5312);
            *(_QWORD*)(a1 + 5304) = v71;
            v70 = v72 + v69;
          }
          *(_QWORD*)(v59 + 16) = v70;
        }
      }
      else {
        *(_QWORD*)(v59 + 8) = 0;
        if (*(_BYTE*)(a1 + 54) == 1) {
          goto LABEL_22;
        }
      }
      ++v60;
      v59 += 2112;
    } while (v60 < (signed __int32)*(_DWORD*)(a1 + 112));
  }
  GameHr_5fcb80(a1 + 4888, 0, *(_QWORD*)(a1 + 4960));
  _Z15GameStub_5fcb70v(a1 + 4888);
  v73 =
      nn_lmem_AllocateFromFrameHeap(FrameHeapEPvmi, *(_QWORD*)(a1 + 4680), 16);
  GameHr_5b9920(v73, a1);
  *(_QWORD*)(a1 + 2240) = v73;
  LODWORD(v73) = GameHr_5c0250();
  game_5c5380();
  v74 = GameHr_5c0250() - (unsigned int)v73;
  v75 = *(_QWORD*)(a1 + 56);
  *(_QWORD*)(a1 + 4624) = v74;
  GameRoutine_5df920(v75, a1 + 64);
  *(_BYTE*)(a1 + 2264) = 0;
  *(_QWORD*)(a1 + 2256) = 0;
  v76 = GameData_212e988;
  *(_QWORD*)(a1 + 2272) = GameData_212e988;
  v77 = GameData_212e9f0;
  v78 = *(_QWORD*)(a1 + 80);
  v79 = *(_DWORD*)(a1 + 96);
  v80 = *(_DWORD*)(a1 + 140);
  *(_QWORD*)(a1 + 2360) = v76;
  *(_QWORD*)(a1 + 2448) = v76;
  *(_QWORD*)(a1 + 2536) = v76;
  *(_QWORD*)(a1 + 2624) = v76;
  *(_QWORD*)(a1 + 2712) = v76;
  *(_QWORD*)(a1 + 2800) = v76;
  *(_QWORD*)(a1 + 2888) = v76;
  *(_QWORD*)(a1 + 2976) = v76;
  *(_QWORD*)(a1 + 3064) = v76;
  *(_QWORD*)(a1 + 3152) = v76;
  *(_QWORD*)(a1 + 3240) = v76;
  *(_QWORD*)(a1 + 3328) = v76;
  *(_QWORD*)(a1 + 3416) = v76;
  *(_QWORD*)(a1 + 3504) = v76;
  *(_QWORD*)(a1 + 3592) = v76;
  *(_QWORD*)(a1 + 3680) = v76;
  *(_QWORD*)(a1 + 2248) = 0;
  *(_QWORD*)(a1 + 2352) = v77;
  *(_QWORD*)(a1 + 2440) = v77;
  *(_QWORD*)(a1 + 2528) = v77;
  *(_QWORD*)(a1 + 2616) = v77;
  *(_QWORD*)(a1 + 2704) = v77;
  *(_QWORD*)(a1 + 2792) = v77;
  *(_QWORD*)(a1 + 2880) = v77;
  *(_QWORD*)(a1 + 2968) = v77;
  *(_QWORD*)(a1 + 3056) = v77;
  *(_QWORD*)(a1 + 3144) = v77;
  *(_QWORD*)(a1 + 3232) = v77;
  *(_QWORD*)(a1 + 3320) = v77;
  *(_QWORD*)(a1 + 3408) = v77;
  *(_QWORD*)(a1 + 3496) = v77;
  *(_QWORD*)(a1 + 3584) = v77;
  f_.v100 = v78;
  *(_QWORD*)(a1 + 3672) = v77;
  *(_QWORD*)(a1 + 3760) = v77;
  System_5ca630_hr(a1 + 64, a1, v79, v80);
  System_5dba10_hr(a1 + 64, a1, *(_DWORD*)(a1 + 96));
  System_5cdd50_hr(a1 + 64, a1, *(_DWORD*)(a1 + 96), *(_DWORD*)(a1 + 144));
  f_.v99 = *(_QWORD*)(a1 + 80);
  System_5ddca0_hr((_QWORD*)a1);
  v81 = nn_lmem_AllocateFromFrameHeap(FrameHeapEPvmi, *(_QWORD*)(a1 + 24), 16);
  v82 = *(_QWORD*)(a1 + 40);
  *(_QWORD*)(a1 + 16) = v81;
  *(_QWORD*)(a1 + 32) = nn_lmem_AllocateFromFrameHeap(FrameHeapEPvmi, v82, 16);
  v83 = *(_QWORD*)(a4 + 56);
  if (*(int*)(a1 + 8) >= 1) {
    v84 = 0;
    v85 = 0;
    v86 = 0;
    f_.v101 = 16LL * *(int*)(a1 + 108);
    v87 = 8LL * *(int*)(a1 + 4792);
    do {
      v88 = FrameHeapEPvmi;
      v89 = v83;
      *(_DWORD*)(*(_QWORD*)(a1 + 16) + v84) = -1;
      *(_DWORD*)(*(_QWORD*)(a1 + 16) + v84 + 4) = 0;
      v90 = (_QWORD*)(*(_QWORD*)(a1 + 16) + v84);
      v90[31] = 0;
      v90[32] = 0;
      v90[29] = 0;
      v90[30] = 0;
      v90[27] = 0;
      v90[28] = 0;
      v90[25] = 0;
      v90[26] = 0;
      v90[23] = 0;
      v90[24] = 0;
      v90[21] = 0;
      v90[22] = 0;
      v90[19] = 0;
      v90[20] = 0;
      v90[17] = 0;
      v90[18] = 0;
      v90[15] = 0;
      v90[16] = 0;
      v90[13] = 0;
      v90[14] = 0;
      v90[11] = 0;
      v90[12] = 0;
      v90[9] = 0;
      v90[10] = 0;
      v90[7] = 0;
      v90[8] = 0;
      v90[5] = 0;
      v90[6] = 0;
      v90[3] = 0;
      v90[4] = 0;
      v90[1] = 0;
      v90[2] = 0;
      *(_DWORD*)(*(_QWORD*)(a1 + 16) + v84 + 264) = 0;
      v91 = *(_QWORD*)(a1 + 16) + v84;
      GameHr_5fc9e0((_QWORD*)(v91 + 328));
      *(_BYTE*)(v91 + 408) = 0;
      _Z15GameStub_5fe2f0m(v91 + 416);
      *(_QWORD*)(v91 + 752) = 0;
      *(_QWORD*)(v91 + 744) = 0;
      *(_QWORD*)(v91 + 736) = 0;
      *(_QWORD*)(v91 + 728) = 0;
      GameHr_5fc9e0((_QWORD*)(v91 + 760));
      *(_BYTE*)(v91 + 840) = 0;
      _Z15GameStub_5fe2f0m(v91 + 848);
      *(_QWORD*)(v91 + 1184) = 0;
      *(_QWORD*)(v91 + 1176) = 0;
      *(_QWORD*)(v91 + 1168) = 0;
      *(_QWORD*)(v91 + 1160) = 0;
      GameHr_5fc9e0((_QWORD*)(v91 + 1192));
      *(_BYTE*)(v91 + 1272) = 0;
      _Z15GameStub_5fe2f0m(v91 + 1280);
      v92 = v91 + 272;
      *(_QWORD*)(v91 + 1616) = 0;
      *(_QWORD*)(v91 + 1608) = 0;
      *(_QWORD*)(v91 + 1600) = 0;
      *(_QWORD*)(v91 + 1592) = 0;
      v83 = v89;
      FrameHeapEPvmi = v88;
      GameHr_5de4d0(v92);
      System_5de3b0_hr(*(_QWORD*)(a1 + 16) + v84 + 272, *(__int64**)(a1 + 56),
                       v83, *(_DWORD*)(a1 + 96));
      *(_QWORD*)(*(_QWORD*)(a1 + 16) + v84 + 1960) = -1;
      *(_QWORD*)(*(_QWORD*)(a1 + 16) + v84 + 1968) = -1;
      v93 = (_QWORD*)(*(_QWORD*)(a1 + 16) + v84);
      v93[247] = 0;
      v93[248] = 0;
      v93[249] = 0;
      v93[250] = 0;
      v93[251] = 0;
      v93[252] = 0;
      v93[253] = 0;
      v93[254] = 0;
      v93[255] = 0;
      v93[256] = 0;
      v93[257] = 0;
      v93[258] = 0;
      v93[259] = 0;
      v93[260] = 0;
      v93[261] = 0;
      v93[262] = 0;
      v93[263] = 0;
      v93[264] = 0;
      v93[265] = 0;
      v93[266] = 0;
      v93[267] = 0;
      v93[268] = 0;
      v93[269] = 0;
      v93[270] = 0;
      v93[271] = 0;
      v93[272] = 0;
      v93[273] = 0;
      v93[274] = 0;
      v93[275] = 0;
      v93[276] = 0;
      v93[277] = 0;
      v93[278] = 0;
      v94 = (_QWORD*)(*(_QWORD*)(a1 + 16) + v84);
      v94[310] = 0;
      v94[309] = 0;
      v94[308] = 0;
      v94[307] = 0;
      v94[306] = 0;
      v94[305] = 0;
      v94[304] = 0;
      v94[303] = 0;
      v94[302] = 0;
      v94[301] = 0;
      v94[300] = 0;
      v94[299] = 0;
      v94[298] = 0;
      v94[297] = 0;
      v94[296] = 0;
      v94[295] = 0;
      v94[294] = 0;
      v94[293] = 0;
      v94[292] = 0;
      v94[291] = 0;
      v94[290] = 0;
      v94[289] = 0;
      v94[288] = 0;
      v94[287] = 0;
      v94[286] = 0;
      v94[285] = 0;
      v94[284] = 0;
      v94[283] = 0;
      v94[282] = 0;
      v94[281] = 0;
      v94[280] = 0;
      v94[279] = 0;
      *(_QWORD*)(*(_QWORD*)(a1 + 16) + v84 + 2488) = 0;
      *(_DWORD*)(*(_QWORD*)(a1 + 16) + v84 + 2496) = 6;
      *(_DWORD*)(*(_QWORD*)(a1 + 16) + v84 + 2512) = 0;
      *(_QWORD*)(*(_QWORD*)(a1 + 16) + v84 + 2504) =
          nn_lmem_AllocateFromFrameHeap(v88, f_.v101, 16);
      *(_QWORD*)(*(_QWORD*)(a1 + 16) + v84 + 2520) =
          nn_lmem_AllocateFromFrameHeap(v88, v87, 16);
      *(_DWORD*)(*(_QWORD*)(a1 + 32) + v85) = v86++;
      *(_QWORD*)(*(_QWORD*)(a1 + 32) + v85 + 8) =
          *(_QWORD*)(a1 + 16) + v84 + 1624;
      *(_QWORD*)(*(_QWORD*)(a1 + 32) + v85 + 16) = 0xFFFFFFFFLL;
      *(_QWORD*)(*(_QWORD*)(a1 + 32) + v85 + 48) =
          *(_QWORD*)(a1 + 16) + v84 + 272;
      *(_QWORD*)(*(_QWORD*)(a1 + 32) + v85 + 40) =
          *(_QWORD*)(a1 + 16) + v84 + 1944;
      *(_QWORD*)(*(_QWORD*)(a1 + 32) + v85 + 24) = -1;
      *(_QWORD*)(*(_QWORD*)(a1 + 32) + v85 + 32) = -1;
      v95 = *(_QWORD*)(a1 + 16) + v84;
      v96 = *(_QWORD*)(a1 + 32) + v85;
      v85 += 64;
      v84 += 2536;
      *(_QWORD*)(v96 + 56) = *(_QWORD*)(v95 + 2520);
    } while (v86 < *(int*)(a1 + 8));
  }
  nn_lmem_DestroyFrameHeap(FrameHeapEPvmi);
  *(_QWORD*)(a1 + 4576) = 0;
  *(_QWORD*)(a1 + 4568) = 0;
  *(_QWORD*)(a1 + 4560) = 0;
  *(_QWORD*)(a1 + 4552) = 0;
  *(_QWORD*)(a1 + 4544) = 0;
  *(_QWORD*)(a1 + 4536) = 0;
  *(_QWORD*)(a1 + 4528) = 0;
  *(_QWORD*)(a1 + 4520) = 0;
  *(_QWORD*)(a1 + 4512) = 0;
  *(_QWORD*)(a1 + 4504) = 0;
  *(_QWORD*)(a1 + 4496) = 0;
  *(_QWORD*)(a1 + 4488) = 0;
  _Z15GameStub_5c04f0v("\n");
  _Z15GameStub_5c04f0v("System Static     WorkSize : %d \n",
                       *(_QWORD*)(a1 + 80));
  _Z15GameStub_5c04f0v("System Static     AlcCount : %d \n",
                       *(_DWORD*)(a1 + 88));
  _Z15GameStub_5c04f0v("  DelayFree       WorkSize : %d \n",
                       *(_QWORD*)(a1 + 4632));
  _Z15GameStub_5c04f0v("  Random          WorkSize : %d \n",
                       *(_QWORD*)(a1 + 4624));
  _Z15GameStub_5c04f0v("  Resource        WorkSize : %d \n",
                       *(_QWORD*)(a1 + 4640));
  _Z15GameStub_5c04f0v("  EmitterSet      WorkSize : %d ( EmitterSetNum:%d )\n",
                       *(_QWORD*)(a1 + 4648), *(_DWORD*)(a1 + 108));
  _Z15GameStub_5c04f0v("  Emitter         WorkSize : %d ( EmitterNum:%d )\n",
                       *(_QWORD*)(a1 + 4664), *(_DWORD*)(a1 + 112));
  _Z15GameStub_5c04f0v("  EmitterCalc     WorkSize : %d \n",
                       *(_QWORD*)(a1 + 4680));
  _Z15GameStub_5c04f0v("  EmitterConstBuf WorkSize : %d \n",
                       *(_QWORD*)(a1 + 4688));
  _Z15GameStub_5c04f0v("  EmitterSetSort  WorkSize : %d \n",
                       *(_QWORD*)(a1 + 4696));
  _Z15GameStub_5c04f0v("  ParticleSort    WorkSize : %d \n",
                       *(_QWORD*)(a1 + 4800));
  v97 = GameHr_5dfd00();
  _Z15GameStub_5c04f0v("  NoiseTexture    WorkSize : %d \n", v97);
  _Z15GameStub_5c04f0v("  TempBuffer      WorkSize : %d \n", v83);
  _Z15GameStub_5c04f0v("-------------------------------\n");
  _Z15GameStub_5c04f0v("Stripe            WorkSize : %d \n", f_.v99 - f_.v100);
  return _Z15GameStub_5c04f0v("-------------------------------\n");
}

__int64 System_Destructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 i;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;

  *(_QWORD*)a1 = GameData_21364f8[0] + 2;
  if (*(int*)(a1 + 108) >= 1) {
    v2 = 0;
    v3 = 0;
    do {
      BufferAllocator_5b57b0(*(_QWORD*)(a1 + 160) + v2);
      ++v3;
      v2 += 624;
    } while (v3 < *(int*)(a1 + 108));
  }
  v4 = *(_DWORD*)(a1 + 100);
  if (v4 >= 1) {
    for (i = 0; i < v4; ++i) {
      v6 = *(_QWORD*)(*(_QWORD*)(a1 + 152) + 8 * i);
      if (v6 != 0) {
        Resource_5c6100(v6, 0);
        _Z15GameStub_5c02c0v(
            "vfx system deleted the registered binary. resource id : %d.", i);
        v4 = *(_DWORD*)(a1 + 100);
      }
    }
  }
  v7 = BufferAllocator_Unknown2(a1 + 5320, *(_QWORD*)(a1 + 56));
  v8 = GameHr_5c0270(v7);
  v9 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v8 + 24LL))(
      v8, *(_QWORD*)(a1 + 5808));
  v10 = GameHr_5c0270(v9);
  (*(void (**)(__int64, _QWORD))(*(_QWORD*)v10 + 24LL))(v10,
                                                        *(_QWORD*)(a1 + 5816));
  GameHr_5deed0(a1 + 4888, *(_QWORD*)(a1 + 56), a1 + 64);
  if (*(int*)(a1 + 112) >= 1) {
    v11 = 2088;
    v12 = 0;
    v13 = GameData_2136500[0] + 2;
    do {
      ++v12;
      *(_QWORD*)(*(_QWORD*)(a1 + 168) + v11) = v13;
      v11 += 2112;
    } while (v12 < *(int*)(a1 + 112));
  }
  if (*(_QWORD*)(a1 + 2240) != 0) {
    _Z15GameStub_5b9980v();
  }
  if (*(int*)(a1 + 8) >= 1) {
    v14 = 272;
    v15 = 0;
    do {
      System_5de4f0_hr(*(_QWORD*)(a1 + 16) + v14, *(_QWORD*)(a1 + 56));
      ++v15;
      v14 += 2536;
    } while (v15 < *(int*)(a1 + 8));
  }
  v16 = *(_QWORD*)(a1 + 72);
  v17 = *(_QWORD*)(a1 + 4616);
  --*(_DWORD*)(a1 + 88);
  (*(void (**)(__int64, __int64))(*(_QWORD*)v16 + 24LL))(v16, v17);
  System_5dfc90_hr(*(_QWORD*)(a1 + 56));
  System_5c5590_hr();
  GameHr_5c03e0();
  System_5debc0_hr(*(_QWORD*)(a1 + 56), a1 + 64);
  GameHr_5c01b0(0);
  GameHr_5c0260(0);
  System_5ca6f0_hr(a1 + 64);
  System_5cde10_hr(a1 + 64);
  System_5dbab0_hr(a1 + 64);
  nn_os_FinalizeMutex(a1 + 5856);
  nn_os_FinalizeMutex(a1 + 5824);
  *(_QWORD*)(a1 + 5320) = nn_vfx_detail_BufferAllocator_vtable;
  _Z15GameStub_5fe300v(a1 + 5400);
  _Z15GameStub_5fca00v(a1 + 5328);
  _Z15GameStub_5fe300v(a1 + 4976);
  return _Z15GameStub_5fca00v(a1 + 4888);
}

__int64 System_5c5590()
{
  __int64 result;

  GameHr_5c0230(GameData_21a3a08);
  result = GameHr_5c0230(GameData_21a3a10);
  GameData_21a3a08 = 0;
  GameData_21a3a10 = 0;
  return result;
}

__int64 System_5ca630(_QWORD* a1, __int64 a2, int a3, int a4)
{
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 result;

  v8 = (__int64*)GameData_2136480[0];
  if (*(_QWORD*)GameData_2136480[0] != 0) {
    _Z15GameStub_5c01c0v("StripeSystem is already initialized.\n");
  }
  v9 = (*(__int64 (**)(_QWORD*, __int64, __int64))(*a1 + 16LL))(a1, 56, 128);
  if (v9 == 0) {
    return _Z15GameStub_5c02c0v("[Stripe] Memory Allocate Error!! : %d\n", 56);
  }
  v10 = v9;
  result = GameHr_5c9c10(v9, a1, a2, a3, a4);
  *v8 = v10;
  return result;
}

__int64 System_5ca6f0(__int64 a1)
{
  _QWORD* v2;
  __int64 result;

  v2 = (_QWORD*)GameData_2136480[0];
  (***(void (****)(_QWORD))GameData_2136480[0])(*(_QWORD*)GameData_2136480[0]);
  result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a1 + 24LL))(a1, *v2);
  *v2 = 0;
  return result;
}

__int64 System_5cdd50(_QWORD* a1, __int64 a2, int a3, int a4)
{
  __int64* v8;
  __int64 v9;
  __int64 v10;
  __int64 result;

  v8 = GameData_21364f0[0];
  if (*GameData_21364f0[0] != 0) {
    _Z15GameStub_5c01c0v("SuperStripeSystem is already initialized.\n");
  }
  v9 = (*(__int64 (**)(_QWORD*, __int64, __int64))(*a1 + 16LL))(a1, 56, 128);
  if (v9 == 0) {
    return _Z15GameStub_5c02c0v("[SuperStripe] Memory Allocate Error!! : %d\n",
                                56);
  }
  v10 = v9;
  result = GameHr_5cd330(v9, a1, a2, a3, a4);
  *v8 = v10;
  return result;
}

__int64 System_5cde10(__int64 a1)
{
  __int64* v2;
  __int64 result;

  v2 = GameData_21364f0[0];
  (***(void (****)(_QWORD))GameData_21364f0[0])(*GameData_21364f0[0]);
  result = (*(__int64 (**)(__int64, __int64))(*(_QWORD*)a1 + 24LL))(a1, *v2);
  *v2 = 0;
  return result;
}

__int64 System_5dba10(__int64 a1, _QWORD* a2, int a3)
{
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 result;

  v5 = (__int64*)GameData_21364a0[0];
  if (*(_QWORD*)GameData_21364a0[0] != 0) {
    v6 = a1;
    _Z15GameStub_5c01c0v("ConnectionStripeSystem is already initialized.\n");
    a1 = v6;
  }
  v7 = (*(__int64 (**)(__int64, __int64, __int64))(*(_QWORD*)a1 + 16LL))(a1, 48,
                                                                         128);
  if (v7 == 0) {
    return _Z15GameStub_5c02c0v(
        "[ConnectedStripe] Memory Allocate Error!! : %d\n", 48);
  }
  v8 = v7;
  result = GameRoutine_5db6c0(v7, a2, a3);
  *v5 = v8;
  return result;
}

__int64 System_5dbab0(__int64 a1)
{
  _QWORD* v2;
  __int64 result;

  v2 = (_QWORD*)GameData_21364a0[0];
  (***(void (****)(_QWORD))GameData_21364a0[0])(*(_QWORD*)GameData_21364a0[0]);
  result = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a1 + 24LL))(a1, *v2);
  *v2 = 0;
  return result;
}

__int64 System_5ddca0(_QWORD* a1)
{
  a1[504] = 0;
  a1[506] = 0;
  a1[507] = 0;
  a1[508] = 0;
  a1[505] = _Z15GameStub_5ddcf0v;
  a1[510] = 0;
  a1[511] = 0;
  a1[512] = 0;
  a1[513] = 0;
  a1[509] = GameRoutine_5ddd00;
  a1[514] = _Z15GameStub_5ddd30v;
  return 1;
}

__int64 System_5de3b0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  _QWORD v14[2];

  *(_DWORD*)a1 = 0;
  *(_DWORD*)(a1 + 4) = a4;
  v14[0] = 0;
  v14[1] = 0;
  _Z15GameStub_5fc180m(v14);
  HIDWORD(v14[0]) = 16;
  v7 = GameHr_5fc7e0(a2, v14);
  *(_QWORD*)(a1 + 40) = (a3 + v7 - 1) & -v7;
  v8 = ((__int64 (*)(void))GameHr_5c01d0)();
  if ((GameRoutine_5ded80_alt1(a1 + 56, a2, v8, 16, *(_QWORD*)(a1 + 40)) & 1) !=
      0) {
    v9 = RectDrawer_5fcbc0_alt1(a1 + 56, a1 + 456);
    v10 = GameHr_5c01d0(v9);
    if ((GameRoutine_5ded80_alt1(a1 + 488, a2, v10, 16, *(_QWORD*)(a1 + 40)) &
         1) != 0) {
      v11 = RectDrawer_5fcbc0_alt1(a1 + 488, a1 + 888);
      if (*(_DWORD*)(a1 + 4) != 3) {
      LABEL_6:
        *(_BYTE*)(a1 + 48) = 1;
        return 1;
      }
      v12 = GameHr_5c01d0(v11);
      if ((GameRoutine_5ded80_alt1(a1 + 920, a2, v12, 16, *(_QWORD*)(a1 + 40)) &
           1) != 0) {
        RectDrawer_5fcbc0_alt1(a1 + 920, a1 + 1320);
        goto LABEL_6;
      }
    }
  }
  return 0;
}

__int64 System_5de4f0(__int64 a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 result;
  __int64 v8;

  v4 = GameHr_5c01d0(a1);
  v5 = GameRoutine_5deed0(a1 + 56, a2, v4);
  v6 = GameHr_5c01d0(v5);
  result = GameRoutine_5deed0(a1 + 488, a2, v6);
  if (*(_DWORD*)(a1 + 4) == 3) {
    v8 = GameHr_5c01d0(result);
    return GameRoutine_5deed0(a1 + 920, a2, v8);
  }
  return result;
}

__int64 System_5debc0(__int64 a1, __int64 a2)
{
  int* v3;
  __int64* v4;
  __int64 v5;
  __int64 v7;
  __int64 result;

  v3 = GameData_2136510;
  v4 = GameData_2136508;
  if (*GameData_2136510 >= 1) {
    v5 = 48;
    v7 = 0;
    do {
      GameHr_6040f0(*v4 + v5, a1);
      ++v7;
      v5 += 168;
    } while (v7 < *v3);
  }
  result = (*(__int64 (**)(__int64, __int64))(*(_QWORD*)a2 + 24LL))(a2, *v4);
  *v3 = 0;
  *v4 = 0;
  return result;
}

__int64 System_5dfc90(__int64 result)
{
  __int64 v1;

  if (GameData_21a3ca8 != 0) {
    v1 = result;
    GameHr_6064a0(&GameData_21a3bc0);
    GameHr_606650(&GameData_21a3b78);
    GameHr_5fe3b0(&GameData_21a3a58, v1);
    result = GameHr_5c0230_alt1(GameData_21a3ca8);
    GameData_21a3ca8 = 0;
  }
  return result;
}

__int64 System_5c5380()
{
  __int64 v0;
  __int64* v1;
  __int64 v2;
  __int64 v3;
  __int64 result;
  __int64 v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  __int128 v12;
  float32x4_t v13;
  int8x16_t v14;
  float32x4_t v15;
  float32x4_t v16;

  v0 = GameHr_5c01e0(0x2000, 128);
  v1 = GameData_2136408;
  *GameData_2136408 = v0;
  v2 = GameHr_5c01e0(0x2000, 128);
  v3 = *v1;
  *GameData_2136400[0] = v2;
  memset(v3, 0, 0x2000u);
  result = memset(v2, 0, 0x2000u);
  v5 = 0;
  v6 = 395225900;
  v7 = -484961186;
  v8 = 1173409204;
  v9 = 1913259373;
  do {
    v10 = ((v6 ^ (v6 << 11)) >> 8) ^ (v9 >> 19) ^ v6 ^ (v6 << 11) ^ v9;
    v11 = ((v7 ^ (v7 << 11)) >> 8) ^ (v10 >> 19) ^ v7 ^ (v7 << 11) ^ v10;
    v6 = ((v8 ^ (v8 << 11)) >> 8) ^ (v11 >> 19) ^ v8 ^ (v8 << 11) ^ v11;
    DWORD3(v12) = 0;
    v7 = ((v9 ^ (v9 << 11)) >> 8) ^ (v6 >> 19) ^ v9 ^ (v9 << 11) ^ v6;
    *(float*)&v12 = (float)((float)(COERCE_FLOAT((v10 >> 9) | 0x3F800000) +
                                    -0x1.0000000000000p+0f) *
                            0x1.0000000000000p+1f) +
                    -0x1.0000000000000p+0f;
    *((float*)&v12 + 1) =
        (float)((float)(COERCE_FLOAT((v11 >> 9) | 0x3F800000) +
                        -0x1.0000000000000p+0f) *
                0x1.0000000000000p+1f) +
        -0x1.0000000000000p+0f;
    v8 = ((v10 ^ (v10 << 11)) >> 8) ^ (v7 >> 19) ^ v10 ^ (v10 << 11) ^ v7;
    LANES128(v13).n128_u32[3] = 0;
    LANES128(v13).n128_f32[0] =
        (float)((float)(COERCE_FLOAT((v7 >> 9) | 0x3F800000) +
                        -0x1.0000000000000p+0f) *
                0x1.0000000000000p+1f) +
        -0x1.0000000000000p+0f;
    *((float*)&v12 + 2) = (float)((float)(COERCE_FLOAT((v6 >> 9) | 0x3F800000) +
                                          -0x1.0000000000000p+0f) *
                                  0x1.0000000000000p+1f) +
                          -0x1.0000000000000p+0f;
    v9 = ((v11 ^ (v11 << 11)) >> 8) ^ (v8 >> 19) ^ v11 ^ (v11 << 11) ^ v8;
    *(_OWORD*)(v3 + v5) = v12;
    LANES128(v13).n128_f32[1] =
        (float)((float)(COERCE_FLOAT((v8 >> 9) | 0x3F800000) +
                        -0x1.0000000000000p+0f) *
                0x1.0000000000000p+1f) +
        -0x1.0000000000000p+0f;
    LANES128(v13).n128_f32[2] =
        (float)((float)(COERCE_FLOAT((v9 >> 9) | 0x3F800000) +
                        -0x1.0000000000000p+0f) *
                0x1.0000000000000p+1f) +
        -0x1.0000000000000p+0f;
    v14 = vmulq_f32(v13, v13);
    LANES128(v14).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v14, v14, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0])))
            .n64_u64[0];
    LANES128(v14).n128_u64[0] =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0])))
            .n64_u64[0];
    LANES128(v14).n128_u64[1] = LANES128(v14).n128_u64[0];
    v15 = vrsqrteq_f32(v14);
    v16 = vmulq_f32(v15, vrsqrtsq_f32(v15, vmulq_f32(v14, v15)));
    *(int8x16_t*)(v2 + v5) = vbicq_s8(
        vmulq_f32(v13, vmulq_f32(v16, vrsqrtsq_f32(v16, vmulq_f32(v14, v16)))),
        vceqzq_f32(v14));
    v5 += 16;
  } while (v5 != 0x2000);
  return result;
}

float32x4_t System_5dd870(float32x4_t* a1, float32x4_t* a2, signed __int32 a3)
{
  unsigned __int64 v3;
  float32x4_t v4;
  unsigned __int64 v6;
  unsigned int* v7;
  unsigned int* v8;
  unsigned int* v9;
  float32x4_t result;
  float32x4_t v11;
  float32x4_t v12;
  float32x4_t v13;
  float32x4_t v14;
  unsigned __int64 v15;

  v3 = LANES128(a2[29]).n128_u64[0];
  v4 = (__typeof__(v4)){0};
  if ((signed __int32)LANES128(a2[2]).n128_u32[2] >= a3 && v3 != 0) {
    v6 = v3 + 16LL * a3;
    LANES128(v4).n128_u64[0] = *(_QWORD*)v6;
    LANES128(v4).n128_u64[1] = *(unsigned int*)(v6 + 8);
  }
  v7 = (unsigned int*)(LANES128(a2[33]).n128_u64[0] + 16LL * a3);
  v8 = (unsigned int*)(LANES128(a2[33]).n128_u64[1] + 16LL * a3);
  v9 = (unsigned int*)(LANES128(a2[34]).n128_u64[0] + 16LL * a3);
  if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 2) {
    LANES128(v11).n128_u64[0] = *v7 | ((unsigned __int64)*v8 << 32);
    LANES128(v11).n128_u64[1] = *v9;
    LANES128(v12).n128_u64[0] = v7[1] | ((unsigned __int64)v8[1] << 32);
    LANES128(v12).n128_u64[1] = v9[1];
    LANES128(v13).n128_u64[0] = v7[2] | ((unsigned __int64)v8[2] << 32);
    LANES128(v13).n128_u64[1] = v9[2];
    LANES128(v14).n128_u64[0] = LANES128(a2[55]).n128_u64[0];
    v15 = LANES128(a2[55]).n128_u32[2];
  }
  else {
    if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 0) {
      result = vaddq_f32(
          a2[55], vmlaq_laneq_f32(
                      vmlaq_lane_f32(
                          vmulq_n_f32(a2[52], LANES128(v4).n128_f32[0]), a2[53],
                          COERCE_AS(float32x2_t, LANES128(v4).n128_u64[0]), 1),
                      a2[54], v4, 2));
      *a1 = result;
      return result;
    }
    LANES128(v11).n128_u64[0] = *v7 | ((unsigned __int64)*v8 << 32);
    LANES128(v11).n128_u64[1] = *v9;
    LANES128(v12).n128_u64[0] = v7[1] | ((unsigned __int64)v8[1] << 32);
    v15 = v9[3];
    LANES128(v12).n128_u64[1] = v9[1];
    LANES128(v13).n128_u64[0] = v7[2] | ((unsigned __int64)v8[2] << 32);
    LANES128(v13).n128_u64[1] = v9[2];
    LANES128(v14).n128_u64[0] = v7[3] | ((unsigned __int64)v8[3] << 32);
  }
  LANES128(v14).n128_u64[1] = v15;
  result = vaddq_f32(
      v14,
      vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v11, LANES128(v4).n128_f32[0]), v12,
                         COERCE_AS(float32x2_t, LANES128(v4).n128_u64[0]), 1),
          v13, v4, 2));
  *a1 = result;
  return result;
}

void System_5dd9c0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4,
                   __int64 a5, __int64 a6)
{

#pragma clang fp contract(off)
  __int64* v6;
  __int64 v7;
  __int64 v10;
  __int64 v11;
  int* v12;
  unsigned int v13;
  _QWORD* v14;
  __int64 v15;
  int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  float v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  unsigned int v26;
  __int64 v27;
  __int64 v28;
  int v29;
  __int64 v30;
  float v31;
  unsigned int v32;
  unsigned int v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  _QWORD v50[2];

  v6 = *(__int64**)(a3 + 1048);
  if (*((_DWORD*)v6 + 9) == 0) {
    return;
  }
  v7 = *(_QWORD*)(a3 + 568);
  v10 = a4 == 3 ? 0LL : *(_QWORD*)(v7 + 8LL * a4 + 832);
  v11 = *(_QWORD*)(v7 + 824);
  v12 = *(int**)(a6 + 48);
  if ((StripeSystem_5cc370(a2, (_QWORD*)a3, a4, v10, a5, a6) & 1) == 0) {
    return;
  }
  v13 = *(_DWORD*)(*(_QWORD*)(a3 + 568) + 976LL);
  v14 = (_QWORD*)GameHr_5df120(a3 + 1960, *((_DWORD*)v6 + 10));
  RectDrawer_5fd5f0(a2, v13, v14, 80, *(_QWORD*)(a3 + 2072));
  v34 = v6[2];
  v36 = v6[3];
  v38 = *v6;
  v40 = v6[1];
  v15 = GameData_21364a0[0];
  v16 = *(_DWORD*)(a3 + 68);
  v17 = *((_DWORD*)v6 + 9);
  v19 = *(_QWORD*)(*(_QWORD*)GameData_21364a0[0] + 8LL);
  v18 = *(_QWORD*)(*(_QWORD*)GameData_21364a0[0] + 16LL);
  v50[0] = 0;
  v50[1] = 0;
  v42 = v19;
  v44 = v18;
  v46 = v19;
  v48 = v18;
  v20 = *(_DWORD*)(*(_QWORD*)(a3 + 160) + 2232LL);
  v21 = game_5de630(v12, v50, 96);
  if (v21 == 0) {
    _Z15GameStub_5c02b0v(0, 0x8000);
    if (*(_DWORD*)(v11 + 8) != 1) {
      return;
    }
    goto LABEL_14;
  }
  *(_DWORD*)(v21 + 72) = 0;
  *(_QWORD*)(v21 + 80) = 0;
  *(_QWORD*)(v21 + 88) = 0;
  v22 = vcvtd_n_f64_s32(v17, 1u);
  *(float*)(v21 + 76) = (float)v20;
  *(_QWORD*)(v21 + 32) = v42;
  *(_QWORD*)(v21 + 40) = v44;
  *(_DWORD*)(v21 + 64) = v16;
  *(float*)(v21 + 68) = v22;
  *(_QWORD*)(v21 + 48) = v46;
  *(_QWORD*)(v21 + 56) = v48;
  *(_QWORD*)v21 = v34;
  *(_QWORD*)(v21 + 8) = v36;
  *(_QWORD*)(v21 + 16) = v38;
  *(_QWORD*)(v21 + 24) = v40;
  v23 = *(_DWORD*)(v10 + 324);
  v24 = *(_DWORD*)(v10 + 328);
  if (v23 != -1) {
    GameHr_5fe120(a2, v23, 0, v50, 96);
  }
  if (v24 != -1) {
    GameHr_5fe120(a2, v24, 4u, v50, 96);
  }
  _Z15GameStub_5de740v(v12);
  GameHr_5fcc60(a2, 4u, *((_DWORD*)v6 + 9), 0);
  if (*(_DWORD*)(v11 + 8) == 1) {
  LABEL_14:
    v25 = *(_DWORD*)(a3 + 68);
    v26 = *((_DWORD*)v6 + 9);
    v35 = v6[2];
    v37 = v6[3];
    v39 = *v6;
    v41 = v6[1];
    v28 = *(_QWORD*)(*(_QWORD*)v15 + 8LL);
    v27 = *(_QWORD*)(*(_QWORD*)v15 + 16LL);
    v50[0] = 0;
    v50[1] = 0;
    v43 = v28;
    v45 = v27;
    v47 = v28;
    v49 = v27;
    v29 = *(_DWORD*)(*(_QWORD*)(a3 + 160) + 2232LL);
    v30 = game_5de630(v12, v50, 96);
    if (v30 != 0) {
      *(_QWORD*)(v30 + 80) = 0;
      *(_QWORD*)(v30 + 88) = 0;
      v31 = vcvtd_n_f64_s32(v26, 1u);
      *(float*)(v30 + 76) = (float)v29;
      *(_QWORD*)(v30 + 32) = v43;
      *(_QWORD*)(v30 + 40) = v45;
      *(_DWORD*)(v30 + 64) = v25;
      *(float*)(v30 + 68) = v31;
      *(_QWORD*)(v30 + 48) = v47;
      *(_QWORD*)(v30 + 56) = v49;
      *(_QWORD*)v30 = v35;
      *(_QWORD*)(v30 + 8) = v37;
      *(_QWORD*)(v30 + 16) = v39;
      *(_QWORD*)(v30 + 24) = v41;
      *(_DWORD*)(v30 + 72) = 1065353216;
      v32 = *(_DWORD*)(v10 + 324);
      v33 = *(_DWORD*)(v10 + 328);
      if (v32 != -1) {
        GameHr_5fe120(a2, v32, 0, v50, 96);
      }
      if (v33 != -1) {
        GameHr_5fe120(a2, v33, 4u, v50, 96);
      }
      _Z15GameStub_5de740v(v12);
      GameHr_5fcc60(a2, 4u, *((_DWORD*)v6 + 9), 0);
    }
    else {
      _Z15GameStub_5c02b0v(0, 0x8000);
    }
  }
}

__int64 System_5ddd40(__int64 a1, __int64 a2, unsigned int a3, __int64 a4,
                      __int64 a5)
{
  __int64 v6;
  __int64 v7;
  __int64 v8;
  float32x4_t v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  float32x4_t v19;
  float32x4_t v20;
  float32x4_t v21;
  float32x4_t v22;
  float32x4_t v23;
  float32x4_t v24;
  float32x4_t v25;
  float32x4_t v26;
  float32x4_t v27;
  __int64 v29;
  float32x4_t v30;
  float v31;
  float v32;
  float v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  float32x4_t v37;
  float32x4_t v38;
  float32x4_t v39;
  float32x4_t v40;
  float32x4_t v41;
  int v42;
  float v43;
  float v44;
  float v45;
  float v46;
  int32x4_t v47;
  int32x4_t v48;
  int32x4_t v49;
  int32x4_t v50;
  float32x4_t v51;
  int8x16_t v52;
  int8x16_t v53;
  int8x16_t v54;
  float32x4_t v55;
  float32x4_t v56;
  int8x16_t v57;
  float32x4_t v58;
  float32x4_t v59;
  float32x4_t v60;
  float32x4_t v61;
  float32x4_t v62;
  float32x4_t v63;
  float32x4_t v64;
  float64x2_t v65;
  float32x4_t v66;
  float32x4_t v67;
  float32x4_t v68;
  float32x4_t v69;
  float32x4_t v70;
  float32x4_t v71;
  float32x4_t v72;
  float32x4_t v73;
  float32x4_t v74;
  float32x4_t v75;
  float32x4_t v76;
  float32x4_t v77;
  float32x4_t v78;
  int8x16_t v79;
  float32x4_t v80;
  float32x4_t v81;
  float32x4_t v82;
  float32x4_t v83;
  float32x4_t v84;
  int8x16_t v85;
  float32x4_t v86;
  int* v87;
  __int64 v88;
  int v89;
  int v90;
  unsigned int v91;
  unsigned int v92;
  int8x16_t v93;
  int8x16_t v94;
  int8x16_t v95;
  int8x16_t v96;
  int v97;
  float32x4_t v98;
  float32x4_t v99;
  float32x4_t v100;
  float32x4_t v101;
  float32x4_t v102;
  float32x4_t v103;
  struct {
    float32x4_t v104;
    float32x4_t v105;
    float32x4_t v106;
    float32x4_t v107;
    char gap224_[88];
    int v108;
    int v109;
  } v104_;

  if (a3 == 3 || (v6 = *(_QWORD*)(a2 + 568),
                  (v7 = *(_QWORD*)(v6 + 8LL * a3 + 832)) == 0)) {
    _Z15GameStub_5c02b0v(a2, 128);
    return 0;
  }
  else {
    v8 = *(_QWORD*)(v6 + 824);
    RectDrawer_5fd420(a1, *(_QWORD*)(v7 + 8), 0x1FFu);
    v13 = *(_DWORD*)(v8 + 52);
    v14 = *(_DWORD*)(v8 + 16);
    v15 = *(_DWORD*)(v8 + 20);
    v17 = *(_DWORD*)(v8 + 24);
    v16 = *(_DWORD*)(v8 + 28);
    v104_.v108 = *(_DWORD*)(v8 + 56);
    v104_.v109 = v13;
    v18 = *(_DWORD*)(v8 + 44);
    v97 = *(_DWORD*)(v8 + 48);
    if (*(float*)(v8 + 60) == 0x0.0p+0f) {
      LANES128(v12).n128_u32[0] = *(_DWORD*)(v8 + 64);
      v104_.v107 = (__typeof__(v104_.v107)){0};
      v104_.v106 = (__typeof__(v104_.v106)){0};
      v104_.v105 = (__typeof__(v104_.v105)){0};
      LANES128(v12).n128_u32[1] = *(_DWORD*)(v8 + 68);
      v104_.v104 = (__typeof__(v104_.v104)){0};
      LANES128(v12).n128_u32[2] = *(_DWORD*)(v8 + 72);
      v103 = v12;
      game_5c4020(&v104_.v104, &v103);
      LANES128(v19).n128_u32[3] = LANES128(v104_.v107).n128_u32[3];
      v20 = vaddq_f32(
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                  LANES128(v104_.v104).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a83610),
                      COERCE_AS(float32x2_t, LANES128(v104_.v104).n128_u64[0]),
                      1),
                  COERCE_AS(float32x4_t, GameData_1a83090), v104_.v104, 2),
              COERCE_AS(float32x4_t, GameData_1a82dc0), v104_.v104, 3),
          COERCE_AS(float32x4_t, 0));
      v21 = vaddq_f32(
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                  LANES128(v104_.v105).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a83610),
                      COERCE_AS(float32x2_t, LANES128(v104_.v105).n128_u64[0]),
                      1),
                  COERCE_AS(float32x4_t, GameData_1a83090), v104_.v105, 2),
              COERCE_AS(float32x4_t, GameData_1a82dc0), v104_.v105, 3),
          COERCE_AS(float32x4_t, 0));
      v22 = vaddq_f32(
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                  LANES128(v104_.v106).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a83610),
                      COERCE_AS(float32x2_t, LANES128(v104_.v106).n128_u64[0]),
                      1),
                  COERCE_AS(float32x4_t, GameData_1a83090), v104_.v106, 2),
              COERCE_AS(float32x4_t, GameData_1a82dc0), v104_.v106, 3),
          COERCE_AS(float32x4_t, 0));
      LANES128(v19).n128_u64[0] = *(_QWORD*)(v8 + 32);
      LANES128(v19).n128_u32[2] = *(_DWORD*)(v8 + 40);
      v23 = vaddq_f32(
          v19,
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                  LANES128(v104_.v107).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a83610),
                      COERCE_AS(float32x2_t, LANES128(v104_.v107).n128_u64[0]),
                      1),
                  COERCE_AS(float32x4_t, GameData_1a83090), v104_.v107, 2),
              COERCE_AS(float32x4_t, GameData_1a82dc0), v104_.v107, 3));
      LANES128(v19).n128_u64[0] = *(_QWORD*)(a2 + 832);
      LANES128(v19).n128_u64[1] = *(unsigned int*)(a2 + 840);
      LANES128(v24).n128_u64[0] = *(_QWORD*)(a2 + 848);
      LANES128(v24).n128_u64[1] = *(unsigned int*)(a2 + 856);
      LANES128(v25).n128_u64[0] = *(_QWORD*)(a2 + 864);
      LANES128(v25).n128_u64[1] = *(unsigned int*)(a2 + 872);
      LANES128(v26).n128_u64[0] = *(_QWORD*)(a2 + 880);
      LANES128(v26).n128_u64[1] =
          *(unsigned int*)(a2 + 888) | 0x3F80000000000000LL;
      v101 = vmlaq_laneq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(vmulq_n_f32(v19, LANES128(v21).n128_f32[0]), v24,
                             COERCE_AS(float32x2_t, LANES128(v21).n128_u64[0]),
                             1),
              v25, v21, 2),
          v26, v21, 3);
      v102 = vmlaq_laneq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(vmulq_n_f32(v19, LANES128(v20).n128_f32[0]), v24,
                             COERCE_AS(float32x2_t, LANES128(v20).n128_u64[0]),
                             1),
              v25, v20, 2),
          v26, v20, 3);
      v100 = vmlaq_laneq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(vmulq_n_f32(v19, LANES128(v22).n128_f32[0]), v24,
                             COERCE_AS(float32x2_t, LANES128(v22).n128_u64[0]),
                             1),
              v25, v22, 2),
          v26, v22, 3);
      v27 = vmlaq_laneq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(vmulq_n_f32(v19, LANES128(v23).n128_f32[0]), v24,
                             COERCE_AS(float32x2_t, LANES128(v23).n128_u64[0]),
                             1),
              v25, v23, 2),
          v26, v23, 3);
    }
    else {
      v29 = *(_QWORD*)(a5 + 8);
      v104_.v107 = (__typeof__(v104_.v107)){0};
      v104_.v106 = (__typeof__(v104_.v106)){0};
      LANES128(v12).n128_u32[0] = *(_DWORD*)(v29 + 272);
      v104_.v105 = (__typeof__(v104_.v105)){0};
      v104_.v104 = (__typeof__(v104_.v104)){0};
      LANES128(v12).n128_u32[1] = *(_DWORD*)(v29 + 276);
      LANES128(v12).n128_u32[2] = *(_DWORD*)(v29 + 280);
      v30 = vaddq_f32(v12, COERCE_AS(float32x4_t, GameData_1a82dc0));
      v98 = v30;
      LANES128(v30).n128_u64[0] = *(_QWORD*)(v8 + 64);
      LANES128(v30).n128_u32[2] = *(_DWORD*)(v8 + 72);
      v103 = v30;
      game_5c4020(&v104_.v104, &v103);
      v31 = *(float*)(v8 + 40);
      v32 = *(float*)(v8 + 32);
      v33 = *(float*)(v8 + 36);
      *(float*)&v34 =
          (float)((float)(PSEUDO_UNFUSED(v33 * *(float*)(v29 + 196))) +
                  (float)(v32 * *(float*)(v29 + 192))) +
          (float)(v31 * *(float*)(v29 + 200));
      *(float*)&v35 =
          (float)((float)(PSEUDO_UNFUSED(v33 * *(float*)(v29 + 212))) +
                  (float)(v32 * *(float*)(v29 + 208))) +
          (float)(v31 * *(float*)(v29 + 216));
      *(float*)&v36 =
          (float)((float)(PSEUDO_UNFUSED(v33 * *(float*)(v29 + 228))) +
                  (float)(v32 * *(float*)(v29 + 224))) +
          (float)(v31 * *(float*)(v29 + 232));
      LANES128(v37).n128_u64[0] = __PAIR64__(v35, v34);
      v38 = vaddq_f32(
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                  LANES128(v104_.v105).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a83610),
                      COERCE_AS(float32x2_t, LANES128(v104_.v105).n128_u64[0]),
                      1),
                  COERCE_AS(float32x4_t, GameData_1a83090), v104_.v105, 2),
              COERCE_AS(float32x4_t, GameData_1a82dc0), v104_.v105, 3),
          COERCE_AS(float32x4_t, 0));
      v39 = vaddq_f32(
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                  LANES128(v104_.v106).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a83610),
                      COERCE_AS(float32x2_t, LANES128(v104_.v106).n128_u64[0]),
                      1),
                  COERCE_AS(float32x4_t, GameData_1a83090), v104_.v106, 2),
              COERCE_AS(float32x4_t, GameData_1a82dc0), v104_.v106, 3),
          COERCE_AS(float32x4_t, 0));
      LANES128(v37).n128_u64[1] = v36;
      v40 = vaddq_f32(
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                  LANES128(v104_.v104).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a83610),
                      COERCE_AS(float32x2_t, LANES128(v104_.v104).n128_u64[0]),
                      1),
                  COERCE_AS(float32x4_t, GameData_1a83090), v104_.v104, 2),
              COERCE_AS(float32x4_t, GameData_1a82dc0), v104_.v104, 3),
          COERCE_AS(float32x4_t, 0));
      v41 = vaddq_f32(
          vmlaq_laneq_f32(
              vmlaq_laneq_f32(
                  vmlaq_lane_f32(
                      vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                  LANES128(v104_.v107).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a83610),
                      COERCE_AS(float32x2_t, LANES128(v104_.v107).n128_u64[0]),
                      1),
                  COERCE_AS(float32x4_t, GameData_1a83090), v104_.v107, 2),
              COERCE_AS(float32x4_t, GameData_1a82dc0), v104_.v107, 3),
          v37);
      v101 = vmlaq_laneq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(
                  vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                              LANES128(v38).n128_f32[0]),
                  COERCE_AS(float32x4_t, GameData_1a83610),
                  COERCE_AS(float32x2_t, LANES128(v38).n128_u64[0]), 1),
              COERCE_AS(float32x4_t, GameData_1a83090), v38, 2),
          v98, v38, 3);
      v102 = vmlaq_laneq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(
                  vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                              LANES128(v40).n128_f32[0]),
                  COERCE_AS(float32x4_t, GameData_1a83610),
                  COERCE_AS(float32x2_t, LANES128(v40).n128_u64[0]), 1),
              COERCE_AS(float32x4_t, GameData_1a83090), v40, 2),
          v98, v40, 3);
      v27 = vmlaq_laneq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(
                  vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                              LANES128(v41).n128_f32[0]),
                  COERCE_AS(float32x4_t, GameData_1a83610),
                  COERCE_AS(float32x2_t, LANES128(v41).n128_u64[0]), 1),
              COERCE_AS(float32x4_t, GameData_1a83090), v41, 2),
          v98, v41, 3);
      v100 = vmlaq_laneq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(
                  vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                              LANES128(v39).n128_f32[0]),
                  COERCE_AS(float32x4_t, GameData_1a83610),
                  COERCE_AS(float32x2_t, LANES128(v39).n128_u64[0]), 1),
              COERCE_AS(float32x4_t, GameData_1a83090), v39, 2),
          v98, v39, 3);
    }
    v99 = v27;
    v42 = (int)(float)(*(float*)(v8 + 12) + 0x1.0000000000000p+0f);
    if (v42 >= 1) {
      v43 = (float)v18;
      v44 = 0x0.0p+0f;
      v45 = 0x0.0p+0f;
      v46 = 0x0.0p+0f;
      v47 = vzip1q_s32(v102, v100);
      v48 = vzip1q_s32(v101, v27);
      v49 = vzip2q_s32(v101, v27);
      v50 = vzip2q_s32(v102, v100);
      v51 = vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v102).n128_u64[0]), 0);
      LANES128(v51).n128_u32[0] = LANES128(v101).n128_u32[0];
      v52 = vzip1q_s32(v47, v48);
      v53 = vzip1q_s32(v50, v49);
      v54 = vzip2q_s32(v50, v49);
      LANES128(v55).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v52, COERCE_AS(int8x8_t, 0xB0A09080B0A0908LL)))
              .n64_u64[0];
      LANES128(v49).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v54, COERCE_AS(int8x8_t, 0xB0A09080B0A0908LL)))
              .n64_u64[0];
      *(int32x2_t*)&LANES128(v55).n128_i8[8] =
          vdup_lane_s32(COERCE_AS(int32x2_t, LANES128(v101).n128_u64[0]), 0);
      LANES128(v56).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v52, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v56).n128_i8[8] =
          vqtbl1_s8(v52, COERCE_AS(int8x8_t, 0xB0A09080F0E0D0CLL));
      v57 = vzip2q_s32(v47, v48);
      v58 = vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v102).n128_u64[0]), 1);
      LANES128(v58).n128_u32[0] = LANES128(v101).n128_u32[1];
      LANES128(v48).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xB0A09080B0A0908LL)))
              .n64_u64[0];
      LANES128(v59).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
              .n64_u64[0];
      *(int32x2_t*)&LANES128(v48).n128_i8[8] =
          vdup_lane_s32(COERCE_AS(int32x2_t, LANES128(v101).n128_u64[0]), 1);
      LANES128(v60).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v53, COERCE_AS(int8x8_t, 0xB0A09080B0A0908LL)))
              .n64_u64[0];
      *(int8x8_t*)&LANES128(v59).n128_i8[8] =
          vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xB0A09080F0E0D0CLL));
      v61 = vdupq_laneq_s32(v102, 2);
      *(int32x2_t*)&LANES128(v49).n128_i8[8] = vdup_laneq_s32(v101, 3);
      LANES128(v61).n128_u32[0] = LANES128(v101).n128_u32[2];
      *(int32x2_t*)&LANES128(v60).n128_i8[8] = vdup_laneq_s32(v101, 2);
      LANES128(v62).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v53, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
              .n64_u64[0];
      LANES128(v63).n128_u64[0] =
          LANES64_OF(vqtbl1_s8(v54, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
              .n64_u64[0];
      v64 = vextq_s8(v101, vdupq_laneq_s32(v102, 3), 0xCu);
      LANES128(v65).n128_u64[0] = 0x3F8000003F800000LL;
      LANES128(v65).n128_u64[1] = 0x3F8000003F800000LL;
      *(int8x8_t*)&LANES128(v62).n128_i8[8] =
          vqtbl1_s8(v53, COERCE_AS(int8x8_t, 0xB0A09080F0E0D0CLL));
      *(int8x8_t*)&LANES128(v63).n128_i8[8] =
          vqtbl1_s8(v54, COERCE_AS(int8x8_t, 0xB0A09080F0E0D0CLL));
      v66 = vnegq_f64(v65);
      v67 = vsubq_f32(vmulq_f32(v60, v63), vmulq_f32(v49, v62));
      v68 = vsubq_f32(vmulq_f32(v61, v63), vmulq_f32(v64, v62));
      v69 = vsubq_f32(vmulq_f32(v61, v49), vmulq_f32(v64, v60));
      v70 = vmlsq_f32(vmulq_f32(v58, v67), v68, v48);
      v71 = vmlsq_f32(vmulq_f32(v51, v67), v68, v55);
      LANES128(v68).n128_u64[0] = 0xBF800000BF800000LL;
      LANES128(v68).n128_u64[1] = 0xBF800000BF800000LL;
      v72 = vmlaq_f32(v70, v69, v59);
      v73 = vmlaq_f32(v71, v69, v56);
      v74 = vnegq_f64(v68);
      v75 = vsubq_f32(vmulq_f32(v55, v59), vmulq_f32(v48, v56));
      v76 = vsubq_f32(vmulq_f32(v51, v59), vmulq_f32(v58, v56));
      v77 = vsubq_f32(vmulq_f32(v51, v48), vmulq_f32(v55, v58));
      v78 = vmulq_f32(v72, v66);
      v79 = vmulq_f32(v52, v78);
      LANES128(v79).n128_u64[0] =
          LANES64_OF(
              vadd_f32(
                  COERCE_AS(float32x2_t,
                            LANES128_OF(vextq_s8(v79, v79, 8u)).n128_u64[0]),
                  COERCE_AS(float32x2_t, LANES128(v79).n128_u64[0])))
              .n64_u64[0];
      v80 = vmlaq_f32(vmlsq_f32(vmulq_f32(v64, v75), v76, v49), v77, v63);
      LANES128(v79).n128_u64[0] =
          LANES64_OF(
              vpadd_f32(COERCE_AS(float32x2_t, LANES128(v79).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v79).n128_u64[0])))
              .n64_u64[0];
      v81 = vmulq_f32(
          vmlaq_f32(vmlsq_f32(vmulq_f32(v61, v75), v76, v60), v77, v62), v74);
      LANES128(v79).n128_u64[1] = LANES128(v79).n128_u64[0];
      v82 = vrecpeq_f32(v79);
      v83 = vmulq_f32(v82, vrecpsq_f32(v82, v79));
      v84 = vrecpsq_f32(v83, v79);
      v85 = vceqzq_f32(v79);
      v86 = vmulq_f32(v83, v84);
      v93 = vbicq_s8(vmulq_f32(v81, v86), v85);
      v94 = vbicq_s8(vmulq_f32(vmulq_f32(v80, v66), v86), v85);
      v95 = vbicq_s8(vmulq_f32(v86, vmulq_f32(v73, v74)), v85);
      v96 = vbicq_s8(vmulq_f32(v86, v78), v85);
      do {
        v87 = *(int**)(a5 + 48);
        v104_.v104 = (__typeof__(v104_.v104)){0};
        v88 = game_5de630(v87, &v104_.v104, 192);
        if (v88 == 0) {
          break;
        }
        *(float*)v88 = v46;
        *(float*)(v88 + 4) = v45;
        *(float*)(v88 + 8) = v44;
        v89 = *(_DWORD*)(v8 + 60);
        *(_DWORD*)(v88 + 28) = 0;
        *(float*)(v88 + 160) = v43;
        *(_DWORD*)(v88 + 164) = v16;
        *(_QWORD*)(v88 + 168) = 0;
        *(_DWORD*)(v88 + 176) = v14;
        *(_DWORD*)(v88 + 180) = v15;
        *(_DWORD*)(v88 + 184) = v17;
        *(_DWORD*)(v88 + 188) = 0;
        *(_DWORD*)(v88 + 12) = v89;
        *(_DWORD*)(v88 + 16) = v97;
        v90 = v104_.v108;
        *(_DWORD*)(v88 + 20) = v104_.v109;
        *(_DWORD*)(v88 + 24) = v90;
        *(float32x4_t*)(v88 + 32) = v102;
        *(float32x4_t*)(v88 + 48) = v101;
        *(float32x4_t*)(v88 + 64) = v100;
        *(float32x4_t*)(v88 + 80) = v99;
        *(int8x16_t*)(v88 + 96) = v96;
        *(int8x16_t*)(v88 + 112) = v95;
        *(int8x16_t*)(v88 + 128) = v94;
        *(int8x16_t*)(v88 + 144) = v93;
        v91 = *(_DWORD*)(v7 + 324);
        v92 = *(_DWORD*)(v7 + 328);
        if (v91 != -1) {
          GameHr_5fe120(a1, v91, 0, &v104_.v104, 192);
        }
        if (v92 != -1) {
          GameHr_5fe120(a1, v92, 4u, &v104_.v104, 192);
        }
        GameHr_5cccc0(*(_QWORD**)(a2 + 152), a1, a2, v7, a4, a5);
        --v42;
        v46 = v46 + *(float*)v8;
        v45 = v45 + *(float*)(v8 + 4);
        v44 = v44 + *(float*)(v8 + 8);
      } while (v42 != 0);
    }
    return 1;
  }
}

int* System_5de570(int* result)
{
  __int64 v1;
  int* v2;
  unsigned __int64 v3;
  int* v4;
  int* v5;
  __int64 v6;
  int v7;
  int v8;
  __int64 v9;
  __int64 v10;

  if (*((_BYTE*)result + 48) == 1) {
    v1 = *result;
    v2 = result + 4;
    v3 = *(_QWORD*)&result[2 * v1 + 4];
    if (*((_QWORD*)result + 1) < v3) {
      *((_QWORD*)result + 1) = v3;
    }
    v4 = result + 14;
    v5 = result;
    v6 = (__int64)&result[108 * v1 + 14];
    GameHr_5fcb80(v6, 0, *(_QWORD*)(v6 + 72));
    _Z15GameStub_5fcb70v(v6);
    if (v5[1] == 3) {
      v7 = 3;
    }
    else {
      v7 = 2;
    }
    v8 = (*v5 + 1) % v7;
    v9 = (__int64)&v4[108LL * v8];
    *v5 = v8;
    *(_QWORD*)(v9 + 416) = 0;
    result = (int*)GameHr_5fcb50(v9);
    v10 = *v5;
    *(_QWORD*)(v9 + 424) = result;
    *(_QWORD*)&v2[2 * v10] = 0;
  }
  return result;
}

float32x4_t System_5df170(float32x4_t* a1, float32x4_t* a2, int32x4_t* a3,
                          __int64 a4, int a5)
{
  double a6;
  double a7;
  double a8;
  double a9;
  double a10;
  __int64 v13;
  float32x4_t v14;
  int32x4_t v15;
  float32x4_t v16;
  int v17;
  __int64 v18;
  unsigned int* v19;
  unsigned int* v20;
  unsigned int* v21;
  float32x4_t v22;
  float32x4_t v23;
  float32x4_t v24;
  float32x4_t v25;
  unsigned __int64 v26;
  float32x4_t v27;
  float32x4_t v28;
  float v29;
  float32x4_t v30;
  unsigned __int64 v31;
  float32x4_t v32;
  int v33;
  int v34;
  int v35;
  char* v36;
  float32x4_t v37;
  __int64 v38;
  unsigned int* v39;
  unsigned int* v40;
  unsigned int* v41;
  int32x4_t v42;
  int8x16_t v43;
  int8x16_t v44;
  float32x4_t v45;
  float32x4_t v46;
  float32x4_t v47;
  float32x4_t v48;
  float32x4_t v49;
  float32x4_t v50;
  float32x4_t v51;
  float32x4_t v52;
  float32x4_t v53;
  float32x4_t v54;
  int32x4_t v55;
  int32x4_t v56;
  int8x16_t v57;
  int8x16_t v58;
  int8x16_t v59;
  float32x4_t v60;
  float32x4_t v61;
  float32x4_t v62;
  float32x4_t v63;
  unsigned __int64 v64;
  int8x16_t v65;
  float32x4_t v66;
  float32x4_t v67;
  float32x4_t v68;
  int8x16_t v69;
  int8x16_t v70;
  int8x16_t v71;
  float32x4_t result;
  unsigned __int64 v73;
  float v74;
  float32x4_t v75;

  v13 = *(_QWORD*)(LANES128(a3[35]).n128_u64[1] + 640);
  LODWORD(a10) = *(_DWORD*)(v13 + 32);
  if ((*(_BYTE*)(v13 + 1) & 1) != 0) {
    *(float*)&a10 = *(float*)&a10 * *(float*)(*(_QWORD*)(a4 + 32) + 16LL * a5);
  }
  v15 = vdupq_lane_s32(*(int32x2_t*)&a10, 0);
  v16 = *a1;
  v17 = *(unsigned __int8*)(v13 + 2);
  if (*(_BYTE*)(v13 + 2) != 0) {
    v18 = 16LL * a5;
    v19 = (unsigned int*)(LANES128(a3[33]).n128_u64[0] + v18);
    v20 = (unsigned int*)(LANES128(a3[33]).n128_u64[1] + v18);
    v21 = (unsigned int*)(LANES128(a3[34]).n128_u64[0] + v18);
    if (*(_BYTE*)(LANES128(a3[10]).n128_u64[0] + 1875) == 2) {
      LANES128(v22).n128_u64[0] = *v19 | ((unsigned __int64)*v20 << 32);
      LANES128(v22).n128_u64[1] = *v21;
      LANES128(v23).n128_u64[0] = v19[1] | ((unsigned __int64)v20[1] << 32);
      LANES128(v23).n128_u64[1] = v21[1];
      LANES128(v24).n128_u64[0] = v19[2] | ((unsigned __int64)v20[2] << 32);
      LANES128(v24).n128_u64[1] = v21[2];
      LANES128(v25).n128_u64[0] = LANES128(a3[55]).n128_u64[0];
      v26 = LANES128(a3[55]).n128_u32[2];
    }
    else {
      if (*(_BYTE*)(LANES128(a3[10]).n128_u64[0] + 1875) == 0) {
        v22 = a3[52];
        v23 = a3[53];
        v24 = a3[54];
        v25 = a3[55];
      LABEL_10:
        v16 = vaddq_f32(
            v25, vmlaq_laneq_f32(
                     vmlaq_lane_f32(
                         vmulq_n_f32(v22, LANES128(v16).n128_f32[0]), v23,
                         COERCE_AS(float32x2_t, LANES128(v16).n128_u64[0]), 1),
                     v24, v16, 2));
        goto LABEL_11;
      }
      LANES128(v22).n128_u64[0] = *v19 | ((unsigned __int64)*v20 << 32);
      LANES128(v22).n128_u64[1] = *v21;
      LANES128(v23).n128_u64[0] = v19[1] | ((unsigned __int64)v20[1] << 32);
      v26 = v21[3];
      LANES128(v23).n128_u64[1] = v21[1];
      LANES128(v24).n128_u64[0] = v19[2] | ((unsigned __int64)v20[2] << 32);
      LANES128(v24).n128_u64[1] = v21[2];
      LANES128(v25).n128_u64[0] = v19[3] | ((unsigned __int64)v20[3] << 32);
    }
    LANES128(v25).n128_u64[1] = v26;
    goto LABEL_10;
  }
LABEL_11:
  v27 = vmulq_n_f32(v16, *(float*)(v13 + 28));
  LANES128(v14).n128_u64[0] = *(_QWORD*)(v13 + 4);
  LANES128(v14).n128_u64[1] = *(unsigned int*)(v13 + 12);
  v28 = vmulq_n_f32(v14, LANES128(a3[4]).n128_f32[1]);
  v29 = LANES128(a3[4]).n128_f32[3];
  LANES128(v30).n128_u64[0] = *(_QWORD*)(v13 + 16);
  v75 = (__typeof__(v75)){0};
  v31 = *(unsigned int*)(v13 + 24);
  v32 = vaddq_f32(v15, vaddq_f32(v28, v27));
  if ((*(_BYTE*)v13 & 1) == 0) {
    v33 = (int)LANES128(v32).n128_f32[0];
    if ((int)LANES128(v32).n128_f32[0] < 0) {
      v33 = -v33;
    }
    v34 = (int)LANES128(v32).n128_f32[1];
    v35 = (int)LANES128(v32).n128_f32[2];
    if ((int)LANES128(v32).n128_f32[1] < 0) {
      v34 = -v34;
    }
    if (v35 < 0) {
      v35 = -v35;
    }
    v36 = (char*)(GameData_21a3a50 +
                  3LL * (v35 % GameData_21a3a48 +
                         (v34 % GameData_21a3a48 +
                          v33 % GameData_21a3a48 * GameData_21a3a48) *
                             GameData_21a3a48));
    LANES128(v37).n128_u32[3] = 0;
    LANES128(v37).n128_f32[0] = (float)*v36 / 0x1.fc00000000000p+6f;
    LANES128(v37).n128_f32[1] = (float)v36[1] / 0x1.fc00000000000p+6f;
    LANES128(v37).n128_f32[2] = (float)v36[2] / 0x1.fc00000000000p+6f;
    v75 = v37;
    if (v17 != 0) {
      goto LABEL_19;
    }
  LABEL_22:
    v45 = v75;
    goto LABEL_25;
  }
  v73 = LANES128(v30).n128_u64[0];
  v74 = v29;
  game_5df5f0(&GameData_21a3a48, &v75, LANES128(v32).n128_f32[0],
              LANES128(v32).n128_f32[1], LANES128(v32).n128_f32[2]);
  LANES128(v30).n128_u64[0] = v73;
  v29 = v74;
  if (*(_BYTE*)(v13 + 2) == 0) {
    goto LABEL_22;
  }
LABEL_19:
  v38 = 16LL * a5;
  v39 = (unsigned int*)(LANES128(a3[33]).n128_u64[0] + v38);
  v40 = (unsigned int*)(LANES128(a3[33]).n128_u64[1] + v38);
  v41 = (unsigned int*)(LANES128(a3[34]).n128_u64[0] + v38);
  if (*(_BYTE*)(LANES128(a3[10]).n128_u64[0] + 1875) != 0) {
    LANES128(v42).n128_u64[0] = *v39 | ((unsigned __int64)*v40 << 32);
    LANES128(v44).n128_u64[0] = v39[2] | ((unsigned __int64)v40[2] << 32);
    LANES128(v42).n128_u64[1] = *v41;
    LANES128(v43).n128_u64[0] = v39[1] | ((unsigned __int64)v40[1] << 32);
    LANES128(v43).n128_u64[1] = v41[1];
    LANES128(v44).n128_u64[1] = v41[2];
  }
  else {
    v42 = a3[52];
    v43 = a3[53];
    v44 = a3[54];
  }
  LANES128(v46).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v43, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v46).n128_i8[8] =
      vqtbl1_s8(v43, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  LANES128(v47).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v44, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v47).n128_i8[8] =
      vqtbl1_s8(v44, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
  v48 = vmulq_f32(vmulq_f32(v42, v46), v47);
  LANES128(v47).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v43, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v47).n128_i8[8] =
      vqtbl1_s8(v43, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
  LANES128(v49).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v44, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v49).n128_i8[8] =
      vqtbl1_s8(v44, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  v50 = vsubq_f32(v48, vmulq_f32(vmulq_f32(v42, v47), v49));
  LANES128(v50).n128_u64[0] = LANES128_OF(vpaddq_f32(v50, v50)).n128_u64[0];
  v51 = vaddq_f32(
      vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v50).n128_u64[0]), 0),
      vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v50).n128_u64[0]), 1));
  v52 = vrecpeq_f32(v51);
  v53 = vmulq_f32(v52, vrecpsq_f32(v52, v51));
  v54 = vmulq_f32(v53, vrecpsq_f32(v53, v51));
  v55 = vzip1q_s32(v42, v44);
  v56 = vzip1q_s32(v43, COERCE_AS(int32x4_t, 0));
  v57 = vzip2q_s32(v55, v56);
  v58 = vzip1q_s32(vzip2q_s32(v42, v44),
                   vzip2q_s32(v43, COERCE_AS(int32x4_t, 0)));
  v59 = vzip1q_s32(v55, v56);
  LANES128(v60).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  LANES128(v61).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v58, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  LANES128(v62).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v58, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  LANES128(v63).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v59, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v60).n128_i8[8] =
      vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  v64 = LANES64_OF(vqtbl1_s8(v58, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL)))
            .n64_u64[0];
  *(int8x8_t*)&LANES128(v62).n128_i8[8] =
      vqtbl1_s8(v58, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  LANES128(v58).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  LANES128(v46).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v59, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  LANES128(v61).n128_u64[1] = v64;
  *(int8x8_t*)&LANES128(v63).n128_i8[8] =
      vqtbl1_s8(v59, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  v65 = vceqzq_f32(v51);
  *(int8x8_t*)&LANES128(v58).n128_i8[8] =
      vqtbl1_s8(v57, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
  *(int8x8_t*)&LANES128(v46).n128_i8[8] =
      vqtbl1_s8(v59, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
  v66 = vmlsq_f32(vmulq_f32(v60, v61), v58, v62);
  v67 = vmulq_f32(v58, v63);
  v68 = vmlsq_f32(vmulq_f32(v62, v46), v61, v63);
  LANES128(v63).n128_u64[0] = 0x8000000080000000LL;
  LANES128(v63).n128_u64[1] = 0x8000000080000000LL;
  v69 = vmulq_f32(v54, v66);
  v70 = vmulq_f32(v54, v68);
  v71 = vmulq_f32(v54, vmlsq_f32(v67, v46, v60));
  v45 = vaddq_f32(
      vmlaq_laneq_f32(
          vmlaq_lane_f32(
              vmulq_n_f32(vbicq_s8(v69, v65), LANES128(v75).n128_f32[0]),
              vbicq_s8(v70, v65),
              COERCE_AS(float32x2_t, LANES128(v75).n128_u64[0]), 1),
          vbicq_s8(v71, v65), v75, 2),
      vbicq_s8(vmlsq_f32(vmlsq_f32(vmulq_f32(v69, v63),
                                   COERCE_AS(float32x4_t, 0), v70),
                         COERCE_AS(float32x4_t, 0), v71),
               v65));
LABEL_25:
  LANES128(v30).n128_u64[1] = v31;
  result = vaddq_f32(*a2, vmulq_n_f32(vmulq_f32(v30, v45), v29));
  *a2 = result;
  return result;
}

float System_5df5f0(int* a1, float32x4_t* a2, float a3, float a4, float a5)
{
  int v5;
  int v6;
  float32x4_t v7;
  float32x4_t v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  char* v19;
  int v20;
  float v21;
  int v22;
  float v23;
  int v24;
  __int64 v25;
  char* v26;
  float v27;
  float v28;
  float v29;
  float32x4_t v30;
  int v31;
  float result;
  float32x4_t v33;
  unsigned int v34;
  int v35;
  __int64 v36;
  char* v37;
  float32x4_t v38;
  int v39;
  float v40;
  float v41;
  __int64 v42;
  unsigned int v43;
  char* v44;
  float32x4_t v45;
  int v46;
  float32x4_t v47;
  __int64 v48;
  char* v49;
  unsigned int v50;
  unsigned int v51;
  float v52;
  char* v53;
  unsigned int v54;
  float32x4_t v55;
  float v56;
  float v57;
  char* v58;
  char* v59;
  float32x4_t v60;
  float32x4_t v61;
  float32x4_t v62;

  v5 = (int)a3;
  v6 = *a1;
  LANES128(v7).n128_u32[3] = 0;
  LANES128(v8).n128_u32[3] = 0;
  v9 = (int)a4;
  v10 = (int)a5;
  if ((int)a3 >= 0) {
    v11 = (int)a3;
  }
  else {
    v11 = -v5;
  }
  if (v9 >= 0) {
    v12 = (int)a4;
  }
  else {
    v12 = -v9;
  }
  if (v10 >= 0) {
    v13 = (int)a5;
  }
  else {
    v13 = -v10;
  }
  v14 = v12 % v6;
  v15 = v11 % v6 * v6;
  v16 = (v15 + v12 % v6) * v6;
  v17 = *((_QWORD*)a1 + 1);
  v18 = v13 % v6;
  v19 = (char*)(v17 + 3 * (v16 + v18));
  v20 = v19[1];
  v21 = (float)*v19 / 0x1.fc00000000000p+6f;
  if (v5 + 1 >= 0) {
    v22 = v5 + 1;
  }
  else {
    v22 = ~v5;
  }
  v23 = (float)v19[2] / 0x1.fc00000000000p+6f;
  v24 = v22 % v6 * v6;
  v25 = (v24 + v14) * v6;
  v26 = (char*)(v17 + 3 * (v25 + v18));
  v27 = (float)v26[1] / 0x1.fc00000000000p+6f;
  v28 = a3 - (float)(int)a3;
  v29 = a4 - (float)(int)a4;
  LANES128(v30).n128_u32[3] = 0;
  LANES128(v30).n128_f32[0] = v21;
  if (v9 + 1 >= 0) {
    v31 = v9 + 1;
  }
  else {
    v31 = ~v9;
  }
  result = a5 - (float)(int)a5;
  LANES128(v33).n128_u32[3] = 0;
  LANES128(v30).n128_f32[1] = (float)v20 / 0x1.fc00000000000p+6f;
  *(float*)&v34 = (float)v26[2] / 0x1.fc00000000000p+6f;
  LANES128(v38).n128_f32[0] = (float)*v26 / 0x1.fc00000000000p+6f;
  LANES128(v30).n128_f32[2] = v23;
  v35 = v31 % v6;
  LANES128(v38).n128_f32[1] = v27;
  v36 = (v31 % v6 + v15) * v6;
  v37 = (char*)(v17 + 3 * (v36 + v18));
  LANES128(v38).n128_u64[1] = v34;
  v39 = v37[1];
  v40 = (float)*v37 / 0x1.fc00000000000p+6f;
  v41 = (float)v37[2];
  v42 = (v35 + v24) * v6;
  *(float*)&v43 = v41 / 0x1.fc00000000000p+6f;
  v44 = (char*)(v17 + 3 * (v42 + v18));
  LANES128(v45).n128_f32[0] = v40;
  LANES128(v45).n128_f32[1] = (float)v39 / 0x1.fc00000000000p+6f;
  LANES128(v45).n128_u64[1] = v43;
  if (v10 + 1 >= 0) {
    v46 = v10 + 1;
  }
  else {
    v46 = ~v10;
  }
  LANES128(v47).n128_f32[0] = (float)*v44 / 0x1.fc00000000000p+6f;
  LANES128(v47).n128_f32[1] = (float)v44[1] / 0x1.fc00000000000p+6f;
  v48 = v46 % v6;
  v49 = (char*)(v17 + 3 * (v48 + v16));
  LANES128(v47).n128_u64[1] =
      COERCE_UNSIGNED_INT((float)v44[2] / 0x1.fc00000000000p+6f);
  *(float*)&v50 = (float)*v49 / 0x1.fc00000000000p+6f;
  *(float*)&v51 = (float)v49[1] / 0x1.fc00000000000p+6f;
  v52 = (float)v49[2];
  v53 = (char*)(v17 + 3 * (v48 + v25));
  *(float*)&v54 = v52 / 0x1.fc00000000000p+6f;
  LANES128(v55).n128_u64[0] = __PAIR64__(v51, v50);
  v56 = (float)v53[1] / 0x1.fc00000000000p+6f;
  LANES128(v55).n128_u64[1] = v54;
  v57 = (float)v53[2];
  LANES128(v7).n128_f32[0] = (float)*v53 / 0x1.fc00000000000p+6f;
  v58 = (char*)(v17 + 3 * (v48 + v36));
  v59 = (char*)(v17 + 3 * (v48 + v42));
  LANES128(v7).n128_f32[1] = v56;
  LANES128(v7).n128_f32[2] = v57 / 0x1.fc00000000000p+6f;
  LANES128(v8).n128_f32[0] = (float)*v58 / 0x1.fc00000000000p+6f;
  LANES128(v8).n128_f32[1] = (float)v58[1] / 0x1.fc00000000000p+6f;
  LANES128(v8).n128_f32[2] = (float)v58[2] / 0x1.fc00000000000p+6f;
  LANES128(v33).n128_f32[0] = (float)*v59 / 0x1.fc00000000000p+6f;
  LANES128(v33).n128_f32[1] = (float)v59[1] / 0x1.fc00000000000p+6f;
  LANES128(v33).n128_f32[2] = (float)v59[2] / 0x1.fc00000000000p+6f;
  v60 = vmlaq_n_f32(v30, vsubq_f32(v38, v30), v28);
  v61 = vmlaq_n_f32(
      v60, vsubq_f32(vmlaq_n_f32(v45, vsubq_f32(v47, v45), v28), v60), v29);
  v62 = vmlaq_n_f32(v55, vsubq_f32(v7, v55), v28);
  *a2 = vmlaq_n_f32(
      v61,
      vsubq_f32(
          vmlaq_n_f32(v62,
                      vsubq_f32(vmlaq_n_f32(v8, vsubq_f32(v33, v8), v28), v62),
                      v29),
          v61),
      result);
  return result;
}

__int64 System_5c52f0(__int64 result)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;

  v1 = GameData_21664d4 ^ (GameData_21664d4 << 11);
  GameData_21664d4 = GameData_21664d8;
  GameData_21664d8 = GameData_21664dc;
  GameData_21664dc = GameData_21664e0;
  GameData_21664e0 ^= (v1 >> 8) ^ ((unsigned int)GameData_21664e0 >> 19) ^ v1;
  *(_WORD*)result = GameData_21664e0;
  v2 = GameData_21664d4 ^ (GameData_21664d4 << 11);
  GameData_21664d4 = GameData_21664d8;
  GameData_21664d8 = GameData_21664dc;
  GameData_21664dc = GameData_21664e0;
  GameData_21664e0 ^= (v2 >> 8) ^ ((unsigned int)GameData_21664e0 >> 19) ^ v2;
  *(_WORD*)(result + 2) = GameData_21664e0;
  v3 = GameData_21664d4 ^ (GameData_21664d4 << 11);
  GameData_21664d4 = GameData_21664d8;
  GameData_21664d8 = GameData_21664dc;
  GameData_21664dc = GameData_21664e0;
  GameData_21664e0 ^= (v3 >> 8) ^ ((unsigned int)GameData_21664e0 >> 19) ^ v3;
  *(_DWORD*)(result + 4) = GameData_21664e0;
  return result;
}

__int64 System_5dbbc0(__int64 result, float32x4_t* a2)
{
  unsigned __int64 v2;
  _DWORD* v3;
  _DWORD* v4;
  float v5;
  __int64 v6;
  __int64 v8;
  __int64 v9;
  long double v10;
  __int64 v11;
  __int64 v12;
  int v13;
  int v14;
  float v15;
  float v16;
  int v17;
  unsigned int v18;
  int v19;
  _BOOL4 v21;
  int v22;
  float v23;
  float v24;
  _BOOL4 v25;
  bool v27;
  __int64 v29;
  int v30;
  float v31;
  int v32;
  unsigned __int64 v33;
  float32x4_t v34;
  __int64 v35;
  __int64 v36;
  unsigned __int64 v38;
  unsigned __int64 v39;
  unsigned __int64 v40;
  unsigned int* v41;
  unsigned __int64 v42;
  int v43;
  unsigned int* v44;
  unsigned int* v45;
  float32x4_t v46;
  float32x4_t v47;
  float32x4_t v48;
  float32x4_t v49;
  float32x4_t v50;
  __int64 v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  unsigned __int64 v54;
  unsigned __int64 v55;
  unsigned int* v56;
  unsigned __int64 v57;
  int v58;
  unsigned int* v59;
  unsigned int* v60;
  float32x4_t v61;
  float32x4_t v62;
  float32x4_t v63;
  float32x4_t v64;
  int v65;
  unsigned __int64 v66;
  __int64 v67;
  float32x4_t v68;
  unsigned __int64 v69;
  unsigned int* v70;
  unsigned int* v71;
  unsigned int* v72;
  float32x4_t v73;
  float32x4_t v74;
  float32x4_t v75;
  float32x4_t v76;
  unsigned __int64 v77;
  unsigned __int64 v78;
  unsigned __int64 v79;
  unsigned __int64 v80;
  unsigned __int64 v81;
  unsigned __int64 v82;
  unsigned __int64 v83;
  float32x4_t v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  float v88;
  float v89;
  unsigned __int64 v90;
  unsigned __int64 v91;
  float32x4_t v92;
  bool v93;
  char v94;
  unsigned __int64 v95;
  unsigned int* v96;
  unsigned int* v97;
  unsigned int* v98;
  float32x4_t v99;
  float32x4_t v100;
  float32x4_t v101;
  float32x4_t v102;
  unsigned __int64 v103;
  unsigned int* v104;
  unsigned int* v105;
  unsigned int* v106;
  float32x4_t v107;
  float32x4_t v108;
  float32x4_t v109;
  float32x4_t v110;
  unsigned __int64 v111;
  float32x4_t v112;
  float32x4_t v113;
  float32x4_t v114;
  float32x4_t v115;
  unsigned __int64 v116;
  __int64 v117;
  float32x4_t v118;
  unsigned __int64 v119;
  float32x4_t v120;
  __int64 v121;
  __int64 v122;
  __int64 v123;
  float v124;
  float v125;
  unsigned __int64 v126;
  float32x4_t v127;
  int v128;
  float32x4_t v129;
  unsigned __int64 v130;
  unsigned __int64 v131;
  unsigned int* v132;
  unsigned int* v133;
  unsigned int* v134;
  float32x4_t v135;
  float32x4_t v136;
  float32x4_t v137;
  unsigned __int64 v138;
  float32x4_t v139;
  float32x4_t v140;
  float32x4_t v141;
  float v142;
  unsigned __int32 v143;
  float32x4_t v144;
  float v145;
  __int64 v146;
  int v147;
  int v148;
  float* v149;
  float v150;
  unsigned __int32 v151;
  float32x4_t v152;
  float32x4_t v153;
  __int64 v154;
  __int64 v155;
  float v156;
  int v157;
  unsigned __int64 v158;
  float32x4_t v159;
  __int64 v160;
  unsigned __int64 v162;
  unsigned __int64 v163;
  unsigned __int64 v164;
  unsigned int* v165;
  unsigned __int64 v166;
  int v167;
  unsigned int* v168;
  unsigned int* v169;
  float32x4_t v170;
  float32x4_t v171;
  float32x4_t v172;
  float32x4_t v173;
  unsigned __int64 v174;
  __int64 v175;
  float32x4_t v176;
  bool v177;
  float32x4_t v178;
  unsigned __int64 v179;
  unsigned int* v180;
  unsigned int* v181;
  unsigned int* v182;
  float32x4_t v183;
  float32x4_t v184;
  float32x4_t v185;
  float32x4_t v186;
  unsigned __int64 v187;
  unsigned __int64 v188;
  __int64 v189;
  __int64 v190;
  __int64 v191;
  float v192;
  float v193;
  float32x4_t v194;
  float32x4_t v195;
  __int64 v196;
  unsigned __int64 v197;
  unsigned __int64 v198;
  unsigned int* v199;
  unsigned int* v200;
  unsigned int* v201;
  float32x4_t v202;
  float32x4_t v203;
  float32x4_t v204;
  float32x4_t v205;
  int v206;
  unsigned __int64 v207;
  float32x4_t v208;
  unsigned __int64 v209;
  unsigned __int64 v210;
  unsigned __int64 v211;
  unsigned int* v212;
  unsigned __int64 v213;
  int v214;
  unsigned int* v215;
  unsigned int* v216;
  float32x4_t v217;
  float32x4_t v218;
  float32x4_t v219;
  float32x4_t v220;
  float32x4_t v221;
  __int64 v222;
  unsigned __int64 v223;
  unsigned __int64 v224;
  unsigned int* v225;
  unsigned int* v226;
  unsigned int* v227;
  float32x4_t v228;
  float32x4_t v229;
  float32x4_t v230;
  float32x4_t v231;
  unsigned __int64 v232;
  float32x4_t v233;
  float32x4_t v234;
  unsigned __int64 v235;
  unsigned int* v236;
  unsigned int* v237;
  unsigned int* v238;
  float32x4_t v239;
  float32x4_t v240;
  float32x4_t v241;
  float32x4_t v242;
  unsigned __int64 v243;
  __int64 v244;
  int v245;
  unsigned __int64 v246;
  float32x4_t v247;
  __int64 v248;
  unsigned __int64 v249;
  unsigned __int64 v250;
  unsigned __int64 v251;
  unsigned __int64 v252;
  unsigned int* v253;
  unsigned int* v254;
  unsigned int* v255;
  int v256;
  float32x4_t v257;
  float32x4_t v258;
  float32x4_t v259;
  float32x4_t v260;
  __int64 v261;
  float32x4_t v262;
  unsigned __int64 v263;
  float32x4_t v264;
  float32x4_t v265;
  float32x4_t v266;
  unsigned __int64 v267;
  float32x4_t v268;
  float32x4_t v269;
  float32x4_t v270;
  unsigned __int64 v271;
  unsigned int* v272;
  unsigned int* v273;
  unsigned int* v274;
  float32x4_t v275;
  float32x4_t v276;
  float32x4_t v277;
  float32x4_t v278;
  unsigned __int64 v279;
  float32x4_t v280;
  float32x4_t v281;
  float v282;
  int v283;
  float v284;
  __int64 v285;
  unsigned __int32 v286;
  unsigned __int32 v287;
  float v288;
  __int32 v289;
  unsigned int v290;
  __int64 v291;
  float v292;
  unsigned __int32 v293;
  float32x4_t v294;
  int v295;
  float v296;
  float32x4_t v297;
  __int64 v298;
  __int64 v299;
  unsigned __int64 v300;
  __int64 v301;
  __int64 v302;
  float v303;
  float v304;
  int v305;
  float32x4_t v306;
  unsigned __int64 v307;
  float32x4_t v308;
  unsigned __int64 v309;
  unsigned __int64 v310;
  unsigned __int64 v311;
  unsigned int* v312;
  unsigned __int64 v313;
  int v314;
  unsigned int* v315;
  unsigned int* v316;
  float32x4_t v317;
  float32x4_t v318;
  float32x4_t v319;
  float32x4_t v320;
  unsigned __int64 v321;
  float v322;
  float32x4_t v323;
  float32x4_t v324;
  __int64 v325;
  unsigned __int64 v326;
  unsigned int* v327;
  unsigned int* v328;
  unsigned int* v329;
  float32x4_t v330;
  float32x4_t v331;
  float32x4_t v332;
  float32x4_t v333;
  signed __int32 v334;
  __int64 v335;
  unsigned __int64 v336;
  __int64 v337;
  float v338;
  int v339;
  int v340;
  __int64 v341;
  int v342;
  __int64 v343;
  _DWORD* v344;
  float32x4_t v345;
  float32x4_t v346;
  unsigned __int64 v347;
  float32x4_t v348;
  float32x4_t v349;
  float32x4_t v350;
  float32x4_t v351;
  float32x4_t v352;
  float32x4_t v353;
  float32x4_t v354;
  float32x4_t v355;
  float32x4_t v356;
  float32x4_t v357;
  __int64 v358;
  float32x4_t v359;
  float32x4_t v360;
  int v361;
  int v362;

  v335 = COERCE_AS(__typeof__(v335), (unsigned long long)(result));
  v2 = LANES128(a2[65]).n128_u64[1];
  v3 = *(_DWORD**)(LANES128(a2[35]).n128_u64[1] + 824);
  *(_DWORD*)(v2 + 36) = 0;
  v4 = (_DWORD*)(v2 + 36);
  v344 = v3;
  if (LANES128(a2[127]).n128_u64[1] != 0) {
    v5 = LANES128(a2[4]).n128_f32[1];
    v6 = *(_QWORD*)(result + 24);
    v362 = 0;
    v358 = 0;
    result = nn_vfx_5d39a0_alt1(v6, &v358, &v362, a2, 1, 0, v5),
    v335 = COERCE_AS(__typeof__(v335),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
    if (v362 != 0) {
      v8 = GameHr_5df100((__int64)&LANES128(a2[122]).n128_i64[1],
                         *(_DWORD*)(v2 + 40)),
      v335 = COERCE_AS(__typeof__(v335),
                       PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
      v9 = LANES128(a2[35]).n128_i64[1];
      v10 = COERCE_LONG_DOUBLE(
          (unsigned __int128)(unsigned int)(COERCE_UNSIGNED_INT(
              (float)(0x1.0000000000000p+0f))));
      v11 = v362;
      v12 = *(_QWORD*)(v9 + 16);
      v14 = v344[4];
      v13 = v344[5];
      v16 = LANES128(a2[7]).n128_f32[0];
      v15 = LANES128(a2[7]).n128_f32[1];
      v343 = v8;
      v361 = 0;
      v17 = *(unsigned __int8*)(v12 + 1884);
      v18 = v13 - 1;
      v19 = *(unsigned __int8*)(v12 + 1878);
      v21 = v13 == 1 && v362 < 2;
      if (v18 >= 2) {
        v22 = v362;
      }
      else {
        v22 = v362 + 1;
      }
      if (v17 == 0) {
        v15 = 0x1.0000000000000p+0f;
      }
      v23 = v15 * v16;
      if (v19 != 0) {
        v24 = v23;
      }
      else {
        v24 = v15;
      }
      v25 = v14 != 0;
      v27 = v14 == 0 && v22 > 1 && !v21;
      if (!v27 && (v14 < 1 || v362 < 3)) {
        return _Z15GameStub_5df110v(&LANES128(a2[122]).n128_i8[8]);
      }
      v29 = (unsigned int)(v362 - 1);
      v356 = (__typeof__(v356)){0};
      v354 = (__typeof__(v354)){0};
      v353 = (__typeof__(v353)){0};
      v340 = v13;
      v30 = v22 + (v22 - 1) * v14;
      v342 = v14;
      v31 = 0x1.0000000000000p+0f / (float)(v14 + 1);
      if (v13 == 1) {
        v32 = LANES128(a2[2]).n128_i32[2];
        v33 = LANES128(a2[29]).n128_u64[0];
        v34 = (__typeof__(v34)){0};
        v35 = *(int*)((char*)((_UNKNOWN*)0x4LL) + v358);
        v36 = *(int*)(v358 + 8LL * (int)v29 + 4);
        if (v32 >= (int)v36 && v33 != 0) {
          v38 = v33 + 16 * v36;
          LANES128(v34).n128_u64[0] = *(_QWORD*)v38;
          LANES128(v34).n128_u64[1] = *(unsigned int*)(v38 + 8);
        }
        v39 = LANES128(a2[33]).n128_u64[0];
        v40 = LANES128(a2[33]).n128_u64[1];
        v41 = (unsigned int*)(v39 + 16 * v36);
        v42 = LANES128(a2[34]).n128_u64[0];
        v43 = *(unsigned __int8*)(LANES128(a2[10]).n128_u64[0] + 1875);
        v44 = (unsigned int*)(v40 + 16 * v36);
        v45 = (unsigned int*)(v42 + 16 * v36);
        if (v43 == 2) {
          LANES128(v46).n128_u64[0] = *v41 | ((unsigned __int64)*v44 << 32);
          LANES128(v46).n128_u64[1] = *v45;
          LANES128(v47).n128_u64[0] = v41[1] | ((unsigned __int64)v44[1] << 32);
          LANES128(v47).n128_u64[1] = v45[1];
          LANES128(v48).n128_u64[0] = v41[2] | ((unsigned __int64)v44[2] << 32);
          LANES128(v48).n128_u64[1] = v45[2];
          LANES128(v49).n128_u64[0] = LANES128(a2[55]).n128_u64[0];
          v66 = LANES128(a2[55]).n128_u32[2];
        }
        else {
          if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 0) {
            v46 = a2[52];
            v47 = a2[53];
            v48 = a2[54];
            v49 = a2[55];
          LABEL_48:
            v67 = *(int*)((char*)((_UNKNOWN**)0x8LL) + v358 + 4);
            v357 = vaddq_f32(
                v49,
                vfmaq_laneq_f32(
                    vfmaq_lane_f32(
                        vmulq_n_f32(v46, LANES128(v34).n128_f32[0]), v47,
                        COERCE_AS(float32x2_t, LANES128(v34).n128_u64[0]), 1),
                    v48, v34, 2));
            v68 = (__typeof__(v68)){0};
            if (v32 >= (int)v35 && v33 != 0) {
              v69 = v33 + 16 * v35;
              LANES128(v68).n128_u64[0] = *(_QWORD*)v69;
              LANES128(v68).n128_u64[1] = *(unsigned int*)(v69 + 8);
            }
            v70 = (unsigned int*)(v39 + 16 * v35);
            v71 = (unsigned int*)(v40 + 16 * v35);
            v72 = (unsigned int*)(v42 + 16 * v35);
            if (v43 == 2) {
              v78 = *v72;
              v77 = v72[1];
              LANES128(v73).n128_u64[0] = *v70 | ((unsigned __int64)*v71 << 32);
              v79 = v72[2];
              v80 = LANES128(a2[55]).n128_u32[2];
              LANES128(v73).n128_u64[1] = v78;
              LANES128(v74).n128_u64[0] =
                  v70[1] | ((unsigned __int64)v71[1] << 32);
              LANES128(v74).n128_u64[1] = v77;
              LANES128(v75).n128_u64[0] =
                  v70[2] | ((unsigned __int64)v71[2] << 32);
              LANES128(v75).n128_u64[1] = v79;
              LANES128(v76).n128_u64[0] = LANES128(a2[55]).n128_u64[0];
            }
            else {
              if (v43 == 0) {
                v73 = a2[52];
                v74 = a2[53];
                v75 = a2[54];
                v76 = a2[55];
                goto LABEL_57;
              }
              v81 = v72[1];
              v82 = *v72;
              v83 = v72[2];
              v80 = v72[3];
              LANES128(v73).n128_u64[0] = *v70 | ((unsigned __int64)*v71 << 32);
              LANES128(v73).n128_u64[1] = v82;
              LANES128(v74).n128_u64[0] =
                  v70[1] | ((unsigned __int64)v71[1] << 32);
              LANES128(v74).n128_u64[1] = v81;
              LANES128(v75).n128_u64[0] =
                  v70[2] | ((unsigned __int64)v71[2] << 32);
              LANES128(v75).n128_u64[1] = v83;
              LANES128(v76).n128_u64[0] =
                  v70[3] | ((unsigned __int64)v71[3] << 32);
            }
            LANES128(v76).n128_u64[1] = v80;
          LABEL_57:
            v355 = vaddq_f32(
                v76,
                vfmaq_laneq_f32(
                    vfmaq_lane_f32(
                        vmulq_n_f32(v73, LANES128(v68).n128_f32[0]), v74,
                        COERCE_AS(float32x2_t, LANES128(v68).n128_u64[0]), 1),
                    v75, v68, 2));
            v84 = (__typeof__(v84)){0};
            if ((unsigned int)(*v344 - 1) <= 1) {
              if (v43 != 0) {
                LANES128(v84).n128_u32[0] = *(_DWORD*)(v39 + 16 * v36 + 4);
                LANES128(v84).n128_u32[1] = *(_DWORD*)(v40 + 16 * v36 + 4);
                LANES128(v84).n128_u32[2] = *(_DWORD*)(v42 + 16 * v36 + 4);
              }
              else {
                v84 = a2[53];
              }
            }
            v345 = v84;
            v85 = LANES128(a2[11]).n128_u64[0] + 32 * v36;
            v86 = 16 * v36;
            v87 = LANES128(a2[9]).n128_i64[1];
            v88 = *(float*)(v85 + 12);
            v89 = LANES128(a2[4]).n128_f32[1] - *(float*)(v85 + 8);
            v90 = LANES128(a2[30]).n128_u64[1];
            v360 = *(float32x4_t*)(LANES128(a2[31]).n128_u64[0] + v86);
            v359 = *(float32x4_t*)(v90 + v86);
            game_5c2180(v88, v89, v87, &v353, v9, &v359, (float*)&v360),
                v335 =
                    COERCE_AS(__typeof__(v335),
                              PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
            v91 = LANES128(a2[29]).n128_u64[0];
            v10 = COERCE_LONG_DOUBLE(vmulq_f32(
                v353, *(float32x4_t*)(LANES128(a2[7]).n128_u64[1] + 320)));
            v92 = (__typeof__(v92)){0};
            v93 = (signed __int32)LANES128(a2[2]).n128_u32[2] < (int)v67 ||
                  v91 == 0;
            v353 = *(float32x4_t*)&v10;
            v94 = v93;
            if (v14 != 0) {
              if ((v94 & 1) == 0) {
                v95 = v91 + 16 * v67;
                LANES128(v92).n128_u64[0] = *(_QWORD*)v95;
                LANES128(v92).n128_u64[1] = *(unsigned int*)(v95 + 8);
              }
              v96 = (unsigned int*)(LANES128(a2[33]).n128_u64[0] + 16 * v67);
              v97 = (unsigned int*)(LANES128(a2[34]).n128_u64[0] + 16 * v67);
              v98 = (unsigned int*)(LANES128(a2[33]).n128_u64[1] + 16 * v67);
              if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 2) {
                LANES128(v99).n128_u64[0] =
                    *v96 | ((unsigned __int64)*v98 << 32);
                LANES128(v99).n128_u64[1] = *v97;
                LANES128(v100).n128_u64[0] =
                    v96[1] | ((unsigned __int64)v98[1] << 32);
                LANES128(v100).n128_u64[1] = v97[1];
                LANES128(v101).n128_u64[0] =
                    v96[2] | ((unsigned __int64)v98[2] << 32);
                LANES128(v101).n128_u64[1] = v97[2];
                LANES128(v102).n128_u64[0] = LANES128(a2[55]).n128_u64[0];
                v111 = LANES128(a2[55]).n128_u32[2];
              }
              else {
                if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 0) {
                  v99 = a2[52];
                  v100 = a2[53];
                  v101 = a2[54];
                  v102 = a2[55];
                LABEL_81:
                  v112 = v345;
                  v113 = vfmaq_laneq_f32(
                      vfmaq_lane_f32(
                          vmulq_n_f32(v99, LANES128(v92).n128_f32[0]), v100,
                          COERCE_AS(float32x2_t, LANES128(v92).n128_u64[0]), 1),
                      v101, v92, 2);
                  v114 = v357;
                  v356 = vsubq_f32(v355, v357);
                  LANES128(v115).n128_u64[0] = 0x3F0000003F000000LL;
                  LANES128(v115).n128_u64[1] = 0x3F0000003F000000LL;
                  v354 =
                      vmulq_f32(vsubq_f32(vaddq_f32(v102, v113), v357), v115);
                LABEL_106:
                  v142 = v24 * *(float*)&v10;
                  v65 = 1;
                  v361 = 1;
                  *(_QWORD*)v343 = LANES128(v114).n128_u64[0];
                  *(_QWORD*)(v343 + 32) = LANES128(v112).n128_u64[0];
                  *(_DWORD*)(v343 + 44) = 0;
                  *(_DWORD*)(v343 + 8) = LANES128(v114).n128_u32[2];
                  v143 = LANES128(v357).n128_u32[2];
                  *(_QWORD*)(v343 + 80) = LANES128(v357).n128_u64[0];
                  *(_DWORD*)(v343 + 88) = v143;
                  v144 = v356;
                  *(float*)(v343 + 12) = -(float)(v24 * *(float*)&v10);
                  DWORD1(v10) = 0;
                  *(_QWORD*)(v343 + 112) = LANES128(v112).n128_u64[0];
                  *(float*)(v343 + 92) = v24 * *(float*)&v10;
                  *(_DWORD*)(v343 + 124) = 0;
                  *(_DWORD*)(v343 + 24) = LANES128(v144).n128_u32[2];
                  *(_QWORD*)(v343 + 16) = LANES128(v144).n128_u64[0];
                  *(_QWORD*)(v343 + 96) = LANES128(v144).n128_u64[0];
                  *(_DWORD*)(v343 + 104) = LANES128(v144).n128_u32[2];
                  *(_DWORD*)(v343 + 40) = LANES128(v112).n128_u32[2];
                  *(_DWORD*)(v343 + 120) = LANES128(v112).n128_u32[2];
                  v145 = (float)(v30 - 1);
                  *(float*)&v10 = 0x0.0p+0f / v145;
                  *(float*)(v343 + 28) = 0x0.0p+0f / v145;
                  *(float*)(v343 + 108) = 0x0.0p+0f / v145;
                  *v4 += 2;
                  if (v14 != 0 && v18 <= 1) {
                    v146 = v11;
                    v147 = LANES128(v112).n128_i32[2];
                    v148 = v342;
                    v347 = LANES128(v112).n128_u64[0];
                    v149 = (float*)(v343 + 284);
                    do {
                      v360 = (__typeof__(v360)){0};
                      v150 = v31 * (float)(unsigned int)v65;
                      v349 = vaddq_f32(
                          vmulq_n_f32(v356, 0x1.0000000000000p+0f - v150),
                          vmulq_n_f32(v354, v150));
                      game_5c0500(&v360, (float32x2_t*)&v357,
                                  (float32x2_t*)&v356, (float32x2_t*)&v355,
                                  (float32x2_t*)&v354, v150),
                          v335 = COERCE_AS(
                              __typeof__(v335),
                              PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
                      v151 = LANES128(v360).n128_u32[2];
                      --v148;
                      *(_QWORD*)(v149 - 31) = LANES128(v360).n128_u64[0];
                      *((_DWORD*)v149 - 29) = v151;
                      v152 = v360;
                      *(v149 - 28) = -v142;
                      *(v149 - 8) = v142;
                      *(_QWORD*)(v149 - 11) = LANES128(v152).n128_u64[0];
                      *(v149 - 9) = LANES128(v152).n128_f32[2];
                      v10 = *(long double*)&v349;
                      *(v149 - 25) = LANES128(v349).n128_f32[2];
                      *(_QWORD*)(v149 - 27) = LANES128(v349).n128_u64[0];
                      *(_QWORD*)(v149 - 7) = LANES128(v349).n128_u64[0];
                      *(_QWORD*)(v149 - 23) = v347;
                      *(_QWORD*)(v149 - 3) = v347;
                      *(v149 - 5) = LANES128(v349).n128_f32[2];
                      *(float*)&v10 = (float)v65++;
                      *((_DWORD*)v149 - 21) = v147;
                      *(v149 - 20) = *(float*)&v10;
                      *((_DWORD*)v149 - 1) = v147;
                      *v149 = *(float*)&v10;
                      *(v149 - 24) = *(float*)&v10 / v145;
                      *(v149 - 4) = *(float*)&v10 / v145;
                      v149 += 40;
                      *v4 += 2;
                    } while (v148 != 0);
                    v25 = true;
                    v361 = v65;
                    v11 = v146;
                  }
                LABEL_111:
                  v357 = (__typeof__(v357)){0};
                  v356 = (__typeof__(v356)){0};
                  v355 = (__typeof__(v355)){0};
                  v354 = (__typeof__(v354)){0};
                  v353 = (__typeof__(v353)){0};
                  v339 = v30;
                  if ((int)v11 >= 2) {
                    v153 = (__typeof__(v153)){0};
                    v154 = 0;
                    v155 = v29;
                    v341 = (unsigned int)(v11 - 2);
                    v156 = (float)(v30 - 1);
                    while (1) {
                      v157 = LANES128(a2[2]).n128_i32[2];
                      v158 = LANES128(a2[29]).n128_u64[0];
                      v159 = (__typeof__(v159)){0};
                      v160 = *(int*)(v358 + 8 * v154 + 4);
                      if (v157 >= (int)v160 && v158 != 0) {
                        v162 = v158 + 16 * v160;
                        LANES128(v159).n128_u64[0] = *(_QWORD*)v162;
                        LANES128(v159).n128_u64[1] = *(unsigned int*)(v162 + 8);
                      }
                      v163 = LANES128(a2[33]).n128_u64[0];
                      v164 = LANES128(a2[33]).n128_u64[1];
                      v165 = (unsigned int*)(v163 + 16 * v160);
                      v166 = LANES128(a2[34]).n128_u64[0];
                      v167 = *(unsigned __int8*)(LANES128(a2[10]).n128_u64[0] +
                                                 1875);
                      v168 = (unsigned int*)(v164 + 16 * v160);
                      v169 = (unsigned int*)(v166 + 16 * v160);
                      if (v167 == 2) {
                        LANES128(v170).n128_u64[0] =
                            *v165 | ((unsigned __int64)*v168 << 32);
                        LANES128(v170).n128_u64[1] = *v169;
                        LANES128(v171).n128_u64[0] =
                            v165[1] | ((unsigned __int64)v168[1] << 32);
                        LANES128(v171).n128_u64[1] = v169[1];
                        LANES128(v172).n128_u64[0] =
                            v165[2] | ((unsigned __int64)v168[2] << 32);
                        LANES128(v172).n128_u64[1] = v169[2];
                        LANES128(v173).n128_u64[0] =
                            LANES128(a2[55]).n128_u64[0];
                        v174 = LANES128(a2[55]).n128_u32[2];
                      }
                      else {
                        if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) ==
                            0) {
                          v170 = a2[52];
                          v171 = a2[53];
                          v172 = a2[54];
                          v173 = a2[55];
                          goto LABEL_126;
                        }
                        LANES128(v170).n128_u64[0] =
                            *v165 | ((unsigned __int64)*v168 << 32);
                        LANES128(v170).n128_u64[1] = *v169;
                        LANES128(v171).n128_u64[0] =
                            v165[1] | ((unsigned __int64)v168[1] << 32);
                        v174 = v169[3];
                        LANES128(v171).n128_u64[1] = v169[1];
                        LANES128(v172).n128_u64[0] =
                            v165[2] | ((unsigned __int64)v168[2] << 32);
                        LANES128(v172).n128_u64[1] = v169[2];
                        LANES128(v173).n128_u64[0] =
                            v165[3] | ((unsigned __int64)v168[3] << 32);
                      }
                      LANES128(v173).n128_u64[1] = v174;
                    LABEL_126:
                      v29 = v154 + 1;
                      v175 = *(int*)(v358 + 8 * (v154 + 1) + 4);
                      v176 = vfmaq_laneq_f32(
                          vfmaq_lane_f32(
                              vmulq_n_f32(v170, LANES128(v159).n128_f32[0]),
                              v171,
                              COERCE_AS(float32x2_t,
                                        LANES128(v159).n128_u64[0]),
                              1),
                          v172, v159, 2);
                      v177 = v157 < (int)v175 || v158 == 0;
                      v357 = vaddq_f32(v173, v176);
                      v178 = (__typeof__(v178)){0};
                      if (!v177) {
                        v179 = v158 + 16 * v175;
                        LANES128(v178).n128_u64[0] = *(_QWORD*)v179;
                        LANES128(v178).n128_u64[1] = *(unsigned int*)(v179 + 8);
                      }
                      v180 = (unsigned int*)(v163 + 16 * v175);
                      v181 = (unsigned int*)(v164 + 16 * v175);
                      v182 = (unsigned int*)(v166 + 16 * v175);
                      if (v167 == 2) {
                        LANES128(v183).n128_u64[0] =
                            *v180 | ((unsigned __int64)*v181 << 32);
                        LANES128(v183).n128_u64[1] = *v182;
                        LANES128(v184).n128_u64[0] =
                            v180[1] | ((unsigned __int64)v181[1] << 32);
                        LANES128(v184).n128_u64[1] = v182[1];
                        LANES128(v185).n128_u64[0] =
                            v180[2] | ((unsigned __int64)v181[2] << 32);
                        LANES128(v185).n128_u64[1] = v182[2];
                        LANES128(v186).n128_u64[0] =
                            LANES128(a2[55]).n128_u64[0];
                        v187 = LANES128(a2[55]).n128_u32[2];
                      }
                      else {
                        if (v167 == 0) {
                          v183 = a2[52];
                          v184 = a2[53];
                          v185 = a2[54];
                          v186 = a2[55];
                          goto LABEL_137;
                        }
                        LANES128(v183).n128_u64[0] =
                            *v180 | ((unsigned __int64)*v181 << 32);
                        LANES128(v183).n128_u64[1] = *v182;
                        LANES128(v184).n128_u64[0] =
                            v180[1] | ((unsigned __int64)v181[1] << 32);
                        v187 = v182[3];
                        LANES128(v184).n128_u64[1] = v182[1];
                        LANES128(v185).n128_u64[0] =
                            v180[2] | ((unsigned __int64)v181[2] << 32);
                        LANES128(v185).n128_u64[1] = v182[2];
                        LANES128(v186).n128_u64[0] =
                            v180[3] | ((unsigned __int64)v181[3] << 32);
                      }
                      LANES128(v186).n128_u64[1] = v187;
                    LABEL_137:
                      v355 = vaddq_f32(
                          v186,
                          vfmaq_laneq_f32(
                              vfmaq_lane_f32(
                                  vmulq_n_f32(v183, LANES128(v178).n128_f32[0]),
                                  v184,
                                  COERCE_AS(float32x2_t,
                                            LANES128(v178).n128_u64[0]),
                                  1),
                              v185, v178, 2));
                      if ((unsigned int)(*v344 - 1) <= 1) {
                        if (v167 != 0) {
                          LANES128(v153).n128_u32[0] =
                              *(_DWORD*)(v163 + 16 * v160 + 4);
                          LANES128(v153).n128_u32[1] =
                              *(_DWORD*)(v164 + 16 * v160 + 4);
                          LANES128(v153).n128_u32[2] =
                              *(_DWORD*)(v166 + 16 * v160 + 4);
                        }
                        else {
                          v153 = a2[53];
                        }
                      }
                      v188 = LANES128(a2[30]).n128_u64[1];
                      v189 = LANES128(a2[11]).n128_u64[0] + 32 * v160;
                      v190 = LANES128(a2[9]).n128_i64[1];
                      v191 = LANES128(a2[35]).n128_i64[1];
                      v348 = v153;
                      v192 = *(float*)(v189 + 12);
                      v193 = LANES128(a2[4]).n128_f32[1] - *(float*)(v189 + 8);
                      v360 = *(float32x4_t*)(LANES128(a2[31]).n128_u64[0] +
                                             16 * v160);
                      v359 = *(float32x4_t*)(v188 + 16 * v160);
                      game_5c2180(v192, v193, v190, &v353, v191, &v359,
                                  (float*)&v360),
                          v335 = COERCE_AS(
                              __typeof__(v335),
                              PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
                      v194 = vmulq_f32(
                          v353,
                          *(float32x4_t*)(LANES128(a2[7]).n128_u64[1] + 320));
                      v353 = v194;
                      if (!v25) {
                        v206 = LANES128(a2[2]).n128_i32[2];
                        v207 = LANES128(a2[29]).n128_u64[0];
                        v208 = (__typeof__(v208)){0};
                        if (v206 >= (int)v160 && v207 != 0) {
                          v209 = v207 + 16 * v160;
                          LANES128(v208).n128_u64[0] = *(_QWORD*)v209;
                          LANES128(v208).n128_u64[1] =
                              *(unsigned int*)(v209 + 8);
                        }
                        v210 = LANES128(a2[33]).n128_u64[0];
                        v211 = LANES128(a2[33]).n128_u64[1];
                        v212 = (unsigned int*)(v210 + 16 * v160);
                        v213 = LANES128(a2[34]).n128_u64[0];
                        v214 =
                            *(unsigned __int8*)(LANES128(a2[10]).n128_u64[0] +
                                                1875);
                        v215 = (unsigned int*)(v211 + 16 * v160);
                        v216 = (unsigned int*)(v213 + 16 * v160);
                        if (v214 == 2) {
                          LANES128(v217).n128_u64[0] =
                              *v212 | ((unsigned __int64)*v215 << 32);
                          LANES128(v217).n128_u64[1] = *v216;
                          LANES128(v218).n128_u64[0] =
                              v212[1] | ((unsigned __int64)v215[1] << 32);
                          LANES128(v218).n128_u64[1] = v216[1];
                          LANES128(v219).n128_u64[0] =
                              v212[2] | ((unsigned __int64)v215[2] << 32);
                          LANES128(v219).n128_u64[1] = v216[2];
                          LANES128(v220).n128_u64[0] =
                              LANES128(a2[55]).n128_u64[0];
                          v232 = LANES128(a2[55]).n128_u32[2];
                        }
                        else {
                          if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) ==
                              0) {
                            v217 = a2[52];
                            v218 = a2[53];
                            v219 = a2[54];
                            v220 = a2[55];
                          LABEL_165:
                            v233 = vaddq_f32(
                                v220,
                                vfmaq_laneq_f32(
                                    vfmaq_lane_f32(
                                        vmulq_n_f32(v217,
                                                    LANES128(v208).n128_f32[0]),
                                        v218,
                                        COERCE_AS(float32x2_t,
                                                  LANES128(v208).n128_u64[0]),
                                        1),
                                    v219, v208, 2));
                            v234 = (__typeof__(v234)){0};
                            v357 = v233;
                            if (v206 >= (int)v175 && v207 != 0) {
                              v235 = v207 + 16 * v175;
                              LANES128(v234).n128_u64[0] = *(_QWORD*)v235;
                              LANES128(v234).n128_u64[1] =
                                  *(unsigned int*)(v235 + 8);
                            }
                            v236 = (unsigned int*)(v210 + 16 * v175);
                            v237 = (unsigned int*)(v211 + 16 * v175);
                            v238 = (unsigned int*)(v213 + 16 * v175);
                            if (v214 == 2) {
                              LANES128(v239).n128_u64[0] =
                                  *v236 | ((unsigned __int64)*v237 << 32);
                              LANES128(v239).n128_u64[1] = *v238;
                              LANES128(v240).n128_u64[0] =
                                  v236[1] | ((unsigned __int64)v237[1] << 32);
                              LANES128(v240).n128_u64[1] = v238[1];
                              LANES128(v241).n128_u64[0] =
                                  v236[2] | ((unsigned __int64)v237[2] << 32);
                              LANES128(v241).n128_u64[1] = v238[2];
                              LANES128(v242).n128_u64[0] =
                                  LANES128(a2[55]).n128_u64[0];
                              v243 = LANES128(a2[55]).n128_u32[2];
                            }
                            else {
                              if (v214 == 0) {
                                v239 = a2[52];
                                v240 = a2[53];
                                v241 = a2[54];
                                v242 = a2[55];
                                goto LABEL_174;
                              }
                              LANES128(v239).n128_u64[0] =
                                  *v236 | ((unsigned __int64)*v237 << 32);
                              LANES128(v239).n128_u64[1] = *v238;
                              LANES128(v240).n128_u64[0] =
                                  v236[1] | ((unsigned __int64)v237[1] << 32);
                              v243 = v238[3];
                              LANES128(v240).n128_u64[1] = v238[1];
                              LANES128(v241).n128_u64[0] =
                                  v236[2] | ((unsigned __int64)v237[2] << 32);
                              LANES128(v241).n128_u64[1] = v238[2];
                              LANES128(v242).n128_u64[0] =
                                  v236[3] | ((unsigned __int64)v237[3] << 32);
                            }
                            LANES128(v242).n128_u64[1] = v243;
                          LABEL_174:
                            v355 = vaddq_f32(
                                v242,
                                vfmaq_laneq_f32(
                                    vfmaq_lane_f32(
                                        vmulq_n_f32(v239,
                                                    LANES128(v234).n128_f32[0]),
                                        v240,
                                        COERCE_AS(float32x2_t,
                                                  LANES128(v234).n128_u64[0]),
                                        1),
                                    v241, v234, 2));
                            v356 = vsubq_f32(v355, v233);
                          LABEL_203:
                            v153 = v348;
                            goto LABEL_204;
                          }
                          LANES128(v217).n128_u64[0] =
                              *v212 | ((unsigned __int64)*v215 << 32);
                          LANES128(v217).n128_u64[1] = *v216;
                          LANES128(v218).n128_u64[0] =
                              v212[1] | ((unsigned __int64)v215[1] << 32);
                          v232 = v216[3];
                          LANES128(v218).n128_u64[1] = v216[1];
                          LANES128(v219).n128_u64[0] =
                              v212[2] | ((unsigned __int64)v215[2] << 32);
                          LANES128(v219).n128_u64[1] = v216[2];
                          LANES128(v220).n128_u64[0] =
                              v212[3] | ((unsigned __int64)v215[3] << 32);
                        }
                        LANES128(v220).n128_u64[1] = v232;
                        goto LABEL_165;
                      }
                      if (v154 != 0) {
                        if (v154 != v341) {
                          v244 = v358 + 8 * v154;
                          v245 = LANES128(a2[2]).n128_i32[2];
                          v246 = LANES128(a2[29]).n128_u64[0];
                          v247 = (__typeof__(v247)){0};
                          v248 = *(int*)(v244 - 4);
                          if (v245 >= (int)v248 && v246 != 0) {
                            v249 = v246 + 16 * v248;
                            LANES128(v247).n128_u64[0] = *(_QWORD*)v249;
                            LANES128(v247).n128_u64[1] =
                                *(unsigned int*)(v249 + 8);
                          }
                          v250 = LANES128(a2[33]).n128_u64[0];
                          v251 = LANES128(a2[33]).n128_u64[1];
                          v252 = LANES128(a2[34]).n128_u64[0];
                          v253 = (unsigned int*)(v250 + 16 * v248);
                          v254 = (unsigned int*)(v251 + 16 * v248);
                          v255 = (unsigned int*)(v252 + 16 * v248);
                          v256 =
                              *(unsigned __int8*)(LANES128(a2[10]).n128_u64[0] +
                                                  1875);
                          if (v256 == 2) {
                            LANES128(v257).n128_u64[0] =
                                *v253 | ((unsigned __int64)*v254 << 32);
                            LANES128(v257).n128_u64[1] = *v255;
                            LANES128(v258).n128_u64[0] =
                                v253[1] | ((unsigned __int64)v254[1] << 32);
                            LANES128(v258).n128_u64[1] = v255[1];
                            LANES128(v259).n128_u64[0] =
                                v253[2] | ((unsigned __int64)v254[2] << 32);
                            LANES128(v259).n128_u64[1] = v255[2];
                            LANES128(v260).n128_u64[0] =
                                LANES128(a2[55]).n128_u64[0];
                            LANES128(v260).n128_u64[1] =
                                LANES128(a2[55]).n128_u32[2];
                            v261 = *(int*)(v244 + 20);
                            v262 = (__typeof__(v262)){0};
                            if (v245 >= (int)v261) {
                              goto LABEL_194;
                            }
                          }
                          else {
                            if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] +
                                          1875) != 0) {
                              LANES128(v257).n128_u64[0] =
                                  *v253 | ((unsigned __int64)*v254 << 32);
                              LANES128(v257).n128_u64[1] = *v255;
                              LANES128(v258).n128_u64[0] =
                                  v253[1] | ((unsigned __int64)v254[1] << 32);
                              LANES128(v258).n128_u64[1] = v255[1];
                              LANES128(v259).n128_u64[0] =
                                  v253[2] | ((unsigned __int64)v254[2] << 32);
                              LANES128(v259).n128_u64[1] = v255[2];
                              LANES128(v260).n128_u64[0] =
                                  v253[3] | ((unsigned __int64)v254[3] << 32);
                              LANES128(v260).n128_u64[1] = v255[3];
                              v261 = *(int*)(v244 + 20);
                              v262 = (__typeof__(v262)){0};
                              if (v245 < (int)v261) {
                                goto LABEL_196;
                              }
                            }
                            else {
                              v257 = a2[52];
                              v258 = a2[53];
                              v259 = a2[54];
                              v260 = a2[55];
                              v261 = *(int*)(v244 + 20);
                              v262 = (__typeof__(v262)){0};
                              if (v245 < (int)v261) {
                                goto LABEL_196;
                              }
                            }
                          LABEL_194:
                            if (v246 != 0) {
                              v271 = v246 + 16 * v261;
                              LANES128(v262).n128_u64[0] = *(_QWORD*)v271;
                              LANES128(v262).n128_u64[1] =
                                  *(unsigned int*)(v271 + 8);
                            }
                          }
                        LABEL_196:
                          v272 = (unsigned int*)(v250 + 16 * v261);
                          v273 = (unsigned int*)(v251 + 16 * v261);
                          v274 = (unsigned int*)(v252 + 16 * v261);
                          if (v256 == 2) {
                            LANES128(v275).n128_u64[0] =
                                *v272 | ((unsigned __int64)*v273 << 32);
                            LANES128(v275).n128_u64[1] = *v274;
                            LANES128(v276).n128_u64[0] =
                                v272[1] | ((unsigned __int64)v273[1] << 32);
                            LANES128(v276).n128_u64[1] = v274[1];
                            LANES128(v277).n128_u64[0] =
                                v272[2] | ((unsigned __int64)v273[2] << 32);
                            LANES128(v277).n128_u64[1] = v274[2];
                            LANES128(v278).n128_u64[0] =
                                LANES128(a2[55]).n128_u64[0];
                            v279 = LANES128(a2[55]).n128_u32[2];
                          }
                          else {
                            if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] +
                                          1875) == 0) {
                              v275 = a2[52];
                              v276 = a2[53];
                              v277 = a2[54];
                              v278 = a2[55];
                            LABEL_202:
                              v280 = vaddq_f32(
                                  v260,
                                  vfmaq_laneq_f32(
                                      vfmaq_lane_f32(
                                          vmulq_n_f32(
                                              v257, LANES128(v247).n128_f32[0]),
                                          v258,
                                          COERCE_AS(float32x2_t,
                                                    LANES128(v247).n128_u64[0]),
                                          1),
                                      v259, v247, 2));
                              LANES128(v281).n128_u64[0] = 0x3F0000003F000000LL;
                              LANES128(v281).n128_u64[1] = 0x3F0000003F000000LL;
                              v356 = vmulq_f32(vsubq_f32(v355, v280), v281);
                              v233 = v357;
                              v354 = vmulq_f32(
                                  vsubq_f32(
                                      vaddq_f32(
                                          v278,
                                          vfmaq_laneq_f32(
                                              vfmaq_lane_f32(
                                                  vmulq_n_f32(v275,
                                                              LANES128(v262)
                                                                  .n128_f32[0]),
                                                  v276,
                                                  COERCE_AS(float32x2_t,
                                                            LANES128(v262)
                                                                .n128_u64[0]),
                                                  1),
                                              v277, v262, 2)),
                                      v357),
                                  v281);
                              goto LABEL_203;
                            }
                            LANES128(v275).n128_u64[0] =
                                *v272 | ((unsigned __int64)*v273 << 32);
                            LANES128(v275).n128_u64[1] = *v274;
                            LANES128(v276).n128_u64[0] =
                                v272[1] | ((unsigned __int64)v273[1] << 32);
                            v279 = v274[3];
                            LANES128(v276).n128_u64[1] = v274[1];
                            LANES128(v277).n128_u64[0] =
                                v272[2] | ((unsigned __int64)v273[2] << 32);
                            LANES128(v277).n128_u64[1] = v274[2];
                            LANES128(v278).n128_u64[0] =
                                v272[3] | ((unsigned __int64)v273[3] << 32);
                          }
                          LANES128(v278).n128_u64[1] = v279;
                          goto LABEL_202;
                        }
                        v195 = (__typeof__(v195)){0};
                        v196 = *(int*)(v358 + 8 * v341 - 4);
                        if ((signed __int32)LANES128(a2[2]).n128_u32[2] >=
                            (int)v196) {
                          v197 = LANES128(a2[29]).n128_u64[0];
                          if (v197 != 0) {
                            v198 = v197 + 16 * v196;
                            LANES128(v195).n128_u64[0] = *(_QWORD*)v198;
                            LANES128(v195).n128_u64[1] =
                                *(unsigned int*)(v198 + 8);
                          }
                        }
                        v199 = (unsigned int*)(LANES128(a2[33]).n128_u64[0] +
                                               16 * v196);
                        v200 = (unsigned int*)(LANES128(a2[33]).n128_u64[1] +
                                               16 * v196);
                        v201 = (unsigned int*)(LANES128(a2[34]).n128_u64[0] +
                                               16 * v196);
                        if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) ==
                            2) {
                          LANES128(v202).n128_u64[0] =
                              *v199 | ((unsigned __int64)*v200 << 32);
                          LANES128(v202).n128_u64[1] = *v201;
                          LANES128(v203).n128_u64[0] =
                              v199[1] | ((unsigned __int64)v200[1] << 32);
                          LANES128(v203).n128_u64[1] = v201[1];
                          LANES128(v204).n128_u64[0] =
                              v199[2] | ((unsigned __int64)v200[2] << 32);
                          LANES128(v204).n128_u64[1] = v201[2];
                          LANES128(v205).n128_u64[0] =
                              LANES128(a2[55]).n128_u64[0];
                          v267 = LANES128(a2[55]).n128_u32[2];
                        }
                        else {
                          if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) ==
                              0) {
                            v202 = a2[52];
                            v203 = a2[53];
                            v204 = a2[54];
                            v205 = a2[55];
                          LABEL_191:
                            v153 = v348;
                            v268 = vfmaq_laneq_f32(
                                vfmaq_lane_f32(
                                    vmulq_n_f32(v202,
                                                LANES128(v195).n128_f32[0]),
                                    v203,
                                    COERCE_AS(float32x2_t,
                                              LANES128(v195).n128_u64[0]),
                                    1),
                                v204, v195, 2);
                            LANES128(v269).n128_u64[0] = 0x3F0000003F000000LL;
                            LANES128(v269).n128_u64[1] = 0x3F0000003F000000LL;
                            v270 = vaddq_f32(v205, v268);
                            v356 = vmulq_f32(vsubq_f32(v355, v270), v269);
                            v233 = v357;
                            v265 = vaddq_f32(vsubq_f32(v357, v355),
                                             vsubq_f32(v357, v270));
                            LANES128(v266).n128_u64[0] = 0xBE800000BE800000LL;
                            LANES128(v266).n128_u64[1] = 0xBE800000BE800000LL;
                            goto LABEL_192;
                          }
                          LANES128(v202).n128_u64[0] =
                              *v199 | ((unsigned __int64)*v200 << 32);
                          LANES128(v202).n128_u64[1] = *v201;
                          LANES128(v203).n128_u64[0] =
                              v199[1] | ((unsigned __int64)v200[1] << 32);
                          v267 = v201[3];
                          LANES128(v203).n128_u64[1] = v201[1];
                          LANES128(v204).n128_u64[0] =
                              v199[2] | ((unsigned __int64)v200[2] << 32);
                          LANES128(v204).n128_u64[1] = v201[2];
                          LANES128(v205).n128_u64[0] =
                              v199[3] | ((unsigned __int64)v200[3] << 32);
                        }
                        LANES128(v205).n128_u64[1] = v267;
                        goto LABEL_191;
                      }
                      v221 = (__typeof__(v221)){0};
                      v222 = *(int*)((char*)((__int128*)0x10LL) + v358 + 4);
                      if ((signed __int32)LANES128(a2[2]).n128_u32[2] >=
                          (int)v222) {
                        v223 = LANES128(a2[29]).n128_u64[0];
                        if (v223 != 0) {
                          v224 = v223 + 16 * v222;
                          LANES128(v221).n128_u64[0] = *(_QWORD*)v224;
                          LANES128(v221).n128_u64[1] =
                              *(unsigned int*)(v224 + 8);
                        }
                      }
                      v225 = (unsigned int*)(LANES128(a2[33]).n128_u64[0] +
                                             16 * v222);
                      v226 = (unsigned int*)(LANES128(a2[33]).n128_u64[1] +
                                             16 * v222);
                      v227 = (unsigned int*)(LANES128(a2[34]).n128_u64[0] +
                                             16 * v222);
                      if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 2) {
                        LANES128(v228).n128_u64[0] =
                            *v225 | ((unsigned __int64)*v226 << 32);
                        LANES128(v228).n128_u64[1] = *v227;
                        LANES128(v229).n128_u64[0] =
                            v225[1] | ((unsigned __int64)v226[1] << 32);
                        LANES128(v229).n128_u64[1] = v227[1];
                        LANES128(v230).n128_u64[0] =
                            v225[2] | ((unsigned __int64)v226[2] << 32);
                        LANES128(v230).n128_u64[1] = v227[2];
                        LANES128(v231).n128_u64[0] =
                            LANES128(a2[55]).n128_u64[0];
                        v263 = LANES128(a2[55]).n128_u32[2];
                      LABEL_184:
                        LANES128(v231).n128_u64[1] = v263;
                        goto LABEL_185;
                      }
                      if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) != 0) {
                        LANES128(v228).n128_u64[0] =
                            *v225 | ((unsigned __int64)*v226 << 32);
                        LANES128(v228).n128_u64[1] = *v227;
                        LANES128(v229).n128_u64[0] =
                            v225[1] | ((unsigned __int64)v226[1] << 32);
                        v263 = v227[3];
                        LANES128(v229).n128_u64[1] = v227[1];
                        LANES128(v230).n128_u64[0] =
                            v225[2] | ((unsigned __int64)v226[2] << 32);
                        LANES128(v230).n128_u64[1] = v227[2];
                        LANES128(v231).n128_u64[0] =
                            v225[3] | ((unsigned __int64)v226[3] << 32);
                        goto LABEL_184;
                      }
                      v228 = a2[52];
                      v229 = a2[53];
                      v230 = a2[54];
                      v231 = a2[55];
                    LABEL_185:
                      v153 = v348;
                      v264 = vfmaq_laneq_f32(
                          vfmaq_lane_f32(
                              vmulq_n_f32(v228, LANES128(v221).n128_f32[0]),
                              v229,
                              COERCE_AS(float32x2_t,
                                        LANES128(v221).n128_u64[0]),
                              1),
                          v230, v221, 2);
                      v233 = v357;
                      v265 = vsubq_f32(vaddq_f32(v231, v264), v357);
                      v356 = vsubq_f32(v355, v357);
                      LANES128(v266).n128_u64[0] = 0x3F0000003F000000LL;
                      LANES128(v266).n128_u64[1] = 0x3F0000003F000000LL;
                    LABEL_192:
                      v354 = vmulq_f32(v265, v266);
                    LABEL_204:
                      v282 = v24 * LANES128(v194).n128_f32[0];
                      v283 = v65 + 1;
                      v361 = v65 + 1;
                      v284 = -(float)(v24 * LANES128(v194).n128_f32[0]);
                      v285 = v343 + 160LL * v65;
                      *(_QWORD*)v285 = LANES128(v233).n128_u64[0];
                      *(_DWORD*)(v285 + 8) = LANES128(v233).n128_u32[2];
                      v286 = LANES128(v357).n128_u32[2];
                      *(_QWORD*)(v285 + 80) = LANES128(v357).n128_u64[0];
                      *(_DWORD*)(v285 + 88) = v286;
                      v287 = LANES128(v356).n128_u32[2];
                      *(_QWORD*)(v285 + 16) = LANES128(v356).n128_u64[0];
                      *(_DWORD*)(v285 + 24) = v287;
                      v10 = *(long double*)&v356;
                      *(_QWORD*)(v285 + 32) = LANES128(v153).n128_u64[0];
                      *(_QWORD*)(v285 + 112) = LANES128(v153).n128_u64[0];
                      *(float*)(v285 + 12) = v284;
                      *(float*)(v285 + 92) = v282;
                      *(_QWORD*)(v285 + 96) = *(_QWORD*)&v10;
                      *(_DWORD*)(v285 + 104) = DWORD2(v10);
                      *(float*)&v10 = (float)v65;
                      *(_DWORD*)(v285 + 40) = LANES128(v153).n128_u32[2];
                      *(_DWORD*)(v285 + 120) = LANES128(v153).n128_u32[2];
                      v288 = (float)v65 / v156;
                      *(float*)(v285 + 44) = (float)v65;
                      *(float*)(v285 + 124) = (float)v65;
                      *(float*)(v285 + 28) = v288;
                      *(float*)(v285 + 108) = v288;
                      *v4 += 2;
                      if (v25) {
                        if (v342 != 0) {
                          v289 = LANES128(v153).n128_i32[2];
                          v290 = 1;
                          v291 = v343 + 80 + 160LL * v283;
                          do {
                            v360 = (__typeof__(v360)){0};
                            v292 = v31 * (float)v290;
                            v350 = vaddq_f32(
                                vmulq_n_f32(v356, 0x1.0000000000000p+0f - v292),
                                vmulq_n_f32(v354, v292));
                            game_5c0500(
                                &v360, (float32x2_t*)&v357, (float32x2_t*)&v356,
                                (float32x2_t*)&v355, (float32x2_t*)&v354, v292),
                                v335 = COERCE_AS(
                                    __typeof__(v335),
                                    PSEUDO_REGISTER(unsigned long long, "x0",
                                                    "=r"));
                            v293 = LANES128(v360).n128_u32[2];
                            *(_QWORD*)(v291 - 80) = LANES128(v360).n128_u64[0];
                            *(_DWORD*)(v291 - 72) = v293;
                            v294 = v360;
                            *(float*)(v291 - 68) = v284;
                            *(float*)(v291 + 12) = v282;
                            *(_QWORD*)v291 = LANES128(v294).n128_u64[0];
                            *(_DWORD*)(v291 + 8) = LANES128(v294).n128_u32[2];
                            v153 = v348;
                            v10 = *(long double*)&v350;
                            *(_DWORD*)(v291 - 56) = LANES128(v350).n128_u32[2];
                            *(_QWORD*)(v291 - 64) = LANES128(v350).n128_u64[0];
                            *(_QWORD*)(v291 + 16) = LANES128(v350).n128_u64[0];
                            *(_QWORD*)(v291 - 48) = LANES128(v348).n128_u64[0];
                            *(_QWORD*)(v291 + 32) = LANES128(v348).n128_u64[0];
                            *(_DWORD*)(v291 + 24) = LANES128(v350).n128_u32[2];
                            v295 = v65 + v290++;
                            *(float*)&v10 = (float)v295;
                            v296 = (float)v295 / v156;
                            *(_DWORD*)(v291 - 40) = v289;
                            *(float*)(v291 - 36) = (float)v295;
                            *(_DWORD*)(v291 + 40) = v289;
                            *(float*)(v291 + 44) = (float)v295;
                            *(float*)(v291 - 52) = v296;
                            *(float*)(v291 + 28) = v296;
                            v291 += 160;
                            *v4 += 2;
                          } while (v290 - v342 != 1);
                          v283 = v65 + v290;
                        }
                        v361 = v283;
                      }
                      v65 = v283;
                      v154 = v29;
                      v27 = v29 == v155;
                      LODWORD(v29) = v155;
                      if (v27) {
                        goto LABEL_210;
                      }
                    }
                  }
                  v283 = v65;
                LABEL_210:
                  if (v362 <= 1) {
                    return _Z15GameStub_5df110v(&LANES128(a2[122]).n128_i8[8]);
                  }
                  v357 = (__typeof__(v357)){0};
                  v356 = (__typeof__(v356)){0};
                  v297 = (__typeof__(v297)){0};
                  v298 = *(int*)(v358 + 8LL * (int)v29 + 4);
                  if ((unsigned int)(*v344 - 1) <= 1) {
                    if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) != 0) {
                      LANES128(v297).n128_u32[0] =
                          *(_DWORD*)(LANES128(a2[33]).n128_u64[0] + 16 * v298 +
                                     4);
                      LANES128(v297).n128_u32[1] =
                          *(_DWORD*)(LANES128(a2[33]).n128_u64[1] + 16 * v298 +
                                     4);
                      LANES128(v297).n128_u32[2] =
                          *(_DWORD*)(LANES128(a2[34]).n128_u64[0] + 16 * v298 +
                                     4);
                    }
                    else {
                      v297 = a2[53];
                    }
                    v357 = v297;
                  }
                  v351 = v297;
                  v299 = LANES128(a2[11]).n128_u64[0] + 32 * v298;
                  v300 = LANES128(a2[30]).n128_u64[1];
                  v301 = LANES128(a2[9]).n128_i64[1];
                  v302 = LANES128(a2[35]).n128_i64[1];
                  v303 = *(float*)(v299 + 12);
                  v304 = LANES128(a2[4]).n128_f32[1] - *(float*)(v299 + 8);
                  v360 =
                      *(float32x4_t*)(LANES128(a2[31]).n128_u64[0] + 16 * v298);
                  v359 = *(float32x4_t*)(v300 + 16 * v298);
                  game_5c2180(v303, v304, v301, &v356, v302, &v359,
                              (float*)&v360),
                      v335 = COERCE_AS(
                          __typeof__(v335),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
                  v305 = LANES128(a2[2]).n128_i32[2];
                  v306 = (__typeof__(v306)){0};
                  v307 = LANES128(a2[29]).n128_u64[0];
                  v308 = vmulq_f32(
                      v356, *(float32x4_t*)(LANES128(a2[7]).n128_u64[1] + 320));
                  v356 = v308;
                  if (v305 >= (int)v298 && v307 != 0) {
                    v309 = v307 + 16 * v298;
                    LANES128(v306).n128_u64[0] = *(_QWORD*)v309;
                    LANES128(v306).n128_u64[1] = *(unsigned int*)(v309 + 8);
                  }
                  v310 = LANES128(a2[33]).n128_u64[0];
                  v311 = LANES128(a2[33]).n128_u64[1];
                  v312 = (unsigned int*)(v310 + 16 * v298);
                  v313 = LANES128(a2[34]).n128_u64[0];
                  v314 =
                      *(unsigned __int8*)(LANES128(a2[10]).n128_u64[0] + 1875);
                  v315 = (unsigned int*)(v311 + 16 * v298);
                  v316 = (unsigned int*)(v313 + 16 * v298);
                  if (v314 == 2) {
                    LANES128(v317).n128_u64[0] =
                        *v312 | ((unsigned __int64)*v315 << 32);
                    LANES128(v317).n128_u64[1] = *v316;
                    LANES128(v318).n128_u64[0] =
                        v312[1] | ((unsigned __int64)v315[1] << 32);
                    LANES128(v318).n128_u64[1] = v316[1];
                    LANES128(v319).n128_u64[0] =
                        v312[2] | ((unsigned __int64)v315[2] << 32);
                    LANES128(v319).n128_u64[1] = v316[2];
                    LANES128(v320).n128_u64[0] = LANES128(a2[55]).n128_u64[0];
                    v321 = LANES128(a2[55]).n128_u32[2];
                  }
                  else {
                    if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 0) {
                      v317 = a2[52];
                      v318 = a2[53];
                      v319 = a2[54];
                      v320 = a2[55];
                      goto LABEL_225;
                    }
                    LANES128(v317).n128_u64[0] =
                        *v312 | ((unsigned __int64)*v315 << 32);
                    LANES128(v317).n128_u64[1] = *v316;
                    LANES128(v318).n128_u64[0] =
                        v312[1] | ((unsigned __int64)v315[1] << 32);
                    v321 = v316[3];
                    LANES128(v318).n128_u64[1] = v316[1];
                    LANES128(v319).n128_u64[0] =
                        v312[2] | ((unsigned __int64)v315[2] << 32);
                    LANES128(v319).n128_u64[1] = v316[2];
                    LANES128(v320).n128_u64[0] =
                        v312[3] | ((unsigned __int64)v315[3] << 32);
                  }
                  LANES128(v320).n128_u64[1] = v321;
                LABEL_225:
                  v322 = v24 * LANES128(v308).n128_f32[0];
                  v10 = COERCE_LONG_DOUBLE(vfmaq_laneq_f32(
                      vfmaq_lane_f32(
                          vmulq_n_f32(v317, LANES128(v306).n128_f32[0]), v318,
                          COERCE_AS(float32x2_t, LANES128(v306).n128_u64[0]),
                          1),
                      v319, v306, 2));
                  v323 = vaddq_f32(v320, *(float32x4_t*)&v10);
                  v360 = v323;
                  if ((v340 & 0xFFFFFFFD) != 0) {
                    if (v340 == 1) {
                      v352 = v323;
                      v334 = *(_DWORD*)((char*)((_UNKNOWN*)0x4LL) + v358);
                      v355 = (__typeof__(v355)){0};
                      game_5dd870(&v355, a2, v334),
                          v335 = COERCE_AS(
                              __typeof__(v335),
                              PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
                      v359 = vsubq_f32(v355, v352);
                      *(float*)&v10 = GameHr_5dbb00(
                          v322, v335, v343, &v361, v4, v339, (__int128*)&v360,
                          (__int128*)&v359, (__int128*)&v357),
                      v335 = COERCE_AS(
                          __typeof__(v335),
                          PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
                    }
                    return _Z15GameStub_5df110v(&LANES128(a2[122]).n128_i8[8]);
                  }
                  v324 = (__typeof__(v324)){0};
                  v325 = *(int*)(v358 + 8 * v11 - 12);
                  if (v305 >= (int)v325 && v307 != 0) {
                    v326 = v307 + 16 * v325;
                    LANES128(v324).n128_u64[0] = *(_QWORD*)v326;
                    LANES128(v324).n128_u64[1] = *(unsigned int*)(v326 + 8);
                  }
                  v327 = (unsigned int*)(v310 + 16 * v325);
                  v328 = (unsigned int*)(v311 + 16 * v325);
                  v329 = (unsigned int*)(v313 + 16 * v325);
                  if (v314 == 2) {
                    LANES128(v330).n128_u64[0] =
                        *v327 | ((unsigned __int64)*v328 << 32);
                    LANES128(v330).n128_u64[1] = *v329;
                    LANES128(v331).n128_u64[0] =
                        v327[1] | ((unsigned __int64)v328[1] << 32);
                    LANES128(v331).n128_u64[1] = v329[1];
                    LANES128(v332).n128_u64[0] =
                        v327[2] | ((unsigned __int64)v328[2] << 32);
                    LANES128(v332).n128_u64[1] = v329[2];
                    LANES128(v333).n128_u64[0] = LANES128(a2[55]).n128_u64[0];
                    v336 = LANES128(a2[55]).n128_u32[2];
                  }
                  else {
                    if (v314 == 0) {
                      v330 = a2[52];
                      v331 = a2[53];
                      v332 = a2[54];
                      v333 = a2[55];
                    LABEL_237:
                      v337 = v343 + 160LL * v283;
                      *(_QWORD*)v337 = LANES128(v323).n128_u64[0];
                      *(_QWORD*)(v337 + 80) = LANES128(v323).n128_u64[0];
                      *(_QWORD*)(v337 + 32) = LANES128(v351).n128_u64[0];
                      *(_QWORD*)(v337 + 112) = LANES128(v351).n128_u64[0];
                      *(float*)(v337 + 92) = v322;
                      *(_DWORD*)(v337 + 8) = LANES128(v323).n128_u32[2];
                      *(_DWORD*)(v337 + 88) = LANES128(v323).n128_u32[2];
                      v10 = COERCE_LONG_DOUBLE(vsubq_f32(
                          v323,
                          vaddq_f32(
                              v333,
                              vfmaq_laneq_f32(
                                  vfmaq_lane_f32(
                                      vmulq_n_f32(v330,
                                                  LANES128(v324).n128_f32[0]),
                                      v331,
                                      COERCE_AS(float32x2_t,
                                                LANES128(v324).n128_u64[0]),
                                      1),
                                  v332, v324, 2))));
                      *(_DWORD*)(v337 + 24) = DWORD2(v10);
                      *(_QWORD*)(v337 + 16) = *(_QWORD*)&v10;
                      *(_QWORD*)(v337 + 96) = *(_QWORD*)&v10;
                      *(_DWORD*)(v337 + 104) = DWORD2(v10);
                      *(_DWORD*)(v337 + 40) = LANES128(v351).n128_u32[2];
                      *(_DWORD*)(v337 + 120) = LANES128(v351).n128_u32[2];
                      *(float*)(v337 + 12) = -v322;
                      *(float*)&v10 = (float)v283;
                      *(float*)(v337 + 44) = (float)v283;
                      *(float*)(v337 + 124) = (float)v283;
                      v338 = (float)v283 / (float)(v339 - 1);
                      *(float*)(v337 + 28) = v338;
                      *(float*)(v337 + 108) = v338;
                      *v4 += 2;
                      return _Z15GameStub_5df110v(
                          &LANES128(a2[122]).n128_i8[8]);
                    }
                    LANES128(v330).n128_u64[0] =
                        *v327 | ((unsigned __int64)*v328 << 32);
                    LANES128(v330).n128_u64[1] = *v329;
                    LANES128(v331).n128_u64[0] =
                        v327[1] | ((unsigned __int64)v328[1] << 32);
                    v336 = v329[3];
                    LANES128(v331).n128_u64[1] = v329[1];
                    LANES128(v332).n128_u64[0] =
                        v327[2] | ((unsigned __int64)v328[2] << 32);
                    LANES128(v332).n128_u64[1] = v329[2];
                    LANES128(v333).n128_u64[0] =
                        v327[3] | ((unsigned __int64)v328[3] << 32);
                  }
                  LANES128(v333).n128_u64[1] = v336;
                  goto LABEL_237;
                }
                LANES128(v99).n128_u64[0] =
                    *v96 | ((unsigned __int64)*v98 << 32);
                LANES128(v99).n128_u64[1] = *v97;
                LANES128(v100).n128_u64[0] =
                    v96[1] | ((unsigned __int64)v98[1] << 32);
                v111 = v97[3];
                LANES128(v100).n128_u64[1] = v97[1];
                LANES128(v101).n128_u64[0] =
                    v96[2] | ((unsigned __int64)v98[2] << 32);
                LANES128(v101).n128_u64[1] = v97[2];
                LANES128(v102).n128_u64[0] =
                    v96[3] | ((unsigned __int64)v98[3] << 32);
              }
              LANES128(v102).n128_u64[1] = v111;
              goto LABEL_81;
            }
            if ((v94 & 1) == 0) {
              v103 = v91 + 16 * v67;
              LANES128(v92).n128_u64[0] = *(_QWORD*)v103;
              LANES128(v92).n128_u64[1] = *(unsigned int*)(v103 + 8);
            }
            v104 = (unsigned int*)(LANES128(a2[33]).n128_u64[0] + 16 * v67);
            v105 = (unsigned int*)(LANES128(a2[34]).n128_u64[0] + 16 * v67);
            v106 = (unsigned int*)(LANES128(a2[33]).n128_u64[1] + 16 * v67);
            if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 2) {
              LANES128(v107).n128_u64[0] =
                  *v104 | ((unsigned __int64)*v106 << 32);
              LANES128(v107).n128_u64[1] = *v105;
              LANES128(v108).n128_u64[0] =
                  v104[1] | ((unsigned __int64)v106[1] << 32);
              LANES128(v108).n128_u64[1] = v105[1];
              LANES128(v109).n128_u64[0] =
                  v104[2] | ((unsigned __int64)v106[2] << 32);
              LANES128(v109).n128_u64[1] = v105[2];
              LANES128(v110).n128_u64[0] = LANES128(a2[55]).n128_u64[0];
              v119 = LANES128(a2[55]).n128_u32[2];
            }
            else {
              if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 0) {
                v107 = a2[52];
                v108 = a2[53];
                v109 = a2[54];
                v110 = a2[55];
              LABEL_91:
                v112 = v345;
                v120 = vfmaq_laneq_f32(
                    vfmaq_lane_f32(
                        vmulq_n_f32(v107, LANES128(v92).n128_f32[0]), v108,
                        COERCE_AS(float32x2_t, LANES128(v92).n128_u64[0]), 1),
                    v109, v92, 2);
                v114 = v357;
                v356 = vsubq_f32(v355, v357);
                v354 = vsubq_f32(vaddq_f32(v110, v120), v355);
                goto LABEL_106;
              }
              LANES128(v107).n128_u64[0] =
                  *v104 | ((unsigned __int64)*v106 << 32);
              LANES128(v107).n128_u64[1] = *v105;
              LANES128(v108).n128_u64[0] =
                  v104[1] | ((unsigned __int64)v106[1] << 32);
              v119 = v105[3];
              LANES128(v108).n128_u64[1] = v105[1];
              LANES128(v109).n128_u64[0] =
                  v104[2] | ((unsigned __int64)v106[2] << 32);
              LANES128(v109).n128_u64[1] = v105[2];
              LANES128(v110).n128_u64[0] =
                  v104[3] | ((unsigned __int64)v106[3] << 32);
            }
            LANES128(v110).n128_u64[1] = v119;
            goto LABEL_91;
          }
          LANES128(v46).n128_u64[0] = *v41 | ((unsigned __int64)*v44 << 32);
          LANES128(v46).n128_u64[1] = *v45;
          LANES128(v47).n128_u64[0] = v41[1] | ((unsigned __int64)v44[1] << 32);
          v66 = v45[3];
          LANES128(v47).n128_u64[1] = v45[1];
          LANES128(v48).n128_u64[0] = v41[2] | ((unsigned __int64)v44[2] << 32);
          LANES128(v48).n128_u64[1] = v45[2];
          LANES128(v49).n128_u64[0] = v41[3] | ((unsigned __int64)v44[3] << 32);
        }
        LANES128(v49).n128_u64[1] = v66;
        goto LABEL_48;
      }
      if (v13 != 2) {
        v65 = 0;
        goto LABEL_111;
      }
      v50 = (__typeof__(v50)){0};
      v51 = *(int*)((char*)((_UNKNOWN*)0x4LL) + v358);
      if ((signed __int32)LANES128(a2[2]).n128_u32[2] >= (int)v51) {
        v52 = LANES128(a2[29]).n128_u64[0];
        if (v52 != 0) {
          v53 = v52 + 16 * v51;
          LANES128(v50).n128_u64[0] = *(_QWORD*)v53;
          LANES128(v50).n128_u64[1] = *(unsigned int*)(v53 + 8);
        }
      }
      v54 = LANES128(a2[33]).n128_u64[0];
      v55 = LANES128(a2[33]).n128_u64[1];
      v56 = (unsigned int*)(v54 + 16 * v51);
      v57 = LANES128(a2[34]).n128_u64[0];
      v58 = *(unsigned __int8*)(LANES128(a2[10]).n128_u64[0] + 1875);
      v59 = (unsigned int*)(v55 + 16 * v51);
      v60 = (unsigned int*)(v57 + 16 * v51);
      if (v58 == 2) {
        LANES128(v61).n128_u64[0] = *v56 | ((unsigned __int64)*v59 << 32);
        LANES128(v61).n128_u64[1] = *v60;
        LANES128(v62).n128_u64[0] = v56[1] | ((unsigned __int64)v59[1] << 32);
        LANES128(v62).n128_u64[1] = v60[1];
        LANES128(v63).n128_u64[0] = v56[2] | ((unsigned __int64)v59[2] << 32);
        LANES128(v63).n128_u64[1] = v60[2];
        LANES128(v64).n128_u64[0] = LANES128(a2[55]).n128_u64[0];
        v116 = LANES128(a2[55]).n128_u32[2];
      }
      else {
        if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 0) {
          v61 = a2[52];
          v62 = a2[53];
          v63 = a2[54];
          v64 = a2[55];
          goto LABEL_85;
        }
        LANES128(v61).n128_u64[0] = *v56 | ((unsigned __int64)*v59 << 32);
        LANES128(v61).n128_u64[1] = *v60;
        LANES128(v62).n128_u64[0] = v56[1] | ((unsigned __int64)v59[1] << 32);
        v116 = v60[3];
        LANES128(v62).n128_u64[1] = v60[1];
        LANES128(v63).n128_u64[0] = v56[2] | ((unsigned __int64)v59[2] << 32);
        LANES128(v63).n128_u64[1] = v60[2];
        LANES128(v64).n128_u64[0] = v56[3] | ((unsigned __int64)v59[3] << 32);
      }
      LANES128(v64).n128_u64[1] = v116;
    LABEL_85:
      v117 = *(int*)((char*)((_UNKNOWN**)0x8LL) + v358 + 4);
      v355 = vaddq_f32(
          v64, vfmaq_laneq_f32(
                   vfmaq_lane_f32(
                       vmulq_n_f32(v61, LANES128(v50).n128_f32[0]), v62,
                       COERCE_AS(float32x2_t, LANES128(v50).n128_u64[0]), 1),
                   v63, v50, 2));
      v118 = (__typeof__(v118)){0};
      if ((unsigned int)(*v344 - 1) <= 1) {
        if (v58 != 0) {
          LANES128(v118).n128_u32[0] = *(_DWORD*)(v54 + 16 * v51 + 4);
          LANES128(v118).n128_u32[1] = *(_DWORD*)(v55 + 16 * v51 + 4);
          LANES128(v118).n128_u32[2] = *(_DWORD*)(v57 + 16 * v51 + 4);
        }
        else {
          v118 = a2[53];
        }
      }
      v346 = v118;
      v121 = LANES128(a2[11]).n128_u64[0] + 32 * v51;
      v122 = 16 * v51;
      v123 = LANES128(a2[9]).n128_i64[1];
      v124 = *(float*)(v121 + 12);
      v125 = LANES128(a2[4]).n128_f32[1] - *(float*)(v121 + 8);
      v126 = LANES128(a2[30]).n128_u64[1];
      v360 = *(float32x4_t*)(LANES128(a2[31]).n128_u64[0] + v122);
      v359 = *(float32x4_t*)(v126 + v122);
      game_5c2180(v124, v125, v123, &v353, v9, &v359, (float*)&v360),
          v335 = COERCE_AS(__typeof__(v335),
                           PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
      v10 = COERCE_LONG_DOUBLE(
          vmulq_f32(v353, *(float32x4_t*)(LANES128(a2[7]).n128_u64[1] + 320)));
      v353 = *(float32x4_t*)&v10;
      if (v14 == 0) {
        v357 = a2[55];
        v114 = v357;
        v356 = vsubq_f32(v355, v357);
      LABEL_105:
        v112 = v346;
        goto LABEL_106;
      }
      v127 = a2[52];
      v114 = a2[55];
      v128 = LANES128(a2[2]).n128_i32[2];
      v129 = (__typeof__(v129)){0};
      v357 = v114;
      if (v128 >= (int)v117) {
        v130 = LANES128(a2[29]).n128_u64[0];
        if (v130 != 0) {
          v131 = v130 + 16 * v117;
          LANES128(v129).n128_u64[0] = *(_QWORD*)v131;
          LANES128(v129).n128_u64[1] = *(unsigned int*)(v131 + 8);
        }
      }
      v132 = (unsigned int*)(LANES128(a2[33]).n128_u64[0] + 16 * v117);
      v133 = (unsigned int*)(LANES128(a2[34]).n128_u64[0] + 16 * v117);
      v134 = (unsigned int*)(LANES128(a2[33]).n128_u64[1] + 16 * v117);
      if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 2) {
        LANES128(v127).n128_u64[0] = *v132 | ((unsigned __int64)*v134 << 32);
        LANES128(v127).n128_u64[1] = *v133;
        LANES128(v135).n128_u64[0] =
            v132[1] | ((unsigned __int64)v134[1] << 32);
        LANES128(v135).n128_u64[1] = v133[1];
        LANES128(v136).n128_u64[0] =
            v132[2] | ((unsigned __int64)v134[2] << 32);
        LANES128(v136).n128_u64[1] = v133[2];
        LANES128(v137).n128_u64[0] = LANES128(v114).n128_u64[0];
        v138 = LANES128(v114).n128_u32[2];
      }
      else {
        if (*(_BYTE*)(LANES128(a2[10]).n128_u64[0] + 1875) == 0) {
          v135 = a2[53];
          v136 = a2[54];
          v137 = v114;
        LABEL_104:
          v139 = vaddq_f32(
              v137,
              vfmaq_laneq_f32(
                  vfmaq_lane_f32(
                      vmulq_n_f32(v127, LANES128(v129).n128_f32[0]), v135,
                      COERCE_AS(float32x2_t, LANES128(v129).n128_u64[0]), 1),
                  v136, v129, 2));
          LANES128(v140).n128_u64[0] = 0x3E8000003E800000LL;
          LANES128(v140).n128_u64[1] = 0x3E8000003E800000LL;
          v356 = vmulq_f32(
              vaddq_f32(vsubq_f32(v355, v114), vsubq_f32(v355, v139)), v140);
          LANES128(v141).n128_u64[0] = 0x3F0000003F000000LL;
          LANES128(v141).n128_u64[1] = 0x3F0000003F000000LL;
          v354 = vmulq_f32(vsubq_f32(v139, v114), v141);
          goto LABEL_105;
        }
        LANES128(v127).n128_u64[0] = *v132 | ((unsigned __int64)*v134 << 32);
        LANES128(v127).n128_u64[1] = *v133;
        LANES128(v135).n128_u64[0] =
            v132[1] | ((unsigned __int64)v134[1] << 32);
        v138 = v133[3];
        LANES128(v135).n128_u64[1] = v133[1];
        LANES128(v136).n128_u64[0] =
            v132[2] | ((unsigned __int64)v134[2] << 32);
        LANES128(v136).n128_u64[1] = v133[2];
        LANES128(v137).n128_u64[0] =
            v132[3] | ((unsigned __int64)v134[3] << 32);
      }
      LANES128(v137).n128_u64[1] = v138;
      goto LABEL_104;
    }
  }
  return result;
}

#pragma GCC visibility pop
