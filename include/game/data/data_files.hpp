#pragma once

#include <algorithm>
#include <cstdint>
#include <memory>
#include <unordered_map>
#include <vector>

#include "game/data/data_types.hpp"
#include "game/game_mode_data.hpp"
#include "game/map/map_random.hpp"
#include "game/singleton_data_file.hpp"
#include "game/util/format.hpp"
#include "nn/util/string_util.hpp"

#pragma GCC visibility push(hidden)

namespace game {

#define GAME_DATA_FILE(T, U, V) \
  class T : public SingletonDataFile<T, U, V> {};
#define GAME_DATA_FILE_CUSTOM(T, U, V)
#include "game/singleton/singleton_data_files.inc"
#undef GAME_DATA_FILE_CUSTOM
#undef GAME_DATA_FILE

// Files indexing their items by the short name and alias hashes.
#define GAME_INDEXED_DATA_FILE(T, U) \
  class T : public SingletonDataFile<T, U, U> { \
  protected: \
    void OnBuild() override; \
    void OnUnbuild() override {} \
  };
GAME_INDEXED_DATA_FILE(LegionFile, LegionData)
GAME_INDEXED_DATA_FILE(BattleFieldFile, BattleFieldData)
GAME_INDEXED_DATA_FILE(GmapSpotFile, GmapSpotData)
GAME_INDEXED_DATA_FILE(SideStoryFile, SideStoryData)
GAME_INDEXED_DATA_FILE(RecommendFile, RecommendData)
#undef GAME_INDEXED_DATA_FILE

class ExteriorFile : public SingletonDataFile<
  ExteriorFile, ExteriorData, ExteriorData
> {
public:
  // The instance is unloaded before the data file base unloads itself.
  ~ExteriorFile() override {
    GetInstance()->Unload();
  }

protected:
  void OnBuild() override;
  void OnUnbuild() override {}
};

class GrowthListFile : public SingletonDataFile<
  GrowthListFile, GrowthListArray, GrowthListData
> {
public:
  ~GrowthListFile() override;

protected:
  void OnBuild() override {}
  void OnUnbuild() override {}
};

class Part2SuppliedLegionFile : public SingletonDataFile<
  Part2SuppliedLegionFile, Part2SuppliedLegionData, Part2SuppliedLegionData
> {
protected:
  void OnBuild() override;
  void OnUnbuild() override {}

private:
  std::vector<Part2SuppliedLegionData*> ordered_;
};

// The instance is unloaded before the data file base unloads itself.
class AutoGrowJobFile : public SingletonDataFile<
  AutoGrowJobFile, AutoGrowJobData, AutoGrowJobData
> {
public:
  ~AutoGrowJobFile() override;

protected:
  void OnBuild() override;
  void OnUnbuild() override {}

private:
  std::unordered_map<uint32_t, const AutoGrowJobData*> unknown_108_;
};

class EntrustEquipFile : public SingletonDataFile<
  EntrustEquipFile, EntrustEquipData, EntrustEquipData
> {
public:
  ~EntrustEquipFile() override;

protected:
  void OnBuild() override;
  void OnUnbuild() override;

private:
  std::unordered_map<uint32_t, const EntrustEquipData*> unknown_108_;
};

class CalendarDetailFile : public SingletonDataFile<
  CalendarDetailFile, CalendarDetailData, CalendarDetailData
> {
public:
  ~CalendarDetailFile() override;

protected:
  void OnBuild() override;
  void OnUnbuild() override;

private:
  // Built by OnBuild, its type is not recovered.
  class Details {
  public:
    ~Details();
  };

  std::unique_ptr<Details> details_;
};

class Part2SuppliedItemFile : public SingletonDataFile<
  Part2SuppliedItemFile, Part2SuppliedItemData, Part2SuppliedItemData
> {
public:
  ~Part2SuppliedItemFile() override;

protected:
  void OnBuild() override;
  void OnUnbuild() override;

private:
  std::vector<const Part2SuppliedItemData*> unknown_108_[15];
};

class ReplacementFile : public SingletonDataFile<
  ReplacementFile, ReplacementData, ReplacementData
> {
protected:
  void OnBuild() override;
  void OnUnbuild() override {}
};

inline int GmapExploreData::GetGroup() const {
  int group = static_cast<int>(key.hash);

  if (group == 0) {
    const GmapExploreFile* file = GmapExploreFile::GetInstance();

    for (int i = index; i >= 0; --i) {
      group = static_cast<int>(file->At(i)->key.hash);

      if (group != 0) {
        break;
      }
    }
  }

  return group;
}

// Link time optimization inlined HashString32 here and dropped its null
// check, the formatted text is never null.
[[gnu::always_inline]] inline uint32_t HashFormatted32(const char* text) {
  uint32_t hash = 0x811c9dc5;
  const uint32_t prime = 0x1000193;
  int length = strlen(text);
  int i = 0;

  for (; i + 7 < length; i += 8) {
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i]);
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i + 1]);
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i + 2]);
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i + 3]);
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i + 4]);
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i + 5]);
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i + 6]);
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i + 7]);
  }

  for (; i < length; ++i) {
    hash = (hash * prime) ^ static_cast<uint8_t>(text[i]);
  }

  return hash != 0 ? hash : ~0u;
}

// The flag is named by the group and the item name without its prefix.
inline void GmapExploreData::Build() {
  item_28.Resolve();

  if (state == nullptr) {
    state = new GmapExploreState();
  }

  uint32_t flag = 0;

  if (const ItemData* item = item_28.data_) {
    const int group = GetGroup();
    const char* name = item->key.text;

    if (name != nullptr) {
      if (const char* suffix = strchr(name, '_')) {
        name = suffix + 1;
      }
    }

    flag = HashFormatted32(util::Format("%d_%s", group, name));
  }

  state->flag = flag;
  state->Set(conditions);
}

inline void Unit::SkillList::UpdateMasks() {
  kinds = 0;
  unknown_52_ = 0;
  unknown_54_ = 0;
  categories = 0;
  const SkillFile* file = SkillFile::GetInstance();

  for (int i = 0; i < static_cast<int>(sources.size()); ++i) {
    const SkillData* skill = file->At(sources[i] & 0xfff);
    kinds |= 1 << skill->kind;
    categories |= 1ull << skill->category;
    unknown_54_ |= 1 << skill->unknown_73;
    unknown_52_ |= skill->state->unknown_428;
  }
}

// The mounted system skill and the armor proficiency skill.
constexpr int kSkillMounted = 71;
constexpr int kProficiencyArmor = 10;

