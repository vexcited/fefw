#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* game_UnitPool_Get(_BYTE*);
__int64 CharacterBuilder_fn_1083840(__int64 result);
__int64 ProcMapSeqTargetSelect_78e5d0(__int64);
__int64 GameHr_a15d40(__int64 result);
__int64 GameHr_a7c6a0(__int64 result, __int64);
__int64 ITarget_7730f0(__int64);
__int64 MapCombatPrediction_19f2a10(__int64, __int64, __int64*);
__int64 ProcMapSeqTargetSelect_78ece0(__int64);
__int64 VTarget_77a0c0(__int64, unsigned int, char, char);
__int64 game_Unit_EquipItem_6d8f40(__int64, unsigned int);
__int64 game_character_1084940(__int64 result, char, float);
__int64 game_map_VTarget_GetSubDataNextSelect(__int64, unsigned int, char,
                                              char);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, __int64, __int64,
                                               float, float, __int64,
                                               unsigned int, unsigned int, int);
char* VTarget_778980(__int64*, __int64, int*);
char* VTarget_778d60(__int64*, int*);
char* VTarget_779520(_QWORD*, __int16, __int16);
extern __int64* GameData_212c878[6];
extern __int64* GameData_212cfd0[8];
extern __int64* GameData_212cff0[4];
extern __int64* game_g_empty_item_ptr;
extern __int64 GameData_21c99b0;
extern __int64 GameData_21c99b8;
extern __int64 GameData_21cd0e8;
extern __int64 GameData_21d3f58;
extern __int64 GameData_21f1e08;
int* GameHr_a158e0(_QWORD*, int, int, char, char);
void BattleInfoWindow_183fa50();
void game_gameui_18ae960(_QWORD*, char);
void snd_Fade_Fade_10c830(__int64, float);

