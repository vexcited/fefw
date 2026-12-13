#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 Executor_19449a0(_QWORD, _QWORD);
__int64 MoviePlayer_18cd240_hr(__int64);
__int64 MoviePlayer_18d2d60_alt1(_QWORD, _QWORD) __asm__("MoviePlayer_18d2d60");
__int64 MoviePlayer_18d2e60_alt1(_QWORD) __asm__("MoviePlayer_18d2e60");
__int64 movie_VideoDecoder_Flush(_QWORD);
__int64 movie_VideoDecoder_Start(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 nn_movie_MediaExtractor_SeekTo(_QWORD, _QWORD, _QWORD);
__int64 nn_os_ClearEvent(_QWORD);
__int64 nn_os_DestroyThread(_QWORD);
__int64 nn_os_SendMessageQueue(_QWORD, _QWORD);
__int64 nn_os_SignalEvent(_QWORD);
__int64 nn_os_SignalLightEvent(_QWORD);
__int64 nn_os_TryWaitLightEvent(_QWORD);
__int64 nn_os_WaitThread(_QWORD);
__int64 pthread_cond_clockwait(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 pthread_setspecific(_QWORD, _QWORD);
__int64 std___1___assoc_sub_state___sub_wait(_QWORD, _QWORD);
__int64 std___1___assoc_sub_state_wait(__int64);
__int64 std___1___libcpp_verbose_abort(_QWORD);
__int64 std___1___shared_count_Destroy___shared_count(_QWORD);
__int64 std___1___thread_local_data(void);
__int64 std___1___thread_struct_Destroy___thread_struct(_QWORD);
__int64 std___1___throw_system_error(_QWORD, _QWORD);
__int64 std___1_chrono_steady_clock_now(void);
__int64 std___1_chrono_steady_clock_now_alt1(_QWORD) __asm__(
    "std___1_chrono_steady_clock_now");
__int64 std___1_mutex_lock(_QWORD);
__int64 std___1_mutex_unlock(_QWORD);
__int64 std_exception_ptr_Destroy_exception_ptr(_QWORD);
__int64 std_exception_ptr_exception_ptr(_QWORD, _QWORD);
__int64 std_rethrow_exception(_QWORD);
extern __int64 (*GameData_2109088[])();
extern __int64 GameData_2132158;
extern __int64 GameData_226b920;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
bool MoviePlayer_18d1b90(__int64 a1);
__int64 MoviePlayer_18d2310(__int64 a1);
__int64 omovie_MoviePlayer_PrepareMovie_lambda0_Unknown0(__int64 a1);
__int64 omovie_MoviePlayer_PrepareMovie_lambda0_Unknown1_alt1(
    __int64 a1) __asm__("omovie_MoviePlayer_PrepareMovie_lambda0_Unknown1");
__int64 omovie_MoviePlayer_PrepareMovie_lambda0_Unknown2(__int64 a1);
void __attribute__((noreturn)) MoviePlayer_18d2c80();
__int64 MoviePlayer_18d2ca0(__int64* a1);
__int64 MoviePlayer_18d2d60(__int64 a1, __int64* a2);
__int64 MoviePlayer_18d2e60(__int64 a1);
__int64 omovie_MoviePlayer_Play_lambda1_Invoke(__int64 result);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 memcpy(__int64, __int64, unsigned __int64);
__int64 omovie_MovieEventHandler_Initialize(__int64);
__int64 pthread_create(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___thread_struct___thread_struct(__int64);
__int64 std___1___throw_system_error_alt1(int, const char*) __asm__(
    "std___1___throw_system_error");
__int64 std___1_mutex_lock_alt1(__int64) __asm__("std___1_mutex_lock");
__int64 std___1_mutex_unlock_alt1(__int64) __asm__("std___1_mutex_unlock");
__int64 std___1_thread_Destroy_thread(__int64);
__int64 std___1_thread_detach(__int64);
extern __int64 (*omovie_MoviePlayer_PrepareMovie_lambda0_Unknown0_ptr[])();
unsigned __int64 strlen(const char*);
void __attribute__((noreturn)) String_60a1d0();
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 omovie_MoviePlayer_PrepareMovie(__int64 a1, const char* a2);
void omovie_MoviePlayer_PrepareMovie_lambda0_Unknown1(__int64 a1);
__int64* MovieVideoRenderer_18cf080(__int64, int, int, int);
__int64 MoviePlayer_18cd1a0_hr(__int64);
__int64 MoviePlayer_18cddf0_hr(__int64, _QWORD*, __int64*, __int64);
__int64 MoviePlayer_18cc7c0_hr(__int64, __int64, __int64, int, int, __int64,
                               __int64, __int64, int, int, int);
__int64 MovieEventHandler_18cb930(_QWORD*, __int64, __int64);
__int64 MovieEventHandler_18cbd60(_QWORD*, __int64, __int64);
__int64 MovieEventHandler_18cc080(__int64);
__int64 MovieVideoRenderer_18cf220(__int64, unsigned __int64, unsigned __int64);
__int64 movie_VideoDecoder_Configure(__int64, __int64, __int64,
                                     unsigned __int64);
__int64 movie_VideoDecoder_GetInputReadyEvent(__int64, __int64);
__int64 movie_VideoDecoder_GetOutputReadyEvent(__int64, __int64);
__int64 movie_VideoDecoder_GetVideoFrameRequirements(__int64, __int64);
__int64 movie_VideoDecoder_Initialize(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                      _QWORD);
__int64 movie_VideoDecoder_RegisterVideoFrame(__int64, __int64, int);
__int64 movie_VideoFrame_Clear(__int64);
__int64 movie_VideoFrame_SetBuffer(__int64, __int64, unsigned __int64);
__int64 movie_VideoFrame_SetPixelStorageType(_QWORD, _QWORD);
__int64 nn_movie_MediaExtractor_GetSampleAvailableEvent(__int64, __int64, int);
__int64 nn_movie_MediaExtractor_GetTrackConfiguration(__int64, __int64,
                                                      unsigned __int64, int);
__int64 nn_movie_MediaExtractor_GetTrackConfigurationSize(__int64, __int64,
                                                          int);
__int64 nn_movie_MediaExtractor_SelectTrack(__int64, int);
__int64 nn_movie_MediaExtractor_Start(__int64);
__int64 nn_movie_MediaProperty_GetInt32(__int64, __int64, const char*);
__int64 nn_movie_MediaProperty_GetSize(__int64, __int64, const char*);
__int64 nn_movie_MediaProperty_MediaProperty(__int64);
__int64 nn_movie_MediaProperty_SetInt32(__int64, const char*, int);
__int64 nn_os_ClearLightEvent(__int64);
__int64 nn_os_InitializeEvent(_QWORD, _QWORD, _QWORD);
__int64 nn_os_LockMutex(__int64);
__int64
nn_os_SendMessageQueue_alt1(__int64,
                            unsigned __int64) __asm__("nn_os_SendMessageQueue");
__int64 nn_os_UnlockMutex(__int64);
__int64 omovie_MovieVideoRenderer_Initialize(__int64, __int64, unsigned int);
extern __int64 (*GameData_21090e8[])();
extern __int64 (*GameData_2109168[])();
extern __int64 (*GameData_21091e8[])();
extern __int64 (*GameData_2109268[])();
void nn_diag_detail_AbortImpl_1a0a590();
__int64 MoviePlayer_18d1c50(__int64 a1);

extern __int64 (*GameData_2108dc8[])();
extern __int64 GameData_212bf68;
extern __int64 GameData_2131e70[2];
extern __int64 GameData_2131e78;
__int64 MovieEventHandler_18cb930_alt1(_QWORD, _QWORD, _QWORD);
__int64 MovieEventHandler_18cbc40();
__int64 _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_plt(_QWORD);
__int64 _ZN2nn2os15InitializeEventEPNS0_9EventTypeEbNS0_14EventClearModeE_plt(
    _QWORD, _QWORD, _QWORD);
__int64 _ZN2nn2os19InitializeMultiWaitEPNS0_13MultiWaitTypeE_plt(__int64);
__int64 _ZN2nn2os9LockMutexEPNS0_9MutexTypeE_plt(_QWORD);
__int64 fw_memory_HeapManager_Allocate_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_unnamed_17e6ef0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 MoviePlayer_18cb7c0(__int64 a1);
__int64 GameHr_18cc8e0(__int64 a1);
__int64 _ZN2nn2os22InitializeMessageQueueEPNS0_16MessageQueueTypeEPmm_plt(
    _QWORD, _QWORD, _QWORD);
__int64 MoviePlayer_18cc7c0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5,
                            __int64 a6, __int64 a7, __int64 a8, int a9, int a10,
                            int a11);
__int64 nn_os_ConvertToTimeSpan(_QWORD);
__int64 nn_os_GetSystemTick();
__int64 nn_os_SleepThread(_QWORD);
__int64 nn_os_StartThread(__int64);
__int64 MoviePlayer_18cd1a0(__int64 a1);
__int64 nn_os_SendMessageQueue_alt2(__int64, unsigned __int64);
__int64 MoviePlayer_18cd240(__int64 a1);
__int64 MoviePlayer_18cddf0(__int64 a1, _QWORD* a2, __int64* a3, __int64 a4);

__int64 omovie_MoviePlayer_PrepareMovie(__int64 a1, const char* a2)
{
  __int64 result;
  unsigned __int64 v5;
  unsigned __int64 v6;
  const char* v7;
  char* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64* v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  _QWORD* v19;
  int v20;
  int v21;
  __int64 v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;
  struct {
    __int64 v26;
    unsigned __int64 v27;
    char* v28;
  } v26_;
  struct {
    __int64 v29;
    unsigned __int64 v30;
    char* v31;
  } v29_;
  _BYTE v32[8];

  if (*(_DWORD*)(a1 + 4892) != 0) {
    return 0;
  }
  v5 = strlen(a2);
  if (v5 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v6 = v5;
  if (v5 >= 0x17) {
    if ((v5 | 7) == 0x17) {
      v9 = 26;
    }
    else {
      v9 = (v5 | 7) + 1;
    }
    v8 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v9, 16,
                                               0);
    v29_.v30 = v6;
    v29_.v31 = v8;
    v7 = a2;
    v29_.v29 = v9 | 1;
    goto LABEL_11;
  }
  v7 = a2;
  LOBYTE(v29_.v29) = 2 * v5;
  v8 = (char*)&v29_.v29 + 1;
  if (v5 != 0) {
  LABEL_11:
    memcpy((__int64)v8, (__int64)v7, v6);
  }
  v8[v6] = 0;
  result = omovie_MovieEventHandler_Initialize(a1);
  if ((_DWORD)result != 0) {
    if ((v29_.v29 & 1) == 0) {
      return result;
    }
    goto LABEL_31;
  }
  if ((v29_.v29 & 1) != 0) {
    fw_text_String_CopyTerminated(&v26_.v26, (__int64)v29_.v31, v29_.v30);
    v10 = a1;
  }
  else {
    v10 = a1;
    v26_.v26 = v29_.v29;
    v26_.v27 = v29_.v30;
    v26_.v28 = v29_.v31;
  }
  v11 = v26_.v26;
  v12 = v26_.v27;
  v13 = (__int64)v26_.v28;
  v26_.v26 = 0;
  v26_.v27 = 0;
  v26_.v28 = nullptr;
  v14 = (__int64*)fw_memory_g_heap_manager_ptr;
  v15 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                       80, 16, 0);
  *(_QWORD*)(v15 + 8) = 0;
  *(_QWORD*)(v15 + 16) = 0;
  *(_DWORD*)(v15 + 25) = 0;
  *(_DWORD*)(v15 + 28) = 0;
  *(_QWORD*)(v15 + 33) = 0;
  *(_BYTE*)(v15 + 32) = 1;
  *(_DWORD*)(v15 + 40) = 0;
  *(_QWORD*)v15 = omovie_MoviePlayer_PrepareMovie_lambda0_Unknown0_ptr;
  *(_QWORD*)(v15 + 48) = v10;
  *(_QWORD*)(v15 + 56) = v11;
  v16 = *v14;
  *(_BYTE*)(v15 + 24) = 1;
  v17 = v15 + 24;
  *(_QWORD*)(v15 + 64) = v12;
  *(_QWORD*)(v15 + 72) = v13;
  v18 = fw_memory_HeapManager_Allocate(v16, 8, 16, 0);
  std___1___thread_struct___thread_struct(v18);
  v19 = (_QWORD*)fw_memory_HeapManager_Allocate(*v14, 32, 16, 0);
  v19[2] = 1;
  v19[3] = v15;
  *v19 = v18;
  v19[1] = 24;
  v20 = pthread_create(v32, 0, (__int64)&MoviePlayer_18d2ca0, v19);
  if (v20 != 0) {
    std___1___throw_system_error_alt1(v20, "thread constructor failed");
  LABEL_38:
    MoviePlayer_18d2c80();
  }
  std___1_thread_detach((__int64)v32);
  std___1_thread_Destroy_thread((__int64)v32);
  std___1_mutex_lock_alt1(v17);
  v21 = *(_DWORD*)(v15 + 40);
  if ((v21 & 2) != 0) {
    goto LABEL_38;
  }
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v15 + 8), 1u,
                            memory_order_relaxed);
  *(_DWORD*)(v15 + 40) = v21 | 2;
  std___1_mutex_unlock_alt1(v17);
  if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
  }
  v22 = *(_QWORD*)(a1 + 4896);
  *(_QWORD*)(a1 + 4896) = v15;
  if (v22 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v22 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v22 + 16LL))(v22);
  }
  if ((v26_.v26 & 1) != 0 && v26_.v28 != nullptr) {
    v23 = 128;
    if (*(_QWORD*)(*v14 + 200) == 0) {
      v23 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*v14 + v23, (__int64)v26_.v28);
  }
  result = 0;
  if ((v29_.v29 & 1) != 0) {
  LABEL_31:
    if (v29_.v31 != nullptr) {
      v24 = result;
      v25 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v25 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v25, (__int64)v29_.v31);
      return v24;
    }
  }
  return result;
}

