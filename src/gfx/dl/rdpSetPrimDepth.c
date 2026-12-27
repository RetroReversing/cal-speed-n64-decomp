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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK rdpEnableModes(M2C_UNK, s32);                /* extern */
extern u16 gRdpCachedPrimDepth;
extern void *gfxDLPtr;

/* Emits a G_SETPRIMDEPTH display list command when the depth changes, then enables the matching RDP mode. */ void rdpSetPrimDepth(u16 primDepth) {
    s32 depthWord;
    void *dl;

    depthWord = primDepth & 0xFFFF;
    if (gRdpCachedPrimDepth != depthWord) {
        dl = gfxDLPtr;
        gRdpCachedPrimDepth = primDepth;
        gfxDLPtr = dl + 8;
        M2C_FIELD(dl, s32 *, 0) = 0xEE000000;
        M2C_FIELD(dl, s32 *, 4) = (s32) (depthWord << 0x10);
    }
    rdpEnableModes(0x10, depthWord);
}

