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
void setActorFrameRect();
s32 setActorFlagAndRefresh();
extern s16 gAnimGroupCount;
extern s32 gRacerSelectMode;
extern u8 D_8014B180;
extern volatile u16 gRacerSlotCount;
extern s32 gPlayMode;

typedef struct {
    u8 m0;
    s8 m1;
    char pad2[0x9];
    s8 mB;
    char padC[0x2BC];
} IndexedRow;
extern IndexedRow D_80151C01[];

/* Per-frame update for a racer slot actor: picks its visibility and frame from the packed slot state, and refreshes the display. */
s32 updateRacerSlotActor(void *actor) {
    s32 visible;
    s16 yPos;
    s16 xPos;
    s32 slot;
    u32 frame;
    s32 frameIndex;
    short unusedVar;
    u32 packedState;
    u32 temp;

    temp = M2C_FIELD(actor, u32 *, 0x2C);
    packedState = temp;
    frame = packedState & 0xF;
    slot = (packedState >> 8) & 0xF;
    if ((slot >= gAnimGroupCount) || ((s16) gRacerSlotCount < 2) || ((u32) (gRacerSelectMode - 2) < 2U)) {
        M2C_FIELD(actor, s32 *, 0x28) = 0;
        return setActorFlagAndRefresh(actor, 1) & 0xFF;
    }
    visible = 0;
    if ((((u32) (gPlayMode - 9) >= 2U) && ((u32) (gPlayMode - 3) >= 2U)) || (D_80151C01[slot].m1 == 1) || (D_8014B180 == 0)) {
        visible = 1;
    }
    if (!(setActorFlagAndRefresh(actor, visible) & 0xFF)) {
        if (!frame) {
            if (gAnimGroupCount != 1) {
                xPos = 0x18;
                if (slot == 1) {
                    xPos = 0x86;
                }
                M2C_FIELD(actor, s16 *, 0x10) = xPos;
                M2C_FIELD(actor, s16 *, 0xE) = 0xDC;
                goto block_26;
            }
        } else {
            frameIndex = D_80151C01[slot].m0 + 1;
            if (!(frameIndex & 0xFF)) {
                frameIndex = 1;
            }
            if ((u32) (frameIndex & 0xFF) >= 9U) {
                frameIndex = 8;
            }
            setActorFrameRect(actor, frameIndex & 0xFF, 0xE, 0x14);
            if (gAnimGroupCount != 1) {
                yPos = 0x21;
                if (slot == 1) {
                    yPos = 0x8F;
                }
                M2C_FIELD(actor, s16 *, 0x10) = yPos;
                M2C_FIELD(actor, s16 *, 0xE) = 0xDD;
            }
            if (D_80151C01[slot].mB == -1) {
                M2C_FIELD(actor, u8 *, 0x18) = 0xFF;
            } else {
                M2C_FIELD(actor, u8 *, 0x18) = 0x99;
            }
block_26:
            refreshActorDisplay(actor);
        }
    }
    return 1;
}
