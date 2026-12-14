#pragma once

#include <algorithm>
#include <cstdio>
#include <cstring>
#include <functional>
#include <memory>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "game/data/flag_condition.hpp"
#include "game/data/prefixed_label.hpp"
#include "game/gmap/spot.hpp"
#include "game/unit.hpp"
#include "game/util/format.hpp"
#include "game/vstring.hpp"
#include "nn/util/vector.hpp"

namespace game {

class BattleFieldFile;
class CalendarDetailFile;
class FacilitySceneEffectFile;
class FacilitySceneObjectFile;
class GmapSpotFile;
class GmapTroopFile;
class ItemFile;
class JobFile;
class LegionFile;
class LotteryFile;
class PersonFile;
class PerchAnswerFile;
class ExpRatioFile;
class SideStoryFile;
class FacilitySceneMapVariationFile;
class FacilitySceneLocationFile;
class SkillFile;
class SubquestFile;
class SubquestDeliveryKindFile;
class RecallLabelFile;
class ShopFile;
class GmapEncountFile;
class CmdBtlFieldFile;
class CmdBtlPartyMemberFile;
class RideFile;
class VariationFile;
class ExteriorFile;
class DiffFile;
class TerrainFile;
class FacilitySceneCameraFile;
class FacilitySceneCameraMotionFile;
class RangeFile;
class RelianceOffsetFile;
class SkillMotionFile;
class ProfileFile;
class CategoryFile;
class TutorialFile;
class FacilitySceneCharacterMotionFile;
class TrainingFile;
class ThermaeFile;
class CookingFile;
class DramaFile;
class LearnFile;
class RelianceFile;
class GrowthListFile;
class BelongFile;
class AssetTableFile;
class MiracleFile;
class TerrainCostFile;
class DramaHighlightFile;
class GmapMiasmaFile;

}

#pragma GCC visibility push(hidden)

namespace game {

template<>
struct DataFileOf<BattleFieldData> {
  using type = BattleFieldFile;
};

template<>
struct DataFileOf<CalendarDetailData> {
  using type = CalendarDetailFile;
};

template<>
struct DataFileOf<FacilitySceneEffectData> {
  using type = FacilitySceneEffectFile;
};

template<>
struct DataFileOf<FacilitySceneObjectData> {
  using type = FacilitySceneObjectFile;
};

template<>
struct DataFileOf<GmapSpotData> {
  using type = GmapSpotFile;
};

template<>
struct DataFileOf<GmapTroopData> {
  using type = GmapTroopFile;
};

template<>
struct DataFileOf<ItemData> {
  using type = ItemFile;
};

template<>
inline constexpr bool kInlineAssign<ItemData> = false;

template<>
struct DataFileOf<JobData> {
  using type = JobFile;
};

template<>
struct DataFileOf<LegionData> {
  using type = LegionFile;
};

template<>
struct DataFileOf<LotteryGroup> {
  using type = LotteryFile;
};

template<>
struct DataFileOf<PersonData> {
  using type = PersonFile;
};

template<>
inline constexpr bool kInlineAssign<PersonData> = false;

template<>
struct DataFileOf<ExpRatioGroup> {
  using type = ExpRatioFile;
};

template<>
struct DataFileOf<SideStoryData> {
  using type = SideStoryFile;
};

template<>
struct DataFileOf<FacilitySceneMapVariationGroup> {
  using type = FacilitySceneMapVariationFile;
};

template<>
struct DataFileOf<FacilitySceneLocationData> {
  using type = FacilitySceneLocationFile;
};

template<>
inline constexpr bool kInlineDataRef<ExpRatioGroup> = true;

template<>
inline constexpr bool kInlineDataRef<SideStoryData> = true;

template<>
inline constexpr bool kInlineDataRef<FacilitySceneMapVariationGroup> = true;

template<>
inline constexpr bool kInlineDataRef<FacilitySceneLocationData> = true;

template<>
struct DataFileOf<TutorialGroup> {
  using type = TutorialFile;
};

template<>
inline constexpr bool kInlineDataRef<TutorialGroup> = true;

template<>
struct DataFileOf<FacilitySceneCharacterMotionData> {
  using type = FacilitySceneCharacterMotionFile;
};

template<>
inline constexpr bool kInlineDataRef<FacilitySceneCharacterMotionData> = true;

template<>
struct DataFileOf<TrainingData> {
  using type = TrainingFile;
};

template<>
inline constexpr bool kInlineDataRef<TrainingData> = true;

template<>
struct DataFileOf<ThermaeData> {
  using type = ThermaeFile;
};

template<>
inline constexpr bool kInlineDataRef<ThermaeData> = true;

template<>
struct DataFileOf<CookingData> {
  using type = CookingFile;
};

template<>
inline constexpr bool kInlineDataRef<CookingData> = true;

template<>
struct DataFileOf<DramaData> {
  using type = DramaFile;
};

template<>
inline constexpr bool kInlineDataRef<DramaData> = true;

template<>
struct DataFileOf<PerchAnswerData> {
  using type = PerchAnswerFile;
};

template<>
struct DataFileOf<SkillData> {
  using type = SkillFile;
};

template<>
inline constexpr bool kInlineAssign<SkillData> = false;

template<>
struct DataFileOf<SubquestData> {
  using type = SubquestFile;
};

template<>
struct DataFileOf<SubquestDeliveryKindData> {
  using type = SubquestDeliveryKindFile;
};

template<>
inline constexpr bool kInlineDataRef<SubquestDeliveryKindData> = true;

template<>
struct DataFileOf<RecallLabelData> {
  using type = RecallLabelFile;
};

template<>
struct DataFileOf<ShopGroup> {
  using type = ShopFile;
};

template<>
inline constexpr bool kInlineDataRef<ShopGroup> = true;

template<>
struct DataFileOf<GmapEncountData> {
  using type = GmapEncountFile;
};

template<>
struct DataFileOf<CmdBtlFieldData> {
  using type = CmdBtlFieldFile;
};

template<>
inline constexpr bool kInlineDataRef<CmdBtlFieldData> = true;

template<>
struct DataFileOf<CmdBtlPartyMemberDataArray> {
  using type = CmdBtlPartyMemberFile;
};

template<>
struct DataFileOf<RideData> {
  using type = RideFile;
};

template<>
struct DataFileOf<VariationData> {
  using type = VariationFile;
};

template<>
struct DataFileOf<ExteriorData> {
  using type = ExteriorFile;
};

template<>
struct DataFileOf<DiffData> {
  using type = DiffFile;
};

template<>
struct DataFileOf<TerrainData> {
  using type = TerrainFile;
};

template<>
struct DataFileOf<FacilitySceneCameraData> {
  using type = FacilitySceneCameraFile;
};

template<>
struct DataFileOf<FacilitySceneCameraMotionData> {
  using type = FacilitySceneCameraMotionFile;
};

template<>
struct DataFileOf<RangeGroup> {
  using type = RangeFile;
};

template<>
struct DataFileOf<SkillMotion> {
  using type = SkillMotionFile;
};

template<>
struct DataFileOf<RelianceOffsetGroup> {
  using type = RelianceOffsetFile;
};

template<>
inline constexpr bool kInlineDataRef<RelianceOffsetGroup> = true;

template<>
struct DataFileOf<ProfileData> {
  using type = ProfileFile;
};

template<>
struct DataFileOf<CategoryData> {
  using type = CategoryFile;
};

template<>
struct DataFileOf<LearnGroup> {
  using type = LearnFile;
};

template<>
struct DataFileOf<RelianceData> {
  using type = RelianceFile;
};

template<>
struct DataFileOf<GrowthListArray> {
  using type = GrowthListFile;
};

template<>
struct DataFileOf<BelongData> {
  using type = BelongFile;
};

template<>
struct DataFileOf<AssetTableData> {
  using type = AssetTableFile;
};

template<>
struct DataFileOf<MiracleData> {
  using type = MiracleFile;
};

template<>
struct DataFileOf<TerrainCost> {
  using type = TerrainCostFile;
};

template<>
struct DataFileOf<DramaHighlightArray> {
  using type = DramaHighlightFile;
};

template<>
struct DataFileOf<GmapMiasmaData> {
  using type = GmapMiasmaFile;
};

struct RelianceSpecialData : Data {
  void Build() {
    person_20.Resolve();
    person_30.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<PersonData> person_20;
  DataRef<PersonData> person_30;
  unsigned char unknown_40[0x18];
};

static_assert(sizeof(RelianceSpecialData) == 0x58);

struct GmapSpotGroupData : Data {
  void Build() {
    gmap_spots_20.Resolve();
    item_30.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRefList<GmapSpotData> gmap_spots_20;
  DataRef<ItemData> item_30;
};

static_assert(sizeof(GmapSpotGroupData) == 0x40);

template<>
inline constexpr bool kInlineFirstEmplace<GmapSpotGroupData> = false;

struct GmapMiasmaData : Data {
  void Build() {
    gmap_troop_38.Resolve();
    gmap_spot_28.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRef<GmapSpotData> gmap_spot_28;
  DataRef<GmapTroopData> gmap_troop_38;
  unsigned char unknown_48[0x18];
};

static_assert(sizeof(GmapMiasmaData) == 0x60);

struct GmapEncountData : Data {
  void Build() {
    persons_20.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRefList<PersonData> persons_20;
  unsigned char unknown_30[0x10];
};

static_assert(sizeof(GmapEncountData) == 0x40);

struct HubSubquestData : Data {
  void Build() {
    person_28.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRef<PersonData> person_28;
  unsigned char unknown_38[0x8];
};

static_assert(sizeof(HubSubquestData) == 0x40);

struct CmdBtlCallData : Data {
  void Build() {
    person_20.Resolve();
    person_30.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<PersonData> person_20;
  DataRef<PersonData> person_30;
  unsigned char unknown_40[0x20];
};

static_assert(sizeof(CmdBtlCallData) == 0x60);

struct DitChallengeData : Data {
  void Build() {
    battle_field_28.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRef<BattleFieldData> battle_field_28;
  unsigned char unknown_38[0x8];
};

static_assert(sizeof(DitChallengeData) == 0x40);

struct ScoutTobData : Data {
  void Build() {
    items_20.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRefList<ItemData> items_20;
};

static_assert(sizeof(ScoutTobData) == 0x30);

struct SubquestDeliveryKindData : Data {
  void Build() {
    items_28.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRefList<ItemData> items_28;
};

static_assert(sizeof(SubquestDeliveryKindData) == 0x38);

struct AutoGrowHeroItemData : Data {
  void Build() {
    person_20.Resolve();
    items_30.Resolve();
    items_40.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<PersonData> person_20;
  DataRefList<ItemData> items_30;
  DataRefList<ItemData> items_40;
};

static_assert(sizeof(AutoGrowHeroItemData) == 0x50);

struct AutoGrowJobData : Data {
  void Build() {
    job_20.Resolve();
    person_40.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<JobData> job_20;
  unsigned char unknown_30[0x10];
  DataRef<PersonData> person_40;
};

static_assert(sizeof(AutoGrowJobData) == 0x50);

struct CalendarBirthdayData : Data {
  void Build() {
    person_20.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<PersonData> person_20;
  unsigned char unknown_30[0x8];
};

static_assert(sizeof(CalendarBirthdayData) == 0x38);

struct CalendarData : Data {
  void Build() {
    calendar_detail_28.Resolve();
    calendar_detail_38.Resolve();
    calendar_detail_48.Resolve();
    calendar_detail_58.Resolve();
    calendar_detail_68.Resolve();
    calendar_detail_78.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRef<CalendarDetailData> calendar_detail_28;
  DataRef<CalendarDetailData> calendar_detail_38;
  DataRef<CalendarDetailData> calendar_detail_48;
  DataRef<CalendarDetailData> calendar_detail_58;
  DataRef<CalendarDetailData> calendar_detail_68;
  DataRef<CalendarDetailData> calendar_detail_78;
};

static_assert(sizeof(CalendarData) == 0x88);

struct Part2SuppliedItemData : Data {
  void Build() {
    items_38.Resolve();
  }

  unsigned char unknown_18[0x20];
  DataRefList<ItemData> items_38;
  unsigned char unknown_48[0x10];
};

static_assert(sizeof(Part2SuppliedItemData) == 0x58);

struct Part2SuppliedLegionData : Data {
  void Build() {
    legions_28.Resolve();
  }

  unsigned char unknown_18[0x8];
  uint16_t order;
  unsigned char unknown_22[0x6];
  DataRefList<LegionData> legions_28;
};

static_assert(sizeof(Part2SuppliedLegionData) == 0x38);

struct AutoGrowItemData : Data {
  void Build() {
    item_20.Resolve();
    item_30.Resolve();
    item_40.Resolve();
    item_50.Resolve();
    item_60.Resolve();
    item_70.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<ItemData> item_20;
  DataRef<ItemData> item_30;
  DataRef<ItemData> item_40;
  DataRef<ItemData> item_50;
  DataRef<ItemData> item_60;
  DataRef<ItemData> item_70;
};

static_assert(sizeof(AutoGrowItemData) == 0x80);

struct AutoGrowLegionData : Data {
  void Build() {
    legion_20.Resolve();
    legion_30.Resolve();
    legion_40.Resolve();
    legion_50.Resolve();
    legion_60.Resolve();
    legion_70.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<LegionData> legion_20;
  DataRef<LegionData> legion_30;
  DataRef<LegionData> legion_40;
  DataRef<LegionData> legion_50;
  DataRef<LegionData> legion_60;
  DataRef<LegionData> legion_70;
};

static_assert(sizeof(AutoGrowLegionData) == 0x80);

struct RecommendData : Data {
  void Build() {
    person_90.Resolve();
    gmap_spot_a0.Resolve();
  }

  unsigned char unknown_18[0x78];
  DataRef<PersonData> person_90;
  DataRef<GmapSpotData> gmap_spot_a0;
  unsigned char unknown_b0[0x80];
};

static_assert(sizeof(RecommendData) == 0x130);

struct FacilitySceneObjectData : Data {
  void Build() {
    facility_scene_effects_38.Resolve();
  }

  unsigned char unknown_18[0x20];
  DataRefList<FacilitySceneEffectData> facility_scene_effects_38;
  unsigned char unknown_48[0x8];
};

static_assert(sizeof(FacilitySceneObjectData) == 0x50);

struct TheaterActRewardData : Data {
  void Build() {
    lottery_28.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRef<LotteryGroup> lottery_28;
  unsigned char unknown_38[0x8];
};

static_assert(sizeof(TheaterActRewardData) == 0x40);

struct GmapRegionData : Data {
  void Build() {
    gmap_troop_30.Resolve();
    items_40.Resolve();
    gmap_troops_50.Resolve();
    gmap_troops_70.Resolve();
    gmap_troops_80.Resolve();
  }

