#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#define BUF 348
#define MAXFRACT 39
#define DEFPREC 6
#define PADSIZE 16
#define LONGINT 0x01
#define LONGDBL 0x02
#define SHORTINT 0x04
#define ALT 0x08
#define LADJUST 0x10
#define ZEROPAD 0x20
#define HEXPREFIX 0x40
#define to_digit(c) ((c) - '0')
#define is_digit(c) ((u32) to_digit(c) <= 9)
#define to_char(n) ((n) + '0')

typedef char *va_list;
#define va_arg(AP, TYPE) \
    (AP = (char *) ((__alignof__(TYPE) > 4 ? ((s32) AP + 8 - 1) & -8 : ((s32) AP + 4 - 1) & -4) + ((sizeof(TYPE) + 3) / 4 * 4)), \
     *(TYPE *) (void *) (AP - ((sizeof(TYPE) + 3) / 4 * 4)))

void *func_8000E0FC(void *, void *, s32);
s32 isDoubleNaN(f64);
s32 isInfinite(f64);
s32 formatFloatForPrintf(f64 number, s32 prec, s32 flags, u8 *signp, s32 fmtch, u8 *startp, u8 *endp);
s32 func_8000E0D8(u8 *);
void *func_80002A60(void *, s32, s32);

#define PRINT(ptr, len) { func_8000E0FC(str, (ptr), (len)); str += (len); }
#define PRINTN(ptr, len) { __builtin_memcpy(str, (ptr), (len)); str += (len); }
#define PAD(howmany, with) { \
    if ((n = (howmany)) > 0) { \
        while (n > PADSIZE) { \
            PRINTN(with, PADSIZE); \
            n -= PADSIZE; \
        } \
        PRINT(with, n); \
    } \
}
#define SARG() (flags & LONGINT ? va_arg(ap, s32) : flags & SHORTINT ? (s32) (s16) va_arg(ap, s32) : (s32) va_arg(ap, s32))
#define UARG() (flags & LONGINT ? va_arg(ap, u32) : flags & SHORTINT ? (u32) (u16) va_arg(ap, s32) : (u32) va_arg(ap, u32))

