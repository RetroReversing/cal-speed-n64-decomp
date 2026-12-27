#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Counts a menu text item after its tag byte: 0xFF items count 2-byte entries up to a double zero, other non-zero tags count characters up to the zero terminator. */ s32 measureMenuTextItem(u8 *text) {
    s32 count;
    u8 tag;

    tag = *text;
    count = 0;
    if (tag == 0xFF) {
        text++;
        while (text[0] != 0 || text[1] != 0) {
            text += 2;
            count++;
        }
    } else {
        text++;
        if (tag != 0) {
            do {
                count++;
            } while (*text++ != 0);
        }
    }
    return count;
}

