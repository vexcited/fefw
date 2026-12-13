#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 _ZnwmRKSt9nothrow_t_plt(_QWORD, _QWORD);
__int64 _ZnamRKSt9nothrow_t_plt(_QWORD, _QWORD);
__int64 timeline_5fa0(unsigned int*, unsigned __int64);
__int64 Value_2870(__int64 result);
__int64 Value_2ad0(__int64*, __int64, __int64);
__int64 Value_33e0(__int64, __int64);
__int64 Value_9220(__int64, __int64);
__int64 Value_98c0(__int64, __int64);
__int64 __errno_location(void);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64 strtod(_QWORD, _QWORD);
__int64 timeline_OutputStream_Write(__int64, __int64, __int64);
__int64 timeline_WriterStateStack_Back(unsigned int*);
bool Value_28c0(__int64, unsigned __int64);
extern _DWORD GameData_1b37d88[29];
extern _UNKNOWN GameData_1a83a80;
extern __int128 GameData_1a82930;
extern __int128 GameData_1a82b10;
extern __int128 GameData_1a82f10;
extern __int128 GameData_1a837d0;
extern __int64 (*nn_nlib_MemoryInputStream_vtable[])();
extern __int64 GameData_212c060;
unsigned __int64 Value_2640(_QWORD*, __int64, unsigned __int64);
void _ZdlPvm(void*);
void _ZdaPv(void*);

int* timeline_2de0(__int64 a1, unsigned __int64 a2);
__int64 timeline_7910(__int64 a1, int8x16_t* a2);

