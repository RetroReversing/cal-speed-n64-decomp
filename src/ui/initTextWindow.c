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

void markSaveRange();
void resetTextBuffer();
s32 initWindowFlagMask();
s32 resetWindowRecords();
s32 memset();
extern char gTextWindowPresets[];

/* Clears a 0x5DC-byte text window, copies the six preset bytes for presetIndex into it, resets its five text buffers and sets the window's enable bit. */ void initTextWindow(void *win, s32 presetIndex) {
    s32 i;
    
    char *src;
    void *dst;

    memset(win, 0, 0x5DC);
    M2C_FIELD(win, u8 *, 1) |= 1;
    markSaveRange(win + 1, 1);
    i = 0;
    src = (presetIndex * 0x5DC) + gTextWindowPresets;
    do {
        dst = win + i;
        i += 1;
        M2C_FIELD(dst, u8 *, 0xC) = (u8) *(u8 *)src;
        /*__repair_loop_weight*/do { src += 1; } while (0);
    } while (i < 6);
    do { i = 0; } while (0);
    do {
        resetTextBuffer(win, i);
        do { i += 1; } while (0);
    } while ((s32) i < 5);
    M2C_FIELD(win, s32 *, 0x14) = (s32) ((M2C_FIELD(win, s32 *, 0x14) & 0xFFEFFFFF) | 0x100000);
    markSaveRange((s32) (win + 0x14), 4);
    initWindowFlagMask(win);
    resetWindowRecords(win);
    markSaveRange((s32) win, 0x5DC);
}

