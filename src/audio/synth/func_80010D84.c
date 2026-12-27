#include "common.h"

extern double D_8001BFF0,D_8001BFF8,D_8001C000,D_8001C008,D_8001C010,D_8001C018,D_8001C020,D_8001C028,D_8001C030,D_8001C038;
extern double D_8001BFB0[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_8001C000; absvalue *= D_8001C008) ++*(eptr); for (; absvalue < D_8001C010; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `frames` frames into a per-frame rate: the ratio
 * end/start is raised to 1/frames with a table-based log/exp approximation. The fractional
 * part of the result is written to *fracOut. With no frames, the rate is either the
 * maximum (start <= end) or zero. */
s32 computeRampRate(double startVal, double endVal, s32 frames, u16 *fracOut) {
    double logTable[8];
    double mantissa;
    double base;
    double acc;
    double stepRate;
    s32 exp2;
    s32 power;
    s16 whole;

    stepRate = D_8001BFF0 / (double)frames;
    if (!frames) {
        if (startVal <= endVal) {
            *fracOut = -1;
            return 32767;
        }
        *fracOut = 0;
        return 0;
    }
    if (endVal < D_8001BFF0) {
        endVal = D_8001BFF0;
    }
    if (startVal <= 0.0) {
        startVal = D_8001BFF0;
    }
    __builtin_memcpy(logTable, D_8001BFB0, 64);
    power = (s32)(stepRate * D_8001BFF8);
    mantissa = FREXP(endVal / startVal, &exp2);
    base = (logTable[(s32)(mantissa * D_8001C018) - 8] + (double)exp2) * D_8001C020 / D_8001C028;
    acc = D_8001C030;
    base += acc;
    while (power) {
        if (power & 1) {
            acc *= base;
        }
        power >>= 1;
        base *= base;
    }
    acc *= acc;
    acc *= acc;
    acc *= acc;
    whole = (s16)(s32)acc;
    *fracOut = (s16)(s32)((acc - (double)(float)whole) * D_8001C038);
    return whole;
}