// Each list starts empty, the second and third copy the first. The last list
// holds the skills of the proficiencies the job has a level in.
inline void JobData::Build() {
  items_80.Resolve();
  skills_90.Resolve();
  skills_a0.Resolve();
  skills_b0.Resolve();
  skills_c0.Resolve();
  skills_d0.Resolve();
  skills_e0.Resolve();
  skills_f0.Resolve();
  skills_100.Resolve();
  diff_110.Resolve();
  item_1d8.Resolve();
  persons_1e8.Resolve();
  item_208.Resolve();
  reliance_offset_38.Resolve();
  ride_68.Resolve();

  if (state == nullptr) {
    state = new JobLink();
  }

  Unit::SkillList* lists = state->skill_lists;
  lists[0].Clear();
  lists[0].AddAll(skills_90);
  lists[0].AddAll(skills_f0);

  if (dismounted_50.data_ != nullptr) {
    const SkillKey key = {g_shared_system_skills[kSkillMounted].index};

    if (lists[0].Add(key, true)) {
      lists[0].UpdateMasks();
    }
  }

  lists[1].Clear();
  lists[1].AddSources(lists[0], true);
  lists[1].AddAll(skills_a0);
  lists[2].Clear();
  lists[2].AddSources(lists[0], true);
  lists[2].AddAll(skills_b0);
  lists[3].Clear();
  lists[3].AddAll(skills_c0);
  lists[4].Clear();
  lists[4].AddAll(skills_d0);
  lists[5].Clear();
  lists[5].AddAll(skills_e0);
  lists[6].Clear();
  lists[6].AddAll(skills_f0);
  lists[7].Clear();
  lists[7].AddAll(skills_f0);
  const SkillKey armor = {g_proficiency_skills[kProficiencyArmor].index};

  if (lists[7].Add(armor, true)) {
    lists[7].UpdateMasks();
  }

  lists[8].Clear();
  lists[8].AddAll(skills_100);
  lists[9].Clear();

  for (size_t i = 0; i < std::size(proficiencies); ++i) {
    if (proficiencies[i] >= 0) {
      const SkillKey key = {g_proficiency_skills[i].index};

      if (lists[9].Add(key, true)) {
        lists[9].UpdateMasks();
      }
    }
  }

  state->conditions_3f0.Assign(conditions_1b8);
  state->conditions_420.Assign(conditions_1c8);
}

inline void UnitItem::Set(uint16_t index) {
  *this = UnitItem();
  count_ = 1;
  index_ = index;

  if (ItemFile::GetInstance()->At(index)->type == 17) {
    level_ = static_cast<int>(
      map::MapRandom::instance_.GetSeed().Next() & 0x7fffffff
    ) % 1000 + 1;
  }
}

// The dark and Kunlun magic system skills.
constexpr int kSkillDarkMagic = 92;
constexpr int kSkillKunlunMagic = 93;

// The first list also holds the skill of the proficiency of the item, the
// third joins the first two.
inline void ItemData::Build() {
  skills_98.Resolve();
  skills_a8.Resolve();
  skill_b8.Resolve();
  skills_c8.Resolve();
  skills_d8.Resolve();
  skills_e8.Resolve();
  skills_f8.Resolve();
  item_108.Resolve();
  item_120.Resolve();
  item_130.Resolve();
  item_158.Resolve();
  lottery_170.Resolve();
  categories_180.Resolve();

  if (state == nullptr) {
    state = new ItemLink();
  }

  ItemLink* link = state;
  link->item.Set(index);
  Unit::SkillList* lists = link->skill_lists;
  lists[0].Clear();
  lists[0].AddAll(skills_98);
  const SkillKey proficiency = {g_proficiency_skills[kind].index};

  if (lists[0].Add(proficiency, true)) {
    lists[0].UpdateMasks();
  }

  lists[0].Unknown84e640();
  lists[0].Unknown84e760();
  lists[0].UpdateMasks();
  lists[1].Clear();
  lists[1].AddAll(skills_a8);
  lists[1].Unknown84e640();
  lists[1].Unknown84e760();
  lists[1].UpdateMasks();
  lists[2].Clear();
  lists[2].AddSources(lists[0], true);
  lists[2].AddSources(lists[1], true);
  lists[3].Clear();
  lists[3].AddAll(skills_c8);
  lists[4].Clear();
  lists[4].AddAll(skills_d8);
  link->unknown_1e8.clear();

  for (int i = 0; i < 8; ++i) {
    if (unknown_63[i] != 0) {
      const uint16_t entry = i + (unknown_63[i] << 8);
      link->unknown_1e8.push_back(entry);
    }
  }

  link->unknown_200 = item_108.data_;
  link->unknown_208 = unknown_118;
  link->unknown_20c = unknown_11c;
  link->unknown_210.clear();
  link->unknown_228 = 0;
  // The original names the icon twice and drops the first.
  const ItemIcon unused(this);
  link->icon = ItemIcon(this);
  link->magic = 0;

  if (kind - 5u < 2) {
    const SkillKey dark = {g_shared_system_skills[kSkillDarkMagic].index};
    const SkillKey kunlun = {g_shared_system_skills[kSkillKunlunMagic].index};

    if (HasSkill(lists[0], dark)) {
      link->magic = 3;
    }
    else if (HasSkill(lists[0], kunlun)) {
      link->magic = 4;
    }
    else {
      link->magic = kind == 6 ? 2 : 1;
    }
  }

  link->unknown_260 = 0;
  link->unknown_258 = 0;
  link->unknown_250 = 0;
  SkillData* skill = skill_b8.data_;

  if (skill != nullptr && kind <= 7 && skill->has_range != 0 &&
      skill->kind == 2) {
    skill->state->unknown_458 = 1;
  }
}

// The key of a skill row, an empty key for no row.
inline SkillKey GetSkillKey(const SkillData* skill) {
  return {skill != nullptr ? skill->index : 0u};
}

// Adds a linked skill and updates the masks when the list changed.
inline void AddLinked(Unit::SkillList& list, const SkillKey& key) {
  if (list.Add(key, true)) {
    list.UpdateMasks();
  }
}

// Appends an element once, a null one is skipped.
template<typename T>
[[gnu::noinline]] void PushUnique(std::vector<T*>& items, T* item) {
  if (item == nullptr) {
    return;
  }

  if (std::find(items.begin(), items.end(), item) != items.end()) {
    return;
  }

  items.push_back(item);
}

