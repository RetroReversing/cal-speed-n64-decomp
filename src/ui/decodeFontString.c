#include "common.h"

extern u8 sFontToAsciiTable[];

/* Converts count font codes from codes into ASCII in out via sFontToAsciiTable, turns zero bytes inside the text into spaces, and returns the length without trailing zeros. */ s32 decodeFontString(u8 *out, u8 *codes, s32 count) {
    s32 length;

    length = count;
    while (length-- > 0) {
        *out++ = sFontToAsciiTable[*codes++];
    }
    while (count-- > 0) {
        out--;
        if (*out != 0) {
            break;
        }
    }
    length = count + 1;
    while (count-- > 0) {
        out--;
        if (*out == 0) {
            *out = ' ';
        }
    }
    return length;
}
