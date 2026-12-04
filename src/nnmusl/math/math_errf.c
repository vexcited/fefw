#include <stdint.h>

#include "nnmusl_libm.h"

float __math_uflowf(uint32_t sign)
{
  return __math_xflowf(sign, 0x1p-95f);
}

__attribute__((noinline)) float __math_xflowf(uint32_t sign, float y)
{
  return y * (sign ? -y : y);
}

float __math_oflowf(uint32_t sign)
{
  return __math_xflowf(sign, 0x1p97f);
}

float __math_divzerof(uint32_t sign)
{
  return fp_barrierf(sign ? -1.0f : 1.0f) / 0.0f;
}

float __math_invalidf(float x)
{
  return (x - x) / (x - x);
}
