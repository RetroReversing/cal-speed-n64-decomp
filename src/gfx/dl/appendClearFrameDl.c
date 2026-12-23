#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u32 framebuffer;
    u8 pad[0x94];
} FrameEntry;

extern Gfx *gGfxWritePtr;
extern vu8 gGfxTaskIndex;
extern FrameEntry gFrameEntries[];
extern u32 osVirtualToPhysical(void *);

#define gGfx gGfxWritePtr

/* Appends RDP commands to the display list that fill the current framebuffer with fillColor. */
void appendClearFrameDl(u16 fillColor) {
    Gfx *cmd;

    cmd = gGfx++;
    cmd->w0 = 0xE7000000;
    cmd->w1 = 0;
    cmd = gGfx++;
    cmd->w0 = 0xFF10013F;
    cmd->w1 = osVirtualToPhysical((void *)gFrameEntries[(s8)gGfxTaskIndex].framebuffer);
    cmd = gGfx++;
    cmd->w0 = 0xF7000000;
    cmd->w1 = (fillColor << 16) | fillColor;
    cmd = gGfx++;
    cmd->w0 = 0xF64FC3BC;
    cmd->w1 = 0;
    cmd = gGfx++;
    cmd->w0 = 0xE7000000;
    cmd->w1 = 0;
}