// The system skills of the origins of a person.
constexpr int kSkillUnderworld = 63;
constexpr int kSkillPhantom = 64;
constexpr int kSkillElectronic = 65;
constexpr int kSkillWild = 66;
constexpr int kSkillLivestock = 67;
constexpr int kSkillBonus = 68;

// The first list holds the own skills, the fifth the skills of kind 1 and the
// seventh the indirect ones. Skills with a text at 0x50 go to the seventh
// list instead of the third.
inline void PersonData::Build() {
  job_38.Resolve();
  jobs_48.Resolve();
  jobs_58.Resolve();
  ride_68.Resolve();
  ride_158.Resolve();
  items_78.Resolve();
  items_168.Resolve();
  items_178.Resolve();
  lottery_188.Resolve();
  learns_88.ResolveInline();
  skills_98.Resolve();
  skills_a8.Resolve();
  items_b8.Resolve();
  items_c8.Resolve();
  skills_d8.Resolve();
  skills_e8.Resolve();
  skills_f8.Resolve();
  reliance_108.ResolveInline();
  profile_118.Resolve();
  growth_128.ResolveInline();
  diff_138.Resolve();
  person_268.Resolve();
  variation_280.Resolve();
  asset_table_290.ResolveInline();
  items_198.Resolve();
  belong_148.ResolveOrFirst();
  person_2b0.Resolve();

  if (state == nullptr) {
    state = new PersonLink();
  }

  PersonLink* link = state;
  link->person = this;
  Unit::SkillList* lists = link->skill_lists;
  lists[0].Clear();

  for (const DataRef<SkillData>& reference : skills_98) {
    const SkillData* skill = reference.data_;

    if (skill->kind == 1 || (g_indirect_skill_kinds >> skill->kind & 1)) {
      continue;
    }

    AddLinked(lists[0], GetSkillKey(skill));
  }

  switch (origin) {
    case 1:
      AddLinked(lists[0], {g_shared_system_skills[kSkillUnderworld].index});
      break;
    case 2:
      AddLinked(lists[0], {g_shared_system_skills[kSkillPhantom].index});
      break;
    case 3:
      AddLinked(lists[0], {g_shared_system_skills[kSkillElectronic].index});
      break;
    case 4:
      AddLinked(lists[0], {g_shared_system_skills[kSkillWild].index});
      break;
    case 5:
      AddLinked(lists[0], {g_shared_system_skills[kSkillLivestock].index});
      break;
    case 6:
      AddLinked(lists[0], {g_shared_system_skills[kSkillBonus].index});
      AddLinked(lists[0], {g_shared_system_skills[kSkillUnderworld].index});
      break;
  }

  lists[2].Clear();

  for (const DataRef<SkillData>& reference : skills_d8) {
    const SkillData* skill = reference.data_;

    if (skill->unknown_50 != nullptr && skill->unknown_50[0] != '\0') {
      continue;
    }

    AddLinked(lists[2], GetSkillKey(skill));
  }

  lists[3].Clear();

  for (const DataRef<SkillData>& reference : skills_f8) {
    AddLinked(lists[3], GetSkillKey(reference.data_));
  }

  lists[4].Clear();

  for (const DataRef<SkillData>& reference : skills_98) {
    const SkillData* skill = reference.data_;

    if (skill->kind == 1) {
      AddLinked(lists[4], GetSkillKey(skill));
    }
  }

  lists[4].AddSources(lists[2], true);
  lists[4].AddSources(lists[3], true);
  lists[6].Clear();

  for (const DataRef<SkillData>& reference : skills_98) {
    const SkillData* skill = reference.data_;

    if (g_indirect_skill_kinds >> skill->kind & 1) {
      AddLinked(lists[6], GetSkillKey(skill));
    }
  }

  for (const DataRef<SkillData>& reference : skills_d8) {
    const SkillData* skill = reference.data_;

    if (skill->unknown_50 != nullptr && skill->unknown_50[0] != '\0') {
      AddLinked(lists[6], GetSkillKey(skill));
    }
  }

  lists[1].Clear();
  lists[1].AddAll(skills_a8);
  lists[1].AddAll(skills_e8);
  std::fill(std::begin(link->item_bits), std::end(link->item_bits), 0);

  // The original also rolls the level of each item, then drops it.
  for (const DataRef<ItemData>& reference : items_c8) {
    UnitItem item{};

    if (reference.data_ != nullptr) {
      item.Set(reference.data_->index);
    }

    const uint16_t index = item.GetIndex();
    link->item_bits[index >> 5] |= 1u << (index & 31);
  }

  link->learns.clear();
  link->learns_by_skill.clear();
  lists[5].Clear();

  for (const DataRef<LearnGroup>& reference : learns_88) {
    for (LearnData* learn : *reference.data_->list) {
      const SkillData* skill = learn->skill_28.data_;

      if (skill == nullptr) {
        continue;
      }

      link->learns.push_back(learn);
      link->learns_by_skill.emplace(
        Local<uint64_t>{skill->key}, Local<LearnData*>{learn}
      );
      AddLinked(lists[5], GetSkillKey(skill));
    }
  }

  link->items.clear();

  if (conditions_1a8.count == items_198.size() && conditions_1a8.count != 0) {
    for (size_t i = 0; i < conditions_1a8.count; ++i) {
      const PersonLinkItem item = {
        items_198[i].data_, FlagCondition::Term(conditions_1a8.names[i])
      };
      link->items.push_back(item);
    }

    std::reverse(link->items.begin(), link->items.end());
  }

  link->unknown_6b0.clear();
  link->jobs_6c8.clear();
  link->jobs_6e0.clear();

  for (const DataRef<JobData>& reference : jobs_48) {
    const JobData* job = reference.data_;
    PushUnique(link->jobs_6c8, job);
    PushUnique<const JobData>(link->jobs_6c8, job->dismounted_50.data_);
  }

  for (const DataRef<JobData>& reference : jobs_58) {
    const JobData* job = reference.data_;
    PushUnique(link->jobs_6e0, job);
    PushUnique<const JobData>(link->jobs_6e0, job->dismounted_50.data_);
  }

  if (unknown_28 != nullptr) {
    link->unknown_688.Set(unknown_28);
  }
  else {
    link->unknown_688.Clear();
  }

  if (key.text == nullptr) {
    return;
  }

  link->met.Set("面識", StripPrefix(key.text));
  link->joined.Set("加入", StripPrefix(key.text));
  link->dead.Set("死亡", StripPrefix(key.text));
  link->vanished.Set("消失", StripPrefix(key.text));
  link->disclosed.Set("開示", StripPrefix(key.text));
  link->lost.Set("生存ロスト", StripPrefix(key.text));
  link->recruited.Set("勧誘", StripPrefix(key.text));
  link->bereaved.Set("ローカル_同期_死別退場", StripPrefix(key.text));
  link->hostile.Set("敵対", StripPrefix(key.text));
  link->acted.Set("行動", StripPrefix(key.text));
  link->costume.Set("衣装", StripPrefix(key.text));
  link->inherited.Set("引継", StripPrefix(key.text));
  link->gifted.Set("贈答", StripPrefix(key.text));
  link->fast_travel.Set("ファストトラベル", StripPrefix(key.text));
  link->bond_count.Set("絆数", StripPrefix(key.text));
  link->gift_count.Set("贈数", StripPrefix(key.text));
  link->negotiated.Set("勧誘交渉済", StripPrefix(key.text));
}

