#include "fs/fs_bin.hpp"

#include <cstring>
#include <format>
#include <string_view>

namespace fw::fs {

FsBin::Entry FsBin::Find(const ParsedPath& path, Compression compression)
  const {
  std::string_view name = path.full;

  // The index names a file without its mount and the ":/" after it.
  size_t mount = name.find(':');
  name.remove_prefix(mount == std::string_view::npos ? 0 : mount + 2);

  if (compression == Compression::kNone) {
    return FindName(name.data(), name.size());
  }

  char compressed[768];
  *std::format_to_n(compressed, sizeof(compressed) - 1, "{}.zst", name).out =
    '\0';

  if (compression == Compression::kZstd) {
    return FindName(compressed, std::strlen(compressed));
  }

  Entry zstd = FindName(compressed, std::strlen(compressed));
  Entry raw = FindName(name.data(), name.size());

  if (zstd.found) {
    return {true, zstd.places};
  }

  if (raw.found) {
    return {true, raw.places};
  }

  return {false, 0};
}

}
