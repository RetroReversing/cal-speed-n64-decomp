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

extern char D_800954D1[];
extern void *gColorLookupTable;
extern char gSlotRingEnabled[];
extern char D_800AAE5C[];
extern char D_800AAE60[];
extern char D_800AAE64[];
extern char D_800AAE68[];
extern char D_800AAE6C[];
extern char D_800AAE70[];
extern char D_800AAE74[];
extern char D_800AAE78[];
extern char D_800AAE7C[];
extern char D_800AAE80[];
extern char D_800AAE84[];
extern char D_800AAE88[];
extern char D_800AAE8C[];
extern char D_800AAE90[];
extern char D_800AAE94[];
extern char D_800AAE98[];
extern char D_800AAE9C[];
extern char D_800AAEA0[];
extern char D_800AAEA8[];
typedef struct { s32 w; u8 pad[0x5D8]; } R5DC;
extern R5DC D_80168F88[];
extern char gPendingSaveSlots[];

/* Clears the 21 feature flags of one slot, then sets them from the slot's mode: mode -1, 3 and 4 take a per-slot
 * bit mask, mode 0, 1 and 2 take flag bits from gColorLookupTable. Each slot's flags are 0x54 bytes apart. */
void initSlotFlags(s32 slot, s32 mode) {
    char *flagBase;
    char *slotFlags;
    s32 slotOff;
    s32 bit;
    u8 kind;
    s32 *flagPtr;
    s32 value;
    s32 mask;
    char *tableBase;

    bit = 0x14;
    flagPtr = (slot * 0x54) + D_800AAEA8;
    slotFlags = (char *)flagPtr;
    do {
        *(s32 *)slotFlags = 0;
        bit -= 1;
        slotFlags -= 4;
    } while (bit >= 0);
    switch (mode) {
    case -1:
    case 3:
    case 4:
        tableBase = gSlotRingEnabled;
        bit = 0;
        slotOff = slot * 0x30;
        flagBase = tableBase + slot * 0x54;
        do {
            kind = *((u8 *)((s8 *)D_800954D1 + slotOff));
            if ((kind == 5) || (*(s16 *)((kind * 2) + gPendingSaveSlots) == -1)) {
                value = D_80168F88[slot].w;
                mask = 1 << bit;
            } else {
                value = M2C_FIELD(*(s32 *)((s8 *)&gColorLookupTable + slotOff), s32 *, 0x18);
                mask = 1 << bit;
            }
            ((s32 *)flagBase)[bit] = value & mask;
            bit += 1;
        } while (bit < 0x15);
        return;
    case 0:
        *((s32 *)((s8 *)D_800AAE74 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE78 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE80 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE84 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE88 + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x1000;
        *((s32 *)((s8 *)D_800AAE7C + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x200;
        *((s32 *)((s8 *)D_800AAE8C + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x2000;
        return;
    case 1:
        *((s32 *)((s8 *)gSlotRingEnabled + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE5C + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE60 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE78 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE6C + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x20;
        *((s32 *)((s8 *)D_800AAE64 + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 8;
        *((s32 *)((s8 *)D_800AAE68 + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x10;
        return;
    case 2:
        *((s32 *)((s8 *)D_800AAE5C + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE90 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE94 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE98 + (slot * 0x54))) = 1;
        *((s32 *)((s8 *)D_800AAE70 + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x40;
        *((s32 *)((s8 *)D_800AAE9C + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x20000;
        *((s32 *)((s8 *)D_800AAEA0 + (slot * 0x54))) = M2C_FIELD(gColorLookupTable, s32 *, 0x18) & 0x40000;
        /* fallthrough */
    default:
        return;
    }
}