// The system skills of the terrains.
constexpr int kSkillFavorableTerrain = 99;
constexpr int kSkillAirTerrain = 100;
constexpr int kSkillSeaTerrain = 101;
constexpr int kSkillFlightTerrain = 102;

// The terrains costing like the sky or the sea hold the skills of the air or
// sea terrain and of the flight terrain, in their first two lists.
inline void TerrainData::Build() {
  cost_28.ResolveInline();
  items_60.Resolve();
  terrain_78.Resolve();
  skills_88.Resolve();
  skills_98.Resolve();
  skills_a8.Resolve();
  skills_e0.Resolve();
  skill_b8.Resolve();
  skill_108.Resolve();
  terrain_128.Resolve();
  terrains_f8.Resolve();

  if (state == nullptr) {
    state = new TerrainDataState();
  }

  static const HashedString kSky("空");
  static const HashedString kSea("海");
  TerrainDataState* link = state;
  Unit::SkillList* lists = link->skill_lists;

  for (Unit::SkillList& list : link->skill_lists) {
    list.Clear();
  }

  lists[0].AddAll(skills_88);
  lists[2].AddAll(skills_98);
  lists[3].AddAll(skills_a8);
  lists[4].AddAll(skills_e0);
  link->labeled = false;

  if (label_140 != nullptr) {
    link->label_140 = HashedString(label_140);
    link->labeled = true;
  }

  if (label_148 != nullptr) {
    link->label_148 = HashedString(label_148);
    link->labeled = true;
  }

  const SkillKey air = {g_shared_system_skills[kSkillAirTerrain].index};
  const SkillKey sea = {g_shared_system_skills[kSkillSeaTerrain].index};
  const SkillKey flight = {g_shared_system_skills[kSkillFlightTerrain].index};
  const SkillKey favorable = {
    g_shared_system_skills[kSkillFavorableTerrain].index
  };

  if (cost_28.data_ == TerrainCostFile::GetInstance()->Find(kSky)) {
    AddLinked(lists[0], air);
    AddLinked(lists[0], flight);
    AddLinked(lists[1], air);
    AddLinked(lists[1], flight);
  }

  if (cost_28.data_ == TerrainCostFile::GetInstance()->Find(kSea)) {
    AddLinked(lists[0], sea);
    AddLinked(lists[0], flight);
    AddLinked(lists[1], sea);
    AddLinked(lists[1], flight);
  }

  if (flags & 0x80) {
    AddLinked(lists[0], flight);
  }

  int16_t bonus = 0;

  for (const int16_t value : unknown_4e) {
    bonus += value;
  }

  if (bonus >= 1) {
    AddLinked(lists[0], favorable);
  }

  if (unknown_42[0] > 0 || unknown_42[1] > 0 || unknown_42[2] > 0) {
    AddLinked(lists[0], favorable);
  }

  link->mode = kind == 1 ? 0 : kind == 2 ? 1 : 9;
  link->conditions.Set(conditions_118);
}

inline void FacilityDialogueData::Build() {
  person_28.Resolve();
  person_40.Resolve();

  if (state == nullptr) {
    state = new FacilityDialogueState();
  }

  state->key = MakeKey(kind, unknown_38, unknown_50);
  state->key_swapped = MakeKey(kind, unknown_50, unknown_38);
  state->conditions.Set(conditions_58);
  const char* first = unknown_38.c_str();
  const char* second = unknown_50.c_str();

  if (first != nullptr && first[0] != '\0' && second != nullptr &&
      second[0] != '\0') {
    GetMessageId(state->message_first, true);
    GetMessageId(state->message_second, false);
  }
}

inline void GmapDispatchDungeonData::Build() {
  item_20.ResolveInline();
}

int HashString32(const char* text);

// Each list repeats its names 16 times, every copy shuffled by a generator
// seeded with the name of the row.
inline void VariationData::Build() {
  if (state == nullptr) {
    state = new VariationDataState();
  }

  state->owner = this;
  RandomSeed random;
  random.Initialize(HashString32(key.text));

  for (int i = 0; i < 10; ++i) {
    std::vector<const char*>& shuffled = state->shuffled[i];
    shuffled.clear();

    for (int j = 0; j < 16; ++j) {
      std::vector<const char*> copy;
      const size_t count = names[i].count;

      for (size_t k = 0; k < count; ++k) {
        copy.push_back(names[i].names[k]);
      }

      const int size = static_cast<int>(copy.size());

      for (int k = 0; k < size; ++k) {
        const int picked = static_cast<int>(random.Next() & 0x7fffffff) % size;
        std::swap(copy[k], copy[picked]);
      }

      for (const char* name : copy) {
        shuffled.push_back(name);
      }
    }
  }
}

// When the row enables it, the last list takes the items of type 20 whose
// byte at 0x5f matches the one at 0x6b and whose byte at 0x5e picks a 2 in
// the bytes at 0x68.
inline void RideData::Build() {
  variation_48.Resolve();
  skills_70.Resolve();
  skills_80.Resolve();
  ride_58.Resolve();
  lottery_100.Resolve();
  lottery_110.Resolve();
  lottery_120.Resolve();
  lottery_130.Resolve();
  lottery_140.Resolve();

  if (state == nullptr) {
    state = new RideDataState();
  }

  for (size_t i = 0; i < 6; ++i) {
    for (size_t j = 0; j < 11; ++j) {
      state->unknown_00[i][j] = i == 0 ? 0 : unknown_90[i - 1][j];
    }
  }

  for (size_t i = 0; i < 6; ++i) {
    for (size_t j = 0; j < 11; ++j) {
      state->unknown_42[i][j] = i == 0 ? 0 : unknown_c7[i - 1][j];
    }
  }

  state->unknown_88.clear();
  state->unknown_a0.clear();
  state->unknown_b8.clear();
  state->skills_d0.clear();

  for (const DataRef<SkillData>& reference : skills_70) {
    state->skills_d0.push_back(GetSkillKey(reference.data_));
  }

  state->skills_e8.clear();

  for (const DataRef<SkillData>& reference : skills_70) {
    state->skills_e8.push_back(GetSkillKey(reference.data_));
  }

  state->skills_100.clear();

  for (const DataRef<SkillData>& reference : skills_80) {
    state->skills_100.push_back(GetSkillKey(reference.data_));
  }

  state->items_118.clear();

  if (unknown_20 == 0) {
    return;
  }

  for (const ItemData* item : ItemFile::GetInstance()->GetItems()) {
    if (item == nullptr || item->type != 20) {
      continue;
    }

    const uint8_t index = item->unknown_5e;

    // The original reads the byte twice.
    if (index <= 2 && unknown_68[index] == 2 && unknown_68[index] != 0 &&
        item->unknown_5f == unknown_6b && (item->unknown_151 & 8) == 0) {
      state->items_118.push_back(item);
    }
  }
}

