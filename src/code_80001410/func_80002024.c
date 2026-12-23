#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f64 modfD(f64 x, f64 *iptr);
void *roundDecimalDigits(f64 value, s32 *exponent, void *bufStart, u8 *digitEnd, u8 digitChar, u8 *signChar);
char *writeExponent();

s32 func_80002024(f64 number, s32 prec, s32 flags, u8 *signp, s32 fmtch, u8 *startp, u8 *endp) {
    u8 *p;
    u8 *t;
    f64 fract;
    s32 dotrim;
    s32 expcnt;
    s32 gformat;
    f64 integer;
    f64 tmp;

    dotrim = expcnt = gformat = 0;
    if (number < 0) {
        number = -number;
        *signp = '-';
    } else {
        *signp = 0;
    }

    fract = modfD(number, &integer);

    /* get an extra slot for rounding. */
    t = ++startp;

    if (number >= 1) {
        for (p = endp - 1; integer; ++expcnt) {
            tmp = modfD(integer / 10, &integer);
            *p-- = (s32) ((tmp + .01) * 10) + '0';
        }
    } else {
        p = endp - 1;
    }
    switch (fmtch) {
    case 'f':
        if (expcnt) {
            for (; ++p < endp; *t++ = *p);
        } else {
            *t++ = '0';
        }
        if (prec || flags & 8) {
            *t++ = '.';
        }
        if (fract) {
            if (prec) {
                do {
                    fract = modfD(fract * 10, &tmp);
                    *t++ = (s32) tmp + '0';
                } while (--prec && fract);
            }
            if (fract) {
                startp = roundDecimalDigits(fract, NULL, startp, t - 1, 0, signp);
            }
        }
        for (; --prec != -1; *t++ = '0');
        break;
    case 'e':
    case 'E':
eformat:
        if (expcnt) {
            *t++ = *++p;
            if (prec || flags & 8) {
                *t++ = '.';
            }
            for (; prec && ++p < endp; --prec) {
                *t++ = *p;
            }
            if (!prec && ++p < endp) {
                fract = 0;
                startp = roundDecimalDigits(0, &expcnt, startp, t - 1, *p, signp);
            }
            --expcnt;
        } else if (fract) {
            for (expcnt = -1;; --expcnt) {
                fract = modfD(fract * 10, &tmp);
                if (tmp) {
                    break;
                }
            }
            *t++ = (s32) tmp + '0';
            if (prec || flags & 8) {
                *t++ = '.';
            }
        } else {
            *t++ = '0';
            if (prec || flags & 8) {
                *t++ = '.';
            }
        }
        if (fract) {
            if (prec) {
                do {
                    fract = modfD(fract * 10, &tmp);
                    *t++ = (s32) tmp + '0';
                } while (--prec && fract);
            }
            if (fract) {
                startp = roundDecimalDigits(fract, &expcnt, startp, t - 1, 0, signp);
            }
        }
        for (; --prec != -1; *t++ = '0');

        if (gformat && !(flags & 8)) {
            while (t > startp && *--t == '0');
            if (*t == '.') {
                --t;
            }
            ++t;
        }
        t = (u8 *) writeExponent((char *) t, expcnt, fmtch);
        break;
    case 'g':
    case 'G':
        if (!prec) {
            ++prec;
        }
        if (expcnt > prec || (!expcnt && fract && fract < .0001)) {
            --prec;
            fmtch -= 2;
            gformat = 1;
            goto eformat;
        }
        if (expcnt) {
            for (; ++p < endp; *t++ = *p, --prec);
        } else {
            *t++ = '0';
        }
        if (prec || flags & 8) {
            dotrim = 1;
            *t++ = '.';
        } else {
            dotrim = 0;
        }
        if (fract) {
            if (prec) {
                do {
                    fract = modfD(fract * 10, &tmp);
                    *t++ = (s32) tmp + '0';
                } while (!tmp);
                while (--prec && fract) {
                    fract = modfD(fract * 10, &tmp);
                    *t++ = (s32) tmp + '0';
                }
            }
            if (fract) {
                startp = roundDecimalDigits(fract, NULL, startp, t - 1, 0, signp);
            }
        }
        if (flags & 8) {
            for (; --prec != -1; *t++ = '0');
        } else if (dotrim) {
            while (t > startp && *--t == '0');
            if (*t != '.') {
                ++t;
            }
        }
    }
    return t - startp;
}

