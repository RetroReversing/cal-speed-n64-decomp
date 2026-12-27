#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxWords;

void patchChainedRows(s32 arg0, s32 arg1);

/* Walks a display list and rebases its segment addresses by offset, following branch and call commands and patching the ones that jump to the same segment, so the list can be used at its new location. */ void relocateDisplayList(GfxWords *dl, s32 offset, s32 seg, s32 loadArg, s32 mask) {
    GfxWords *dlStack[12];
    GfxWords *cmd;
    u32 branch;
    u32 addr;
    s32 depth;
    s32 isFirst;
    u8 cmdOp;
    u8 nextOp;
    u32 w;
    u32 segBits;
    u8 b;
    u16 h;
    u32 junk;

    depth = 0;
    isFirst = 1;
    dlStack[0] = dl;
    segBits = (seg & 0xF) << 24;
    do {
        cmdOp = (dlStack[depth]->w0 & 0xFF000000) >> 24;
        cmd = dlStack[depth];
        if ((cmdOp & 0xC0) == 0x40 || (cmdOp & 0xC0) == 0x80 || (cmdOp >= 9 && cmdOp < 0x40) || (cmdOp >= 0xC0 && cmdOp < 0xD6)) {
        } else {
            nextOp = (cmd[1].w0 & 0xFF000000) >> 24;
            if (cmdOp == 1 || cmdOp == 0xDD || cmdOp == 0xDE || cmdOp == 0xDA || cmdOp == 0xDC
                || (cmdOp == 0xE1 && (nextOp == 4 || nextOp == 0xDD)) || cmdOp >= 0xFD) {
                if (seg < 0) {
                    addr = ((cmd->w1 + offset) & 0xFFFFFF) | (cmd->w1 & 0x0F000000);
                } else {
                    addr = ((cmd->w1 + offset) & 0xFFFFFF) | segBits;
                }
                cmd->w1 = addr;
            }
            switch (cmdOp) {
            case 0xE0:
                b = ((u8 *) cmd)[1];
                h = ((u16 *) cmd)[1];
                w = cmd->w1;
                if (b == 1 && !(mask & (b << h))) {
                    if (seg < 0) {
                        addr = ((w + offset) & 0xFFFFFF) | (w & 0x0F000000);
                    } else {
                        addr = ((w + offset) & 0xFFFFFF) | segBits;
                    }
                    cmd->w0 = 0xDE010000;
                    cmd->w1 = addr;
                }
                break;
            case 1:
                if (isFirst) {
                    patchChainedRows(addr, loadArg);
                }
                isFirst = (u8) junk >> 8;
                break;
            case 0xE1:
                branch = cmd->w1;
                break;
            case 4:
                dlStack[depth] = (GfxWords *) branch;
                break;
            case 0xDE:
                dlStack[depth]++;
                break;
            case 6:
                break;
            case 0xDF:
                depth--;
                break;
            }
        }
        if (cmdOp != 0xDE) {
            if (depth >= 0) {
                dlStack[depth]++;
            }
        }
    } while ((u32) depth < 10);
}