bool MoviePlayer_18d1b90(__int64 a1)
{
  __int64 v1;
  __int64 v4;
  int v5;
  __int64 v6;

  v1 = *(_QWORD*)(a1 + 4896);
  if (v1 != 0) {
    v6 = std___1_chrono_steady_clock_now();
    if ((unsigned int)MoviePlayer_18d2d60_alt1(v1, &v6) != 0) {
      return false;
    }
    v4 = *(_QWORD*)(a1 + 4896);
    *(_QWORD*)(a1 + 4896) = 0;
    v5 = MoviePlayer_18d2e60_alt1(v4);
    if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                         0xFFFFFFFFFFFFFFFFLL) != 0) {
      if (v5 != 0) {
      LABEL_6:
        nn_os_SignalLightEvent(a1 + 684);
        return true;
      }
    }
    else {
      (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
      if (v5 != 0) {
        goto LABEL_6;
      }
    }
  }
  return (nn_os_TryWaitLightEvent(a1 + 684) & 1) != 0 ||
         *(int*)(a1 + 4892) > 0;
}

__int64 MoviePlayer_18d1c50(__int64 a1)
{
  char v2;
  __int64* v3;
  __int64 v4;
  int v5;
  int v6;
  int v7;
  int v8;
  __int64 result;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  __int64 v18;
  unsigned int v19;
  __int64 v20;
  __int64 v21;
  int v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;
  __int64 v26;
  unsigned int v27;
  struct {
    _QWORD v28[4];
    _QWORD* v29;
  } v28_;
  struct {
    _QWORD v30[4];
    _QWORD* v31;
  } v30_;
  struct {
    _QWORD v32[4];
    _QWORD* v33;
  } v32_;
  struct {
    _QWORD v34[4];
    _QWORD* v35;
  } v34_;
  __int64 v36;
  unsigned __int64 v37;
  __int64 v38;
  __int64 v39[193];

  if (*(_DWORD*)(a1 + 4892) != 1) {
    return 0;
  }
  if ((*(_DWORD*)(a1 + 3928) & 0x80000000) != 0) {
    goto LABEL_55;
  }
  v2 = *(_BYTE*)(a1 + 4888);
  if ((unsigned int)nn_movie_MediaExtractor_SelectTrack(
          a1 + 3968, *(_DWORD*)(a1 + 3928)) != 0 ||
      (unsigned int)nn_movie_MediaExtractor_GetTrackConfigurationSize(
          a1 + 3968, a1 + 3912, *(_DWORD*)(a1 + 3928)) != 0) {
    return 15;
  }
  v3 = (__int64*)fw_memory_g_heap_manager_ptr;
  v4 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      *(_QWORD*)(a1 + 3912), 4096, 0);
  *(_QWORD*)(a1 + 808) = v4;
  if (v4 != 0) {
    if ((unsigned int)nn_movie_MediaExtractor_GetTrackConfiguration(
            a1 + 3968, v4, *(_QWORD*)(a1 + 3912), *(_DWORD*)(a1 + 3928)) != 0) {
      return 15;
    }
    if ((v2 & 1) != 0) {
      v5 = 0;
      v6 = 3;
      v7 = 1;
      v8 = 1;
    }
    else {
      v5 = 1;
      v8 = 2;
      v7 = 3;
      v6 = 2;
    }
    v10 = *v3;
    *(_DWORD*)(a1 + 3088) = v7;
    *(_DWORD*)(a1 + 2388) = v8;
    *(_DWORD*)(a1 + 2392) = v6;
    *(_DWORD*)(a1 + 4728) = v5;
    v11 = fw_memory_HeapManager_Allocate(v10, 209715200, 4096, 0);
    *(_QWORD*)(a1 + 816) = v11;
    if (v11 != 0) {
      result = movie_VideoDecoder_Initialize(
          a1 + 2400, v11, 209715200, *(unsigned int*)(a1 + 824),
          *(unsigned int*)(a1 + 2392), *(unsigned int*)(a1 + 2388));
      if ((_DWORD)result != 0) {
        return result;
      }
      omovie_MovieVideoRenderer_Initialize(a1 + 4048, 0, *(_DWORD*)(a1 + 4728));
      MovieVideoRenderer_18cf220(a1 + 4048, *(int*)(a1 + 3920),
                                 *(int*)(a1 + 3924));
      v12 = *(int*)(a1 + 3932);
      v13 = atomic_load((unsigned int*)(a1 + 4060));
      if (v13 != 1) {
        nn_diag_detail_AbortImpl_1a0a590();
      }
      v14 = *(_DWORD*)(a1 + 2376);
      v15 = *(_DWORD*)(a1 + 2380);
      v16 = *(_DWORD*)(a1 + 2384);
      *(_QWORD*)(a1 + 4080) = v12;
      MovieVideoRenderer_18cf080(a1 + 4048, v14, v15, v16);
      v17 = *(_DWORD*)(a1 + 3088);
      if (v17 == 1) {
        v18 = 4088;
      }
      else {
        if (v17 != 3) {
          goto LABEL_20;
        }
        v18 = 4096;
      }
      *(_QWORD*)(a1 + v18) = 4;
    LABEL_20:
      nn_movie_MediaProperty_SetInt32(a1 + 832, "video-frame-count", 4);
      result = movie_VideoDecoder_Configure(
          a1 + 2400, a1 + 832, *(_QWORD*)(a1 + 808), *(_QWORD*)(a1 + 3912));
      if ((_DWORD)result != 0) {
        return result;
      }
      nn_movie_MediaProperty_MediaProperty((__int64)v39);
      result =
          movie_VideoDecoder_GetVideoFrameRequirements(a1 + 2400, (__int64)v39);
      if ((_DWORD)result != 0) {
        return result;
      }
      if ((nn_movie_MediaProperty_GetSize((__int64)v39, a1 + 3936,
                                          "output-buf-size") &
           1) == 0) {
        nn_diag_detail_AbortImpl_1a0a590();
      }
      *(_QWORD*)(a1 + 3056) = a1 + 2480;
      *(_QWORD*)(a1 + 3064) = a1 + 2624;
      *(_QWORD*)(a1 + 3072) = a1 + 2768;
      *(_QWORD*)(a1 + 3080) = a1 + 2912;
      movie_VideoFrame_Clear(a1 + 2480);
      result = movie_VideoFrame_SetPixelStorageType(
          a1 + 2480, *(unsigned int*)(a1 + 3088));
      if ((_DWORD)result != 0) {
        return result;
      }
      if (*(_DWORD*)(a1 + 3088) == 1) {
        v37 = 0;
        v38 = 0;
        MoviePlayer_18cddf0_hr(a1 + 4048, &v38, (__int64*)&v37, 0);
        result = movie_VideoFrame_SetBuffer(a1 + 2480, v38, v37);
        if ((_DWORD)result != 0) {
          return result;
        }
      }
      movie_VideoFrame_Clear(a1 + 2624);
      result = movie_VideoFrame_SetPixelStorageType(
          a1 + 2624, *(unsigned int*)(a1 + 3088));
      if ((_DWORD)result != 0) {
        return result;
      }
      if (*(_DWORD*)(a1 + 3088) == 1) {
        v37 = 0;
        v38 = 0;
        MoviePlayer_18cddf0_hr(a1 + 4048, &v38, (__int64*)&v37, 1);
        result = movie_VideoFrame_SetBuffer(a1 + 2624, v38, v37);
        if ((_DWORD)result != 0) {
          return result;
        }
      }
      movie_VideoFrame_Clear(a1 + 2768);
      result = movie_VideoFrame_SetPixelStorageType(
          a1 + 2768, *(unsigned int*)(a1 + 3088));
      if ((_DWORD)result != 0) {
        return result;
      }
      if (*(_DWORD*)(a1 + 3088) == 1) {
        v37 = 0;
        v38 = 0;
        MoviePlayer_18cddf0_hr(a1 + 4048, &v38, (__int64*)&v37, 2);
        result = movie_VideoFrame_SetBuffer(a1 + 2768, v38, v37);
        if ((_DWORD)result != 0) {
          return result;
        }
      }
      movie_VideoFrame_Clear(a1 + 2912);
      result = movie_VideoFrame_SetPixelStorageType(
          a1 + 2912, *(unsigned int*)(a1 + 3088));
      if ((_DWORD)result != 0) {
        return result;
      }
      if (*(_DWORD*)(a1 + 3088) == 1) {
        v37 = 0;
        v38 = 0;
        MoviePlayer_18cddf0_hr(a1 + 4048, &v38, (__int64*)&v37, 3);
        result = movie_VideoFrame_SetBuffer(a1 + 2912, v38, v37);
        if ((_DWORD)result != 0) {
          return result;
        }
      }
      result = movie_VideoDecoder_RegisterVideoFrame(a1 + 2400, a1 + 3056, 4);
      if ((_DWORD)result != 0) {
        return result;
      }
      v36 = 0;
      if ((nn_movie_MediaProperty_GetInt32(a1 + 832, (__int64)&v36 + 4,
                                           "width") &
           1) == 0) {
        nn_diag_detail_AbortImpl_1a0a590();
      }
      if ((nn_movie_MediaProperty_GetInt32(a1 + 832, (__int64)&v36, "height") &
           1) == 0) {
        nn_diag_detail_AbortImpl_1a0a590();
      }
      result = MoviePlayer_18cc7c0_hr(a1 + 3096, a1 + 3968, a1 + 2400,
                                      *(_DWORD*)(a1 + 3928),
                                      *(_DWORD*)(a1 + 2388), a1 + 4048,
                                      a1 + 4736, a1, SHIDWORD(v36), v36, 4);
      if ((_DWORD)result != 0) {
        return result;
      }
      v38 = 0;
      v19 = movie_VideoDecoder_GetInputReadyEvent(a1 + 2400, (__int64)&v38);
      if (v19 != 0) {
        return v19;
      }
      v34_.v34[0] = GameData_21091e8;
      v34_.v34[1] = a1;
      v34_.v35 = v34_.v34;
      v19 = MovieEventHandler_18cbd60((_QWORD*)a1, v38, (__int64)v34_.v34);
      if (v34_.v35 == v34_.v34) {
        v20 = 32;
        goto LABEL_44;
      }
      if (v34_.v35 != nullptr) {
        v20 = 40;
      LABEL_44:
        (*(void (**)(__int64))(*v34_.v35 + v20))((__int64)v34_.v35);
      }
      if (v19 != 0) {
        return v19;
      }
      v37 = 0;
      v19 = movie_VideoDecoder_GetOutputReadyEvent(a1 + 2400, (__int64)&v37);
      if (v19 != 0) {
        return v19;
      }
      v32_.v32[0] = GameData_2109268;
      v32_.v32[1] = a1;
      v32_.v33 = v32_.v32;
      v19 = MovieEventHandler_18cbd60((_QWORD*)a1, v37, (__int64)v32_.v32);
      if (v32_.v33 == v32_.v32) {
        v21 = 32;
        goto LABEL_51;
      }
      if (v32_.v33 != nullptr) {
        v21 = 40;
      LABEL_51:
        (*(void (**)(__int64))(*v32_.v33 + v21))((__int64)v32_.v33);
      }
      if (v19 != 0) {
        return v19;
      }
      *(_BYTE*)(a1 + 680) = 1;
    LABEL_55:
      nn_os_ClearLightEvent(a1 + 684);
      if (*(_BYTE*)(a1 + 680) == 1) {
        v22 = *(_DWORD*)(a1 + 3928);
        v39[0] = 0;
        if ((unsigned int)nn_movie_MediaExtractor_GetSampleAvailableEvent(
                a1 + 3968, (__int64)v39, v22) == 0) {
          v30_.v30[0] = GameData_21090e8;
          v30_.v30[1] = a1;
          v30_.v31 = v30_.v30;
          result =
              MovieEventHandler_18cbd60((_QWORD*)a1, v39[0], (__int64)v30_.v30);
          if (v30_.v31 == v30_.v30) {
            v24 = result;
            v23 = 32;
          }
          else {
            if (v30_.v31 == nullptr) {
              goto LABEL_62;
            }
            v23 = 40;
            v24 = result;
          }
          (*(void (**)(_QWORD*))(*v30_.v31 + v23))(v30_.v31);
          result = v24;
        LABEL_62:
          if ((_DWORD)result != 0) {
            return result;
          }
          nn_os_LockMutex(a1 + 736);
          if (*(_DWORD*)(a1 + 800) == 4) {
            nn_os_UnlockMutex(a1 + 736);
            return 22;
          }
          nn_os_InitializeEvent(a1 + 696, 0, 1);
          v25 = *(_QWORD*)(a1 + 768);
          if (v25 != 0) {
            if (*(_QWORD*)(a1 + 776) != 0) {
              if (*(_QWORD*)(a1 + 784) != 0) {
                if (*(_QWORD*)(a1 + 792) != 0) {
                  goto LABEL_73;
                }
                v25 = 3;
              }
              else {
                v25 = 2;
              }
            }
            else {
              v25 = 1;
            }
          }
          *(_QWORD*)(a1 + 768 + 8 * v25) = a1 + 696;
          ++*(_DWORD*)(a1 + 800);
        LABEL_73:
          nn_os_UnlockMutex(a1 + 736);
          v28_.v28[0] = GameData_2109168;
          v28_.v28[1] = a1;
          v28_.v29 = v28_.v28;
          result = MovieEventHandler_18cb930((_QWORD*)a1, a1 + 696,
                                             (__int64)v28_.v28);
          if (v28_.v29 == v28_.v28) {
            v27 = result;
            v26 = 32;
          }
          else {
            if (v28_.v29 == nullptr) {
              goto LABEL_78;
            }
            v26 = 40;
            v27 = result;
          }
          (*(void (**)(_QWORD*))(*v28_.v29 + v26))(v28_.v29);
          result = v27;
        LABEL_78:
          if ((_DWORD)result != 0) {
            return result;
          }
          goto LABEL_79;
        }
        return 15;
      }
    LABEL_79:
      result = MovieEventHandler_18cc080(a1);
      if ((_DWORD)result != 0) {
        return result;
      }
      if (*(_BYTE*)(a1 + 680) == 1) {
        *(_BYTE*)(a1 + 681) = 0;
        *(_QWORD*)(a1 + 3728) = a1 + 696;
        result = MoviePlayer_18cd1a0_hr(a1 + 3096);
        if ((_DWORD)result != 0) {
          return result;
        }
        nn_os_SendMessageQueue_alt1(a1 + 3584, 3u);
      }
      if ((unsigned int)nn_movie_MediaExtractor_Start(a1 + 3968) != 0) {
        return 15;
      }
      if (*(_BYTE*)(a1 + 680) == 1) {
        nn_os_SendMessageQueue_alt1(a1 + 3584, 8u);
      }
      *(_DWORD*)(a1 + 4892) = 2;
      return 0;
    }
  }
  return 17;
}