  unsigned char unknown_18[0x18];
  DataRef<GmapTroopData> gmap_troop_30;
  DataRefList<ItemData> items_40;
  DataRefList<GmapTroopData> gmap_troops_50;
  unsigned char unknown_60[0x10];
  DataRefList<GmapTroopData> gmap_troops_70;
  DataRefList<GmapTroopData> gmap_troops_80;
  unsigned char unknown_90[0x38];
};

static_assert(sizeof(GmapRegionData) == 0xc8);

struct GmapCommandData : Data {
  void Build() {
    person_20.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<PersonData> person_20;
  unsigned char unknown_30[0x10];
  uint8_t unknown_40;
  uint8_t unknown_41;
  uint8_t unknown_42;
  unsigned char unknown_43[0x2d];
};

static_assert(sizeof(GmapCommandData) == 0x70);

struct GmapConstructionData : Data {
  void Build() {
    person_20.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<PersonData> person_20;
  uint8_t unknown_30;
  unsigned char unknown_31[0x2f];
};

static_assert(sizeof(GmapConstructionData) == 0x60);

struct GmapConstructedObjectData : Data {
  unsigned char unknown_18[0x8];
  uint8_t unknown_20;
  unsigned char unknown_21[0x27];
};

static_assert(sizeof(GmapConstructedObjectData) == 0x48);

struct GmapLegionTableData : Data {
  void Build() {
    legions_28.Resolve();
    legions_38.Resolve();
    legions_48.Resolve();
    legions_58.Resolve();
    legions_68.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRefList<LegionData> legions_28;
  DataRefList<LegionData> legions_38;
  DataRefList<LegionData> legions_48;
  DataRefList<LegionData> legions_58;
  DataRefList<LegionData> legions_68;
};

static_assert(sizeof(GmapLegionTableData) == 0x78);

struct GmapFarmTableData : Data {
  void Build() {
    item_28.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRef<ItemData> item_28;
};

static_assert(sizeof(GmapFarmTableData) == 0x38);

struct GmapShowData : Data {
  void Build() {
    gmap_spot_30.Resolve();
    gmap_troop_40.Resolve();
    items_50.Resolve();
    items_60.Resolve();
  }

  unsigned char unknown_18[0x18];
  DataRef<GmapSpotData> gmap_spot_30;
  DataRef<GmapTroopData> gmap_troop_40;
  DataRefList<ItemData> items_50;
  DataRefList<ItemData> items_60;
  unsigned char unknown_70[0x8];
};

static_assert(sizeof(GmapShowData) == 0x78);

struct GmapKetosTableData : Data {
  void Build() {
    gmap_spot_20.Resolve();
    gmap_troop_30.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<GmapSpotData> gmap_spot_20;
  DataRef<GmapTroopData> gmap_troop_30;
  unsigned char unknown_40[0x18];
};

static_assert(sizeof(GmapKetosTableData) == 0x58);

struct DivinationVisitorData : Data {
  void Build() {
    person_20.Resolve();
    lottery_40.Resolve();
    subquest_50.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<PersonData> person_20;
  unsigned char unknown_30[0x10];
  DataRef<LotteryGroup> lottery_40;
  DataRef<SubquestData> subquest_50;
};

static_assert(sizeof(DivinationVisitorData) == 0x60);

template<typename T>
struct NumberList {
  uint16_t count;
  const T* values;
};

// Rows that keep a lazily created state object at 0x18, deleted by Unbuild.
template<typename State>
struct DataState : Data {
  [[gnu::always_inline]] void Unbuild() {
    if (state != nullptr) {
      delete state;
      state = nullptr;
    }
  }

  State* state;
};

struct VirtualState {
  virtual ~VirtualState();
};

template<typename U>
struct VirtualDataArray : DataArray<U> {
  [[gnu::always_inline]] void Unbuild() {
    if (this->unknown_18 != nullptr) {
      delete static_cast<VirtualState*>(this->unknown_18);
      this->unknown_18 = nullptr;
    }

    DataArray<U>::Unbuild();
  }
};

struct HubBBDisposData : DataState<VirtualState> {};
struct HubBBDisposArray : VirtualDataArray<HubBBDisposData> {};
struct HubLocatorData : DataState<VirtualState> {};
struct HubLocatorDataArray : VirtualDataArray<HubLocatorData> {};
struct HubObjectData : DataState<VirtualState> {};
struct HubObjectDataArray : VirtualDataArray<HubObjectData> {};
struct HubCharacterDisposData : DataState<VirtualState> {};
struct HubCharacterDisposArray : VirtualDataArray<HubCharacterDisposData> {};

struct ChapterVariableData : DataState<FlagCondition> {
  void Build() {
    if (state == nullptr) {
      state = new FlagCondition();
    }

    state->Set(conditions);
  }

  unsigned char unknown_20[0x8];
  NameList conditions;
  unsigned char unknown_38[0x20];
};

static_assert(sizeof(ChapterVariableData) == 0x58);

struct TalkRestrictData : DataState<FlagCondition> {
  void Build() {
    if (state == nullptr) {
      state = new FlagCondition();
    }

    state->Set(conditions);
  }

  NameList conditions;
};

static_assert(sizeof(TalkRestrictData) == 0x30);

struct GmapHadesData : DataState<FlagCondition> {
  void Build() {
    if (state == nullptr) {
      state = new FlagCondition();
    }

    state->Set(conditions);
  }

  NameList conditions;
  unsigned char unknown_30[0x8];
};

static_assert(sizeof(GmapHadesData) == 0x38);

struct GmapTalkData : DataState<FlagCondition> {
  void Build() {
    gmap_spot_20.Resolve();

    if (state == nullptr) {
      state = new FlagCondition();
    }

    state->Set(conditions);
  }

  DataRef<GmapSpotData> gmap_spot_20;
  unsigned char unknown_30[0x10];
  NameList conditions;
  unsigned char unknown_50[0x10];
};

static_assert(sizeof(GmapTalkData) == 0x60);

struct GmapSpecialDisposData : DataState<FlagCondition> {
  void Build() {
    gmap_spot_28.Resolve();
    person_38.Resolve();

    if (state == nullptr) {
      state = new FlagCondition();
    }

    state->Set(conditions);
  }

  unsigned char unknown_20[0x8];
  DataRef<GmapSpotData> gmap_spot_28;
  DataRef<PersonData> person_38;
  unsigned char unknown_48[0x8];
  NameList conditions;
  unsigned char unknown_60[0x10];
};

static_assert(sizeof(GmapSpecialDisposData) == 0x70);

struct CostumeData : DataState<FlagCondition> {
  void Build() {
    person_20.Resolve();
    job_30.Resolve();
    skill_40.Resolve();

    if (state == nullptr) {
      state = new FlagCondition();
    }

    state->Set(conditions);
  }

  DataRef<PersonData> person_20;
  DataRef<JobData> job_30;
  DataRef<SkillData> skill_40;
  NameList conditions;
};

static_assert(sizeof(CostumeData) == 0x60);

struct LotteryData : DataState<FlagCondition> {
  void Build() {
    item_20.Resolve();

    if (state == nullptr) {
      state = new FlagCondition();
    }

    state->Set(conditions);
  }

  DataRef<ItemData> item_20;
  unsigned char unknown_30[0x8];
  NameList conditions;
};

static_assert(sizeof(LotteryData) == 0x48);

struct GmapCarriageData : DataState<FlagCondition> {
  void Build() {
    gmap_spot_20.Resolve();
    gmap_spots_30.Resolve();

    if (state == nullptr) {
      state = new FlagCondition();
    }

    state->Set(conditions);
  }

  DataRef<GmapSpotData> gmap_spot_20;
  DataRefList<GmapSpotData> gmap_spots_30;
  unsigned char unknown_40[0x8];
  NameList conditions;
  unsigned char unknown_58[0x8];
};

static_assert(sizeof(GmapCarriageData) == 0x60);

struct HubAreaTagData : DataState<FlagConditionList> {
  void Build() {
    if (state == nullptr) {
      state = new FlagConditionList();
    }

    state->Assign(conditions);
  }

  [[gnu::noinline]] void DestroyState() {
    DataState::Unbuild();
  }

  [[gnu::always_inline]] void Unbuild() {
    DestroyState();
  }

  unsigned char unknown_20[0x8];
  NameListArray conditions;
  unsigned char unknown_38[0x10];
};

static_assert(sizeof(HubAreaTagData) == 0x48);

struct GmapGateData : DataState<FlagConditionList> {
  void Build() {
    gmap_spots_20.Resolve();

    if (state == nullptr) {
      state = new FlagConditionList();
    }

    state->Assign(conditions);
  }

  DataRefList<GmapSpotData> gmap_spots_20;
  unsigned char unknown_30[0x8];
  NameListArray conditions;
  unsigned char unknown_48[0x30];
};

static_assert(sizeof(GmapGateData) == 0x78);

struct HubRandomDropData : DataState<FlagConditionList> {
  void Build() {
    if (state == nullptr) {
      state = new FlagConditionList();
    }

    state->Assign(conditions);
    items_38.Resolve();
  }

  unsigned char unknown_20[0x8];
  NameListArray conditions;
  DataRefList<ItemData> items_38;
  unsigned char unknown_48[0x18];
};

static_assert(sizeof(HubRandomDropData) == 0x60);

struct LearnState : FlagCondition {
  bool learned;
};

struct LearnData : DataState<LearnState> {
  void Build() {
    skill_28.Resolve();

    if (state == nullptr) {
      state = new LearnState();
    }

    state->Set(conditions);
    state->learned = false;
  }

  unsigned char unknown_20[0x8];
  DataRef<SkillData> skill_28;
  NameList conditions;
};

static_assert(sizeof(LearnData) == 0x48);

struct AssetConditionState : FlagConditionList {
  uint64_t unknown_30;
};

struct AssetConditionData : DataState<AssetConditionState> {
  void Build() {
    if (state == nullptr) {
      state = new AssetConditionState();
    }

    state->Assign(conditions);
    state->unknown_30 = 0;
  }

  NameListArray conditions;
  unsigned char unknown_30[0x10];
};

static_assert(sizeof(AssetConditionData) == 0x40);

struct ResponseState {
  const Data* owner;
  FlagCondition condition;
};

struct FacilitySceneCharacterResponseData : DataState<ResponseState> {
  void Build() {
    person_20.Resolve();

    if (state == nullptr) {
      state = new ResponseState();
    }

    state->owner = this;
    state->condition.Set(conditions);
  }

  DataRef<PersonData> person_20;
  NameList conditions;
  unsigned char unknown_40[0x10];
};

static_assert(sizeof(FacilitySceneCharacterResponseData) == 0x50);

struct IndependentState {};

struct IndependentData : DataState<IndependentState> {
  void Build() {
    lottery_38.Resolve();

    if (state == nullptr) {
      state = new IndependentState;
    }
  }

  unsigned char unknown_20[0x18];
  DataRef<LotteryGroup> lottery_38;
  unsigned char unknown_48[0x8];
};

static_assert(sizeof(IndependentData) == 0x50);

struct CausationState {
  void Reset() {
    unknown_00 = 0;
    unknown_08 = 0;
    unknown_10 = 0;
  }

  int32_t unknown_00;
  uint64_t unknown_08;
  uint64_t unknown_10;
};

struct CausationData : DataState<CausationState> {
  void Build() {
    if (state == nullptr) {
      state = new CausationState();
    }

    state->Reset();
  }

  unsigned char unknown_20[0x20];
};

static_assert(sizeof(CausationData) == 0x40);

struct WatchingArenaData : DataState<std::string> {
  void Build() {
    if (state == nullptr) {
      state = new std::string();
    }
  }

  unsigned char unknown_20[0x40];
};

static_assert(sizeof(WatchingArenaData) == 0x60);


struct ExpCalcData : Data {
  void Build() {
    exp_ratio_20.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<ExpRatioGroup> exp_ratio_20;
};

static_assert(sizeof(ExpCalcData) == 0x30);

struct CalendarSideStoryData : Data {
  void Build() {
    side_story_20.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRef<SideStoryData> side_story_20;
  unsigned char unknown_30[0x8];
};

static_assert(sizeof(CalendarSideStoryData) == 0x38);

struct FacilitySceneMapData : Data {
  void Build() {
    variation_38.Resolve();
  }

  unsigned char unknown_18[0x20];
  DataRef<FacilitySceneMapVariationGroup> variation_38;
  unsigned char unknown_48[0x28];
};

static_assert(sizeof(FacilitySceneMapData) == 0x70);

struct FacilitySceneLocationData : Data {
  void Build() {
    location_30.Resolve();
  }

  unsigned char unknown_18[0x18];
  DataRef<FacilitySceneLocationData> location_30;
  unsigned char unknown_40[0x10];
};

static_assert(sizeof(FacilitySceneLocationData) == 0x50);

struct ExteriorData : Data {
  // The placeholder face name means no face.
  void Build() {
    if (face != nullptr && face[0] != '\0' &&
        std::string_view(face) == "NoFace") {
      face = nullptr;
    }
  }

  unsigned char unknown_18[0x10];
  const char* face;
  unsigned char unknown_30[0x20];
};

static_assert(sizeof(ExteriorData) == 0x50);

struct GmapReconstructionData : Data {
  // Only the hashing of a release build check survived.
  void Build() {
    const size_t count = names.count;

    for (size_t i = 0; i < count; ++i) {
      HashString(names.names[i]);
    }
  }

  unsigned char unknown_18[0x8];
  NameList names;
  unsigned char unknown_30[0x20];
};

static_assert(sizeof(GmapReconstructionData) == 0x50);

struct SituationState {
  SituationState() = default;
  [[gnu::always_inline]] ~SituationState() = default;

  uint16_t unknown_00;
  uint16_t unknown_02;
  uint16_t unknown_04;
  uint16_t hour;
  uint32_t unknown_08;
  FlagConditionList conditions;
};

struct SituationData : DataState<SituationState> {
  void Build() {
    gmap_spot_38.Resolve();
    person_50.Resolve();

    if (state == nullptr) {
      state = new SituationState();
    }

    state->unknown_00 = unknown_30;
    state->unknown_02 = unknown_32;
    state->unknown_04 = unknown_33;
    state->hour = time % 4 * 6;
    state->unknown_08 = 0;
    state->conditions.Assign(conditions);
  }

