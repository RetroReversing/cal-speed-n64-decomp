#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f64 modfD(f64 x, f64 *iptr);
void *roundDecimalDigits(f64 value, s32 *exponent, void *bufStart, u8 *digitEnd, u8 digitChar, u8 *signChar);
char *writeExponent();

/* Formats a double for printf %f/%e/%g: writes its decimal digits into the buffer ending at
 * bufEnd and returns the digit count. Handles the sign, rounding and the exponent for e/g. */
s32 func_80002024(f64 value, s32 precision, s32 printFlags, u8 *signOut, s32 fmtChar, u8 *bufStart, u8 *bufEnd) {
    u8 *src;
    u8 *out;
    f64 fraction;
    s32 trimZeros;
    s32 expCount;
    s32 gFormat;
    f64 intPart;
    f64 digitVal;

    trimZeros = expCount = gFormat = 0;
    if (value < 0) {
        value = -value;
        *signOut = '-';
    } else {
        *signOut = 0;
    }

    fraction = modfD(value, &intPart);

    /* get an extra slot for rounding. */
    out = ++bufStart;

    if (value >= 1) {
        for (src = bufEnd - 1; intPart; ++expCount) {
            digitVal = modfD(intPart / 10, &intPart);
            *src-- = (s32) ((digitVal + .01) * 10) + '0';
        }
    } else {
        src = bufEnd - 1;
    }
    switch (fmtChar) {
    case 'f':
        if (expCount) {
            for (; ++src < bufEnd; *out++ = *src);
        } else {
            *out++ = '0';
        }
        if (precision || printFlags & 8) {
            *out++ = '.';
        }
        if (fraction) {
            if (precision) {
                do {
                    fraction = modfD(fraction * 10, &digitVal);
                    *out++ = (s32) digitVal + '0';
                } while (--precision && fraction);
            }
            if (fraction) {
                bufStart = roundDecimalDigits(fraction, NULL, bufStart, out - 1, 0, signOut);
            }
        }
        for (; --precision != -1; *out++ = '0');
        break;
    case 'e':
    case 'E':
eformat:
        if (expCount) {
            *out++ = *++src;
            if (precision || printFlags & 8) {
                *out++ = '.';
            }
            for (; precision && ++src < bufEnd; --precision) {
                *out++ = *src;
            }
            if (!precision && ++src < bufEnd) {
                fraction = 0;
                bufStart = roundDecimalDigits(0, &expCount, bufStart, out - 1, *src, signOut);
            }
            --expCount;
        } else if (fraction) {
            for (expCount = -1;; --expCount) {
                fraction = modfD(fraction * 10, &digitVal);
                if (digitVal) {
                    break;
                }
            }
            *out++ = (s32) digitVal + '0';
            if (precision || printFlags & 8) {
                *out++ = '.';
            }
        } else {
            *out++ = '0';
            if (precision || printFlags & 8) {
                *out++ = '.';
            }
        }
        if (fraction) {
            if (precision) {
                do {
                    fraction = modfD(fraction * 10, &digitVal);
                    *out++ = (s32) digitVal + '0';
                } while (--precision && fraction);
            }
            if (fraction) {
                bufStart = roundDecimalDigits(fraction, &expCount, bufStart, out - 1, 0, signOut);
            }
        }
        for (; --precision != -1; *out++ = '0');

        if (gFormat && !(printFlags & 8)) {
            while (out > bufStart && *--out == '0');
            if (*out == '.') {
                --out;
            }
            ++out;
        }
        out = (u8 *) writeExponent((char *) out, expCount, fmtChar);
        break;
    case 'g':
    case 'G':
        if (!precision) {
            ++precision;
        }
        if (expCount > precision || (!expCount && fraction && fraction < .0001)) {
            --precision;
            fmtChar -= 2;
            gFormat = 1;
            goto eformat;
        }
        if (expCount) {
            for (; ++src < bufEnd; *out++ = *src, --precision);
        } else {
            *out++ = '0';
        }
        if (precision || printFlags & 8) {
            trimZeros = 1;
            *out++ = '.';
        } else {
            trimZeros = 0;
        }
        if (fraction) {
            if (precision) {
                do {
                    fraction = modfD(fraction * 10, &digitVal);
                    *out++ = (s32) digitVal + '0';
                } while (!digitVal);
                while (--precision && fraction) {
                    fraction = modfD(fraction * 10, &digitVal);
                    *out++ = (s32) digitVal + '0';
                }
            }
            if (fraction) {
                bufStart = roundDecimalDigits(fraction, NULL, bufStart, out - 1, 0, signOut);
            }
        }
        if (printFlags & 8) {
            for (; --precision != -1; *out++ = '0');
        } else if (trimZeros) {
            while (out > bufStart && *--out == '0');
            if (*out != '.') {
                ++out;
            }
        }
    }
    return out - bufStart;
}