__int64 MoviePlayer_18d2310(__int64 a1)
{
  int v2;
  int v3;

  if (*(_DWORD*)(a1 + 4892) != 4) {
    if (*(_BYTE*)(a1 + 56) == 1) {
      v2 = atomic_load((unsigned __int8*)(a1 + 57));
      if (v2 == 1) {
        nn_os_SignalEvent(a1 + 544);
        nn_os_WaitThread(a1 + 88);
        atomic_store(0, (unsigned __int8*)(a1 + 57));
      }
      Executor_19449a0(GameData_226b920, *(_QWORD*)(a1 + 80));
      *(_QWORD*)(a1 + 80) = 0;
      nn_os_DestroyThread(a1 + 88);
      *(_BYTE*)(a1 + 56) = 0;
    }
    if (*(_BYTE*)(a1 + 680) == 1) {
      nn_os_SendMessageQueue(a1 + 3584, 4);
      if (*(_BYTE*)(a1 + 3104) == 1) {
        v3 = atomic_load((unsigned __int8*)(a1 + 3105));
        if (v3 == 1) {
          nn_os_SendMessageQueue(a1 + 3584, 10);
          nn_os_WaitThread(a1 + 3128);
          atomic_store(0, (unsigned __int8*)(a1 + 3105));
        }
        Executor_19449a0(GameData_226b920, *(_QWORD*)(a1 + 3120));
        *(_QWORD*)(a1 + 3120) = 0;
        nn_os_DestroyThread(a1 + 3128);
        *(_BYTE*)(a1 + 3104) = 0;
      }
    }
    *(_DWORD*)(a1 + 4892) = 4;
  }
  return 0;
}

