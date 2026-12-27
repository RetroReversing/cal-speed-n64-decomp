#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void refreshActorDisplay(void *);
u8 setActorFlagAndRefresh(void *, s32);
void setActorFrameRect(void *, s32, s32, s32);
typedef struct {
    u8 pad0[0xE]; s16 unkE; s16 unk10; u8 pad12[2]; s16 unk14; u8 pad16[0x12]; s32 unk28; u32 unk2C;
} Actor6FE6C;
typedef struct { u8 pad0; s8 unk1; s8 unk2; u8 pad3[0x2C5]; } Player6FE6C;
extern u8 D_80070140[];
extern s16 D_800EC51A;
extern s32 gRacerSelectMode, D_800B20C0;
extern Player6FE6C carSlots[];
extern s8 D_80020ACA;

/* Sets the label for one car-slot actor from its slot kind and the current menu page, or hides it when the slot is unused or the game is locked. */ s32 updateCarSlotLabel(Actor6FE6C *actor) {
    s32 slotIndex;
    s32 slotKind;
    s32 textId;

    slotIndex = (actor->unk2C >> 8) & 0xF;
    slotKind = actor->unk2C & 0xF;
    D_80070140[slotIndex] = 0;
    if (slotIndex >= D_800EC51A || (u32) (gRacerSelectMode - 2) < 2) {
    reset:
        setActorFlagAndRefresh(actor, 1);
        actor->unk28 = 0;
        return 1;
    }
    if (carSlots[slotIndex].unk2 == 0 || D_80020ACA != 0) {
        setActorFlagAndRefresh(actor, 1);
        return 1;
    }
    if (slotKind < 2 && carSlots[slotIndex].unk1 <= 0) {
        goto reset;
    }
    if (slotKind == 2 && carSlots[slotIndex].unk1 != 0) {
        goto reset;
    }
    D_80070140[slotIndex] = 1;
    if (D_800EC51A == 1) {
        actor->unk10 = slotKind == 0 ? 0x92 : 0x93;
    }
    if (slotKind == 0) {
        if (D_800B20C0 != (D_800B20C0 / 3) * 3) {
            textId = 0x63;
            if (D_800B20C0 == 1) {
                textId = 0x64;
            }
        } else {
            textId = 0x58;
        }
        actor->unkE = textId;
        setActorFrameRect(actor, carSlots[slotIndex].unk1 - 1, actor->unk14, 0x14);
        return 1;
    }
    if (slotKind == 1) {
        actor->unkE = D_800B20C0 != (D_800B20C0 / 3) * 3 ? (D_800B20C0 == 1 ? 0x9F : 0x93) : 0x8D;
    }
    refreshActorDisplay(actor);
    return 1;
}