  NameListArray conditions;
  uint16_t unknown_30;
  uint8_t unknown_32;
  uint8_t unknown_33;
  uint8_t time;
  DataRef<GmapSpotData> gmap_spot_38;
  unsigned char unknown_48[0x8];
  DataRef<PersonData> person_50;
};

static_assert(sizeof(SituationData) == 0x60);


// The conditions of an exploration and the flag of the item it finds.
struct GmapExploreState : FlagCondition {
  uint32_t flag;
};

struct GmapExploreData : DataState<GmapExploreState> {
  void Build();

  // A row without a key belongs to the closest keyed row above it.
  int GetGroup() const;

  unsigned char unknown_20[0x8];
  DataRef<ItemData> item_28;
  unsigned char unknown_38[0x8];
  NameList conditions;
};

static_assert(sizeof(GmapExploreData) == 0x50);

struct ScoutState {
  const PersonData* person;
  FlagCondition unknown_08;
  FlagCondition unknown_38;
};

static_assert(sizeof(ScoutState) == 0x68);

struct ScoutData : DataState<ScoutState> {
  inline void Build();

  unsigned char unknown_20[0x8];
  NameList conditions_28;
  NameList conditions_38;
  unsigned char unknown_48[0x8];
  DataRef<ItemData> item_50;
  unsigned char unknown_60[0x40];
};

static_assert(sizeof(ScoutData) == 0xa0);

struct TrainingState {
  std::vector<uint8_t> unknown_00;
  uint8_t unknown_18;
  FlagCondition unknown_20;
  std::vector<uint8_t> hero_indices;
};

static_assert(sizeof(TrainingState) == 0x68);

// The index of each hero in g_hero_ids by the hash of the person id.
extern std::unordered_map<uint64_t, uint8_t> g_hero_indices;

struct TrainingData : DataState<TrainingState> {
  // The first hero is never listed.
  void Build() {
    item_68.Resolve();
    jobs_78.Resolve();
    item_88.Resolve();
    jobs_98.Resolve();

    if (state == nullptr) {
      state = new TrainingState();
    }

    state->unknown_00.clear();
    state->unknown_18 = 0;

    for (uint8_t i = 0; i < 13; ++i) {
      if (unknown_5a[i] != 0) {
        state->unknown_00.push_back(i);

        if (i == 9 || i == 11) {
          state->unknown_18 = 1;
        }
      }
    }

    state->unknown_20.Set(conditions_30);
    state->hero_indices.clear();

    for (size_t i = 0; i < heroes_48.count; ++i) {
      const auto found = g_hero_indices.find(HashString(heroes_48.names[i]));

      if (found != g_hero_indices.end() && found->second != 0) {
        state->hero_indices.push_back(found->second);
      }
    }
  }

  unsigned char unknown_20[0x10];
  NameList conditions_30;
  unsigned char unknown_40[0x8];
  NameList heroes_48;
  unsigned char unknown_58[0x2];
  uint8_t unknown_5a[13];
  unsigned char unknown_67[0x1];
  DataRef<ItemData> item_68;
  DataRefList<JobData> jobs_78;
  DataRef<ItemData> item_88;
  DataRefList<JobData> jobs_98;
};

static_assert(sizeof(TrainingData) == 0xa8);

// The person is set for a "SideStoryJoin" name ending in a person id.
struct ProfileEntry {
  const char* name;
  int32_t unknown_08;
  const PersonData* person;
};

struct ProfileState {
  std::vector<ProfileEntry> entries;
  FlagCondition conditions;
  const ProfileData* profile;
  unsigned char unknown_50[0x10];
  std::vector<const void*> unknown_60;
};

static_assert(sizeof(ProfileState) == 0x78);

struct ProfileData : DataState<ProfileState> {
  inline void Build();

  NameList conditions_20;
  DataRef<ProfileData> profile_30;
  unsigned char unknown_40[0x28];
  NumberList<int16_t> unknown_68;
  NameList unknown_78;
  unsigned char unknown_88[0x48];
  DataRefList<CookingData> cookings_d0;
  DataRefList<CookingData> cookings_e0;
  DataRefList<ItemData> items_f0;
  DataRefList<ItemData> items_100;
  DataRefList<CategoryData> categories_110;
  DataRefList<CategoryData> categories_120;
  unsigned char unknown_130[0x8];
  DataRefList<ProfileData> profiles_138;
};

static_assert(sizeof(ProfileData) == 0x148);

struct GmapHubSimpleState {
  std::vector<GmapTalkData*> talks;
};

static_assert(sizeof(GmapHubSimpleState) == 0x18);

struct GmapHubSimpleData : DataState<GmapHubSimpleState> {
  inline void Build();

  unsigned char unknown_20[0x18];
};

static_assert(sizeof(GmapHubSimpleData) == 0x38);

// The low byte marks a listed item, the next bytes count the steps through
// the items at 0x158 and at 0x120 of ItemData that led to it.
struct EntrustEquipEntry {
  const ItemData* item;
  uint32_t steps;
};

struct EntrustEquipState {
  std::vector<EntrustEquipEntry> entries;
};

// Lists an item and the items it leads to, each once.
struct EntrustEquipCollector {
  void Collect(const ItemData* item, uint32_t steps);

  std::vector<EntrustEquipEntry>* entries;
  std::unordered_set<const ItemData*> seen;
};

struct EntrustEquipData : DataState<EntrustEquipState> {
  void Build() {
    person_20.Resolve();
    items_30.Resolve();

    if (state == nullptr) {
      state = new EntrustEquipState();
    }

    EntrustEquipCollector collector = {&state->entries};

    for (const DataRef<ItemData>& reference : items_30) {
      collector.Collect(reference.data_, 1);
    }
  }

  DataRef<PersonData> person_20;
  DataRefList<ItemData> items_30;
};

static_assert(sizeof(EntrustEquipData) == 0x40);

// Dates packed as the year times 10000, plus the month times 100, plus the
// day.
struct DramaDateRange {
  int32_t begin;
  int32_t end;
};

struct DramaState {
  std::vector<DramaDateRange> ranges;
};

static_assert(sizeof(DramaState) == 0x18);

struct DramaData : DataState<DramaState> {
  void Build() {
    highlight_20.ResolveInline();

    if (state == nullptr) {
      state = new DramaState();
    }

    state->ranges.clear();

    for (size_t i = 0; i < years.count; ++i) {
      const int32_t year = years.values[i] * 10000;

      state->ranges.push_back({
        year + begin_months.values[i] * 100 + begin_days.values[i],
        year + end_months.values[i] * 100 + end_days.values[i]
      });
    }
  }

  DataRef<DramaHighlightArray> highlight_20;
  unsigned char unknown_30[0x20];
  NumberList<int16_t> years;
  NumberList<uint8_t> begin_months;
  NumberList<uint8_t> begin_days;
  NumberList<uint8_t> end_months;
  NumberList<uint8_t> end_days;
  unsigned char unknown_a0[0x38];
};

static_assert(sizeof(DramaData) == 0xd8);

struct HubFastTravelData : DataState<std::string> {
  void Build() {
    if (state == nullptr) {
      state = new std::string();
    }
  }

  const char* name_20;
  unsigned char unknown_28[0x8];
  const char* name_30;
  unsigned char unknown_38[0x8];
};

static_assert(sizeof(HubFastTravelData) == 0x40);

// The state names a row after its array, so the array builds it.
struct HubFastTravelDataArray : DataArray<HubFastTravelData> {
  [[gnu::always_inline]] void Build() {
    DataArray::Build();

    for (int i = 0; i < static_cast<int>(list->size()); ++i) {
      HubFastTravelData* row = list->at(i);
      char text[0x200];

      std::sprintf(text, "拠点_%s_%s_%s", key.text, row->name_20,
        row->name_30);
      const std::string value(text);
      *row->state = value;
    }
  }
};

struct FacilitySceneObjectLocationData : DataState<std::string> {
  inline void Build();

  DataRef<FacilitySceneObjectData> facility_scene_object_20;
  unsigned char unknown_30[0x8];
  DataRefList<FacilitySceneEffectData> facility_scene_effects_38;
};

static_assert(sizeof(FacilitySceneObjectLocationData) == 0x48);

struct DramaScenarioData : DataState<std::string> {
  void Build() {
    if (state == nullptr) {
      state = new std::string();
    }

    *state = util::Format("%s_%d", key.text, index + 1);
  }

  unsigned char unknown_20[0x140];
};

static_assert(sizeof(DramaScenarioData) == 0x160);

struct DramaHighlightDataState {
  const DramaData* drama = nullptr;
  std::string label;
  int32_t highest = INT32_MIN;
  uint8_t highest_index = 8;
};

static_assert(sizeof(DramaHighlightDataState) == 0x28);

struct DramaHighlightData : DataState<DramaHighlightDataState> {
  inline void Build();

  int8_t values[8];
  unsigned char unknown_28[0x20];
};

static_assert(sizeof(DramaHighlightData) == 0x48);

struct ExSpotData : DataState<std::string> {
  // The appends call the SDK library out of line.
  void Build() {
    static constexpr char kPrefix[] = "EXスポット_転移_";

    gmap_spot_20.Resolve();

    if (state == nullptr) {
      state = new std::string();
    }

    state->clear();
    [[clang::noinline]] state->append(kPrefix, sizeof(kPrefix) - 1);
    [[clang::noinline]] state->append(key.text, std::strlen(key.text));
  }

  DataRef<GmapSpotData> gmap_spot_20;
  unsigned char unknown_30[0x20];
};

static_assert(sizeof(ExSpotData) == 0x50);

struct PerchAnswerData : DataState<std::string> {
  void Build() {
    if (state == nullptr) {
      state = new std::string();
    }

    *state = util::Format("MID_SV_Bird_Answer_%02d", index + 1);
  }

  unsigned char unknown_20[0x8];
};

static_assert(sizeof(PerchAnswerData) == 0x28);

struct PerchQuestionState {
  const Data* owner;
  FlagCondition condition;
  uint64_t unknown_38;
  uint64_t unknown_40;
};

struct PerchQuestionData : DataState<PerchQuestionState> {
  void Build() {
    person_20.Resolve();
    answer_40.Resolve();
    answer_50.Resolve();
    answer_60.Resolve();
    answer_70.Resolve();
    answer_80.Resolve();
    answer_90.Resolve();
    answer_a0.Resolve();
    answer_b0.Resolve();
    answer_c0.Resolve();
    answer_d0.Resolve();

    if (state == nullptr) {
      state = new PerchQuestionState();
    }

    state->owner = this;
    state->condition.Set(conditions);
    state->unknown_38 = 0;
    state->unknown_40 = 0;
  }

  DataRef<PersonData> person_20;
  NameList conditions;
  DataRef<PerchAnswerData> answer_40;
  DataRef<PerchAnswerData> answer_50;
  DataRef<PerchAnswerData> answer_60;
  DataRef<PerchAnswerData> answer_70;
  DataRef<PerchAnswerData> answer_80;
  DataRef<PerchAnswerData> answer_90;
  DataRef<PerchAnswerData> answer_a0;
  DataRef<PerchAnswerData> answer_b0;
  DataRef<PerchAnswerData> answer_c0;
  DataRef<PerchAnswerData> answer_d0;
};

static_assert(sizeof(PerchQuestionData) == 0xe0);

struct FacilityUsedDemoState {
  uint64_t unknown_00;
  uint64_t unknown_08;
  FlagCondition condition;
  uint8_t unknown_40;
  uint32_t begin;
  uint32_t end;
};

struct FacilityUsedDemoData : DataState<FacilityUsedDemoState> {
  void Build() {
    if (state == nullptr) {
      state = new FacilityUsedDemoState();
    }

    state->unknown_00 = unknown_20;
    state->unknown_08 = unknown_28;
    state->condition.Set(conditions);
    state->unknown_40 = unknown_34;
    state->begin = begin_major * 1000 + begin_minor;
    state->end = (end_major != 0 ? end_major : 10) * 1000 +
      (end_minor != 0 ? end_minor : 100);
  }

  uint64_t unknown_20;
  uint64_t unknown_28;
  uint8_t begin_major;
  uint8_t begin_minor;
  uint8_t end_major;
  uint8_t end_minor;
  uint8_t unknown_34;
  NameList conditions;
};

static_assert(sizeof(FacilityUsedDemoData) == 0x48);

struct FacilitySceneCameraMotionData : DataState<bool> {
  // Marks motions whose seven parameters are all zero.
  void Build() {
    if (state == nullptr) {
      state = new bool(false);
    }

    if (parameters[0] == 0.0f && parameters[1] == 0.0f &&
        parameters[2] == 0.0f && parameters[3] == 0.0f &&
        parameters[4] == 0.0f && parameters[5] == 0.0f &&
        parameters[6] == 0.0f) {
      *state = true;
    }
  }

  float parameters[7];
  unsigned char unknown_3c[0xc];
};

static_assert(sizeof(FacilitySceneCameraMotionData) == 0x48);

// Rows whose build code is not reconstructed yet. Their states are only known
// from the destruction in Unbuild, so unread members are placeholders.
struct FacilitySituationData : Data {
  unsigned char unknown_18[0x8];
  const char* unknown_20;
};

static_assert(sizeof(FacilitySituationData) == 0x28);

// The group of FacilitySituationFile keyed by the thermae name.
const FacilitySituationGroup* FindThermaeSituations();

struct ThermaeDataState {
  const FacilitySituationData* situation;
  uint8_t unknown_08;
};

static_assert(sizeof(ThermaeDataState) == 0x10);

struct ThermaeData : DataState<ThermaeDataState> {
  inline void Build();

  unsigned char unknown_20[0x20];
  uint8_t unknown_40;
  unsigned char unknown_41[0x1];
  uint8_t unknown_42;
  unsigned char unknown_43[0x5];
  DataRefList<SkillData> skills_48;
  unsigned char unknown_58[0x10];
  const char* situation;
};

static_assert(sizeof(ThermaeData) == 0x70);

struct ByteList {
  uint16_t count;
  const uint8_t* values;
};

static_assert(sizeof(ByteList) == 0x10);

struct BytePair {
  uint8_t first;
  uint8_t second;
};

struct QwordList {
  uint16_t count;
  const uint64_t* values;
};

static_assert(sizeof(QwordList) == 0x10);

struct SideStoryPeriod {
  BytePair begin;
  BytePair end;
};

struct SideStoryDataTable {
  uint64_t unknown_00[10];
  uint64_t unknown_50[10];
};

struct SideStoryDataState {
  SideStoryPeriod period;
  SideStoryPeriod periods_04[10];
  SideStoryPeriod periods_2c[10];
  uint8_t unknown_54;
  uint8_t unknown_55;
  std::unique_ptr<SideStoryDataTable> table;
};

static_assert(sizeof(SideStoryDataState) == 0x60);

struct SideStoryData : DataState<SideStoryDataState> {
  inline void Build();