__int64 omovie_MoviePlayer_PrepareMovie_lambda0_Unknown0(__int64 a1)
{
  __int64 v2;
  __int64 v3;

  *(_QWORD*)a1 = omovie_MoviePlayer_PrepareMovie_lambda0_Unknown0_ptr;
  if ((*(_BYTE*)(a1 + 56) & 1) != 0) {
    v2 = *(_QWORD*)(a1 + 72);
    if (v2 != 0) {
      v3 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v3 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v3, v2);
    }
  }
  *(_QWORD*)a1 = GameData_2132158 + 16;
  std_exception_ptr_Destroy_exception_ptr(a1 + 16);
  return std___1___shared_count_Destroy___shared_count(a1);
}

void omovie_MoviePlayer_PrepareMovie_lambda0_Unknown1(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  *(_QWORD*)a1 = omovie_MoviePlayer_PrepareMovie_lambda0_Unknown0_ptr;
  v2 = fw_memory_g_heap_manager_ptr;
  if ((*(_BYTE*)(a1 + 56) & 1) != 0) {
    v3 = *(_QWORD*)(a1 + 72);
    if (v3 != 0) {
      v4 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v4 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v4, v3);
    }
  }
  *(_QWORD*)a1 = GameData_2132158 + 16;
  std_exception_ptr_Destroy_exception_ptr(a1 + 16);
  std___1___shared_count_Destroy___shared_count(a1);
  v5 = 128;
  if (*(_QWORD*)(*(_QWORD*)v2 + 200LL) == 0) {
    v5 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v2 + v5, a1);
}

