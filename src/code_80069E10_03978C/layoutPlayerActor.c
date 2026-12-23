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
void refreshActorDisplay();
s32 setActorFlagAndRefresh();
extern u8 D_800954D1[];
extern s16 playerCount;

/* Places a player's actor for the current player count: sets its position index and highlight from its slot, and returns 1. */ s32 layoutPlayerActor(void *actor) {
    s16 var_v0;
    s16 frame;
    s32 slotOffset;
    u32 slot;
    u32 slotIndex;

    slot = M2C_FIELD(actor, u32 *, 0x2C);
    if (slot < 4U) {
        slotOffset = slot * 7;
        if (playerCount == 1) {
            M2C_FIELD(actor, s16 *, 0xE) = slotOffset + 0x92;
        } else {
            M2C_FIELD(actor, s16 *, 0xE) = slotOffset + 0x81;
        }
    } else if (playerCount == 1) {
        setActorFlagAndRefresh(actor, 1);
        return 1;
    } else {
        M2C_FIELD(actor, s16 *, 0xE) = ((slot - 4) * 7) + 0xA3;
    }
    {
        int tableOffset;
        M2C_FIELD(actor, s16 *, 0x1C) = 0;
        M2C_FIELD(actor, s16 *, 0x1E) = (s16) (M2C_FIELD(actor, u16 *, 0x16) - 1);
        slotIndex = M2C_FIELD(actor, u32 *, 0x2C);
        tableOffset = -(slotIndex >= 4U) & 0x30;
        if (*(D_800954D1 + tableOffset) == (slotIndex & 3)) {
            M2C_FIELD(actor, s16 *, 0x20) = 6;
            frame = 0xB;
        } else {
            frame = 5;
            M2C_FIELD(actor, s16 *, 0x20) = 0;
        }
        M2C_FIELD(actor, s16 *, 0x22) = frame;
        refreshActorDisplay(actor);
    }
    return 1;
}