  // Every value starts as the fallback, then each index takes the value at
  // its position, or the only value of a list of one.
  static void FillTable(uint64_t (&values)[10], uint64_t fallback,
    const ByteList& indices, const QwordList& list) {
    for (uint64_t& value : values) {
      value = fallback;
    }

    if (indices.count == 0 || list.count == 0) {
      return;
    }

    if (list.count == 1) {
      for (size_t i = 0; i < indices.count; ++i) {
        values[indices.values[i]] = list.values[0];
      }
    }
    else {
      const size_t count = std::min(list.count, indices.count);

      for (size_t i = 0; i < count; ++i) {
        values[indices.values[i]] = list.values[i];
      }
    }
  }

  DataRef<PersonData> person_20;
  DataRef<BattleFieldData> battle_field_30;
  unsigned char unknown_40[0x8];
  uint64_t unknown_48;
  uint64_t unknown_50;
  ByteList unknown_58;
  QwordList unknown_68;
  QwordList unknown_78;
  unsigned char unknown_88[0x8];
  uint8_t unknown_90;
  unsigned char unknown_91[0x7];
  DataRef<PersonData> person_98;
  unsigned char unknown_a8[0x8];
  DataRef<PersonData> person_b0;
  DataRef<GmapSpotData> gmap_spot_c0;
  DataRef<PersonData> person_d0;
  SideStoryPeriod period_e0;
  SideStoryPeriod period_e4;
  int16_t unknown_e8;
  unsigned char unknown_ea[0x6];
  ByteList unknown_f0;
  ByteList unknown_100;
  ByteList unknown_110;
  ByteList unknown_120;
  ByteList unknown_130;
  unsigned char unknown_140[0x18];
  DataRefList<ItemData> items_158;
  DataRef<LegionData> legion_168;
  unsigned char unknown_178[0x8];
};

static_assert(sizeof(SideStoryData) == 0x180);

struct BattleFieldDataEntry {
  uint8_t values[8];
};

struct BattleFieldDataState {
  std::string file_name;
  HashedString file_key;
  unsigned char unknown_28[0x8];
  nn::util::Float4 unknown_30;
  nn::util::Float4 unknown_40;
  nn::util::Float4 unknown_50;
  nn::util::Float4 unknown_60;
  std::vector<BattleFieldDataEntry> entries;
  unsigned char unknown_88[0x8];
};

static_assert(sizeof(BattleFieldDataState) == 0x90);

struct BattleFieldData : DataState<BattleFieldDataState> {
  // The file name follows the last slash of the path. A group of zeros
  // repeats the group before it. Each entry takes a byte of every list.
  void Build() {
    items_140.Resolve();

    if (state == nullptr) {
      state = new BattleFieldDataState();
    }

    state->file_name.clear();
    state->file_key = HashedString();

    if (path != nullptr) {
      const std::string full(path);
      const size_t slash = full.rfind('/');

      if (slash != std::string::npos) {
        state->file_name = full.substr(slash + 1);
        state->file_key = HashedString(state->file_name.c_str());
      }
    }

    state->unknown_30 = unknown_cc;
    state->unknown_40 = unknown_dc;
    state->unknown_50 = unknown_ec;
    state->unknown_60 = unknown_fc;

    if (IsZero(unknown_dc)) {
      state->unknown_40 = state->unknown_30;
    }

    if (IsZero(unknown_ec)) {
      state->unknown_50 = state->unknown_40;
    }

    if (IsZero(unknown_fc)) {
      state->unknown_60 = state->unknown_50;
    }

    state->entries.clear();

    for (size_t i = 0; i < bytes[0].count; ++i) {
      BattleFieldDataEntry entry;

      for (size_t j = 0; j < std::size(entry.values); ++j) {
        entry.values[j] = bytes[j].values[i];
      }

      state->entries.push_back(entry);
    }
  }

  static bool IsZero(const nn::util::Float4& value) {
    return value.v[0] == 0.0f && value.v[1] == 0.0f && value.v[2] == 0.0f &&
      value.v[3] == 0.0f;
  }

  unsigned char unknown_20[0x50];
  const char* path;
  unsigned char unknown_78[0x54];
  nn::util::Float4 unknown_cc;
  nn::util::Float4 unknown_dc;
  nn::util::Float4 unknown_ec;
  nn::util::Float4 unknown_fc;
  unsigned char unknown_10c[0x34];
  DataRefList<ItemData> items_140;
  ByteList bytes[8];
  unsigned char unknown_1d0[0x10];
};

static_assert(sizeof(BattleFieldData) == 0x1e0);

struct LegionDataState {
  std::string purchase_flag;
  HashedString purchase_key;
  FlagCondition conditions;
  uint32_t unknown_58;
};

static_assert(sizeof(LegionDataState) == 0x60);

struct LegionData : DataState<LegionDataState> {
  // The purchase flag is appended to without being cleared first.
  void Build() {
    items_48.Resolve();
    skill_38.Resolve();
    skills_58.Resolve();
    variation_b0.Resolve();

    if (state == nullptr) {
      state = new LegionDataState();
    }

    if (purchasable) {
      state->purchase_flag += "購入_";
      state->purchase_flag += StripPrefix(key.text);
      state->purchase_key = HashedString(state->purchase_flag.c_str());
    }
    else {
      state->purchase_flag.clear();
      state->purchase_key = HashedString();
    }

    state->conditions.Set(conditions_88);
    state->unknown_58 = index != 0 ? index : 0x1000000;
  }

  unsigned char unknown_20[0x18];
  DataRef<SkillData> skill_38;
  DataRefList<ItemData> items_48;
  DataRefList<SkillData> skills_58;
  unsigned char unknown_68[0x20];
  NameList conditions_88;
  unsigned char unknown_98[0x2];
  uint8_t purchasable;
  unsigned char unknown_9b[0x15];
  DataRef<VariationData> variation_b0;
};

static_assert(sizeof(LegionData) == 0xc0);

// A flag with a leading '!' expects it clear, a missing one expects nothing.
struct HonorEntry {
  int32_t unknown_00;
  HashedString flag;
  bool expected = true;
  HashedString variable;
  const char* unknown_30 = nullptr;
  const char* unknown_38 = nullptr;
};

static_assert(sizeof(HonorEntry) == 0x40);

struct HonorDataState {
  std::vector<HonorEntry> entries;
  std::vector<const ItemData*> items;
  std::vector<HashedString> variables;
};

static_assert(sizeof(HonorDataState) == 0x48);

// The data of each reference of the list, shared by the honor and notice code.
std::vector<const ItemData*> CollectItems(const DataRefList<ItemData>& items);

struct HonorData : DataState<HonorDataState> {
  inline void Build();

  uint8_t unknown_20;
  unsigned char unknown_21[0x7];
  NameList flags;
  NameList variables;
  NameList unknown_48;
  NameList unknown_58;
  DataRefList<ItemData> items_68;
};

static_assert(sizeof(HonorData) == 0x78);

struct NoticeDataState {
  FlagCondition condition;
  PrefixedLabel label;
  HashedString text;
};

static_assert(sizeof(NoticeDataState) == 0x68);

struct NoticeData : DataState<NoticeDataState> {
  void Build() {
    tutorial_60.Resolve();
    persons_78.Resolve();
    items_a8.Resolve();

    if (state == nullptr) {
      state = new NoticeDataState();
    }

    state->condition.Set(conditions);
    state->label.Set("通知", key.text);
    state->text = HashedString(text);
  }

  unsigned char unknown_20[0x8];
  NameList conditions;
  unsigned char unknown_38[0x28];
  DataRef<TutorialGroup> tutorial_60;
  unsigned char unknown_70[0x8];
  DataRefList<PersonData> persons_78;
  unsigned char unknown_88[0x20];
  DataRefList<ItemData> items_a8;
  const char* text;
};

static_assert(sizeof(NoticeData) == 0xc0);

struct ObjectInfoData;

// A keyed row groups itself with the unkeyed rows after it, keeping the first
// row of each value at 0x20.
struct ObjectInfoDataState {
  std::unordered_map<int32_t, const ObjectInfoData*, LocalHash<int32_t>>
    group_by_20;
  std::vector<const ObjectInfoData*> group;
  // Set when a row of the group has a list at 0x60 or at 0x70.
  bool unknown_40;
  bool unknown_41;
};

static_assert(sizeof(ObjectInfoDataState) == 0x48);

struct ObjectInfoData : DataState<ObjectInfoDataState> {
  inline void Build();

  int32_t unknown_20;
  unsigned char unknown_24[0x3c];
  uint16_t unknown_60;
  unsigned char unknown_62[0xe];
  uint16_t unknown_70;
  unsigned char unknown_72[0x26];
};

static_assert(sizeof(ObjectInfoData) == 0x98);

struct GmapTutorialDataState {
  [[gnu::always_inline]] ~GmapTutorialDataState() = default;

  FlagCondition conditions;
  std::string guide;
  std::string talk;
  std::string read_flag;
};

static_assert(sizeof(GmapTutorialDataState) == 0x78);

// Removes every occurrence of the part, searching again from the start.
[[gnu::always_inline]] inline void EraseAll(
  std::string& text, const char* part
) {
  size_t position = text.find(part);

  while (position != std::string::npos) {
    text.replace(position, strlen(part), "");
    position = text.find(part);
  }
}

struct GmapTutorialData : DataState<GmapTutorialDataState> {
  // The first name marked as a guide, else the first marked as a talk, else
  // the read flag. A target left empty when no name holds its marker keeps
  // the text of an earlier build.
  void Build() {
    if (state == nullptr) {
      state = new GmapTutorialDataState();
    }

    state->conditions.Set(conditions_30);
    CopyMarked(state->guide, "指南");

    if (!state->guide.empty()) {
      return;
    }

    CopyMarked(state->talk, "会話");

    if (!state->talk.empty()) {
      return;
    }

    state->read_flag = "GMAP_既読_" + std::string(StripPrefix(key.text));
  }

  NameList unknown_20;
  NameList conditions_30;

private:
  // Copies the first name holding the marker, without the marker and the
  // parentheses.
  [[gnu::always_inline]] void CopyMarked(
    std::string& target, const char* marker
  ) const {
    for (size_t i = 0; i < unknown_20.count; ++i) {
      std::string text = unknown_20.names[i];

      if (text.find(marker) != std::string::npos) {
        EraseAll(text, marker);
        EraseAll(text, "(");
        EraseAll(text, ")");
        target = text;
        break;
      }
    }
  }
};

static_assert(sizeof(GmapTutorialData) == 0x40);

// For each flag, the first job whose class change conditions hold it. The
// names are copied into a vector of vstring for the JobFile lookup.
std::vector<const JobData*> GetJobsFromClassChangeConditions(
  const NameList& names
);

struct SubquestDataState {
  [[gnu::always_inline]] ~SubquestDataState() = default;

  bool unknown_00;
  uint8_t part;
  // Packed as year << 16 | month << 8 | day, by index in g_hero_ids.
  uint32_t dates[10];
  HashedString label_key;
  std::string label;
  std::vector<std::pair<const ItemData*, int32_t>> items;
  std::vector<std::pair<const LegionData*, int32_t>> legions;
  std::vector<std::pair<const RideData*, int32_t>> rides;
  std::vector<const JobData*> jobs;
  uint64_t unknown_b8;
  // The same table as the side stories, filled the same way.
  std::unique_ptr<SideStoryDataTable> table;
};

static_assert(sizeof(SubquestDataState) == 0xc8);

struct SubquestData : DataState<SubquestDataState> {
  inline void Build();

  // Each distinct row of the list with the number of times it appears, in
  // the order of first appearance.
  template<typename T>
  [[gnu::always_inline]] static std::vector<std::pair<const T*, int32_t>>
  CountReferences(
    const DataRefList<T>& list
  ) {
    std::vector<std::pair<const T*, int32_t>> counts;
    const size_t count = list.size();

    for (size_t i = 0; i < count; ++i) {
      const T* data = list[i].data_;
      const auto it = std::find_if(
        counts.begin(), counts.end(),
        [data](const std::pair<const T*, int32_t>& entry) {
          return entry.first == data;
        }
      );

      if (it != counts.end()) {
        ++it->second;
      }
      else {
        counts.emplace_back(data, 1);
      }
    }

    return counts;
  }

  unsigned char unknown_20[0x8];
  uint64_t unknown_28;
  uint64_t unknown_30;
  ByteList unknown_38;
  QwordList unknown_48;
  QwordList unknown_58;
  unsigned char unknown_68[0x18];
  DataRefList<GmapSpotData> gmap_spots_80;
  unsigned char unknown_90[0x28];
  DataRef<SubquestData> subquest_b8;
  DataRef<SubquestData> subquest_c8;
  unsigned char unknown_d8[0x19];
  uint8_t unknown_f1;
  uint8_t unknown_f2;
  uint8_t unknown_f3;
  uint8_t unknown_f4;
  unsigned char unknown_f5[0x5];
  uint16_t year;
  uint8_t month;
  uint8_t day;
  unsigned char unknown_fe[0x2];
  DataRefList<SubquestData> subquests_100;
  unsigned char unknown_110[0x30];
  DataRefList<ItemData> items_140;
  DataRef<SubquestDeliveryKindData> delivery_kind_150;
  DataRef<RideData> ride_160;
  unsigned char unknown_170[0x20];
  DataRef<PersonData> person_190;
  unsigned char unknown_1a0[0x10];
  DataRefList<ItemData> items_1b0;
  DataRefList<LegionData> legions_1c0;
  DataRefList<RideData> rides_1d0;
  unsigned char unknown_1e0[0x38];
  DataRef<SkillData> skill_218;
  NameList unknown_228;
};

static_assert(sizeof(SubquestData) == 0x238);

struct AchieveInfoData;

// The file build chains the rows of a group in order and names the labels.
struct AchieveInfoDataState {
  [[gnu::always_inline]] ~AchieveInfoDataState() = default;

  const AchieveInfoData* previous;
  const AchieveInfoData* next;
  HashedString group;
  PrefixedLabel status;
  PrefixedLabel display;
  FlagCondition condition_70;
  FlagCondition condition_a0;
};

static_assert(sizeof(AchieveInfoDataState) == 0xd0);

struct AchieveInfoData : DataState<AchieveInfoDataState> {
  void Build() {
    if (state == nullptr) {
      state = new AchieveInfoDataState();
    }

    state->group = group != nullptr ? HashedString(group) : HashedString();
    state->condition_70.Set(conditions_58);
    state->condition_a0.Set(conditions_48);
    state->previous = nullptr;
    state->next = nullptr;
  }

