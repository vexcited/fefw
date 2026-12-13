#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD*
_ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
    _QWORD*, __int64, unsigned __int64);
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64);
__int64 DeliveryKindExecutor_12634c0(__int64 result, int*, __int64**,
                                     unsigned __int64, int*, signed __int64);
__int64 GameConverge_8e7ca0(__int64, unsigned __int64*);
__int64 fw_text_String_Assign_terminated_text(__int64, const char*);
__int64 game_anonymous_19b9520(_QWORD*);
__int64 memmove(__int64, __int64, unsigned __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
bool DeliveryKindExecutor_12638e0(_QWORD*, int, int);
bool GameHr_19bc360(__int64);
char* _ZNSt3__18__rotateB8nn210108INS_17_ClassicAlgPolicyEPN4game16UnrecoveredValueILj0ELm4ELm4EEES5_EENS_4pairIT0_S7_EES7_S7_T1_(
    char*, char*, char*);
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
int strcmp(const char*, const char*);
__int64 strcmp_alt1(const char*, const char*) __asm__("strcmp");
unsigned __int64 GameHr_682bc0(_QWORD*, __int64);
unsigned __int64 ProcAfterEpisodeSeq_19bac40(unsigned __int64 result);
void __attribute__((noreturn)) String_60a250(const char*);
void nn_mem_StandardAllocator_Free(__int64, __int64);

__int64 game_anonymous_19bc420(__int64 a1, unsigned __int64 a2, const char* a3);

__int64 game_anonymous_19bc420(__int64 a1, unsigned __int64 a2, const char* a3)
{
  __int64 result;
  unsigned __int64** v7;
  unsigned __int64** v8;
  unsigned __int64* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 v17;
  bool v18;
  unsigned __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64* v22;
  unsigned __int64 v23;
  __int64 v24;
  __int64 v25;
  bool v26;
  unsigned __int64 v27;
  __int64 v28;
  unsigned __int64 v29;
  __int64 v30;
  unsigned __int64** v31;
  unsigned __int64* v32;
  unsigned __int64** v33;
  __int64 v34;
  unsigned __int64* v35;
  unsigned __int64** v36;
  unsigned __int64* v37;
  unsigned __int64** v38;
  unsigned __int64** v39;
  unsigned __int64* v40;
  __int64 v41;
  _QWORD* v42;
  __int64 v43;
  __int64 v44;
  unsigned __int64** v45;
  __int64 v46;
  __int64 v47;
  const char* v48;
  struct {
    unsigned __int64* v49;
    unsigned __int64** v50;
    __int64 v51;
  } v49_;

  result = ((__int64 (*)(__int64))GameHr_19bc360)(a2);
  if ((result & 1) == 0) {
    v7 = *(unsigned __int64***)(a1 + 168);
    v8 = (unsigned __int64**)(a1 + 160);
    if (v7 != (unsigned __int64**)(a1 + 160)) {
      while (1) {
        v9 = v7[2];
        if (*v9 != 0) {
          v10 = game_GameModeData_instance_;
          GameHr_682bc0(&v49_.v49, *(_QWORD*)(*v9 + 32));
          result = GameConverge_8e7ca0(*(_QWORD*)(v10 + 176), v49_.v49);
          if (((result & 1) == 0 || v9[2] != 0) && *(_OWORD*)(v9 + 1) != 0) {
            result = strcmp_alt1(*(const char**)(*v9 + 32), a3);
            if ((_DWORD)result == 0) {
              break;
            }
          }
        }
        v7 = (unsigned __int64**)v7[1];
        if (v7 == v8) {
          return result;
        }
      }
      v12 = (__int64)v7[2];
      v11 = (__int64)v7[3];
      if (v11 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v11 + 8), 1u,
                                  memory_order_relaxed);
      }
      if (v12 != 0) {
        result = ((__int64 (*)(__int64))GameHr_19bc360)(v12);
        if ((result & 1) == 0) {
          v14 = *(_QWORD*)(v12 + 8);
          v13 = *(_QWORD*)(v12 + 16);
          *(_QWORD*)(a2 + 88) = *(_QWORD*)v12;
          *(_QWORD*)(a2 + 96) = v14;
          *(_QWORD*)(a2 + 104) = v13;
          if (a2 + 88 != v12) {
            v15 = *(unsigned __int8*)(v12 + 24);
            if ((*(_BYTE*)(a2 + 112) & 1) != 0) {
              v18 = (v15 & 1) == 0;
              v19 = v15 >> 1;
              if (v18) {
                v20 = v12 + 25;
              }
              else {
                v20 = *(_QWORD*)(v12 + 40);
              }
              if (v18) {
                v21 = v19;
              }
              else {
                v21 = *(_QWORD*)(v12 + 32);
              }
              SpineModel_64dde0((__int64*)(a2 + 112), v20, v21);
            }
            else if ((v15 & 1) != 0) {
              _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
                  (_QWORD*)(a2 + 112), *(_QWORD*)(v12 + 40),
                  *(_QWORD*)(v12 + 32));
            }
            else {
              v16 = *(_QWORD*)(v12 + 24);
              v17 = *(_QWORD*)(v12 + 40);
              *(_QWORD*)(a2 + 120) = *(_QWORD*)(v12 + 32);
              *(_QWORD*)(a2 + 128) = v17;
              *(_QWORD*)(a2 + 112) = v16;
            }
            v22 = (__int64*)(a2 + 136);
            v23 = *(unsigned __int8*)(v12 + 48);
            if ((*(_BYTE*)(a2 + 136) & 1) != 0) {
              v26 = (v23 & 1) == 0;
              v27 = v23 >> 1;
              if (v26) {
                v28 = v12 + 49;
              }
              else {
                v28 = *(_QWORD*)(v12 + 64);
              }
              if (v26) {
                v29 = v27;
              }
              else {
                v29 = *(_QWORD*)(v12 + 56);
              }
              SpineModel_64dde0(v22, v28, v29);
            }
            else if ((v23 & 1) != 0) {
              _ZNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm(
                  v22, *(_QWORD*)(v12 + 64), *(_QWORD*)(v12 + 56));
            }
            else {
              v24 = *(_QWORD*)(v12 + 48);
              v25 = *(_QWORD*)(v12 + 64);
              *(_QWORD*)(a2 + 144) = *(_QWORD*)(v12 + 56);
              *(_QWORD*)(a2 + 152) = v25;
              *v22 = v24;
            }
          }
          v30 = *(_QWORD*)(v12 + 80);
          *(_QWORD*)(a2 + 160) = *(_QWORD*)(v12 + 72);
          *(_QWORD*)(a2 + 168) = v30;
          v31 = *(unsigned __int64***)(a1 + 168);
          v49_.v49 = (unsigned __int64*)&v49_.v49;
          v49_.v50 = &v49_.v49;
          v49_.v51 = 0;
          if (v31 != v8) {
            if (&v49_.v49 != v8) {
              v32 = (unsigned __int64*)&v49_.v49;
              while (1) {
                if (v31[2] == (unsigned __int64*)v12) {
                  v33 = v31;
                  do {
                    v33 = (unsigned __int64**)v33[1];
                  } while (v33 != v8 && v33[2] == (unsigned __int64*)v12);
                  if (v31 != v33) {
                    v32 = *v33;
                    v34 = 1;
                    if (v31 != (unsigned __int64**)*v33) {
                      v35 = (unsigned __int64*)v31;
                      do {
                        v35 = (unsigned __int64*)v35[1];
                        ++v34;
                      } while (v35 != v32);
                    }
                    *(_QWORD*)(a1 + 176) -= v34;
                    v49_.v51 += v34;
                    v36 = (unsigned __int64**)v32[1];
                    (*v31)[1] = (unsigned __int64)v36;
                    *v36 = *v31;
                    v37 = v49_.v49;
                    v49_.v49[1] = (unsigned __int64)v31;
                    *v31 = v37;
                    v49_.v49 = v32;
                    v32[1] = (unsigned __int64)&v49_.v49;
                  }
                  if (v33 == v8) {
                    goto LABEL_42;
                  }
                }
                else {
                  v33 = v31;
                }
                v33 = (unsigned __int64**)v33[1];
              LABEL_42:
                v31 = v33;
                if (v33 == v8) {
                  goto LABEL_66;
                }
              }
            }
            v32 = (unsigned __int64*)&v49_.v49;
            while (1) {
              if (v31[2] == (unsigned __int64*)v12) {
                v38 = v31;
                do {
                  v38 = (unsigned __int64**)v38[1];
                } while (v38 != &v49_.v49 && v38[2] == (unsigned __int64*)v12);
                if (v31 != v38) {
                  v32 = *v38;
                  v39 = (unsigned __int64**)(*v38)[1];
                  (*v31)[1] = (unsigned __int64)v39;
                  *v39 = *v31;
                  v40 = v49_.v49;
                  v49_.v49[1] = (unsigned __int64)v31;
                  *v31 = v40;
                  v49_.v49 = v32;
                  v32[1] = (unsigned __int64)&v49_.v49;
                }
                if (v38 == &v49_.v49) {
                  goto LABEL_57;
                }
              }
              else {
                v38 = v31;
              }
              v38 = (unsigned __int64**)v38[1];
            LABEL_57:
              v31 = v38;
              if (v38 == &v49_.v49) {
              LABEL_66:
                if (v49_.v51 != 0) {
                  v41 = (__int64)v49_.v50;
                  v42 = (_QWORD*)v32[1];
                  (*v49_.v50)[1] = (unsigned __int64)v42;
                  *v42 = *(_QWORD*)v41;
                  v49_.v51 = 0;
                  if ((unsigned __int64**)v41 != &v49_.v49) {
                    v43 = fw_memory_g_heap_manager_ptr;
                    do {
                      v45 = *(unsigned __int64***)(v41 + 8);
                      v46 = *(_QWORD*)(v41 + 24);
                      if (v46 != 0 &&
                          atomic_fetch_add((atomic_ullong* volatile)(v46 + 8),
                                           0xFFFFFFFFFFFFFFFFLL) == 0) {
                        v47 = v41;
                        (*(void (**)(__int64))(*(_QWORD*)v46 + 16LL))(v46);
                        std___1___shared_weak_count___release_weak(v46);
                        v41 = v47;
                      }
                      if (*(_QWORD*)(*(_QWORD*)v43 + 200LL) != 0) {
                        v44 = 128;
                      }
                      else {
                        v44 = 56;
                      }
                      nn_mem_StandardAllocator_Free(*(_QWORD*)v43 + v44, v41);
                      v41 = (__int64)v45;
                    } while (v45 != &v49_.v49);
                  }
                }
                break;
              }
            }
          }
          ProcAfterEpisodeSeq_19bac40(a2);
          ProcAfterEpisodeSeq_19bac40(a2 + 88);
          v48 = (const char*)game_anonymous_19b9520((_QWORD*)a2);
          result = fw_text_String_Assign_terminated_text(a2 + 176, v48);
        }
      }
      if (v11 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
        return std___1___shared_weak_count___release_weak(v11);
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
