#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK rdpSetRenderMode();                /* extern */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
extern Gfx *gfxDLPtr;
extern s32 gfxModeFlags;
extern s32 gfxRenderMode;

/* Clears the RDP mode bits in modes that are set, and appends the Set Other Modes or primitive colour commands that undo them to the display list. */ /* Turns off the RDP modes in the bit mask modes that are currently on, appending the matching Set Other Modes commands to the display list (bit 0: texture filter, bit 4: render mode, bit 5: primitive colour). */ void rdpDisableModes(s32 modes) {
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    if (gfxModeFlags & modes) {
        gfxModeFlags &= ~modes;
        if (modes & 1) {
            gSPSetOtherMode(gfxDLPtr++, 0xe2, 0, 2, 0);
        }
        if (modes & 0x10) {
            gSPSetOtherMode(gfxDLPtr++, 0xe2, 2, 1, 0);
            rdpSetRenderMode(gfxRenderMode);
        }
        if (modes & 0x20) {
            gDPSetPrimColor(gfxDLPtr++, 0, 0, 0, 0, 0, 0xff);
            rdpSetRenderMode(gfxRenderMode);
        }
    }
}