  unsigned char unknown_20[0x10];
  const char* group;
  unsigned char unknown_38[0x10];
  NameList conditions_48;
  NameList conditions_58;
};

static_assert(sizeof(AchieveInfoData) == 0x68);

template<>
inline constexpr bool kInlineFirstEmplace<AchieveInfoData> = false;

// The first row of each table is zero, the others are the tables of the row.
struct RideDataState {
  [[gnu::always_inline]] ~RideDataState() = default;

  uint8_t unknown_00[6][11];
  uint8_t unknown_42[6][11];
  unsigned char unknown_84[0x4];
  std::vector<const void*> unknown_88;
  std::vector<const void*> unknown_a0;
  std::vector<const void*> unknown_b8;
  std::vector<SkillKey> skills_d0;
  std::vector<SkillKey> skills_e8;
  std::vector<SkillKey> skills_100;
  std::vector<const ItemData*> items_118;
};

static_assert(sizeof(RideDataState) == 0x130);

struct RideData : DataState<RideDataState> {
  inline void Build();

  uint8_t unknown_20;
  unsigned char unknown_21[0x27];
  DataRef<VariationData> variation_48;
  DataRef<RideData> ride_58;
  uint8_t unknown_68[3];
  uint8_t unknown_6b;
  unsigned char unknown_6c[0x4];
  DataRefList<SkillData> skills_70;
  DataRefList<SkillData> skills_80;
  uint8_t unknown_90[5][11];
  uint8_t unknown_c7[5][11];
  unsigned char unknown_fe[0x2];
  DataRef<LotteryGroup> lottery_100;
  DataRef<LotteryGroup> lottery_110;
  DataRef<LotteryGroup> lottery_120;
  DataRef<LotteryGroup> lottery_130;
  DataRef<LotteryGroup> lottery_140;
};

static_assert(sizeof(RideData) == 0x150);

struct RecallCategoryDataEntry {
  unsigned char unknown_00[0x20];
  std::string unknown_20;
  unsigned char unknown_38[0x10];
  std::string unknown_48;
  std::vector<const void*> unknown_60;
  unsigned char unknown_78[0x8];
};

static_assert(sizeof(RecallCategoryDataEntry) == 0x80);

struct RecallCategoryDataState {
  const Data* owner;
  std::vector<RecallCategoryDataEntry> unknown_08;
  std::vector<const void*> unknown_20;
};

struct RecallCategoryData : DataState<RecallCategoryDataState> {
  void Build() {
    recall_label_20.Resolve();

    if (state == nullptr) {
      state = new RecallCategoryDataState();
    }

    state->owner = this;
  }

  DataRef<RecallLabelData> recall_label_20;
  unsigned char unknown_30[0x8];
};

static_assert(sizeof(RecallCategoryData) == 0x38);

struct JobIntroDataState {
  virtual ~JobIntroDataState();

  std::string description;
};

struct JobIntroData : DataState<JobIntroDataState> {
  void Build() {
    person_20.ResolveInline();
    job_30.ResolveInline();
    item_40.ResolveInline();
    battle_field_70.ResolveInline();

    if (state == nullptr) {
      state = new JobIntroDataState();
    }

    if (index != 0) {
      state->description = util::Format("%s[%d](%s, %s, %s)", key.text,
        index, person_20.name_, job_30.name_, item_40.name_);
    }
  }

  DataRef<PersonData> person_20;
  DataRef<JobData> job_30;
  DataRef<ItemData> item_40;
  unsigned char unknown_50[0x20];
  DataRef<BattleFieldData> battle_field_70;
  unsigned char unknown_80[0x8];
};

static_assert(sizeof(JobIntroData) == 0x88);

struct GmapDisposData : DataState<HashedString> {
  inline void Build();

  DataRef<GmapTroopData> troop_20;
  unsigned char unknown_30[0x8];
  DataRef<GmapMiasmaData> miasma_38;
  DataRef<GmapSpotData> gmap_spot_48;
  unsigned char unknown_58[0x8];
  DataRefList<GmapSpotData> gmap_spots_60;
  DataRefList<GmapSpotData> gmap_spots_70;
  DataRefList<GmapSpotData> gmap_spots_80;
};

static_assert(sizeof(GmapDisposData) == 0x90);

struct GmapFixedTalkDataState {
  uint64_t unknown_00;
};

static_assert(sizeof(GmapFixedTalkDataState) == 0x8);

struct GmapFixedTalkData : DataState<GmapFixedTalkDataState> {
  void Build() {
    if (state == nullptr) {
      state = new GmapFixedTalkDataState();
    }

    state->unknown_00 = HashString(unknown_20);
  }

  const char* unknown_20;
  unsigned char unknown_28[0x8];
};

static_assert(sizeof(GmapFixedTalkData) == 0x30);

struct FacilitySceneMobDataState {
  uint32_t motion_hash;
};

struct FacilitySceneMobData : DataState<FacilitySceneMobDataState> {
  void Build() {
    person_28.ResolveInline();
    motion_58.Resolve();
    motion_68.Resolve();
    motion_78.Resolve();
    motion_88.Resolve();
    motion_98.Resolve();

    if (state == nullptr) {
      state = new FacilitySceneMobDataState();
    }

    // Hashed like the names of hub motions.
    if (motion_name != nullptr && motion_name[0] != '\0') {
      uint32_t hash = 0;

      for (const char* c = motion_name; *c != '\0'; ++c) {
        hash = hash * 31 + static_cast<uint8_t>(*c);
      }

      state->motion_hash = hash;
    }
  }

  unsigned char unknown_20[0x8];
  DataRef<PersonData> person_28;
  unsigned char unknown_38[0x18];
  const char* motion_name;
  DataRef<FacilitySceneCharacterMotionData> motion_58;
  DataRef<FacilitySceneCharacterMotionData> motion_68;
  DataRef<FacilitySceneCharacterMotionData> motion_78;
  DataRef<FacilitySceneCharacterMotionData> motion_88;
  DataRef<FacilitySceneCharacterMotionData> motion_98;
};

static_assert(sizeof(FacilitySceneMobData) == 0xa8);

struct VariationDataState {
  [[gnu::always_inline]] ~VariationDataState() = default;

  const Data* owner;
  std::vector<const char*> shuffled[10];
};

static_assert(sizeof(VariationDataState) == 0xf8);

struct VariationData : DataState<VariationDataState> {
  inline void Build();

  NameList names[10];
};

static_assert(sizeof(VariationData) == 0xc0);

struct FacilityOpeningHourDataState {
  FlagCondition conditions;
  int32_t begin_hour = -1;
  int32_t end_hour = -1;
};

static_assert(sizeof(FacilityOpeningHourDataState) == 0x38);

struct FacilityOpeningHourData : DataState<FacilityOpeningHourDataState> {
  // Each slot opens six hours of the day. A single run of open slots, which
  // may wrap past midnight, gives the hours, more runs give none.
  void Build() {
    if (state == nullptr) {
      state = new FacilityOpeningHourDataState();
    }

    state->conditions.Set(conditions_28);
    state->begin_hour = -1;
    state->end_hour = -1;
    int runs = 0;

    for (int i = 0; i < 4; ++i) {
      if (slots[i] == 0) {
        continue;
      }

      if (slots[(i + 3) % 4] == 0) {
        state->begin_hour = i * 6;
      }

      if (slots[(i + 1) % 4] == 0) {
        state->end_hour = (i + 1) * 6;
        ++runs;
      }
    }

    if (runs == 0 && slots[0] != 0) {
      state->begin_hour = 0;
      state->end_hour = 24;
    }
    else if (runs >= 2) {
      state->begin_hour = -1;
      state->end_hour = -1;
    }
  }

  const char* facility_kind;
  NameList conditions_28;
  uint8_t slots[4];
  unsigned char unknown_3c[0x4];
};

static_assert(sizeof(FacilityOpeningHourData) == 0x40);

constexpr int kFacilityKindMax = 32;

// The facility kind names, closed by "_MAX".
[[gnu::visibility("default")]] extern const std::string_view
  g_facility_kind_names[kFacilityKindMax + 1];

// The shop kind named in a facility name, 0 for none or a null name.
uint8_t GetShopKind(const char* name);

struct FacilityOpeningHourGroupState {
  FacilityOpeningHourGroupState()
    : facility_kind(kFacilityKindMax), shop_kind(0) {}

  int32_t facility_kind;
  uint8_t shop_kind;
};

static_assert(sizeof(FacilityOpeningHourGroupState) == 0x8);

// The group takes the facility kind of its first element and the shop kind
// of its own name.
struct FacilityOpeningHourGroup : DataArray<FacilityOpeningHourData> {
  [[gnu::always_inline]] void Build() {
    DataArray::Build();

    if (unknown_18 == nullptr) {
      unknown_18 = new FacilityOpeningHourGroupState();
    }

    auto* group = static_cast<FacilityOpeningHourGroupState*>(unknown_18);

    if (static_cast<int>(list->size()) > 0) {
      const FacilityOpeningHourData* first = (*list)[0];

      if (first != nullptr && first->facility_kind != nullptr &&
          first->facility_kind[0] != '\0') {
        const std::string name = first->facility_kind;

        for (int i = 0; i < kFacilityKindMax; ++i) {
          if (name == g_facility_kind_names[i].data()) {
            group->facility_kind = i;
            break;
          }
        }
      }
    }

    group->shop_kind = GetShopKind(key.text);
  }

  [[gnu::always_inline]] void Unbuild() {
    delete static_cast<FacilityOpeningHourGroupState*>(unknown_18);
    unknown_18 = nullptr;
    DataArray::Unbuild();
  }
};

// The original allocates a single byte and never writes it.
struct DisposDataState {};

struct DisposData : DataState<DisposDataState> {
  inline void Build();

  DataRef<PersonData> person_20;
  unsigned char unknown_30[0x4];
  uint8_t unknown_34;
  uint8_t unknown_35;
  uint8_t unknown_36;
  uint8_t unknown_37;
  uint8_t unknown_38;
  unsigned char unknown_39[0x1];
  uint8_t unknown_3a;
  unsigned char unknown_3b[0x5];
  DataRef<LegionData> legion_40;
  DataRef<RideData> ride_50;
  unsigned char unknown_60[0x8];
  DataRef<ItemData> item_68;
  unsigned char unknown_78[0x8];
  DataRef<ItemData> item_80;
  unsigned char unknown_90[0x8];
  DataRef<ItemData> item_98;
  unsigned char unknown_a8[0x8];
  DataRef<ItemData> item_b0;
  unsigned char unknown_c0[0x8];
  DataRef<ItemData> item_c8;
  unsigned char unknown_d8[0x70];
};

static_assert(sizeof(DisposData) == 0x148);

// The text of the hero row at an index of g_hero_ids, or "null".
const char* GetHeroUnknown28(uint8_t index);

struct DisposGroupState {
  bool unknown_00;
  int32_t digit;
  uint8_t hero;
  std::string name;
};

static_assert(sizeof(DisposGroupState) == 0x28);

struct DisposGroup : DataArray<DisposData> {
  [[gnu::always_inline]] void Build() {
    DataArray::Build();

    if (unknown_18 == nullptr) {
      unknown_18 = new DisposGroupState();
    }

    auto* state = static_cast<DisposGroupState*>(unknown_18);
    state->name = key.text;
    state->hero = 0;
    state->unknown_00 = false;
    state->digit = 0;

    // A key ending in a hero text loses it and keeps the hero index.
    const char* name = state->name.c_str();
    if (const char* separator = strchr(name, '_')) {
      for (uint8_t hero = 1; hero <= 8; hero++) {
        if (strcmp(separator + 1, GetHeroUnknown28(hero)) == 0) {
          state->name = state->name.substr(0, separator - name);
          state->hero = hero;
          break;
        }
      }
    }

    // The original keeps reading the old text, freed when it was long.
    const size_t length = strlen(name);
    if (length != 0) {
      const uint32_t digit = static_cast<uint8_t>(name[length - 1]) - '0';
      if (digit <= 9) {
        state->digit = digit;
      }
    }

    for (const DisposData* element : *list) {
      if (element->unknown_3a != 0) {
        state->unknown_00 = true;
        break;
      }
    }
  }

  [[gnu::always_inline]] void Unbuild() {
    delete static_cast<DisposGroupState*>(unknown_18);
    unknown_18 = nullptr;
    DataArray::Unbuild();
  }
};

struct TempleDataState {
  [[gnu::always_inline]] ~TempleDataState() = default;

  std::vector<FlagCondition> conditions;
  std::string transfer;
  std::string trial_cleared;
};

static_assert(sizeof(TempleDataState) == 0x48);

struct TempleData : DataState<TempleDataState> {
  // The state is default initialized, the original stores only the empty
  // strings and vectors.
  void Build() {
    miracle_68.ResolveInline();
    person_78.Resolve();
    gmap_spot_90.Resolve();
    gmap_spot_b8.Resolve();
    items_100.Resolve();
    items_130.Resolve();

    if (state == nullptr) {
      state = new TempleDataState;
    }

    for (FlagCondition& condition : state->conditions) {
      condition.Clear();
    }

    state->conditions.clear();
    const size_t count = conditions.count;

    for (size_t i = 0; i < count; ++i) {
      state->conditions.emplace_back(conditions.lists[i]);
    }

    if (gmap_spot_90.data_ != nullptr && gmap_spot_b8.data_ != nullptr) {
      state->transfer = util::Format("神殿_転移_%s", key.text);
    }

    state->trial_cleared = util::Format("神殿_試練_%s_達成", key.text);
  }

  unsigned char unknown_20[0x10];
  NameListArray conditions;
  unsigned char unknown_40[0x28];
  DataRef<MiracleData> miracle_68;
  DataRef<PersonData> person_78;
  unsigned char unknown_88[0x8];
  DataRef<GmapSpotData> gmap_spot_90;
  unsigned char unknown_a0[0x18];
  DataRef<GmapSpotData> gmap_spot_b8;
  unsigned char unknown_c8[0x38];
  DataRefList<ItemData> items_100;
  unsigned char unknown_110[0x20];
  DataRefList<ItemData> items_130;
};

static_assert(sizeof(TempleData) == 0x140);

struct CmdBtlPartyMemberData : DataState<FlagConditionList> {
  void Build() {
    person_20.ResolveInline();
    items_30.ResolveInline();
    skills_40.ResolveInline();

    if (state == nullptr) {
      state = new FlagConditionList();
    }

    state->Assign(conditions);
  }

