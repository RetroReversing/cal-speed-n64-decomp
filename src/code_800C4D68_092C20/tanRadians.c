#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 modfF(f32, f32 *);
/* Approximates tan(angle) in radians: reduces the angle to the first quadrant, then evaluates a rational polynomial, flipping the sign for odd quadrants. */ f32 tanRadians(f32 angle)
{
  f32 quadrant;
  f32 reducedHi;
  f32 reduced;
  f32 numer;
  f32 denom;
  if (fabsf(angle) > 6.74652e9f)
  {
    return 0.0f;
  }
  if (fabsf(modfF(angle * 0.63661975f, &quadrant)) >= 0.5f)
  {
    if (angle < 0.0f)
    {
      quadrant += -1.0f;
    }
    else
    {
      quadrant += 1.0f;
    }
  }
  reduced = modfF(angle, &reducedHi);
  reduced = ((reducedHi - (quadrant * 1.5708008f)) + reduced) - (quadrant * (-0.000004454455f));
  if (fabsf(reduced) < 2.33e-10f)
  {
    numer = reduced;
    denom = 1.0f;
  }
  else
  {
    reducedHi = reduced * reduced;
    numer = ((((reducedHi * (-0.000017861707f)) + 0.0034248878f) * reducedHi + (-0.1333835f)) * reducedHi) * reduced + reduced;
    denom = (((((((reducedHi * 0.00000049819437f) + (-0.00031181533f)) * reducedHi) + 0.025663832f) * reducedHi) + (-0.46671683f)) * reducedHi) + 1.0f;
  }
  if (((s32) quadrant) & 1)
  {
    return denom / (-numer);
  }
  return numer / denom;
}

