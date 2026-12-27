#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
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

s32 rdpSetRenderMode();
s32 rdpEnableModes();
extern s32 gTextureLutMode;
extern s32 gfxBufferIndex;
extern s32 gfxViewportMinY;
extern s16 gRdpCachedPrimDepth;
extern s32 gLastTextureRectKey;
extern s32 D_800F94A4;
extern s32 gfxViewportMaxX;
extern s32 gLastPaletteData;
extern void *gfxDLPtr;
extern s32 gfxModeFlags;
extern s32 gfxRenderMode;
extern s32 gfxViewportMinX;
extern s32 gfxViewportMaxY;
extern s32 gLastTextureAddr;
extern char gfxDLBuffers[];
extern s32 func_8005D000;

typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; } GfxDLWords;
/* Starts a new display list when none is open: flips to the other buffer, resets render state, and writes the opening RDP commands. */ void gfxStartFrame(void) {
    s32 nextIndex;
    void *dl;

    if (gfxDLPtr == NULL) {
        gfxViewportMaxX = 0x13F;
        gfxViewportMaxY = 0xEF;
        *(s64 *) &gLastTextureRectKey = 0;
        gfxModeFlags = 0;
        gfxViewportMinX = 0;
        gfxViewportMinY = 0;
        gRdpCachedPrimDepth = 0;
        M2C_FIELD(&func_8005D000, u8 *, 3) = 0xFF;
        gLastTextureAddr = 0;
        nextIndex = gfxBufferIndex + 1;
        gfxBufferIndex = nextIndex;
        if (nextIndex >= 2) {
            gfxBufferIndex = 0;
        }
        gfxRenderMode = -1;
        gTextureLutMode = -1;
        dl = (gfxBufferIndex * 0x3E80) + gfxDLBuffers;
        gfxDLPtr = dl;
        gLastPaletteData = 0;
        gfxDLPtr = dl + 8;
        ((GfxDLWords *) dl)->f0 = 0xE7000000;
        gfxDLPtr = dl + 0x10;
        ((GfxDLWords *) dl)->f4 = 0;
        ((GfxDLWords *) dl)->f8 = 0xE3000C00;
        gfxDLPtr = dl + 0x18;
        ((GfxDLWords *) dl)->fC = 0;
        ((GfxDLWords *) dl)->f10 = 0xD9000000;
        ((GfxDLWords *) dl)->f14 = 0;
        rdpSetRenderMode(1);
        rdpEnableModes(1);
    }
}