__int64 omovie_MoviePlayer_PrepareMovie_lambda0_Unknown2(__int64 a1)
{
  std___1___assoc_sub_state_wait(a1);
  return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 8LL))(a1);
}

void __attribute__((noreturn)) MoviePlayer_18d2c80()
{
  std___1___libcpp_verbose_abort(
      "future_error was thrown in -fno-exceptions mode");
  __udf(0);
}

__int64 MoviePlayer_18d2ca0(__int64* a1)
{
  unsigned int* v2;
  __int64 v3;
  void (*v4)(_QWORD);
  __int64 v5;
  _QWORD* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;

  v2 = (unsigned int*)std___1___thread_local_data();
  v3 = *a1;
  *a1 = 0;
  pthread_setspecific(*v2, v3);
  v4 = (void (*)(_QWORD))a1[1];
  v5 = a1[2];
  v6 = (_QWORD*)(a1[3] + (v5 >> 1));
  if ((v5 & 1) != 0) {
    v4 = *(void (**)(_QWORD))((char*)v4 + *v6);
  }
  v4(v6);
  v7 = *a1;
  *a1 = 0;
  if (v7 != 0) {
    std___1___thread_struct_Destroy___thread_struct(v7);
    v8 = 128;
    if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
      v8 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(fw_memory_g_heap_manager + v8, v7);
  }
  v9 = 128;
  if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
    v9 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(fw_memory_g_heap_manager + v9,
                                     (__int64)a1);
  return 0;
}