  DataRef<PersonData> person_20;
  DataRefList<ItemData> items_30;
  DataRefList<SkillData> skills_40;
  NameListArray conditions;
  unsigned char unknown_60[0x8];
};

static_assert(sizeof(CmdBtlPartyMemberData) == 0x68);

struct TutorialDataState {
  PrefixedLabel label;
  FlagCondition conditions;
  FlagCondition alternative_conditions;
};

static_assert(sizeof(TutorialDataState) == 0x88);

struct TutorialData : DataState<TutorialDataState> {
  void Build() {
    if (state == nullptr) {
      state = new TutorialDataState();
    }

    if (is_labeled) {
      state->label.Set(key.text, "注目");
    }
    else {
      state->label.Clear();
    }

    state->conditions.Clear();
    state->alternative_conditions.Clear();
    FlagCondition& chosen = is_alternative ? state->alternative_conditions :
      state->conditions;
    chosen.Set(conditions);
  }

  unsigned char unknown_20[0x40];
  bool is_alternative;
  unsigned char unknown_61[0x2];
  bool is_labeled;
  unsigned char unknown_64[0x4];
  NameList conditions;
};

static_assert(sizeof(TutorialData) == 0x78);

// The group keeps an empty marker, created on build and freed first on unbuild.
struct TutorialGroupState {};

struct TutorialGroup : DataArray<TutorialData> {
  [[gnu::always_inline]] void Build() {
    DataArray::Build();

    if (unknown_18 == nullptr) {
      unknown_18 = new TutorialGroupState();
    }
  }

  [[gnu::always_inline]] void Unbuild() {
    delete static_cast<TutorialGroupState*>(unknown_18);
    unknown_18 = nullptr;
    DataArray::Unbuild();
  }
};

struct MiracleDataState {
  [[gnu::always_inline]] ~MiracleDataState() = default;

  int32_t unknown_00;
  SkillKey skill_keys[3];

  // The first list stays empty, each next one adds the next skill.
  Unit::SkillList skill_lists[4];

  int32_t unknown_190;
  int32_t unknown_194;
  int32_t unknown_198;
  int32_t unknown_19c;
  int32_t unknown_1a0;
  int32_t unknown_1a4;
  int32_t unknown_1a8;
  int32_t unknown_1ac;
};

static_assert(sizeof(MiracleDataState) == 0x1b0);

struct MiracleData : DataState<MiracleDataState> {
  inline void Build();

  unsigned char unknown_20[0x18];
  DataRef<ExteriorData> exterior_38;
  DataRef<ExteriorData> exterior_48;
  unsigned char unknown_58[0x10];
  DataRef<SkillData> skill_68;
  uint16_t unknown_78;
  unsigned char unknown_7a[0x6];
  DataRef<SkillData> skill_80;
  uint16_t unknown_90;
  unsigned char unknown_92[0x6];
  DataRef<SkillData> skill_98;
  uint16_t unknown_a8;
  unsigned char unknown_aa[0x6];
};

static_assert(sizeof(MiracleData) == 0xb0);

struct VectorPair {
  std::vector<const void*> first;
  std::vector<const void*> second;
};

// The prefixes join the name of the spot to the name of each spot at 0xb8.
struct GmapSpotDataState {
  [[gnu::always_inline]] ~GmapSpotDataState() = default;

  FlagCondition condition;
  std::vector<std::string> prefixes;
  std::vector<HashedString> prefix_keys;
};

static_assert(sizeof(GmapSpotDataState) == 0x60);

struct GmapSpotData : DataState<GmapSpotDataState> {
  // The keys point into the strings, a reallocation moves the short ones.
  void Build() {
    battle_field_60.Resolve();
    gmap_spots_88.Resolve();
    gmap_spots_98.Resolve();
    gmap_spots_a8.Resolve();
    gmap_spots_b8.Resolve();

    if (state == nullptr) {
      state = new GmapSpotDataState();
    }

    state->condition.Set(conditions);

    for (const DataRef<GmapSpotData>& reference : gmap_spots_b8) {
      state->prefixes.push_back(
        util::Format("%s_%s_", key.text, reference.data_->key.text)
      );
      state->prefix_keys.push_back(
        HashedString(state->prefixes.back().c_str())
      );
    }
  }

  unsigned char unknown_20[0x40];
  DataRef<BattleFieldData> battle_field_60;
  unsigned char unknown_70[0x8];
  NameList conditions;
  DataRefList<GmapSpotData> gmap_spots_88;
  DataRefList<GmapSpotData> gmap_spots_98;
  DataRefList<GmapSpotData> gmap_spots_a8;
  DataRefList<GmapSpotData> gmap_spots_b8;
  unsigned char unknown_c8[0x40];
};

static_assert(sizeof(GmapSpotData) == 0x108);

struct HubFacilityOpenDataState {
  [[gnu::always_inline]] ~HubFacilityOpenDataState() = default;

  std::string flag;
  FlagConditionList conditions;
};

static_assert(sizeof(HubFacilityOpenDataState) == 0x48);

struct HubFacilityOpenData : DataState<HubFacilityOpenDataState> {
  // A single name is appended as is, more names are joined, each followed by
  // a comma, and appended as the decimal hash of the joined text. The
  // original hashes the size of that text, which holds no null.
  void Build() {
    if (state == nullptr) {
      state = new HubFacilityOpenDataState();
    }

    state->conditions.Assign(conditions_38);
    std::string flag =
      "拠点_開示済_" + std::string(unknown_20 != nullptr ? unknown_20 : "");

    if (unknown_28.count == 1) {
      const char* name = unknown_28.names[0];
      flag += "_" + std::string(name != nullptr ? name : "");
    }
    else if (unknown_28.count != 0) {
      std::string joined;

      for (size_t i = 0; i < unknown_28.count; ++i) {
        const char* name = unknown_28.names[i];
        const std::string part(name != nullptr ? name : "");
        const char* part_data = part.data();
        const size_t part_size = part.size();
        [[clang::noinline]] joined.append(part_data, part_size);
        [[clang::noinline]] joined.append(",", 1);
      }

      const uint64_t hash = HashString(
        joined.c_str(), static_cast<int>(joined.size())
      );
      flag += "_" + std::to_string(hash);
    }

    state->flag = flag;
  }

  const char* unknown_20;
  NameList unknown_28;
  NameListArray conditions_38;
  unsigned char unknown_48[0x8];
};

static_assert(sizeof(HubFacilityOpenData) == 0x50);

struct BelongData : DataState<FlagConditionList> {
  void Build() {
    belong_48.ResolveInline();

    if (state == nullptr) {
      state = new FlagConditionList();
    }

    state->Assign(conditions);
  }

  unsigned char unknown_20[0x18];
  NameListArray conditions;
  DataRef<BelongData> belong_48;
};

static_assert(sizeof(BelongData) == 0x58);

struct RelianceTalkDataState {
  [[gnu::always_inline]] ~RelianceTalkDataState() = default;

  PrefixedLabel message;
  PrefixedLabel unknown_28;
  std::string unknown_50;
  const RelianceTalkData* talk;
  unsigned char unknown_70[0x20];
  FlagCondition conditions;

  // One condition for each person at 0x48, that the person joined.
  FlagConditionList joined;

  uint32_t unknown_f0;
  uint32_t unknown_f4;
};

static_assert(sizeof(RelianceTalkDataState) == 0xf8);

struct RelianceTalkData : DataState<RelianceTalkDataState> {
  inline void Build();

  DataRef<PersonData> person_20;
  DataRef<PersonData> person_30;
  uint8_t rank;
  uint8_t unknown_41;
  uint8_t unknown_42;
  uint8_t unknown_43;
  uint8_t unknown_44;
  unsigned char unknown_45[0x3];
  DataRefList<PersonData> persons_48;
  NameList conditions_58;
  unsigned char unknown_68[0x20];
};

static_assert(sizeof(RelianceTalkData) == 0x88);

struct RecallLabelDataEntry {
  unsigned char unknown_00[0x10];
  std::string unknown_10;
};

struct RecallLabelDataState {
  [[gnu::always_inline]] ~RecallLabelDataState() = default;

  int32_t unknown_00 = -1;
  uint64_t unknown_08;
  const Data* owner;
  uint64_t unknown_18;
  uint64_t unknown_20;
  FlagCondition condition;
  PrefixedLabel label;
  std::vector<const void*> unknown_80;
  std::vector<const void*> unknown_98;
  std::vector<RecallLabelDataEntry> unknown_b0;
  std::unordered_map<uint64_t, const void*> unknown_c8;
  bool has_mv;
};

static_assert(sizeof(RecallLabelDataState) == 0xf8);

struct RecallLabelData : DataState<RecallLabelDataState> {
  void Build() {
    recall_label_28.Resolve();
    persons_78.Resolve();

    if (state == nullptr) {
      state = new RecallLabelDataState();
    }

    state->owner = this;
    state->condition.Set(conditions);
    state->unknown_80.clear();
    state->unknown_98.clear();
    state->unknown_b0.clear();
    state->unknown_c8.clear();

    if (unknown_20 != nullptr && std::strstr(unknown_20, "MV") != nullptr) {
      state->has_mv = true;
    }
  }

  const char* unknown_20;
  DataRef<RecallLabelData> recall_label_28;
  NameList conditions;
  unsigned char unknown_48[0x30];
  DataRefList<PersonData> persons_78;
  unsigned char unknown_88[0x18];
};

static_assert(sizeof(RecallLabelData) == 0xa0);

struct VariableDataEntry {
  gmap::GmapTime time;
  FlagConditionList conditions;
  uint32_t unknown_40;
};

static_assert(sizeof(VariableDataEntry) == 0x48);

struct VariableDataState {
  HashedString unknown_00;
  std::vector<VariableDataEntry> unknown_10;
};

static_assert(sizeof(VariableDataState) == 0x28);

struct VariableData;

// Pushes the entry of the row, timed at its date or else at the default
// clock time, and skips a row with neither a date nor conditions.
void AddVariableEntry(
  std::vector<VariableDataEntry>& entries, const VariableData& row
);

struct VariableData : DataState<VariableDataState> {
  void Build() {
    if (state == nullptr) {
      state = new VariableDataState();
    }

    state->unknown_00 = HashedString();
    state->unknown_10.clear();
    state->unknown_00 = HashedString(unknown_20);
    AddVariableEntry(state->unknown_10, *this);
  }

  const char* unknown_20;
  unsigned char unknown_28[0x28];
  NameListArray conditions_50;
  uint16_t year;
  uint8_t month;
  uint8_t day;

  // The hour times 100 plus the minute.
  uint16_t hour_minute;

  uint8_t unknown_66;
};

static_assert(sizeof(VariableData) == 0x68);

template<>
inline constexpr bool kInlineFirstEmplace<VariableData> = false;

extern const char* g_camera_work_default;
[[gnu::visibility("default")]] extern const char* const
  g_null_camera_work_name;

struct FacilitySceneCameraWorkDataState {
  struct CameraEntry {
    const FacilitySceneCameraData* camera;
    const char* const* name_80;
    const char* const* name_90;
  };

  struct TimedName {
    const char* name;
    float time;
  };

  FacilitySceneCameraWorkDataState() : has_cameras(false) {}

  ~FacilitySceneCameraWorkDataState() {
    unknown_08.clear();
    unknown_20.clear();
  }

  bool has_cameras;
  std::vector<CameraEntry> unknown_08;
  std::vector<TimedName> unknown_20;
};

static_assert(sizeof(FacilitySceneCameraWorkDataState) == 0x38);

struct FacilitySceneCameraWorkData
  : DataState<FacilitySceneCameraWorkDataState> {
  void Build() {
    camera_20.Resolve();
    camera_motion_40.ResolveInline();
    camera_50.Resolve();
    cameras_70.ResolveInline();

    if (state == nullptr) {
      state = new FacilitySceneCameraWorkDataState();
    }

    auto Equals = [](const char* left, const char* right) {
      if (left == nullptr || right == nullptr) {
        return left == right;
      }

      return std::strcmp(left, right) == 0;
    };

    if (cameras_70.size() != 0) {
      state->has_cameras = true;

      for (size_t i = 0; i < cameras_70.size(); ++i) {
        const char* const* p80 = Equals(
          names_80.names[i], g_camera_work_default
        )
          ? &g_null_camera_work_name
          : &names_80.names[i];
        const char* const* p90 = Equals(
          names_90.names[i], g_camera_work_default
        )
          ? &g_null_camera_work_name
          : &names_90.names[i];
        state->unknown_08.push_back({cameras_70[i].data_, p80, p90});
      }
    }

    for (size_t i = 0; i < names_a8.count; ++i) {
      state->unknown_20.push_back({names_a8.names[i], floats_b8.values[i]});
    }
  }

  DataRef<FacilitySceneCameraData> camera_20;
  unsigned char unknown_30[0x10];
  DataRef<FacilitySceneCameraMotionData> camera_motion_40;
  DataRef<FacilitySceneCameraData> camera_50;
  unsigned char unknown_60[0x10];
  DataRefList<FacilitySceneCameraData> cameras_70;
  NameList names_80;
  NameList names_90;
  unsigned char unknown_a0[0x8];
  NameList names_a8;
  NumberList<float> floats_b8;
  unsigned char unknown_c8[0x8];
};

static_assert(sizeof(FacilitySceneCameraWorkData) == 0xd0);

// Cleared on destruction without being released.
struct LessonHandle {
  ~LessonHandle() {
    value = nullptr;
  }

  const JobData* value;
};

struct LessonDataState {
  std::string unknown_00;
  LessonHandle unknown_18;
};

static_assert(sizeof(LessonDataState) == 0x20);

// The first job whose class change conditions hold the flag, or null.
const JobData* GetJobFromClassChangeCondition(const char* const& name);

struct LessonData : DataState<LessonDataState> {
  void Build() {
    person_38.Resolve();
    battle_field_58.Resolve();
    item_70.Resolve();

    if (state == nullptr) {
      state = new LessonDataState();
    }

    state->unknown_00 = util::Format(
      "%s_%s", "拠点_稽古_達成", StripPrefix(key.text)
    );

    state->unknown_18.value = GetJobFromClassChangeCondition(unknown_80);
  }

  unsigned char unknown_20[0x18];
  DataRef<PersonData> person_38;
  unsigned char unknown_48[0x10];
  DataRef<BattleFieldData> battle_field_58;
  unsigned char unknown_68[0x8];
  DataRef<ItemData> item_70;
  const char* unknown_80;
  unsigned char unknown_88[0x8];
};

static_assert(sizeof(LessonData) == 0x90);

struct CalendarDetailData : Data {
  void Build() {
    training_58.Resolve();
    thermae_68.Resolve();
    cooking_78.Resolve();
    drama_88.Resolve();
  }