/* Core of the printf family: walks fmt, expands each conversion into buf and copies the result to str; returns the length of the resulting string. */ /* Core of the printf family: walks fmt, expands each conversion into buf and copies the result to str; returns the length written. */ s32 func_800014C0(u8 *str, u8 *fmt0, va_list ap) {
    u8 *fmt;
    s32 ch;
    s32 n;
    u8 *cp;
    s32 flags;
    s32 written;
    s32 width;
    s32 prec;
    s32 fpprec;
    u8 sign;
    u8 softsign;
    f64 number;
    u32 value;
    enum { OCT, DEC, HEX, BIN } base;
    s32 dprec;
    s32 fieldSize;
    s32 totalSize;
    s32 size;
    u8 *xdigs = NULL;
    u8 *start = str;
    u8 buf[BUF];
    u8 ox[2];
    u8 blanks[PADSIZE] = { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' };
    u8 zeroes[PADSIZE] = { '0', '0', '0', '0', '0', '0', '0', '0', '0', '0', '0', '0', '0', '0', '0', '0' };

    fmt = fmt0;
    written = 0;
    for (;;) {
        for (cp = fmt; (ch = *fmt) != '\0' && ch != '%'; fmt++);
        if ((n = fmt - cp) != 0) {
            PRINT(cp, n);
            written += n;
        }
        if (ch == '\0') {
            goto done;
        }
        fmt++;

        flags = 0;
        dprec = 0;
        fpprec = 0;
        width = 0;
        prec = -1;
        sign = '\0';

rflag:
        ch = *fmt++;
reswitch:
        switch (ch) {
        case ' ':
            if (!sign) {
                sign = ' ';
            }
            goto rflag;
        case '#':
            flags |= ALT;
            goto rflag;
        case '*':
            if ((width = va_arg(ap, s32)) >= 0) {
                goto rflag;
            }
            width = -width;
        case '-':
            flags |= LADJUST;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.':
            if ((ch = *fmt++) == '*') {
                n = va_arg(ap, s32);
                prec = n < 0 ? -1 : n;
                goto rflag;
            }
            n = 0;
            while (is_digit(ch)) {
                n = 10 * n + to_digit(ch);
                ch = *fmt++;
            }
            prec = n < 0 ? -1 : n;
            goto reswitch;
        case '0':
            flags |= ZEROPAD;
            goto rflag;
        case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = 10 * n + to_digit(ch);
                ch = *fmt++;
            } while (is_digit(ch));
            width = n;
            goto reswitch;
        case 'L':
            flags |= LONGDBL;
            goto rflag;
        case 'h':
            flags |= SHORTINT;
            goto rflag;
        case 'l':
            flags |= LONGINT;
            goto rflag;
        case 'c':
            *(cp = buf) = va_arg(ap, s32);
            size = 1;
            sign = '\0';
            break;
        case 'D':
            flags |= LONGINT;
        case 'd':
        case 'i':
            value = SARG();
            if ((s32) value < 0) {
                value = -value;
                sign = '-';
            }
            base = DEC;
            goto number;
        case 'e':
        case 'E':
        case 'f':
        case 'g':
        case 'G':
            number = va_arg(ap, f64);
            if (isInfinite(number)) {
                if (number < 0) {
                    sign = '-';
                }
                cp = "Inf";
                size = 3;
                break;
            }
            if (isDoubleNaN(number)) {
                cp = "NaN";
                size = 3;
                break;
            }
            if (prec > MAXFRACT) {
                if ((ch != 'g' && ch != 'G') || (flags & ALT)) {
                    fpprec = prec - MAXFRACT;
                }
                prec = MAXFRACT;
            } else if (prec == -1) {
                prec = DEFPREC;
            }
            cp = buf;
            *cp = '\0';
            size = formatFloatForPrintf(number, prec, flags, &softsign, ch, cp, buf + sizeof(buf));
            if (softsign) {
                sign = '-';
            }
            if (*cp == '\0') {
                cp++;
            }
            break;
        case 'n':
            if (flags & LONGINT) {
                *va_arg(ap, s32 *) = written;
            } else if (flags & SHORTINT) {
                *va_arg(ap, s16 *) = written;
            } else {
                *va_arg(ap, s32 *) = written;
            }
            continue;
        case 'O':
            flags |= LONGINT;
        case 'o':
            value = UARG();
            base = OCT;
            goto nosign;
        case 'p':
            value = (u32) va_arg(ap, void *);
            base = HEX;
            xdigs = "0123456789abcdef";
            flags |= HEXPREFIX;
            ch = 'x';
            goto nosign;
        case 's':
            if ((cp = va_arg(ap, u8 *)) == NULL) {
                cp = "(null)";
            }
            if (prec >= 0) {
                u8 *p = func_80002A60(cp, 0, prec);

                if (p != NULL) {
                    size = p - cp;
                    if (size > prec) {
                        size = prec;
                    }
                } else {
                    size = prec;
                }
            } else {
                size = func_8000E0D8(cp);
            }
            sign = '\0';
            break;
        case 'U':
            flags |= LONGINT;
        case 'u':
            value = UARG();
            base = DEC;
            goto nosign;
        case 'B':
        case 'b':
            value = UARG();
            base = BIN;
            goto nosign;
        case 'X':
            xdigs = "0123456789ABCDEF";
            goto hex;
        case 'x':
            xdigs = "0123456789abcdef";
hex:
            value = UARG();
            base = HEX;
            if (flags & ALT && value != 0) {
                flags |= HEXPREFIX;
            }
nosign:
            sign = '\0';
number:
            if ((dprec = prec) >= 0) {
                flags &= ~ZEROPAD;
            }
            cp = buf + BUF;
            if (value != 0 || prec != 0) {
                switch (base) {
                case OCT:
                    do {
                        *--cp = to_char(value & 7);
                        value >>= 3;
                    } while (value);
                    if (flags & ALT && *cp != '0') {
                        *--cp = '0';
                    }
                    break;
                case DEC:
                    while (value >= 10) {
                        *--cp = to_char(value % 10);
                        value /= 10;
                    }
                    *--cp = to_char(value);
                    break;
                case HEX:
                    do {
                        *--cp = xdigs[value & 15];
                        value >>= 4;
                    } while (value);
                    break;
                case BIN:
                    do {
                        *--cp = to_char(value & 1);
                        value >>= 1;
                    } while (value);
                    break;
                default:
                    cp = "bug in vfprintf: bad base";
                    size = func_8000E0D8(cp);
                    goto skipsize;
                }
            }
            size = buf + BUF - cp;
skipsize:
            break;
        default:
            if (ch == '\0') {
                goto done;
            }
            cp = buf;
            *cp = ch;
            size = 1;
            sign = '\0';
            break;
        }

        fieldSize = size + fpprec;
        if (sign) {
            fieldSize++;
        } else if (flags & HEXPREFIX) {
            fieldSize += 2;
        }
        totalSize = dprec > fieldSize ? dprec : fieldSize;

        if ((flags & (LADJUST | ZEROPAD)) == 0) {
            PAD(width - totalSize, blanks);
        }
        if (sign) {
            PRINTN(&sign, 1);
        } else if (flags & HEXPREFIX) {
            ox[0] = '0';
            ox[1] = ch;
            PRINTN(ox, 2);
        }
        if ((flags & (LADJUST | ZEROPAD)) == ZEROPAD) {
            PAD(width - totalSize, zeroes);
        }
        PAD(dprec - fieldSize, zeroes);
        PRINT(cp, size);
        PAD(fpprec, zeroes);
        if (flags & LADJUST) {
            PAD(width - totalSize, blanks);
        }
        written += width > totalSize ? width : totalSize;
        *str = '\0';
    }
done:
    *str = '\0';
    return func_8000E0D8(start);
}