__int64 MoviePlayer_18d2d60(__int64 a1, __int64* a2)
{
  __int64 v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  _QWORD v11[2];

  v4 = std___1_mutex_lock(a1 + 24);
  v5 = *(_DWORD*)(a1 + 40);
  if ((v5 & 8) != 0) {
  LABEL_11:
    v9 = 2;
  }
  else {
    if ((v5 & 4) == 0) {
      while (1) {
        v6 = std___1_chrono_steady_clock_now_alt1(v4);
        if (v6 >= *a2) {
          break;
        }
        v4 = std___1_chrono_steady_clock_now_alt1(v6);
        v7 = *a2;
        if (*a2 > v4) {
          v11[0] = v7 / 1000000000;
          v11[1] = v7 % 1000000000;
          v8 = pthread_cond_clockwait(a1 + 32, a1 + 24, 1, v11);
          if ((_DWORD)v8 != 0 && (_DWORD)v8 != 110) {
            std___1___throw_system_error(
                v8, "condition_variable timed_wait failed");
            goto LABEL_11;
          }
          v4 = std___1_chrono_steady_clock_now_alt1(v8);
        }
        v5 = *(_DWORD*)(a1 + 40);
        if ((v5 & 4) != 0) {
          goto LABEL_13;
        }
      }
      v5 = *(_DWORD*)(a1 + 40);
    }
  LABEL_13:
    v9 = (v5 & 4) == 0;
  }
  std___1_mutex_unlock(a1 + 24);
  return v9;
}