// The period at 0xe4 replaces the one at 0xe0 when it begins, and its end
// defaults to its beginning. Each bit of the mask at 0x90 lets the lists at
// 0xf0 change the end of the next periods.
inline void SideStoryData::Build() {
  person_20.Resolve();
  battle_field_30.Resolve();
  person_98.Resolve();
  person_b0.Resolve();
  gmap_spot_c0.Resolve();
  person_d0.Resolve();
  items_158.Resolve();
  legion_168.Resolve();

  if (state == nullptr) {
    state = new SideStoryDataState();
  }

  if (period_e4.begin.first == 0) {
    state->period = period_e0;
  }
  else {
    state->period.begin = period_e4.begin;
    state->period.end =
      period_e4.end.first != 0 ? period_e4.end : state->period.begin;
  }

  for (size_t i = 0; i < 10; ++i) {
    state->periods_04[i] = period_e0;
    state->periods_2c[i] = state->period;

    if (i == 0 || (unknown_90 >> (i - 1) & 1) == 0) {
      continue;
    }

    const size_t count = unknown_f0.count;

    if (count == 0 || unknown_100.count != count ||
        unknown_110.count != count || unknown_120.count != count ||
        unknown_130.count != count) {
      continue;
    }

    for (size_t j = 0; j < count; ++j) {
      if (unknown_f0.values[j] == i) {
        state->periods_04[i].end = {
          unknown_100.values[j], unknown_110.values[j]
        };
        state->periods_2c[i].end = {
          unknown_120.values[j], unknown_130.values[j]
        };
        break;
      }
    }
  }

  state->unknown_54 = 0xff;
  state->unknown_55 = 0xff;

  if (unknown_e8 >= 0) {
    state->unknown_54 = unknown_e8 / 100;
    state->unknown_55 = unknown_e8 % 100;
  }

  if (unknown_58.count == 0) {
    return;
  }

  state->table.reset(new SideStoryDataTable());
  FillTable(state->table->unknown_00, unknown_48, unknown_58, unknown_68);
  FillTable(state->table->unknown_50, unknown_50, unknown_58, unknown_78);
}

inline void ObjectInfoData::Build() {
  if (state == nullptr) {
    state = new ObjectInfoDataState();
  }

  state->group_by_20.clear();
  state->group.clear();
  state->unknown_40 = false;
  state->unknown_41 = false;

  if (key.hash == 0) {
    return;
  }

  const std::vector<ObjectInfoData*>& items =
    ObjectInfoFile::GetInstance()->GetItems();

  for (int i = index; i < static_cast<int>(items.size()); ++i) {
    const ObjectInfoData* item = items[i];

    if (item != this && item->key.hash != 0) {
      break;
    }

    if (state->group_by_20.contains(item->unknown_20)) {
      continue;
    }

    state->group_by_20.emplace(item->unknown_20, item);
    state->group.push_back(item);
    state->unknown_40 |= item->unknown_60 != 0;
    state->unknown_41 |= item->unknown_70 != 0;
  }
}

inline const char* GetName(const NameList& names, size_t index) {
  return index < names.count ? names.names[index] : nullptr;
}

// Each index of the longest list is an entry, the none variable is dropped.
inline void HonorData::Build() {
  items_68.Resolve();

  if (state == nullptr) {
    state = new HonorDataState();
  }

  state->entries.clear();
  state->variables.clear();
  const size_t count =
    std::max(std::max(flags.count, variables.count), unknown_58.count);

  for (size_t i = 0; i < count; ++i) {
    HonorEntry entry;
    entry.unknown_00 = unknown_20;
    const char* flag = GetName(flags, i);

    if (flag == nullptr) {
      entry.expected = false;
    }
    else if (flag[0] != '\0') {
      if (flag[0] == '!') {
        ++flag;
        entry.expected = false;
      }

      entry.flag = HashedString(flag);
    }

    const char* variable = GetName(variables, i);
    entry.variable =
      variable != nullptr ? HashedString(variable) : HashedString();

    if (entry.variable.hash ==
        GetSystemVariable(SystemVariable::kNone).hash) {
      entry.variable = HashedString();
    }
    else {
      state->variables.push_back(entry.variable);
    }

    entry.unknown_30 = GetName(unknown_48, i);
    entry.unknown_38 = GetName(unknown_58, i);
    state->entries.push_back(entry);
  }

  state->items = CollectItems(items_68);
}

// The row names its situation in the テルマエ situation group.
inline void ThermaeData::Build() {
  skills_48.Resolve();

  if (state == nullptr) {
    state = new ThermaeDataState();
  }

  state->situation = nullptr;

  if (situation != nullptr && situation[0] != '\0') {
    if (const FacilitySituationGroup* group = FindThermaeSituations()) {
      // The original hashes the name once more and drops it.
      HashString(situation);
      const FacilitySituationData* found = nullptr;

      for (const FacilitySituationData* element : *group->list) {
        if (HashString(situation) == HashString(element->unknown_20)) {
          found = element;
          break;
        }
      }

      state->situation = found;
    }
  }

  state->unknown_08 = 0;

  if (unknown_40 & 1) {
    state->unknown_08 |= 0x09;
  }

  if (unknown_40 & 2) {
    state->unknown_08 |= 0x12;
  }

  if (unknown_40 & 4) {
    state->unknown_08 |= 0x24;
  }

  if (unknown_42 & 1) {
    state->unknown_08 |= 0x15;
  }

  if (unknown_42 & 2) {
    state->unknown_08 |= 0x2a;
  }
}

