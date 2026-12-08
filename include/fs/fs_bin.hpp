#pragma once

#include <stddef.h>
#include <stdint.h>

namespace fw::fs {

// The path fs_608f60 parses.
struct ParsedPath {
  unsigned char unknown_000[0x100];
  // The path with its mount, NUL terminated.
  char full[0x110];
};

// The names of a file Find looks for. Any other value looks for both and
// prefers the compressed one.
enum class Compression : int32_t {
  kZstd = 1,
  kNone = 2,
};

// The index of every file the game ships, read from Fs.bin.
class FsBin {
public:
  struct Entry {
    bool found;
    // A bit for each place that holds the file.
    uint32_t places;
  };

  Entry Find(const ParsedPath& path, Compression compression) const;
  Entry FindName(const char* name, size_t length) const;
};

}