__int64 MoviePlayer_18d2e60(__int64 a1)
{
  __int64 v2;
  unsigned int v3;
  _BYTE v5[8];
  // The unique_lock, its mutex then whether it owns it.
  struct {
    __int64 v6;
    char v7;
  } v6_;
  __int64 v8;

  v6_.v6 = a1 + 24;
  v6_.v7 = 1;
  std___1_mutex_lock(a1 + 24);
  std___1___assoc_sub_state___sub_wait(a1, &v6_.v6);
  v2 = *(_QWORD*)(a1 + 16);
  v8 = 0;
  std_exception_ptr_Destroy_exception_ptr(&v8);
  if (v2 != 0) {
    std_exception_ptr_exception_ptr(v5, a1 + 16);
    std_rethrow_exception(v5);
    __udf(0);
  }
  v3 = *(_DWORD*)(a1 + 44);
  if (v6_.v7 == 1) {
    std___1_mutex_unlock(v6_.v6);
  }
  return v3;
}

__int64 omovie_MoviePlayer_Play_lambda1_Invoke(__int64 result)
{
  _BYTE* v1;

  v1 = *(_BYTE**)(result + 8);
  if ((v1[681] & 1) == 0) {
    nn_os_ClearEvent(v1 + 696);
    v1[681] = 1;
    if (v1[4864] == 1) {
      if (v1[680] != 1 ||
          (_DWORD)(result = MoviePlayer_18cd240_hr((__int64)(v1 + 3096))) ==
                  0 &&
              (_DWORD)(result = movie_VideoDecoder_Flush(v1 + 2400)) == 0) {
        result = nn_movie_MediaExtractor_SeekTo(v1 + 3968, 0, 0);
        if ((_DWORD)result == 0 && (v1[680] & 1) != 0) {
          v1[681] = 0;
          return movie_VideoDecoder_Start(v1 + 2400);
        }
      }
    }
    else {
      return nn_os_SignalLightEvent(v1 + 684);
    }
  }
  return result;
}

__int64 MoviePlayer_18cb7c0(__int64 a1)
{
  __int64 result;
  int v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;
  _QWORD v7[3];
  _QWORD v8[3];
  struct {
    _QWORD v9[4];
    _QWORD* v10;
  } v9_;

  _ZN2nn2os19InitializeMultiWaitEPNS0_13MultiWaitTypeE_plt(a1);
  _ZN2nn2os9LockMutexEPNS0_9MutexTypeE_plt(a1 + 632);
  if (*(_DWORD*)(a1 + 672) == 1) {
    _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_plt(a1 + 632);
    return 22;
  }
  _ZN2nn2os15InitializeEventEPNS0_9EventTypeEbNS0_14EventClearModeE_plt(
      a1 + 544, 0, 1);
  if (*(_QWORD*)(a1 + 664) == 0) {
    v3 = *(_DWORD*)(a1 + 672);
    *(_QWORD*)(a1 + 664) = a1 + 544;
    *(_DWORD*)(a1 + 672) = v3 + 1;
  }
  _ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_plt(a1 + 632);
  v9_.v9[0] = GameData_2108dc8;
  v9_.v9[1] = a1;
  v9_.v10 = v9_.v9;
  result = MovieEventHandler_18cb930_alt1(a1, a1 + 544, v9_.v9);
  if (v9_.v10 == v9_.v9) {
    v5 = result;
    v4 = 32;
  }
  else {
    if (v9_.v10 == nullptr) {
      goto LABEL_10;
    }
    v4 = 40;
    v5 = result;
  }
  (*(void (**)(_QWORD*))(*v9_.v10 + v4))(v9_.v10);
  result = v5;
LABEL_10:
  if ((_DWORD)result == 0) {
    v6 = fw_memory_HeapManager_Allocate_651b90(*(_QWORD*)GameData_212bf68,
                                               0x10000, 4096, 0);
    *(_QWORD*)(a1 + 48) = v6;
    if (v6 != 0) {
      v8[2] = a1;
      v8[0] = GameData_2131e78 + 16;
      v8[1] = MovieEventHandler_18cbc40;
      v7[0] = GameData_2131e70[0] + 16;
      v7[1] = v6;
      v7[2] = 0x10000;
      game_unnamed_17e6ef0(a1 + 72, 8, v8, v7);
      *(_BYTE*)(a1 + 56) = 1;
      return 0;
    }
    else {
      return 17;
    }
  }
  return result;
}

