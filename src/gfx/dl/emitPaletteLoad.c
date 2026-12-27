#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 pad[0x10]; u8 first; u8 last; u8 pad2[2]; void *tlut; } Pal;
extern u8 gLastTaskTicks[];
extern void *gLastTlut;

/* Appends the RDP commands that load a texture's palette (TLUT) to the display list, skipping them when the same palette was loaded last. */
void emitPaletteLoad(Gfx **gfxList, Pal *pal) {
    Gfx *gfx;
    void *tlut;

    tlut = pal->tlut;
    gfx = *gfxList;
    if (tlut != gLastTlut || *(s32 *)(gLastTaskTicks + 4) != 0) {
        { Gfx *cmd = gfx++; cmd->w0 = 0xFD100000; cmd->w1 = (u32)pal->tlut; }
        gLastTlut = tlut;
        { Gfx *cmd = gfx++; cmd->w0 = 0xE8000000; cmd->w1 = 0; }
        { Gfx *cmd = gfx++; cmd->w0 = 0xF5000000 | ((0x100 + pal->first) & 0x1FF); cmd->w1 = 0x07000000; }
        { Gfx *cmd = gfx++; cmd->w0 = 0xE6000000; cmd->w1 = 0; }
        { Gfx *cmd = gfx++; cmd->w0 = 0xF0000000; cmd->w1 = 0x07000000 | (((pal->last - pal->first) & 0x3FF) << 14); }
        { Gfx *cmd = gfx++; cmd->w0 = 0xE7000000; cmd->w1 = 0; }
        *gfxList = gfx;
    }
}