void DisposData::Build() {
  person_20.ResolveInline();
  legion_40.ResolveInline();
  ride_50.ResolveInline();
  item_68.ResolveInline();
  item_80.ResolveInline();
  item_98.ResolveInline();
  item_b0.ResolveInline();
  item_c8.ResolveInline();

  if (unknown_34 == 0 && unknown_35 == 0) {
    unknown_34 = unknown_36;
    unknown_35 = unknown_37;
  }

  if (unknown_3a == 3) {
    unknown_3a = 2;
  }

  unknown_38 = std::max<uint8_t>(unknown_38, 1);

  if (state == nullptr) {
    state = new DisposDataState;
  }
}

inline void ScoutData::Build() {
  if (state == nullptr) {
    state = new ScoutState();
  }

  state->person =
    key.text != nullptr ? PersonFile::GetInstance()->Find(key.text) : nullptr;

  state->unknown_08.Set(conditions_28);
  state->unknown_38.Set(conditions_38);
  item_50.Resolve();
}

// Gathers the talks at the spot named by the key without its prefix. The
// talks gathered by an earlier build are kept.
inline void GmapHubSimpleData::Build() {
  if (state == nullptr) {
    state = new GmapHubSimpleState();
  }

  for (GmapTalkData* talk : GmapTalkFile::GetInstance()->GetItems()) {
    const GmapSpotData* spot =
      GmapSpotFile::GetInstance()->Find(StripPrefix(key.text));

    if (talk->gmap_spot_20.data_ == spot) {
      state->talks.push_back(talk);
    }
  }
}

inline void RelianceTalkData::Build() {
  person_20.Resolve();
  person_30.Resolve();
  persons_48.Resolve();

  if (state == nullptr) {
    state = new RelianceTalkDataState();
  }

  state->talk = this;

  if (key.text != nullptr) {
    state->unknown_28.Set(key.text);
  }
  else {
    state->unknown_28.Clear();
  }

  if (person_20.data_ != nullptr && person_30.data_ != nullptr) {
    std::string message = "MID_SE_";
    message += person_20.data_->unknown_28;
    message += "_";
    message += person_30.data_->unknown_28;

    switch (rank) {
      case 1:
        message += "_C";
        break;
      case 2:
        message += "_B";
        break;
      case 3:
        message += "_A";
        break;
      case 4:
        message += "_S";
        break;
    }

    state->message.Set(message.c_str());
  }
  else {
    state->message.Clear();
  }

  state->conditions.Set(conditions_58);
  state->joined.Clear();

  for (const DataRef<PersonData>& person : persons_48) {
    FlagCondition condition;
    condition.Add({person.data_->state->joined.GetKey(), true});
    state->joined.Add(condition);
  }

  state->unknown_f0 = unknown_42 + 1000 * unknown_41;
  state->unknown_f4 = (unknown_44 != 0 ? unknown_44 : 100) +
    1000 * (unknown_43 != 0 ? unknown_43 : 10);
}

// The index of each person row by its id at 0x28, filled by PersonFile.
extern std::unordered_map<std::string, int> g_person_indices;

inline void ProfileData::Build() {
  cookings_d0.Resolve();
  cookings_e0.Resolve();
  items_f0.Resolve();
  items_100.Resolve();
  profiles_138.ResolveInline();
  profile_30.Resolve();
  categories_110.Resolve();
  categories_120.Resolve();

  if (state == nullptr) {
    state = new ProfileState();
  }

  state->entries.clear();
  state->conditions.Set(conditions_20);

  if (unknown_78.count != 0 && unknown_78.count == unknown_68.count) {
    for (size_t i = 0; i < unknown_78.count; ++i) {
      const char* name = unknown_78.names[i];
      const int16_t value = unknown_68.values[i];
      const PersonData* person = nullptr;

      if (strstr(name, "SideStoryJoin") != nullptr) {
        const std::string text = name;
        const size_t separator = text.rfind('_');

        if (separator != std::string::npos) {
          const std::string id = text.substr(separator + 1);

          if (!id.empty()) {
            const auto found = g_person_indices.find(id);

            if (found != g_person_indices.end()) {
              person = PersonFile::GetInstance()->At(found->second);
            }
          }
        }
      }

      state->entries.push_back({name, value, person});
    }
  }

  state->profile = this;
}

// An empty key that other units read through the global offset table.
[[gnu::visibility("default")]] extern const HashedString g_empty_key;

inline void GmapDisposData::Build() {
  troop_20.ResolveInline();
  miasma_38.ResolveInline();
  gmap_spot_48.ResolveInline();
  gmap_spots_60.ResolveInline();
  gmap_spots_70.ResolveInline();
  gmap_spots_80.ResolveInline();

  if (state == nullptr) {
    state = new HashedString();
  }

  if (const GmapTroopData* troop = troop_20.data_) {
    *state = HashedString(
      util::Format("%s_%s_%d", key.text, troop->key.text, index)
    );
  }
  else {
    *state = g_empty_key;
  }
}

// Keeps the value of the last skill with a nonzero value and the number of
// that skill counted from one, the first skill by default.
inline void MiracleData::Build() {
  exterior_38.Resolve();
  exterior_48.Resolve();
  skill_68.Resolve();
  skill_80.Resolve();
  skill_98.Resolve();

  if (state == nullptr) {
    state = new MiracleDataState();
  }

  state->unknown_00 = 0;
  state->skill_keys[0] = GetSkillKey(skill_68.data_);
  state->skill_keys[1] = GetSkillKey(skill_80.data_);
  state->skill_keys[2] = GetSkillKey(skill_98.data_);
  Unit::SkillList* lists = state->skill_lists;

  for (Unit::SkillList& list : state->skill_lists) {
    list.Clear();
  }

  AddLinked(lists[1], GetSkillKey(skill_68.data_));
  AddLinked(lists[2], GetSkillKey(skill_68.data_));
  AddLinked(lists[2], GetSkillKey(skill_80.data_));
  AddLinked(lists[3], GetSkillKey(skill_68.data_));
  AddLinked(lists[3], GetSkillKey(skill_80.data_));
  AddLinked(lists[3], GetSkillKey(skill_98.data_));
  state->unknown_190 = 0;
  state->unknown_194 = unknown_78;
  state->unknown_198 = unknown_90;
  state->unknown_19c = unknown_a8;
  state->unknown_1a8 = 0;
  int32_t value = unknown_78;
  int32_t count = 1;

  if (unknown_90 != 0) {
    value = unknown_90;
    count = 2;
  }

  if (unknown_a8 != 0) {
    value = unknown_a8;
    count = 3;
  }

  state->unknown_1ac = value;
  state->unknown_1a0 = value == 0;
  state->unknown_1a4 = count;
}

