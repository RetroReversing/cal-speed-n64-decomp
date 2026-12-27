#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void playMenuSound();
extern char surfaceSoundIds[];
extern u8 D_800F93D3;
extern u8 gSplitTimingOff;
extern u8 gSlotKindTable[];

/* For a slot in state 8, maps the object's surface code (+0x52) to a sound group 1-6 and plays that group's sound from surfaceSoundIds; codes outside the table play nothing. */ void playSurfaceSound(void *obj, s16 slot) {
    s16 surfaceCode;
    s16 soundGroup;

    if ((*(gSlotKindTable + (slot * 7)) == 8) && ((gSplitTimingOff == 0) || (D_800F93D3 != 0))) {
        surfaceCode = M2C_FIELD(obj, u16 *, 0x52) - 0x6D;
        switch (surfaceCode) {
        case 0x1B:
        case 0x42:
            soundGroup = 5;
            break;
        case 0x0:
        case 0x14:
        case 0x4A:
            soundGroup = 6;
            break;
        case 0x2A:
        case 0x88:
        case 0xAC:
            soundGroup = 3;
            break;
        case 0x6:
        case 0xC:
        case 0x23:
        case 0x30:
        case 0x39:
            soundGroup = 4;
            break;
        case 0x52:
        case 0x58:
            soundGroup = 1;
            break;
        case 0x7F:
        case 0x8F:
        case 0x99:
        case 0xA3:
            soundGroup = 2;
            break;
        default:
            soundGroup = -1;
            break;
        }
        if (soundGroup != -1) {
            playMenuSound((s32) *(s16 *)(surfaceSoundIds + (soundGroup * 2)));
        }
    }
}

