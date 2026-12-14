#include "libm.h"

#if LDBL_MANT_DIG == 53 && LDBL_MAX_EXP == 1024
long double sqrtl(long double x)
{
  return sqrt(x);
}
#elif LDBL_MANT_DIG == 113 && LDBL_MAX_EXP == 16384
extern long double __addtf3(long double, long double);
extern long double __multf3(long double, long double);
extern long double __math_invalidl(long double);

static void mul128_sq(__uint128_t q, __uint128_t* hi, __uint128_t* lo)
{
  uint64_t qlo = (uint64_t)q;
  uint64_t qhi = (uint64_t)(q >> 64);
  __uint128_t p0 = (__uint128_t)qlo * qlo;
  __uint128_t p1 = (__uint128_t)qhi * qlo;
  __uint128_t p2 = (__uint128_t)qhi * qhi;
  __uint128_t mid_lo = p1 << 65;
  __uint128_t s_lo = p0 + mid_lo;
  __uint128_t carry = (s_lo < p0) ? 1 : 0;
  *lo = s_lo;
  *hi = p2 + (p1 >> 63) + carry;
}

long double sqrtl(long double x)
{
  union ldshape u = {x};
  uint64_t hi = u.i2.hi;
  uint64_t lo = u.i2.lo;
  int64_t top = hi >> 48;
  __uint128_t sig, m, n_hi, n_lo, sq_hi, sq_lo, q, rem;
  union ldshape tiny;

  if ((uint64_t)(top - 1) >= 0x7ffeULL) {
    if ((hi == 0x7fff000000000000ULL && lo == 0) ||
        (((hi & 0x7fffffffffffffffULL) | lo) == 0)) {
      return x;
    }
    if (hi >= 0x7fff000000000000ULL) {
      return __math_invalidl(x);
    }
    u.f = __multf3(x, 0x1p112L);
    hi = u.i2.hi;
    lo = u.i2.lo;
    top = (int64_t)(hi >> 48) - 112;
  }

  sig = (((__uint128_t)(hi & 0xffffffffffffULL) | (1ULL << 48)) << 64) | lo;
  m = (top & 1) ? sig : (sig << 1);
  n_hi = m >> 16;
  n_lo = m << 112;

  q = (__uint128_t)1 << 112;
  for (int bit = 111; bit >= 0; bit--) {
    __uint128_t cand = q | ((__uint128_t)1 << bit);
    mul128_sq(cand, &sq_hi, &sq_lo);
    if (sq_hi < n_hi || (sq_hi == n_hi && sq_lo <= n_lo)) {
      q = cand;
    }
  }

  mul128_sq(q, &sq_hi, &sq_lo);
  rem = n_lo - sq_lo;
  if (rem == 0) {
    tiny.i2.hi = 0;
    tiny.i2.lo = 0;
  }
  else if (rem > q) {
    q++;
    tiny.i2.hi = 0x8001000000000000ULL;
    tiny.i2.lo = 0;
  }
  else {
    tiny.i2.hi = 0x0001000000000000ULL;
    tiny.i2.lo = 0;
  }

  u.i2.hi = (((uint64_t)(top + 0x3fff) << 47) & 0xffff000000000000ULL) |
            ((uint64_t)(q >> 64) & 0xffffffffffffULL);
  u.i2.lo = (uint64_t)q;
  return __addtf3(tiny.f, u.f);
}
#else
long double sqrtl(long double x)
{
  return sqrt(x);
}
#endif