// An exchange spells 交換_<shop>_<item>, then _<item> for each cost, a
// purchase 購入_<shop>_<item>. Neither checks that the items resolved.
inline void ShopData::Build() {
  item_28.Resolve();
  items_48.Resolve();

  if (state == nullptr) {
    state = new ShopDataState();
  }

  state->item = item_28.data_;
  std::string& label = state->label;

  if (items_48.size() != 0) {
    label.clear();
    [[clang::noinline]] label.append("交換_", 7);
    const size_t key_len = strlen(key.text);
    [[clang::noinline]] label.append(key.text, key_len);
    [[clang::noinline]] label.append("_", 1);
    const char* item_name = StripPrefix(item_28.data_->key.text);
    const size_t item_len = strlen(item_name);
    [[clang::noinline]] label.append(item_name, item_len);

    for (const DataRef<ItemData>& reference : items_48) {
      [[clang::noinline]] label.append("_", 1);
      const char* ref_name = StripPrefix(reference.data_->key.text);
      const size_t ref_len = strlen(ref_name);
      [[clang::noinline]] label.append(ref_name, ref_len);
    }
  }
  else {
    label.clear();
    [[clang::noinline]] label.append("購入_", 7);
    const size_t key_len = strlen(key.text);
    [[clang::noinline]] label.append(key.text, key_len);
    [[clang::noinline]] label.append("_", 1);
    const char* item_name = StripPrefix(item_28.data_->key.text);
    const size_t item_len = strlen(item_name);
    [[clang::noinline]] label.append(item_name, item_len);
  }

  state->label_key = HashedString(label.c_str());
  state->conditions.Set(conditions_38);
  state->entries.clear();

  if (items_48.size() != 0 && items_48.size() == counts_58.count) {
    for (size_t i = 0; i < items_48.size(); ++i) {
      state->entries.push_back({items_48[i].data_, counts_58.values[i]});
    }
  }

  state->unknown_60.clear();
}

inline void ShopGroup::Build() {
  DataArray::Build();
  auto* state = static_cast<ShopGroupState*>(unknown_18);

  if (state == nullptr) {
    state = new ShopGroupState();
    unknown_18 = state;
  }

  state->groups.clear();
  state->indices.clear();
  std::unordered_map<uint64_t, std::vector<ShopData*>, LocalHash<uint64_t>>
    by_label;
  std::vector<uint64_t> labels;

  for (ShopData* element : *list) {
    if (!by_label.contains(element->state->label_key)) {
      labels.push_back(element->state->label_key);
    }

    by_label[element->state->label_key].push_back(element);
  }

  for (const uint64_t label : labels) {
    state->groups.push_back(by_label[label]);
  }

  for (size_t i = 0; i < state->groups.size(); ++i) {
    const std::vector<ShopData*>& group = state->groups[i];
    const ItemData* item =
      group.empty() ? nullptr : group.front()->item_28.data_;
    const HashedString& item_key =
      item != nullptr ? item->key : g_empty_key;
    state->indices[item_key] = i;
  }

  state->kind = GetShopKind(key.text);
  state->label = std::string("状態_") + key.text;
  state->label_key = HashedString(state->label.c_str());
}

// A name of a condition starting with '!' is excluded. A variant name gets
// the digits 1 to 8 then 0 in place of its last '#', one per variant list.
inline void AssetTableData::Build() {
  exterior_158.Resolve();

  if (state == nullptr) {
    state = new AssetTableDataState();
  }

  state->conditions.clear();
  state->match = nullptr;
  state->entries_118.clear();
  state->entries_130.clear();
  state->unknown_100.clear();
  state->unknown_148 = false;
  state->unknown_149 = false;
  state->unknown_14a = false;
  state->unknown_14b = false;
  state->unknown_14c = false;
  state->unknown_14d = false;

  for (std::vector<std::string>& variant : state->variants) {
    variant.clear();
  }

  const size_t entry_count_98 = entries_98.count;

  for (size_t i = 0; i < entry_count_98; ++i) {
    AssetTableEntry entry;
    entry.Set(entries_98.names[i]);
    state->entries_118.push_back(std::move(entry));
  }

  const size_t entry_count_a8 = entries_a8.count;

  for (size_t i = 0; i < entry_count_a8; ++i) {
    AssetTableEntry entry;
    entry.Set(entries_a8.names[i]);
    state->entries_130.push_back(std::move(entry));
  }

  const size_t condition_count = conditions_20.count;

  for (size_t i = 0; i < condition_count; ++i) {
    const NameList& names = conditions_20.lists[i];

    if (names.count == 0) {
      continue;
    }

    union LocalCondition {
      AssetTableCondition value;

      [[gnu::always_inline]] LocalCondition() : value() {}

      [[gnu::always_inline]] ~LocalCondition() {
        value.excluded_keys.~unordered_map();
        value.required_keys.~unordered_map();
        value.excluded.~vector();
        value.required.~vector();
      }
    };

    LocalCondition condition;

    for (const char* name : std::span(names.names, names.count)) {
      if (name[0] == '!') {
        const HashedString key(name + 1);
        condition.value.excluded.push_back(key);
        condition.value.excluded_keys.emplace(key, key);
      }
      else {
        const HashedString key(name);
        condition.value.required.push_back(key);
        condition.value.required_keys.emplace(key, key);
      }
    }

    state->conditions.push_back(condition.value);
  }

  const size_t count = state->conditions.size();
  state->match = count == 0 ? &AssetTableDataState::MatchAlways
    : count == 1 ? &AssetTableDataState::MatchFirst
    : &AssetTableDataState::MatchAny;

  for (AssetTableCondition& condition : state->conditions) {
    if (!condition.required.empty()) {
      if (condition.excluded.empty()) {
        condition.match = condition.required.size() == 1
          ? &AssetTableCondition::HasOne
          : &AssetTableCondition::HasAll;
      }
      else {
        condition.match = &AssetTableCondition::HasAllAndNone;
      }
    }
    else if (!condition.excluded.empty()) {
      condition.match = condition.excluded.size() == 1
        ? &AssetTableCondition::LacksOne
        : &AssetTableCondition::LacksAll;
    }
    else {
      condition.match = &AssetTableCondition::Always;
    }
  }

  const size_t variant_count = variants_80.count;

  for (size_t i = 0; i < variant_count; ++i) {
    const char* name = variants_80.names[i];

    if (name == nullptr) {
      continue;
    }

    std::string variant(name);
    const size_t position = variant.rfind('#');

    if (position != std::string::npos) {
      for (size_t j = 0; j < AssetTableDataState::kVariantCount; ++j) {
        variant[position] = static_cast<char>(j < 8 ? '1' + j : '0');
        state->variants[j].push_back(variant);
      }
    }
    else {
      for (std::vector<std::string>& list : state->variants) {
        list.push_back(variant);
      }
    }
  }

  const size_t unknown_count = unknown_170.count;

  for (size_t i = 0; i < unknown_count; ++i) {
    state->unknown_100.push_back(HashedString(unknown_170.names[i]));
  }

  state->unknown_148 = false;
  state->unknown_148 |= HasText(unknown_30);

  for (const char* text : unknown_40) {
    state->unknown_148 |= HasText(text);
  }

  // Only the last byte of these 4 byte values is checked.
  state->unknown_149 = false;
  state->unknown_149 |= HasText(unknown_b8);
  state->unknown_149 |= unknown_c0[3] != 0;
  state->unknown_149 |= HasText(unknown_c8);
  state->unknown_149 |= unknown_d0[3] != 0;

  for (const uint8_t (&value)[4] : unknown_108) {
    state->unknown_149 |= value[3] != 0;
  }

  state->unknown_149 |= unknown_114 != 0;

  for (const uint8_t (&value)[4] : unknown_118) {
    state->unknown_149 |= value[3] != 0;
  }

  state->unknown_14a = false;
  state->unknown_14a |= HasText(unknown_d8);
  state->unknown_14a |= HasText(unknown_e0);
  state->unknown_14a |= HasText(unknown_e8);
  state->unknown_14b = false;
  state->unknown_14b |= variants_80.count != 0;
  state->unknown_14c = false;
  state->unknown_14c |= entries_98.count != 0;
  state->unknown_14c |= entries_a8.count != 0;
  state->unknown_14c |= unknown_170.count != 0;
  state->unknown_14d = false;
  state->unknown_14d |= unknown_38 != 0;
  state->unknown_14d |= HasText(unknown_f0);

  for (const float value : unknown_f8) {
    state->unknown_14d |= value != 0.0f;
  }

  state->unknown_14d |= exterior_158.data_ != nullptr;
  state->unknown_14d |= HasText(unknown_90);
  state->unknown_14d |= HasText(unknown_168);
}