  unsigned char unknown_18[0x40];
  DataRef<TrainingData> training_58;
  DataRef<ThermaeData> thermae_68;
  DataRef<CookingData> cooking_78;
  DataRef<DramaData> drama_88;
  unsigned char unknown_98[0xa8];
};

static_assert(sizeof(CalendarDetailData) == 0x140);

struct FacilitySceneCharacterMotionData : Data {
  // Non positive values fall back to -1.
  void Build() {
    if (unknown_38 <= 0.0f) {
      unknown_38 = -1.0f;
    }

    if (unknown_3c <= 0.0f) {
      unknown_3c = -1.0f;
    }
  }

  unsigned char unknown_18[0x20];
  float unknown_38;
  float unknown_3c;
  unsigned char unknown_40[0x8];
};

static_assert(sizeof(FacilitySceneCharacterMotionData) == 0x48);

struct GmapTroopData : Data {
  void Build() {
    shop_48.Resolve();
    battle_field_30.Resolve();
    persons_88.Resolve();
    persons_98.Resolve();
    gmap_encount_a8.Resolve();
    gmap_encount_b8.Resolve();
    items_58.Resolve();
  }

  unsigned char unknown_18[0x18];
  DataRef<BattleFieldData> battle_field_30;
  unsigned char unknown_40[0x8];
  DataRef<ShopGroup> shop_48;
  DataRefList<ItemData> items_58;
  unsigned char unknown_68[0x20];
  DataRefList<PersonData> persons_88;
  DataRefList<PersonData> persons_98;
  DataRef<GmapEncountData> gmap_encount_a8;
  DataRef<GmapEncountData> gmap_encount_b8;
};

static_assert(sizeof(GmapTroopData) == 0xc8);

struct CmdBtlPartySettingData : Data {
  void Build() {
    field_28.Resolve();
    persons_48.Resolve();
    party_member_58.Resolve();
    party_member_68.Resolve();
  }

  unsigned char unknown_18[0x10];
  DataRef<CmdBtlFieldData> field_28;
  unsigned char unknown_38[0x10];
  DataRefList<PersonData> persons_48;
  DataRef<CmdBtlPartyMemberDataArray> party_member_58;
  DataRef<CmdBtlPartyMemberDataArray> party_member_68;
  unsigned char unknown_78[0x30];
};

static_assert(sizeof(CmdBtlPartySettingData) == 0xa8);

struct TerrainDataState {
  [[gnu::always_inline]] ~TerrainDataState() = default;

  Unit::SkillList skill_lists[5];
  FlagCondition conditions;

  // Set when the row names either label.
  bool labeled;

  HashedString label_140;
  HashedString label_148;

  // 0 for the kind 1, 1 for the kind 2 and 9 for the others.
  uint8_t mode;
};

static_assert(sizeof(TerrainDataState) == 0x240);

struct TerrainData : DataState<TerrainDataState> {
  inline void Build();

  unsigned char unknown_20[0x8];
  DataRef<TerrainCost> cost_28;
  unsigned char unknown_38[0x2];
  uint8_t kind;
  unsigned char unknown_3b[0x7];
  int8_t unknown_42[3];
  unsigned char unknown_45[0x9];
  int16_t unknown_4e[9];
  DataRefList<ItemData> items_60;
  unsigned char unknown_70[0x8];
  DataRef<TerrainData> terrain_78;
  DataRefList<SkillData> skills_88;
  DataRefList<SkillData> skills_98;
  DataRefList<SkillData> skills_a8;
  DataRef<SkillData> skill_b8;
  unsigned char unknown_c8[0x10];
  uint8_t flags;
  unsigned char unknown_d9[0x7];
  DataRefList<SkillData> skills_e0;
  unsigned char unknown_f0[0x8];
  DataRefList<TerrainData> terrains_f8;
  DataRef<SkillData> skill_108;
  NameList conditions_118;
  DataRef<TerrainData> terrain_128;
  unsigned char unknown_138[0x8];
  const char* label_140;
  const char* label_148;
  unsigned char unknown_150[0x50];
};

static_assert(sizeof(TerrainData) == 0x1a0);

struct DiffData : Data {
  void Build() {
    skills_20.Resolve();
    skill_lists_40.Resolve();
    items_30.Resolve();
    skills_50.Resolve();
    skill_lists_70.Resolve();
    items_60.Resolve();
    skills_80.Resolve();
    skill_lists_a0.Resolve();
    items_90.Resolve();
  }

  unsigned char unknown_18[0x8];
  DataRefList<SkillData> skills_20;
  DataRefList<ItemData> items_30;
  DataRefLists<SkillData> skill_lists_40;
  DataRefList<SkillData> skills_50;
  DataRefList<ItemData> items_60;
  DataRefLists<SkillData> skill_lists_70;
  DataRefList<SkillData> skills_80;
  DataRefList<ItemData> items_90;
  DataRefLists<SkillData> skill_lists_a0;
};

static_assert(sizeof(DiffData) == 0xb0);

// The skill sets a skill links to, filled once all skills are built.
struct SkillLink {
  [[gnu::always_inline]] ~SkillLink() = default;

  unsigned char unknown_00[0x20];
  Unit::SkillList unknown_20[8];
  std::vector<Unit::SkillList> required;
  std::vector<Unit::SkillList> blocked;
  // Checked against a second list, such as the skills of a partner.
  std::vector<Unit::SkillList> partner_required;
  std::vector<Unit::SkillList> partner_blocked;
  std::vector<Unit::SkillList> unknown_380;
  std::vector<Unit::SkillList> unknown_398;
  std::vector<const void*> unknown_3b0;
  std::vector<const void*> unknown_3c8;
  std::vector<const void*> unknown_3e0;
  std::vector<const void*> unknown_3f8;
  std::vector<const void*> unknown_410;
  uint16_t unknown_428;
  unsigned char unknown_42a[0x2e];
  // Set on the combat arts with a range that a weapon grants.
  uint8_t unknown_458;
  unsigned char unknown_459[0x9];
  uint8_t mode;
  unsigned char unknown_463[0xd];
  std::string unknown_470;
};

static_assert(sizeof(SkillLink) == 0x488);

struct SkillData : DataState<SkillLink> {
  void Build() {
    skills_1f0.Resolve();
    skills_200.Resolve();
    skill_210.Resolve();
    skill_220.Resolve();
    item_238.Resolve();
    job_248.Resolve();
    range_258.Resolve();
    range_268.Resolve();
    skill_138.Resolve();
    skill_280.Resolve();
    terrains_290.Resolve();
    skill_lists_88.Resolve();
    skill_lists_98.Resolve();
    skill_a8.Resolve();
    skill_lists_b8.Resolve();
    skill_lists_c8.Resolve();
    person_2a0.Resolve();
    skill_motion_328.Resolve();
    skill_motion_338.Resolve();
    skill_2b8.Resolve();
    item_2c8.Resolve();
    item_2e0.Resolve();

    if (state == nullptr) {
      state = new SkillLink();
    }
  }

  unsigned char unknown_20[0x30];
  const char* unknown_50;
  unsigned char unknown_58[0x10];
  uint8_t kind;
  uint8_t has_range;
  unsigned char unknown_6a[0x9];
  uint8_t unknown_73;
  unsigned char unknown_74[0x14];
  DataRefLists<SkillData> skill_lists_88;
  DataRefLists<SkillData> skill_lists_98;
  DataRef<SkillData> skill_a8;
  DataRefLists<SkillData> skill_lists_b8;
  DataRefLists<SkillData> skill_lists_c8;
  unsigned char unknown_d8[0x22];
  uint8_t category;
  unsigned char unknown_fb[0x3d];
  DataRef<SkillData> skill_138;
  unsigned char unknown_148[0xa8];
  DataRefList<SkillData> skills_1f0;
  DataRefList<SkillData> skills_200;
  DataRef<SkillData> skill_210;
  DataRef<SkillData> skill_220;
  unsigned char unknown_230[0x8];
  DataRef<ItemData> item_238;
  DataRef<JobData> job_248;
  DataRef<RangeGroup> range_258;
  DataRef<RangeGroup> range_268;
  unsigned char unknown_278[0x8];
  DataRef<SkillData> skill_280;
  DataRefList<TerrainData> terrains_290;
  DataRef<PersonData> person_2a0;
  unsigned char unknown_2b0[0x8];
  DataRef<SkillData> skill_2b8;
  DataRef<ItemData> item_2c8;
  unsigned char unknown_2d8[0x8];
  DataRef<ItemData> item_2e0;
  unsigned char unknown_2f0[0x38];
  DataRef<SkillMotion> skill_motion_328;
  DataRef<SkillMotion> skill_motion_338;
  unsigned char unknown_348[0x40];
};

static_assert(sizeof(SkillData) == 0x388);

// The skill lists of a job, built from its row.
struct JobLink {
  [[gnu::always_inline]] ~JobLink() = default;

  Unit::SkillList skill_lists[10];
  std::vector<const void*> unknown_3c0;
  std::vector<const void*> unknown_3d8;
  FlagConditionList conditions_3f0;
  FlagConditionList conditions_420;
  unsigned char unknown_450[0x8];
  // A job with a mount keeps its mounted form.
  const void* mount;
};

static_assert(sizeof(JobLink) == 0x460);

struct JobData : DataState<JobLink> {
  inline void Build();

  unsigned char unknown_20[0x18];
  DataRef<RelianceOffsetGroup> reliance_offset_38;
  unsigned char unknown_48[0x8];
  DataRef<JobData> dismounted_50;
  unsigned char unknown_60[0x8];
  DataRef<RideData> ride_68;
  unsigned char unknown_78[0x8];
  DataRefList<ItemData> items_80;
  DataRefList<SkillData> skills_90;
  DataRefList<SkillData> skills_a0;
  DataRefList<SkillData> skills_b0;
  DataRefList<SkillData> skills_c0;
  DataRefList<SkillData> skills_d0;
  DataRefList<SkillData> skills_e0;
  DataRefList<SkillData> skills_f0;
  DataRefList<SkillData> skills_100;
  DataRef<DiffData> diff_110;
  unsigned char unknown_120[0x6e];
  // The level of each proficiency, a negative one has none.
  int8_t proficiencies[13];
  unsigned char unknown_19b[0x1d];
  NameListArray conditions_1b8;
  NameListArray conditions_1c8;
  DataRef<ItemData> item_1d8;
  DataRefList<PersonData> persons_1e8;
  unsigned char unknown_1f8[0x10];
  DataRef<ItemData> item_208;
  unsigned char unknown_218[0x18];
};

static_assert(sizeof(JobData) == 0x230);

// The icon of an item, named by the row or by its kind and type.
struct ItemIcon {
  ItemIcon() = default;
  explicit ItemIcon(const ItemData* data);

  std::string name;
};

struct ItemLinkEntry {
  std::vector<const void*> unknown_00;
  unsigned char unknown_18[0x20];
};

// The skills an item grants, built from its row.
struct ItemLink {
  [[gnu::always_inline]] ~ItemLink() = default;

  UnitItem item;
  Unit::SkillList skill_lists[5];
  // Each byte of the row that is set, its index and its value above it.
  std::vector<uint16_t> unknown_1e8;
  const ItemData* unknown_200;
  uint32_t unknown_208;
  uint32_t unknown_20c;
  std::vector<ItemLinkEntry> unknown_210;
  uint32_t unknown_228;
  ItemIcon icon;
  // The magic of a spell, 1 black, 2 white, 3 dark and 4 Kunlun.
  uint8_t magic;
  uint64_t unknown_250;
  uint64_t unknown_258;
  uint32_t unknown_260;
  std::string unknown_268;
};

static_assert(sizeof(ItemLink) == 0x280);

struct ItemData : DataState<ItemLink> {
  inline void Build();

  unsigned char unknown_20[0x28];
  uint8_t kind;
  uint8_t type;
  unsigned char unknown_4a[0x14];
  uint8_t unknown_5e;
  uint8_t unknown_5f;
  unsigned char unknown_60[0x3];
  uint8_t unknown_63[8];
  unsigned char unknown_6b[0x2d];
  DataRefList<SkillData> skills_98;
  DataRefList<SkillData> skills_a8;
  DataRef<SkillData> skill_b8;
  DataRefList<SkillData> skills_c8;
  DataRefList<SkillData> skills_d8;
  DataRefList<SkillData> skills_e8;
  DataRefList<SkillData> skills_f8;
  DataRef<ItemData> item_108;
  uint32_t unknown_118;
  uint32_t unknown_11c;
  DataRef<ItemData> item_120;
  DataRef<ItemData> item_130;
  unsigned char unknown_140[0x11];
  uint8_t unknown_151;
  unsigned char unknown_152[0x6];
  DataRef<ItemData> item_158;
  unsigned char unknown_168[0x8];
  DataRef<LotteryGroup> lottery_170;
  DataRefList<CategoryData> categories_180;
  unsigned char unknown_190[0x30];
  const char* icon;
};

static_assert(sizeof(ItemData) == 0x1c8);

// An item held while a game variable has the expected value.
struct PersonLinkItem {
  const ItemData* item;
  FlagCondition::Term condition;
};

struct PersonLink {
  [[gnu::always_inline]] ~PersonLink() = default;

  Unit::SkillList skill_lists[7];

  // A bit for each item of the items at 0xc8.
  uint32_t item_bits[64];

  std::vector<LearnData*> learns;
  std::unordered_map<uint64_t, LearnData*, LocalHash<uint64_t>> learns_by_skill;

  // The keys of the game variables of the person, a prefix joined to the name
  // of the row past its first underscore.
  PrefixedLabel met;
  PrefixedLabel joined;
  PrefixedLabel dead;
  PrefixedLabel vanished;
  PrefixedLabel disclosed;
  PrefixedLabel lost;
  PrefixedLabel recruited;
  PrefixedLabel bereaved;
  PrefixedLabel hostile;
  PrefixedLabel acted;
  PrefixedLabel costume;
  PrefixedLabel inherited;
  PrefixedLabel gifted;
  PrefixedLabel fast_travel;
  PrefixedLabel bond_count;
  PrefixedLabel gift_count;
  PrefixedLabel negotiated;

  PrefixedLabel unknown_688;
  std::vector<const void*> unknown_6b0;
  std::vector<const JobData*> jobs_6c8;
  std::vector<const JobData*> jobs_6e0;
  const PersonData* person;
  std::vector<PersonLinkItem> items;
};

static_assert(sizeof(PersonLink) == 0x718);

struct PersonData : DataState<PersonLink> {
  inline void Build();

