#include "common.h"

/* printf-style exponent writer: writes the marker, a sign and at least two exponent digits; returns the end of the output. */ char *writeExponent(char *out, s32 exp, char marker) {
    char digits[308];
    char *cursor;
    char sign;

    *out++ = marker;
    if (exp < 0) {
        exp = -exp;
        sign = '-';
    } else {
        sign = '+';
    }
    *out++ = sign;
    cursor = digits + 308;
    if (exp >= 10) {
        do {
            *--cursor = exp % 10 + '0';
            exp /= 10;
        } while (exp >= 10);
        *--cursor = exp + '0';
        while (cursor < digits + 308) {
            *out++ = *cursor++;
        }
    } else {
        *out++ = '0';
        *out++ = exp + '0';
    }
    return out;
}
