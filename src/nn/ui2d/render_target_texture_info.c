#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 _Z15GameStub_606010v(_QWORD);
__int64 RenderTargetTextureInfo_606190_rt(_QWORD, _QWORD);
__int64 _Z15GameStub_606680v(_QWORD);
__int64 RenderTargetTextureInfo_606770_rt(_QWORD, _QWORD);
extern _UNKNOWN** GameData_2130ef8;
extern __int64* GameData_2130f00[5];
extern __int64* GameData_21361d0[2];
void _ZdlPvm(void*, unsigned __int64);
__int64 RenderTargetTextureInfo_Unknown3(__int64 a1, __int64 a2);
__int64 RenderTargetTextureInfo_DeletingDestructor(_QWORD* a1);
void RenderTargetTextureInfo_Unknown2(_QWORD* a1);
__int64 RenderTargetTextureInfo_606190(__int64 result);
__int64 RenderTargetTextureInfo_606770(__int64 result);

extern _UNKNOWN** GameData_21366a8[11];
extern _UNKNOWN** GameData_21366e8[3];
extern _UNKNOWN** GameData_21366f8;
__int64 GameHr_6037e0(__int64, __int64);
__int64 _Z15GameStub_6068a0v(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 RenderTargetTextureInfo_6063a0(__int64 a1, __int64* a2, __int64 a3,
                                       __int64* a4, __int64 a5, __int64 a6);
extern unsigned int GameData_1b331b8[6];
extern _UNKNOWN** GameData_2136290;
extern _UNKNOWN** GameData_2136fd8[4];
extern _UNKNOWN** GameData_2136ff0;
extern _UNKNOWN* GameData_21a4400;
extern _UNKNOWN* GameData_21a4420;
extern _UNKNOWN* GameData_21a4428;
__int64 GameHr_6034e0(int);
__int64 _Z15GameStub_6035a0j(int);
__int64 _Z23nvnTextureViewSetFormatP14NVNtextureViewi(__int64, unsigned int,
                                                      __int64);
__int64 RenderTargetTextureInfo_606510(__int64 a1, __int64 a2,
                                       unsigned __int8* a3);
extern _UNKNOWN** GameData_2132130[5];
__int64 RenderTargetTextureInfo_606690(__int64 a1, __int64 a2,
                                       unsigned __int8* a3);

__int64 RenderTargetTextureInfo_Unknown3(__int64 a1, __int64 a2)
{
  __int64 result;

  result = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 48LL))(a1);
  if ((result & 1) != 0) {
    RenderTargetTextureInfo_606190_rt(a1 + 136, a2);
    RenderTargetTextureInfo_606770_rt(a1 + 64, a2);
    result = ((__int64 (*)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                           _QWORD))*GameData_2130ef8)(
        *(_QWORD*)(a1 + 24), *(_QWORD*)(a1 + 32), *(_QWORD*)(a1 + 40),
        *(_QWORD*)(a1 + 48), *GameData_2130f00[0], *(unsigned int*)(a1 + 212));
    *(_DWORD*)(a1 + 208) = 0;
    *(_QWORD*)(a1 + 24) = 0;
    *(_QWORD*)(a1 + 32) = 0;
    *(_QWORD*)(a1 + 40) = 0;
  }
  return result;
}

__int64 RenderTargetTextureInfo_DeletingDestructor(_QWORD* a1)
{
  *a1 = GameData_21361d0[0] + 2;
  _Z15GameStub_606010v(a1 + 17);
  return _Z15GameStub_606680v(a1 + 8);
}

void RenderTargetTextureInfo_Unknown2(_QWORD* a1)
{
  *a1 = GameData_21361d0[0] + 2;
  _Z15GameStub_606010v(a1 + 17);
  _Z15GameStub_606680v(a1 + 8);
  _ZdlPvm(a1, 0xD8u);
}

__int64 RenderTargetTextureInfo_606190(__int64 result)
{
  *(_BYTE*)(result + 64) = 0;
  return result;
}

__int64 RenderTargetTextureInfo_606770(__int64 result)
{
  *(_BYTE*)result = 0;
  *(_QWORD*)(result + 8) = 0;
  *(_QWORD*)(result + 16) = 0;
  return result;
}

