#include <stdint.h>

#include "nnmusl_libm.h"

double __math_uflow(uint32_t sign)
{
  return __math_xflow(sign, 0x1p-767);
}

// Arm routines keep xflow out of line, uflow and oflow branch to it.
__attribute__((noinline)) double __math_xflow(uint32_t sign, double y)
{
  return y * (sign ? -y : y);
}

double __math_oflow(uint32_t sign)
{
  return __math_xflow(sign, 0x1p769);
}

double __math_divzero(uint32_t sign)
{
  return fp_barrier(sign ? -1.0 : 1.0) / 0.0;
}

double __math_invalid(double x)
{
  return (x - x) / (x - x);
}
