#pragma once

#include "game/random_seed.hpp"

namespace game {

#pragma GCC visibility push(hidden)

class Stream;

class Random {
public:
  void Serialize(Stream& stream) const;
};

namespace map {

// The seed also rolls the level of the items that have one.
class MapRandom {
public:
  [[gnu::visibility("default")]] static MapRandom instance_;

  RandomSeed& GetSeed() {
    return seed_;
  }

  const Random& GetRandom() const {
    return random_;
  }

private:
  RandomSeed seed_;
  Random random_;
};

}

#pragma GCC visibility pop

}
