#include "common.h"

/* Splits x into its integer part (stored in *iptr) and fractional part, like C modf, for doubles. */
f64 modfD(f64 x, f64 *iptr) {
    f64 absX;
    f64 intPart;

    absX = (x > 0.0) ? x : -x;
    if (absX >= 4503599627370496.0) {
        *iptr = x;
        return 0.0;
    }
    (void)&intPart;
    intPart = (absX + 4503599627370496.0) - 4503599627370496.0;
    if (absX < intPart) {
        intPart = intPart - 1.0;
    }
    intPart = (intPart > 0.0) ? intPart : -intPart;
    if (x - intPart == 1.0) {
        intPart = intPart + 1.0;
    }
    if (x >= 0.0) {
        *iptr = intPart;
        return x - intPart;
    } else {
        *iptr = -intPart;
        return x + intPart;
    }
}