__int64 MoviePlayer_18cc7c0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5,
                            __int64 a6, __int64 a7, __int64 a8, int a9, int a10,
                            int a11)
{
  _QWORD* v12;
  __int64 v13;
  __int64 v14;
  _QWORD v16[3];
  _QWORD v17[3];

  *(_QWORD*)(a1 + 576) = a2;
  *(_QWORD*)(a1 + 560) = a3;
  *(_DWORD*)(a1 + 592) = a4;
  *(_DWORD*)(a1 + 796) = a5;
  *(_QWORD*)(a1 + 568) = a6;
  *(_QWORD*)(a1 + 616) = a7;
  *(_QWORD*)(a1 + 584) = a8;
  *(_DWORD*)(a1 + 672) = a11;
  *(_DWORD*)(a1 + 776) = a9;
  *(_DWORD*)(a1 + 780) = a10;
  if (a5 == 1) {
    *(_QWORD*)(a1 + 800) = 0x300000001LL;
  }
  v12 = (_QWORD*)GameData_212bf68;
  v13 = fw_memory_HeapManager_Allocate_651b90(*(_QWORD*)GameData_212bf68, 2048,
                                              4096, 0);
  *(_QWORD*)(a1 + 480) = v13;
  if (v13 == 0) {
    return 17;
  }
  _ZN2nn2os22InitializeMessageQueueEPNS0_16MessageQueueTypeEPmm_plt(a1 + 488,
                                                                    v13, 256);
  v14 = fw_memory_HeapManager_Allocate_651b90(*v12, 0x10000, 4096, 0);
  *(_QWORD*)a1 = v14;
  if (v14 == 0) {
    return 17;
  }
  v17[2] = a1;
  v17[0] = GameData_2131e78 + 16;
  v17[1] = GameHr_18cc8e0;
  v16[0] = GameData_2131e70[0] + 16;
  v16[1] = v14;
  v16[2] = 0x10000;
  game_unnamed_17e6ef0(a1 + 16, 7, v17, v16);
  *(_BYTE*)(a1 + 8) = 1;
  return 0;
}

__int64 MoviePlayer_18cd1a0(__int64 a1)
{
  __int64 SystemTickEv;
  __int64 v3;
  unsigned __int8 v4;
  __int64 v5;
  int v6;

  nn_os_StartThread(a1 + 32);
  SystemTickEv = nn_os_GetSystemTick();
  v3 = nn_os_ConvertToTimeSpan(SystemTickEv) / 1000000 + 200;
  do {
    v4 = atomic_load((unsigned __int8*)(a1 + 9));
    if ((v4 & 1) != 0) {
      break;
    }
    nn_os_SleepThread(2000000);
    v5 = nn_os_GetSystemTick();
  } while (nn_os_ConvertToTimeSpan(v5) / 1000000 < v3);
  v6 = atomic_load((unsigned __int8*)(a1 + 9));
  if (v6 != 0) {
    return 0;
  }
  else {
    return 18;
  }
}

__int64 MoviePlayer_18cd240(__int64 a1)
{
  __int64 SystemTickEv;
  __int64 v3;
  unsigned __int8 v4;
  __int64 v5;
  int v6;
  unsigned int v7;

  nn_os_LockMutex(a1 + 640);
  atomic_store(0, (unsigned __int8*)(a1 + 767));
  nn_os_SendMessageQueue_alt2(a1 + 488, 0xBu);
  SystemTickEv = nn_os_GetSystemTick();
  v3 = nn_os_ConvertToTimeSpan(SystemTickEv) / 1000000 + 200;
  do {
    v4 = atomic_load((unsigned __int8*)(a1 + 767));
    if ((v4 & 1) != 0) {
      break;
    }
    nn_os_SleepThread(2000000);
    v5 = nn_os_GetSystemTick();
  } while (nn_os_ConvertToTimeSpan(v5) / 1000000 < v3);
  v6 = atomic_load((unsigned __int8*)(a1 + 767));
  if (v6 != 0) {
    v7 = 0;
  }
  else {
    v7 = 18;
  }
  nn_os_UnlockMutex(a1 + 640);
  return v7;
}

__int64 MoviePlayer_18cddf0(__int64 a1, _QWORD* a2, __int64* a3, __int64 a4)
{
  unsigned int v4;
  __int64 v5;
  __int64 result;

  v4 = atomic_load((unsigned int*)(a1 + 12));
  if (v4 != 1) {
    nn_diag_detail_AbortImpl_1a0a590();
  }
  if (*(_DWORD*)(a1 + 56) != 0) {
    nn_diag_detail_AbortImpl_1a0a590();
  }
  v5 = a1 + 8 * a4;
  *a2 = (*(__int64 (**)(_QWORD))(**(_QWORD**)(v5 + 184) + 56LL))(
      *(_QWORD*)(v5 + 184));
  result = (*(__int64 (**)(_QWORD))(**(_QWORD**)(v5 + 184) + 40LL))(
      *(_QWORD*)(v5 + 184));
  *a3 = result;
  return result;
}

#pragma GCC visibility pop
