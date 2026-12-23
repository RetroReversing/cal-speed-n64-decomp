#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gCheckpointDl;
extern s32 gFinishDl;

/* Walks a display list. Branch commands (0xDE, call/jump) are followed, with the
 * checkpoint branch patched to the finish list when flags & 8; 0xE1 commands are
 * followed by flags 2 (jump) or 1 (call); any other command goes to callback. */
void walkDisplayList(s32 *dl, s32 flags, s32 (*callback)(s32 *, s32)) {
    s32 word0;
    s32 word1;
    s32 target;
    s32 opcode;

    if (*dl != 0xDF000000) {
        do {
            word0 = *dl;
            opcode = word0 & 0xFF000000;
            if (opcode == 0xDE000000) {
                opcode = word0;
                dl += 1;
                word1 = *dl;
                if (word1 & 0x0F000000) {
                    target = word1 & 0xF0FFFFFF;
                } else {
                    target = word1;
                    if ((word1 & 0xFF000000) == 0) {
                        target -= 0x80000000;
                    }
                }
                if ((flags & 8) && (target == gCheckpointDl)) {
                    *dl = gFinishDl;
                }
                dl += 1;
                if (opcode & 0xFF0000) {
                    dl = (s32 *) target;
                } else if (!(flags & 4)) {
                    walkDisplayList((s32 *) target, flags, callback);
                }
            } else if (opcode == 0xE1000000) {
                dl += 1;
                word1 = *dl++;
                if (word1 & 0x0F000000) {
                    target = word1 & 0xF0FFFFFF;
                } else {
                    target = word1;
                    if ((word1 & 0xFF000000) == 0) {
                        target -= 0x80000000;
                    }
                }
                if ((*dl & 0xFF000000) == 0x04000000) {
                    dl += 2;
                    if (flags & 2) {
                        dl = (s32 *) target;
                    } else if (flags & 1) {
                        walkDisplayList((s32 *) target, flags, callback);
                    }
                } else {
                    dl += 2;
                }
            } else if (callback != NULL) {
                dl = (s32 *) ((s8 *) dl + callback(dl, word0) * 4);
            } else {
                dl += 2;
            }
        } while (*dl != 0xDF000000);
    }
}