__int64 RenderTargetTextureInfo_6063a0(__int64 a1, __int64* a2, __int64 a3,
                                       __int64* a4, __int64 a5, __int64 a6)
{
  __int64 v6;
  void (*v12)(__int64, __int64);
  __int64 result;
  _QWORD v14[16];

  v6 = *a2;
  v12 = (void (*)(__int64, __int64))*GameData_21366a8[0];
  memset(v14, 0, sizeof(v14));
  v12((__int64)v14, v6);
  GameHr_6037e0((__int64)v14, a3);
  (*(void (**)(__int64, __int64, __int64))GameData_21366e8[0])((__int64)v14,
                                                               *a4, a5);
  if ((*(_BYTE*)(a3 + 16) & 0x20) != 0) {
    _Z15GameStub_6068a0v(v14, a4, a5, a6);
  }
  *(_QWORD*)(a1 + 8) = a1 + 16;
  result =
      ((__int64 (*)(__int64, __int64))*GameData_21366f8)(a1 + 16, (__int64)v14);
  *(_BYTE*)(a1 + 1) &= ~1u;
  *(_BYTE*)a1 = 1;
  return result;
}

__int64 RenderTargetTextureInfo_606510(__int64 a1, __int64 a2,
                                       unsigned __int8* a3)
{
  __int64 v4;
  __int64 v6;
  unsigned int v7;
  __int64 result;

  v4 = a1 + 24;
  *(_QWORD*)(a1 + 8) = *(_QWORD*)(*((_QWORD*)a3 + 6) + 8LL);
  *(_QWORD*)(a1 + 16) = v4;
  ((void (*)(__int64))GameData_21a4400)(v4);
  ((void (*)(__int64, __int64, __int64))*GameData_2136290)(
      *(_QWORD*)(a1 + 16), *((unsigned __int16*)a3 + 8),
      *((unsigned __int16*)a3 + 9));
  if (*a3 != 2) {
    (*(void (**)(__int64, __int64, __int64))GameData_2136fd8[0])(
        *(_QWORD*)(a1 + 16), *((unsigned int*)a3 + 8),
        *((unsigned int*)a3 + 9));
  }
  _Z23nvnTextureViewSetFormatP14NVNtextureViewi(
      *(_QWORD*)(a1 + 16), GameHr_6034e0(*((_DWORD*)a3 + 1)),
      *(_QWORD*)(a1 + 8));
  ((void (*)(__int64, __int64, __int64, __int64, __int64))GameData_21a4420)(
      *(_QWORD*)(a1 + 16), GameData_1b331b8[a3[8]], GameData_1b331b8[a3[9]],
      GameData_1b331b8[a3[10]], GameData_1b331b8[a3[11]]);
  ((void (*)(__int64, __int64))GameData_21a4428)(*(_QWORD*)(a1 + 16),
                                                 a3[1] != 0);
  v6 = *(_QWORD*)(a1 + 16);
  v7 = _Z15GameStub_6035a0j(*a3);
  result = ((__int64 (*)(__int64, __int64))*GameData_2136ff0)(v6, v7);
  *(_BYTE*)(a1 + 1) &= ~1u;
  *(_BYTE*)a1 = 1;
  return result;
}

__int64 RenderTargetTextureInfo_606690(__int64 a1, __int64 a2,
                                       unsigned __int8* a3)
{
  __int64 v4;
  __int64 v6;
  unsigned int v7;
  __int64 v8;
  unsigned int v9;
  __int64 result;
  char v11;

  v4 = a1 + 24;
  *(_QWORD*)(a1 + 8) = *(_QWORD*)(*((_QWORD*)a3 + 3) + 8LL);
  *(_QWORD*)(a1 + 16) = v4;
  ((void (*)(__int64))GameData_21a4400)(v4);
  ((void (*)(__int64, __int64, __int64))*GameData_2136290)(
      *(_QWORD*)(a1 + 16), *((unsigned __int16*)a3 + 1), 1);
  (*(void (**)(__int64, __int64, __int64))GameData_2136fd8[0])(
      *(_QWORD*)(a1 + 16), *((unsigned int*)a3 + 2), *((unsigned int*)a3 + 3));
  v6 = *(_QWORD*)(a1 + 16);
  v7 = GameHr_6034e0(*((_DWORD*)a3 + 1));
  (*(void (**)(__int64, __int64))GameData_2132130[0])(v6, v7);
  v8 = *(_QWORD*)(a1 + 16);
  v9 = _Z15GameStub_6035a0j(*a3);
  result = ((__int64 (*)(__int64, __int64))*GameData_2136ff0)(v8, v9);
  v11 = *(_BYTE*)(a1 + 1);
  *(_BYTE*)a1 = 1;
  *(_BYTE*)(a1 + 1) = v11 & 0xFE;
  return result;
}

#pragma GCC visibility pop