__int64 game_map_anonymous_TrickEntity_Unknown89(__int64 result, float a2);
__int64* LayoutAccessor_155fbe0(__int64*, const char*);
__int64 game_menu_BasicMenu_Destroy_BasicMenu(__int64);
__int64 ui_LayoutAccessor_SetAlpha(__int64 result, char);
extern __int64 (*game_map_anonymous_ItemSubMenu_vtable[])();
extern __int64 (*game_menu_GameMenuImpl_ImplUnknown00_ptr_2054bb0[])();
extern __int64 (*game_menu_GameMenuImpl_ImplUnknown00_ptr_209e898[])();
extern __int64 (*game_menu_MenuInput_InputUnknown00_ptr_2054ae0[])();
extern __int64 (*game_menu_MenuInput_InputUnknown00_ptr_209e7c8[])();
extern __int64 (*game_menu_SubMenu_vtable[])();
extern __int64 GameData_21ed0a0;
extern __int64 fw_memory_g_heap_manager_ptr;
void game_menu_BasicMenu_Destroy_BasicMenu_alt1(__int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 game_map_anonymous_ItemSubMenu_Unknown0(_QWORD* a1);
void game_map_anonymous_ItemSubMenu_Unknown1(_QWORD* a1);

__int64 game_map_anonymous_TrickEntity_Unknown89(__int64 result, float a2)
{
  double a3;
  __int64 v3;
  __int64 v5;
  __int64 v6;
  float32x4_t* v7;
  float32x4_t v8;
  float32x4_t v9;
  int8x16_t v10;
  float32x4_t v11;
  __int64* v12;
  __int64* v13;
  __int64 v14;
  int v15;
  __int64 v16;
  __int128 v17;
  float v18;
  float v19;
  float v20;

  if (*(_QWORD*)(result + 112) != 0) {
    v3 = *(_QWORD*)(result + 120);
    v5 = result;
    if (v3 != 0) {
      v6 = *(_QWORD*)(v3 + 392);
      *(float*)(v3 + 336) = a2;
      if (v6 != 0) {
        v7 = *(float32x4_t**)(v3 + 8);
        *(float*)&a3 =
            *(float*)(v6 + 40) +
            (float)((float)(0x1.0000000000000p+0f - *(float*)(v6 + 40)) * a2);
        v8 = vdupq_lane_s32(*(int32x2_t*)&a3, 0);
        LANES128(v8).n128_u32[3] = 0;
        v9 = vsubq_f32(v7[22], v8);
        v10 = vmulq_f32(v9, v9);
        LANES128(v10).n128_u64[0] =
            LANES64_OF(
                vadd_f32(
                    COERCE_AS(float32x2_t,
                              LANES128_OF(vextq_s8(v10, v10, 8u)).n128_u64[0]),
                    COERCE_AS(float32x2_t, LANES128(v10).n128_u64[0])))
                .n64_u64[0];
        v20 = LANES64_OF(
                  vpadd_f32(COERCE_AS(float32x2_t, LANES128(v10).n128_u64[0]),
                            COERCE_AS(float32x2_t, LANES128(v10).n128_u64[0])))
                  .n64_f32[0];
        // The original skips the write on a NaN distance too.
        if (v20 < 0x0.0p+0f || v20 > 0x0.0p+0f) {
          LANES128(v7[22]).n128_u32[0] = LODWORD(a3);
          LANES128(v7[22]).n128_u32[1] = LODWORD(a3);
          v11 = v7[22];
          LANES128(v7[18]).n128_u32[2] |= 1u;
          LANES128(v11).n128_u64[1] = LODWORD(a3);
          v7[22] = v11;
          v6 = *(_QWORD*)(v3 + 392);
        }
        v12 = *(__int64**)(v3 + 528);
        v13 = *(__int64**)(v3 + 536);
        if (v12 != v13) {
          v19 =
              *(float*)(v6 + 44) +
              (float)((float)(0x1.0000000000000p+0f - *(float*)(v6 + 44)) * a2);
          do {
            v14 = *v12++;
            v15 = *(_DWORD*)(v14 + 128);
            v16 = *(_QWORD*)v14;
            *(float*)(v14 + 112) = v19;
            *(float*)(v14 + 116) = v19;
            v17 = *(_OWORD*)(v14 + 112);
            *(_DWORD*)(v14 + 128) = v15 | 0x20;
            *((_QWORD*)&v17 + 1) = LODWORD(v19);
            *(_OWORD*)(v14 + 112) = v17;
            GameHr_a7c6a0(v16, v14);
          } while (v12 != v13);
        }
        CharacterBuilder_fn_1083840(v3);
      }
      result = *(_QWORD*)(v5 + 120);
      *(float*)(v5 + 128) = a2;
      if (!(a2 > 0x1.0000000000000p-1f)) {
        v18 = 0x1.0000000000000p+0f - (float)(a2 + a2);
      }
      else {
        v18 = 0x0.0p+0f;
      }
      if (result != 0) {
        result = game_character_1084940(result, 0, v18);
      }
    }
    else {
      *(float*)(result + 128) = a2;
      if (!(a2 > 0x1.0000000000000p-1f)) {
        v18 = 0x1.0000000000000p+0f - (float)(a2 + a2);
      }
      else {
        v18 = 0x0.0p+0f;
      }
    }
    *(float*)(v5 + 140) = v18;
  }
  return result;
}

__int64 game_map_anonymous_ItemSubMenu_Unknown0(_QWORD* a1)
{
  __int64* v2;
  _QWORD* v3;
  __int64 v4;

  *a1 = game_map_anonymous_ItemSubMenu_vtable;
  a1[22] = game_menu_MenuInput_InputUnknown00_ptr_2054ae0;
  a1[132] = game_menu_GameMenuImpl_ImplUnknown00_ptr_2054bb0;
  if (GameData_21ed0a0 != 0) {
    v2 = LayoutAccessor_155fbe0((__int64*)(GameData_21ed0a0 + 40), "L_KeyHelp");
    ui_LayoutAccessor_SetAlpha((__int64)v2, 255);
  }
  v3 = (_QWORD*)a1[140];
  *a1 = game_menu_SubMenu_vtable;
  a1[132] = game_menu_GameMenuImpl_ImplUnknown00_ptr_209e898;
  a1[22] = game_menu_MenuInput_InputUnknown00_ptr_209e7c8;
  if (v3 == a1 + 136) {
    v4 = 32;
    goto LABEL_7;
  }
  if (v3 != nullptr) {
    v4 = 40;
  LABEL_7:
    (*(void (**)(__int64))(*v3 + v4))((__int64)v3);
  }
  return game_menu_BasicMenu_Destroy_BasicMenu((__int64)a1);
}

void game_map_anonymous_ItemSubMenu_Unknown1(_QWORD* a1)
{
  __int64* v2;
  _QWORD* v3;
  __int64 v4;
  __int64 v5;

  *a1 = game_map_anonymous_ItemSubMenu_vtable;
  a1[22] = game_menu_MenuInput_InputUnknown00_ptr_2054ae0;
  a1[132] = game_menu_GameMenuImpl_ImplUnknown00_ptr_2054bb0;
  if (GameData_21ed0a0 != 0) {
    v2 = LayoutAccessor_155fbe0((__int64*)(GameData_21ed0a0 + 40), "L_KeyHelp");
    ui_LayoutAccessor_SetAlpha((__int64)v2, 255);
  }
  v3 = (_QWORD*)a1[140];
  *a1 = game_menu_SubMenu_vtable;
  a1[132] = game_menu_GameMenuImpl_ImplUnknown00_ptr_209e898;
  a1[22] = game_menu_MenuInput_InputUnknown00_ptr_209e7c8;
  if (v3 == a1 + 136) {
    v4 = 32;
  }
  else {
    if (v3 == nullptr) {
      goto LABEL_8;
    }
    v4 = 40;
  }
  (*(void (**)(__int64))(*v3 + v4))((__int64)v3);
LABEL_8:
  game_menu_BasicMenu_Destroy_BasicMenu_alt1((__int64)a1);
  v5 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v5 = 56;
  }
  nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v5,
                                (__int64)a1);
}

#pragma GCC visibility pop