// With none of the bytes 0xf1 to 0xf4 set, every hero takes the row date.
// Otherwise each hero takes the date of the first timeline row of group 0xf3
// and index 0xf4, which in group 1 must name no hero or that hero.
inline void SubquestData::Build() {
  gmap_spots_80.Resolve();
  subquest_b8.Resolve();
  subquest_c8.Resolve();
  subquests_100.ResolveInline();
  items_140.Resolve();
  delivery_kind_150.Resolve();
  ride_160.Resolve();
  person_190.Resolve();
  items_1b0.Resolve();
  legions_1c0.Resolve();
  rides_1d0.ResolveInline();
  skill_218.Resolve();

  if (state == nullptr) {
    state = new SubquestDataState();
  }

  if (
    unknown_f2 == 0 && unknown_f1 == 0 && unknown_f4 == 0 && unknown_f3 == 0
  ) {
    state->unknown_00 = true;
    state->part = RuntimeData::CalcPartFromYearMonthDay(year, month, day);

    for (uint32_t& date : state->dates) {
      date = year << 16 | month << 8 | day;
    }
  }
  else {
    state->unknown_00 = false;
    state->part = unknown_f3;
    state->dates[0] = 0;

    for (size_t hero = 1; hero < std::size(state->dates); ++hero) {
      uint32_t date = 0;

      for (const TimelineData* timeline : g_kind_10_timelines) {
        if (
          timeline->unknown_58 != unknown_f3 ||
          timeline->unknown_59 != unknown_f4
        ) {
          continue;
        }

        const TimelineDataState* found = timeline->state;

        if (unknown_f3 == 1 && found->hero != 0 && found->hero != hero) {
          continue;
        }

        if (found->year * found->month * found->day != 0) {
          date = found->year << 16 | found->month << 8 | found->day;
        }

        break;
      }

      state->dates[hero] = date;
    }
  }

  char label[256];
  nn::util::SNPrintf(
    label, sizeof(label), "サブクエ制御_%s", StripPrefix(key.text)
  );
  state->label = label;
  state->label_key = HashedString(state->label.c_str());
  state->items = CountReferences(items_1b0);
  state->legions = CountReferences(legions_1c0);
  state->rides = CountReferences(rides_1d0);

  if (unknown_228.count != 0) {
    state->jobs = GetJobsFromClassChangeConditions(unknown_228);
  }

  state->unknown_b8 = 0;

  if (unknown_38.count == 0) {
    return;
  }

  state->table.reset(new SideStoryDataTable());
  SideStoryData::FillTable(
    state->table->unknown_00, unknown_28, unknown_38, unknown_48
  );
  SideStoryData::FillTable(
    state->table->unknown_50, unknown_30, unknown_38, unknown_58
  );
}

// The state ends in how many rows before this one in its array place the
// same object.
inline void FacilitySceneObjectLocationData::Build() {
  facility_scene_object_20.ResolveInline();
  facility_scene_effects_38.Resolve();

  if (state == nullptr) {
    state = new std::string();
  }

  const FacilitySceneObjectData* object = facility_scene_object_20.data_;
  *state = object->key.text;
  const FacilitySceneObjectLocationArray* array =
    FacilitySceneObjectLocationFile::GetInstance()->Find(key.text);

  if (array == nullptr) {
    return;
  }

  int count = 0;

  for (const FacilitySceneObjectLocationData* row : *array->list) {
    if (row == this) {
      break;
    }

    if (row->facility_scene_object_20.data_ == object) {
      ++count;
    }
  }

  *state = util::Format(
    "%s_%s_%d", StripPrefix(key.text), object->key.text, count
  );
}

inline void DramaHighlightData::Build() {
  if (state == nullptr) {
    state = new DramaHighlightDataState();
  }

  state->drama = DramaFile::GetInstance()->Find(StripPrefix(key.text));
  state->label = util::Format("%s_%d", key.text, index + 1);
  state->highest = INT32_MIN;

  for (int8_t value : values) {
    if (state->highest < value) {
      state->highest = value;
    }
  }

  for (int i = 0; i < 8; ++i) {
    if (values[i] == state->highest) {
      state->highest_index = i;
    }
  }
}

}

#pragma GCC visibility pop
