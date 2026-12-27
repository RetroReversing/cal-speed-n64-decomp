#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* If the display word at cmd is a G_SETTILE (0xF5) whose following word has the 0x07 field set, zeroes both words; returns 2. */ s32 clearSetTileCmdPair(s32 *cmd) {
    if ((cmd[0] & 0xFF000000) == 0xF5000000) {
        cmd = cmd + 1;
        if ((cmd[0] & 0x07000000) == 0x07000000) {
            cmd[0] = 0;
            cmd[-1] = 0;
        }
    }
    return 2;
}