int* timeline_2de0(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v4;
  int* v5;
  int v6;
  __int64* v7;
  __int64 v8;
  _DWORD* v9;
  unsigned int v10;
  bool v11;
  int v12;
  __int64 v13;
  _QWORD* v14;
  int v15;
  __int64 v16;
  __int64* v17;
  __int64 v18;
  unsigned int v19;
  int v20;
  __int64 v21;
  __int64* v22;
  __int64 v23;
  unsigned int v24;
  int v25;
  __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  char v34;
  int v35;
  int v37;
  int v38;
  int v39;
  __int64 v40;
  char v41;
  _BYTE* v42;
  __int64 v43;
  __int64 v44;
  char v45;
  __int64 v46;
  char v47;
  _BYTE* v48;
  __int64 v49;
  __int64 v50;
  char v51;
  __int64 v52;
  __int64 v53;
  char v54;

  if (HIDWORD(a2) != 0) {
    if (*(_DWORD*)a1 == 0) {
      *(_DWORD*)a1 = 14;
    }
    v14 = nullptr;
    *(_DWORD*)timeline_WriterStateStack_Back((unsigned int*)(a1 + 16)) = 5;
  }
  else {
    v3 = *(unsigned int*)(a1 + 16);
    v2 = *(unsigned int*)(a1 + 20);
    v4 = v2 - 1;
    if (v2 - 1 >= v3) {
      v15 = v4 - v3;
      v16 = __clz(v15 + 16);
      v5 = (int*)(*(_QWORD*)(*(_QWORD*)(a1 + 32) + 8 * (27 - v16) + 8) +
                  8LL * (unsigned int)(v15 - GameData_1b37d88[28 - v16]));
      v6 = *v5;
      if (*v5 > 2) {
      LABEL_4:
        if (v6 <= 5) {
          if (v6 != 3) {
            if (v6 == 4) {
              v7 = *(__int64**)(a1 + 32);
              if (v7 != nullptr && (v8 = *v7) != 0) {
                if ((unsigned int)GameData_1b37d88[v8 + 1] + v3 <= v2) {
                  goto LABEL_10;
                }
              }
              else if (v3 <= v2) {
              LABEL_10:
                v9 = (_DWORD*)a1;
                if ((timeline_5fa0((unsigned int*)(a1 + 16), 0) & 1) != 0) {
                  v10 = v9[4];
                  LODWORD(v2) = v9[5];
                  a1 = (__int64)v9;
                  v11 = (unsigned int)v2 >= v10;
                  v12 = v2 - v10;
                  if (!v11) {
                    goto LABEL_57;
                  }
                  goto LABEL_13;
                }
                goto LABEL_45;
              }
              v11 = (unsigned int)v2 >= (unsigned int)v3;
              v12 = v2 - v3;
              if (!v11) {
              LABEL_57:
                v14 = (_QWORD*)(*(_QWORD*)(a1 + 24) + 8LL * (unsigned int)v2);
                goto LABEL_58;
              }
            LABEL_13:
              v13 = __clz(v12 + 16);
              v14 = (_QWORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 32) + 8 * (27 - v13) +
                                         8) +
                              8LL * (unsigned int)(v12 -
                                                   GameData_1b37d88[28 - v13]));
            LABEL_58:
              *v14 = 0;
              ++*(_DWORD*)(a1 + 20);
              v35 = 7;
              goto LABEL_48;
            }
            return nullptr;
          }
        LABEL_27:
          if (*(_DWORD*)a1 == 0) {
            *(_DWORD*)a1 = 1;
          }
          goto LABEL_47;
        }
        if (v6 != 6) {
          if (v6 == 7) {
            goto LABEL_27;
          }
          return nullptr;
        }
        v22 = *(__int64**)(a1 + 32);
        if (v22 != nullptr && (v23 = *v22) != 0) {
          if ((unsigned int)GameData_1b37d88[v23 + 1] + v3 <= v2) {
            goto LABEL_34;
          }
        }
        else if (v3 <= v2) {
        LABEL_34:
          v9 = (_DWORD*)a1;
          if ((timeline_5fa0((unsigned int*)(a1 + 16), 0) & 1) != 0) {
            v24 = v9[4];
            LODWORD(v2) = v9[5];
            a1 = (__int64)v9;
            v11 = (unsigned int)v2 >= v24;
            v25 = v2 - v24;
            if (!v11) {
            LABEL_52:
              v14 = (_QWORD*)(*(_QWORD*)(a1 + 24) + 8LL * (unsigned int)v2);
              *v14 = 0;
              ++*(_DWORD*)(a1 + 20);
              if ((*(_BYTE*)(a1 + 4) & 2) != 0) {
              LABEL_53:
                v37 = v5[1];
                if (v37 != 0) {
                  v5[1] = v37 - 1;
                  return (int*)v14;
                }
                goto LABEL_87;
              }
            LABEL_38:
              v27 = *(_QWORD*)(a1 + 80);
              v28 = a1 + 152;
              if (v27 + 1 > (unsigned __int64)(a1 + 152)) {
                v29 = *(_QWORD*)(a1 + 8);
                v30 = a1 + 88;
                v31 = v27 - (a1 + 88);
                *(_QWORD*)(a1 + 80) = a1 + 88;
                if (v31 < 0) {
                  if (*(_DWORD*)(v29 + 40) == 0) {
                    *(_DWORD*)(v29 + 40) = 22;
                  }
                  goto LABEL_69;
                }
                v32 = *(_QWORD*)(v29 + 16);
                v33 = a1;
                if ((unsigned __int64)(v32 + v31) <= *(_QWORD*)(v29 + 32)) {
                  memcpy(*(_QWORD*)(v29 + 24) + v32, v30, v31);
                  a1 = v33;
                  *(_QWORD*)(v29 + 16) += v31;
                }
                else {
                  v34 = Value_2ad0((__int64*)v29, v30, v31);
                  a1 = v33;
                  if ((v34 & 1) == 0) {
                    goto LABEL_69;
                  }
                }
              }
              **(_BYTE**)(a1 + 80) = 44;
              v40 = *(_QWORD*)(a1 + 80);
              v41 = *(_BYTE*)(a1 + 4);
              v42 = (_BYTE*)(v40 + 1);
              *(_QWORD*)(a1 + 80) = v40 + 1;
              if ((v41 & 4) == 0) {
                return (int*)v14;
              }
              v43 = a1;
              if (v40 + 2 > v28) {
                v44 = *(_QWORD*)(a1 + 8);
                *(_QWORD*)(v43 + 80) = v43 + 88;
                v45 = timeline_OutputStream_Write(v44, v43 + 88,
                                                  (__int64)&v42[-v43 - 88]);
                a1 = v43;
                if ((v45 & 1) == 0) {
                  goto LABEL_69;
                }
                v42 = *(_BYTE**)(v43 + 80);
              }
              *v42 = 10;
              v46 = *(unsigned int*)(v43 + 20);
              ++*(_QWORD*)(v43 + 80);
              v47 = Value_33e0(v43, v46);
              a1 = v43;
              if ((v47 & 1) != 0) {
                return (int*)v14;
              }
              goto LABEL_69;
            }
          LABEL_37:
            v26 = __clz(v25 + 16);
            v14 =
                (_QWORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 32) + 8 * (27 - v26) + 8) +
                          8LL *
                              (unsigned int)(v25 - GameData_1b37d88[28 - v26]));
            *v14 = 0;
            ++*(_DWORD*)(a1 + 20);
            if ((*(_BYTE*)(a1 + 4) & 2) != 0) {
              goto LABEL_53;
            }
            goto LABEL_38;
          }
        LABEL_45:
          if (*v9 == 0) {
            *v9 = 9;
          }
        LABEL_47:
          v35 = 5;
          v14 = nullptr;
        LABEL_48:
          *v5 = v35;
          return (int*)v14;
        }
        v11 = (unsigned int)v2 >= (unsigned int)v3;
        v25 = v2 - v3;
        if (!v11) {
          goto LABEL_52;
        }
        goto LABEL_37;
      }
    }
    else {
      v5 = (int*)(*(_QWORD*)(a1 + 24) + 8 * v4);
      v6 = *v5;
      if (*v5 > 2) {
        goto LABEL_4;
      }
    }
    if (v6 != 0) {
      if (v6 == 1) {
        if (*(_DWORD*)a1 == 0) {
          *(_DWORD*)a1 = 11;
        }
        goto LABEL_47;
      }
      if (v6 != 2) {
        return nullptr;
      }
      v17 = *(__int64**)(a1 + 32);
      if (v17 != nullptr && (v18 = *v17) != 0) {
        if ((unsigned int)GameData_1b37d88[v18 + 1] + v3 <= v2) {
          goto LABEL_21;
        }
      }
      else if (v3 <= v2) {
      LABEL_21:
        v9 = (_DWORD*)a1;
        if ((timeline_5fa0((unsigned int*)(a1 + 16), 0) & 1) == 0) {
          goto LABEL_45;
        }
        v19 = v9[4];
        LODWORD(v2) = v9[5];
        a1 = (__int64)v9;
        v11 = (unsigned int)v2 >= v19;
        v20 = v2 - v19;
        if (!v11) {
          goto LABEL_61;
        }
        goto LABEL_24;
      }
      v11 = (unsigned int)v2 >= (unsigned int)v3;
      v20 = v2 - v3;
      if (!v11) {
      LABEL_61:
        v14 = (_QWORD*)(*(_QWORD*)(a1 + 24) + 8LL * (unsigned int)v2);
      LABEL_62:
        *v14 = 0;
        ++*(_DWORD*)(a1 + 20);
        v38 = *(_DWORD*)(a1 + 4);
        if ((v38 & 4) != 0) {
          v48 = *(_BYTE**)(a1 + 80);
          if ((unsigned __int64)(v48 + 1) > a1 + 152) {
            v49 = *(_QWORD*)(a1 + 8);
            v50 = a1;
            *(_QWORD*)(a1 + 80) = a1 + 88;
            v51 = timeline_OutputStream_Write(v49, a1 + 88,
                                              (__int64)&v48[-a1 - 88]);
            a1 = v50;
            if ((v51 & 1) == 0) {
              goto LABEL_69;
            }
            v48 = *(_BYTE**)(v50 + 80);
          }
          v52 = a1;
          *v48 = 10;
          v53 = *(unsigned int*)(a1 + 20);
          ++*(_QWORD*)(a1 + 80);
          v54 = Value_33e0(a1, v53);
          a1 = v52;
          if ((v54 & 1) == 0) {
          LABEL_69:
            if (*(_DWORD*)a1 == 0) {
              *(_DWORD*)a1 = 8;
            }
            goto LABEL_47;
          }
          if ((*(_DWORD*)(v52 + 4) & 2) == 0) {
          LABEL_66:
            v35 = 6;
            goto LABEL_48;
          }
        }
        else if ((v38 & 2) == 0) {
          goto LABEL_66;
        }
        v39 = v5[1];
        if (v39 == 0) {
        LABEL_87:
          if (*(_DWORD*)a1 == 0) {
            *(_DWORD*)a1 = 3;
          }
          goto LABEL_47;
        }
        v5[1] = v39 - 1;
        goto LABEL_66;
      }
    LABEL_24:
      v21 = __clz(v20 + 16);
      v14 = (_QWORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 32) + 8 * (27 - v21) + 8) +
                      8LL * (unsigned int)(v20 - GameData_1b37d88[28 - v21]));
      goto LABEL_62;
    }
    return v5;
  }
  return (int*)v14;
}