  unsigned char unknown_20[0x8];
  const char* unknown_28;
  unsigned char unknown_30[0x8];
  DataRef<JobData> job_38;
  DataRefList<JobData> jobs_48;
  DataRefList<JobData> jobs_58;
  DataRef<RideData> ride_68;
  DataRefList<ItemData> items_78;
  DataRefList<LearnGroup> learns_88;
  DataRefList<SkillData> skills_98;
  DataRefList<SkillData> skills_a8;
  DataRefList<ItemData> items_b8;
  DataRefList<ItemData> items_c8;
  DataRefList<SkillData> skills_d8;
  DataRefList<SkillData> skills_e8;
  DataRefList<SkillData> skills_f8;
  DataRef<RelianceData> reliance_108;
  DataRef<ProfileData> profile_118;
  DataRef<GrowthListArray> growth_128;
  DataRef<DiffData> diff_138;
  DataRef<BelongData> belong_148;
  DataRef<RideData> ride_158;
  DataRefList<ItemData> items_168;
  DataRefList<ItemData> items_178;
  DataRef<LotteryGroup> lottery_188;
  DataRefList<ItemData> items_198;

  // The condition of each of the items at 0x198, when both counts match.
  NameList conditions_1a8;

  // Picks the system skill of the origin of the person, from the underworld,
  // phantom, electronic, wild, livestock, or a bonus that also takes the
  // underworld one.
  uint8_t origin;

  unsigned char unknown_1b9[0xaf];
  DataRef<PersonData> person_268;
  unsigned char unknown_278[0x8];
  DataRef<VariationData> variation_280;
  DataRef<AssetTableData> asset_table_290;
  unsigned char unknown_2a0[0x10];
  DataRef<PersonData> person_2b0;
};

static_assert(sizeof(PersonData) == 0x2c0);

struct FacilityDialogueState {
  uint64_t key;
  uint64_t key_swapped;
  FlagCondition conditions;
  std::string message_first;
  std::string message_second;
};

static_assert(sizeof(FacilityDialogueState) == 0x70);

struct FacilityDialogueData : DataState<FacilityDialogueState> {
  inline void Build();

  // Hashes the kind name followed by both texts.
  static uint64_t MakeKey(
    uint8_t kind, const vstring& first, const vstring& second);

  // Spells MID_SV_<kind>_<first>_<second>_m01_01, or m01_02 for the second.
  void GetMessageId(std::string& out, bool first) const;

  // Indexes whole, Meal, Thermae, Serve, ArenaTrain and StageWatch.
  uint8_t kind;
  unsigned char unknown_21[0x7];
  DataRef<PersonData> person_28;
  vstring unknown_38;
  DataRef<PersonData> person_40;
  vstring unknown_50;
  NameList conditions_58;
  unsigned char unknown_68[0x8];
};

static_assert(sizeof(FacilityDialogueData) == 0x70);

// The file holds the text of an argument, the build parses it in place.
union AICommandArg {
  const char* text;
  Unit::SequenceArg arg;
};

struct AICommandData : Data {
  void Build() {
    Parse(arg_28);
    Parse(arg_30);
  }

  unsigned char unknown_18[0x10];
  AICommandArg arg_28;
  AICommandArg arg_30;
  unsigned char unknown_38[0x8];

private:
  [[gnu::always_inline]] static void Parse(AICommandArg& argument) {
    std::string_view text;

    if (argument.text != nullptr) {
      text = std::string_view(argument.text);
    }

    argument.arg.Set(text);
  }
};

static_assert(sizeof(AICommandData) == 0x40);

struct GmapDispatchDungeonData : Data {
  inline void Build();

  unsigned char unknown_18[0x8];
  DataRef<ItemData> item_20;
  unsigned char unknown_30[0x8];
};

static_assert(sizeof(GmapDispatchDungeonData) == 0x38);

// The layout comes from the inlined destructor of the unbuild, the build that
// fills it is out of line.
struct TimelineDataState {
  [[gnu::always_inline]] ~TimelineDataState() = default;

  struct VectorPair {
    std::vector<const void*> first;
    std::vector<const void*> second;
  };

  unsigned char unknown_00[0x20];
  bool unknown_20;
  // The index in g_hero_indices of the hero the row names, 0 for none.
  uint8_t hero;
  unsigned char unknown_22[0xe];
  std::vector<const void*> unknown_30;
  std::string unknown_48;
  int16_t year;
  int16_t month;
  int16_t day;
  unsigned char unknown_66[0xa];
  std::vector<const void*> unknown_70;
  std::vector<const void*> unknown_88;
  std::vector<const void*> unknown_a0;
  std::vector<const void*> unknown_b8;
  std::vector<const void*> unknown_d0;
  std::vector<std::vector<const void*>> unknown_e8;
  std::vector<const void*> unknown_100;
  std::vector<const void*> unknown_118;
  std::vector<VectorPair> unknown_130;
  std::vector<const void*> unknown_148;
  std::vector<std::string> unknown_160;
  unsigned char unknown_178[0x8];
  std::vector<const void*> unknown_180;
  std::vector<const void*> unknown_198;
  std::vector<const void*> unknown_1b0;
  std::vector<const void*> unknown_1c8;
  std::string unknown_1e0;
  std::string unknown_1f8;
};

static_assert(sizeof(TimelineDataState) == 0x210);

struct TimelineData : DataState<TimelineDataState> {
  void Build();

  unsigned char unknown_20;
  uint8_t kind;
  unsigned char unknown_22[0x36];
  int8_t unknown_58;
  int8_t unknown_59;
  unsigned char unknown_5a[0x7e];
};

static_assert(sizeof(TimelineData) == 0xd8);

struct TimelineGroup : DataArray<TimelineData> {
  static constexpr uint8_t kKindOpen = 17;
  static constexpr uint8_t kKindClose = 18;

  // The rows between an open and its close are marked once all are built.
  [[gnu::always_inline]] void Build() {
    DataArray::Build();
    int open = -1;

    for (TimelineData* element : *list) {
      if (element->kind == kKindClose) {
        if (open >= 1) {
          for (int i = open + 1; i < element->index; ++i) {
            list->at(i)->state->unknown_20 = true;
          }

          open = -1;
        }
      }
      else if (element->kind == kKindOpen && open < 0) {
        open = element->index;
      }
    }
  }
};

// The rows of kind 10, in file order, gathered by the file build.
extern std::vector<TimelineData*> g_kind_10_timelines;

namespace {

class RuntimeData {
public:
  // A date before the row of group 2 index 1 is in part 1, then before the
  // row of group 0 index 1 in part 2, then before the row of group 3 index 1
  // in part 0, else in part 3. A missing row or one without a full date
  // counts as passed.
  static uint8_t CalcPartFromYearMonthDay(int year, int month, int day) {
    const std::function<uint32_t(int, int, int)> pack =
      [](int year, int month, int day) {
        return year << 16 | month << 8 | day;
      };

    const auto start = [&pack](int8_t group, int8_t index) -> uint32_t {
      for (const TimelineData* timeline : g_kind_10_timelines) {
        if (timeline->unknown_58 != group || timeline->unknown_59 != index) {
          continue;
        }

        const TimelineDataState* state = timeline->state;

        if (state->year * state->month * state->day == 0) {
          return 0;
        }

        return pack(state->year, state->month, state->day);
      }

      return 0;
    };

    const uint32_t date = pack(year, month, day);

    if (date < start(2, 1)) {
      return 1;
    }

    if (date < start(0, 1)) {
      return 2;
    }

    if (date < start(3, 1)) {
      return 0;
    }

    return 3;
  }
};

}

struct RangeData : Data {
  unsigned char unknown_18[0x18];
};

static_assert(sizeof(RangeData) == 0x30);

struct RangeGroup;

struct RangeConst {};

namespace {

// The cells a range covers for one kind of its group, turned a number of
// quarter turns.
class RangeMap : public RangeConst {
public:
  virtual ~RangeMap() = default;

  void Set(const RangeGroup* group, int kind);
  void Rotate(int turns);

private:
  struct Cell {
    int8_t x;
    int8_t z;
    uint8_t unknown_2;
  };

  std::vector<Cell> cells_;
  unsigned char unknown_20_[0x10];
};

static_assert(sizeof(RangeMap) == 0x30);

}

struct RangeGroupState {
  [[gnu::always_inline]] ~RangeGroupState() = default;

  static constexpr int kTurnCount = 4;
  static constexpr int kKindCount = 4;

  RangeMap maps[kTurnCount][kKindCount];
};

static_assert(sizeof(RangeGroupState) == 0x300);

struct RangeGroup : DataArray<RangeData> {
  [[gnu::always_inline]] void Build() {
    DataArray::Build();
    auto* state = static_cast<RangeGroupState*>(unknown_18);

    if (state == nullptr) {
      state = new RangeGroupState();
      unknown_18 = state;
    }

    for (int kind = 0; kind < RangeGroupState::kKindCount; ++kind) {
      for (int turns = 0; turns < RangeGroupState::kTurnCount; ++turns) {
        RangeMap& map = state->maps[turns][kind];
        map.Set(this, kind);

        if (turns != 0) {
          map.Rotate(turns);
        }
      }
    }
  }

  [[gnu::always_inline]] void Unbuild() {
    delete static_cast<RangeGroupState*>(unknown_18);
    unknown_18 = nullptr;
    DataArray::Unbuild();
  }
};

struct ShopDataEntry {
  const ItemData* item;
  int32_t count;
};

static_assert(sizeof(ShopDataEntry) == 0x10);

struct ShopDataState {
  const ItemData* item;
  std::string label;
  HashedString label_key;
  FlagCondition conditions;
  std::string unknown_60;
  std::vector<ShopDataEntry> entries;
};

static_assert(sizeof(ShopDataState) == 0x90);

struct ShopData : DataState<ShopDataState> {
  inline void Build();

  unsigned char unknown_20[0x8];
  DataRef<ItemData> item_28;
  NameList conditions_38;
  DataRefList<ItemData> items_48;
  ByteList counts_58;
  unsigned char unknown_68[0x8];
};

static_assert(sizeof(ShopData) == 0x70);

// The rows sharing a label form a group, in the order the labels first
// appear. Each group is indexed by the key of the item of its first row.
struct ShopGroupState {
  [[gnu::always_inline]] ~ShopGroupState() = default;

  std::vector<std::vector<ShopData*>> groups;
  std::unordered_map<uint64_t, int32_t> indices;
  uint8_t kind;
  HashedString label_key;
  std::string label;
};

static_assert(sizeof(ShopGroupState) == 0x70);

struct ShopGroup : DataArray<ShopData> {
  [[gnu::always_inline]] inline void Build();

  [[gnu::always_inline]] void Unbuild() {
    delete static_cast<ShopGroupState*>(unknown_18);
    unknown_18 = nullptr;
    DataArray::Unbuild();
  }
};

// Splits a text of the form name(argument) into its parts and points the
// name and the argument into them.
struct AssetTableEntry {
  void Set(const char* text);

  const char* name = nullptr;
  const char* argument = nullptr;
  int32_t argument_hash;
  std::string text;
  std::vector<std::string> parts;
};

static_assert(sizeof(AssetTableEntry) == 0x48);

namespace {

// The flags an asset table row is matched against, a set of name hashes
// spread over 4096 buckets.
class ConditionMap;

// The required and excluded flags of one condition, matched by the function
// the build picks for their counts.
struct AssetTableCondition {
  AssetTableCondition() = default;
  [[gnu::noinline]] AssetTableCondition(const AssetTableCondition&) = default;
  AssetTableCondition(AssetTableCondition&&) noexcept = default;
  AssetTableCondition& operator=(const AssetTableCondition&) = default;
  AssetTableCondition& operator=(AssetTableCondition&&) noexcept = default;
  [[gnu::noinline]] ~AssetTableCondition() = default;

  using Match = bool (AssetTableCondition::*)(const ConditionMap&) const;

  bool HasOne(const ConditionMap& map) const;
  bool HasAll(const ConditionMap& map) const;
  bool HasAllAndNone(const ConditionMap& map) const;
  bool LacksOne(const ConditionMap& map) const;
  bool LacksAll(const ConditionMap& map) const;
  bool Always(const ConditionMap& map) const;

  std::vector<HashedString> required;
  std::vector<HashedString> excluded;
  std::unordered_map<uint64_t, HashedString> required_keys;
  std::unordered_map<uint64_t, HashedString> excluded_keys;
  Match match;
};

static_assert(sizeof(AssetTableCondition) == 0x90);

struct AssetTableDataState {
  using Match = bool (AssetTableDataState::*)(const ConditionMap&) const;

  static constexpr size_t kVariantCount = 9;

  bool MatchAlways(const ConditionMap& map) const;

  // Out of range throws as vector::at does.
  bool MatchFirst(const ConditionMap& map) const {
    const AssetTableCondition& condition = conditions.at(0);
    return (condition.*condition.match)(map);
  }

  // Every condition is evaluated, none short circuits.
  bool MatchAny(const ConditionMap& map) const;

  std::vector<AssetTableCondition> conditions;
  Match match;
  std::vector<std::string> variants[kVariantCount];
  std::vector<HashedString> unknown_100;
  std::vector<AssetTableEntry> entries_118;
  std::vector<AssetTableEntry> entries_130;
  bool unknown_148;
  bool unknown_149;
  bool unknown_14a;
  bool unknown_14b;
  bool unknown_14c;
  bool unknown_14d;
};

static_assert(sizeof(AssetTableDataState) == 0x150);

}

inline bool HasText(const char* text) {
  return text != nullptr && text[0] != '\0';
}

struct AssetTableData : DataState<AssetTableDataState> {
  inline void Build();

  NameListArray conditions_20;
  const char* unknown_30;
  uint8_t unknown_38;
  unsigned char unknown_39[0x7];
  const char* unknown_40[8];
  NameList variants_80;
  const char* unknown_90;
  NameList entries_98;
  NameList entries_a8;
  const char* unknown_b8;
  uint8_t unknown_c0[4];
  unsigned char unknown_c4[0x4];
  const char* unknown_c8;
  uint8_t unknown_d0[4];
  unsigned char unknown_d4[0x4];
  const char* unknown_d8;
  const char* unknown_e0;
  const char* unknown_e8;
  const char* unknown_f0;
  float unknown_f8[4];
  uint8_t unknown_108[3][4];
  uint32_t unknown_114;
  uint8_t unknown_118[15][4];
  unsigned char unknown_154[0x4];
  DataRef<ExteriorData> exterior_158;
  const char* unknown_168;
  NameList unknown_170;
};

static_assert(sizeof(AssetTableData) == 0x180);

}

#pragma GCC visibility pop
