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

M2C_UNK rdpSetRenderMode();        /* extern */
extern void *gfxDLPtr;
extern s32 gfxModeFlags;
extern s32 gfxRenderMode;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8005A6D0_var_a2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005A6D0_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005A6D0_temp_v1_2;

/* Enables the given RDP mode bits that are not already set, writing the display-list commands that switch each one on. */ void rdpEnableModes(s32 modeBits, void *arg2) {
    void *cmd;
    void *cmd2;
    void *dl;
    s32 alreadySet;

    dl = arg2;
    alreadySet = gfxModeFlags & modeBits;
    if (alreadySet != modeBits) {
        gfxModeFlags |= modeBits;
        if (modeBits & 0x4000) {
            dl = gfxDLPtr;
            gfxDLPtr = dl + 8;
            (((Rec_func_8005A6D0_var_a2 *) dl)->m0) = 0xFCFFFFFF;
            (((Rec_func_8005A6D0_var_a2 *) dl)->m4) = 0xFFFDF6FB;
            if ((u32) (gfxRenderMode - 1) >= 3U) {
                gfxDLPtr = dl + 0x10;
                (((Rec_func_8005A6D0_var_a2 *) dl)->m8) = 0xE3000A01;
                (((Rec_func_8005A6D0_var_a2 *) dl)->mC) = 0;
            }
            gfxRenderMode = -1;
        }
        if (modeBits & 1) {
            cmd = gfxDLPtr;
            gfxDLPtr = cmd + 8;
            (((Rec_func_8005A6D0_temp_v1 *) cmd)->m0) = 0xE2001E01;
            (((Rec_func_8005A6D0_temp_v1 *) cmd)->m4) = 1;
        }
        if (modeBits & 0x10) {
            cmd2 = gfxDLPtr;
            gfxDLPtr = cmd2 + 8;
            (((Rec_func_8005A6D0_temp_v1_2 *) cmd2)->m0) = 0xE2001D00;
            (((Rec_func_8005A6D0_temp_v1_2 *) cmd2)->m4) = 4;
            rdpSetRenderMode(gfxRenderMode);
        }
        if (modeBits & 0x20) {
            rdpSetRenderMode(gfxRenderMode);
        }
    }
}