__int64 timeline_7910(__int64 a1, int8x16_t* a2)
{
  __int64 v5;
  __int64 v6;
  void* v7;
  __int64 v8;
  int8x16_t* v9;
  int8x16_t v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  _QWORD* v14;
  int8x16_t v15;
  unsigned __int64 v16;
  int v17;
  int8x16_t v18;
  int8x16_t v19;

  if (*(_QWORD*)a1 != 0) {
    return 114;
  }
  if (LANES128(a2[1]).n128_u64[0] <= 0x200) {
    v5 = 512;
  }
  else {
    v5 = LANES128(a2[1]).n128_i64[0];
  }
  v6 = _ZnamRKSt9nothrow_t_plt(v5, GameData_212c060);
  if (v6 != 0) {
    v7 = (void*)v6;
    v8 = _ZnwmRKSt9nothrow_t_plt(176, GameData_212c060);
    if (v8 != 0) {
      v9 = (int8x16_t*)v8;
      *(_QWORD*)(v8 + 64) = 0;
      *(_QWORD*)(v8 + 72) = 0;
      *(_QWORD*)(v8 + 96) = 0;
      *(_QWORD*)(v8 + 104) = 0;
      *(_QWORD*)(v8 + 112) = 0;
      *(_QWORD*)(v8 + 120) = -1;
      *(_QWORD*)(v8 + 128) = 0;
      *(_QWORD*)(v8 + 136) = 0;
      *(_OWORD*)(v8 + 32) = GameData_1a82930;
      *(_OWORD*)(v8 + 48) = GameData_1a837d0;
      v10 = *a2;
      *(_WORD*)(v8 + 144) = 257;
      *(_QWORD*)(v8 + 80) = 0;
      *(_QWORD*)(v8 + 88) = nn_nlib_MemoryInputStream_vtable;
      v11 = LANES128(a2[1]).n128_u64[1];
      *(_DWORD*)(v8 + 148) = 0;
      *(_DWORD*)(v8 + 172) = 0;
      *(_BYTE*)(v8 + 168) = 0;
      *(_QWORD*)(v8 + 152) = 0;
      *(_QWORD*)(v8 + 160) = 0;
      if (v11 <= 4) {
        v12 = 4;
      }
      else {
        v12 = v11;
      }
      if (v11 >> 61 != 0) {
        v13 = -1;
      }
      else {
        v13 = 8 * v12;
      }
      v19 = v10;
      v14 = (_QWORD*)_ZnamRKSt9nothrow_t_plt(v13, GameData_212c060);
      if (v14 != nullptr) {
        *(_QWORD*)(a1 + 24) = v7;
        *(_QWORD*)(a1 + 32) = 0;
        *(_BYTE*)(a1 + 40) = 0;
        v15 = vdupq_n_s64(0x10u);
        *(_DWORD*)(a1 + 8) = 0;
        v16 = LANES128(a2[3]).n128_u64[0];
        *v14 = 0;
        *(_DWORD*)(a1 + 16) = -1;
        v17 = LANES128(a2[2]).n128_i32[3];
        LANES128(v9[1]).n128_u64[0] = (unsigned __int64)v14;
        LANES128(v9[1]).n128_u64[1] = 0;
        LANES128(v9[3]).n128_u64[0] = v5;
        LANES128(v9[3]).n128_u64[1] = v12;
        LANES128(v9[5]).n128_u64[0] = v16;
        LANES128(*(v9)).n128_u32[0] = 0;
        LANES128(*(v9)).n128_u64[1] = 0;
        LANES128(v9[10]).n128_u64[1] = (v17 & 2) != 0;
        v9[2] = vbslq_s8(vcgtq_u64(v19, v15), v19, v15);
        v18 = a2[2];
        *(_QWORD*)a1 = v9;
        v9[4] = v18;
        return 0;
      }
      _ZdlPvm(v9);
    }
    _ZdaPv(v7);
  }
  return 12;
}

#pragma GCC visibility pop
