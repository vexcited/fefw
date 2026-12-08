#include "gxc/nvn/nvn.hpp"

// The game keeps this inline out of line and the decompiled sources call it
// by address, so this source makes the compiler emit it.
namespace {

[[gnu::used]] constexpr auto kTextureViewSetFormat = &nvnTextureViewSetFormat;

}
