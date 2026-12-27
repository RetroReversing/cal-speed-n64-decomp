#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setActorFrameRect(void *, s32, s32, s32);
u8 setActorFlagAndRefresh(void *, s32);
extern s32 p2Choice;
extern u8 D_800954D1[];
extern u8 gPresetDupFlags[][6];
extern s8 gDefaultPresets[][6];

/* Per-frame update for one select-menu item actor. Its packed word at +0x2C holds the item id, lock mode, refresh flag and frame index: it marks the item locked or unlocked for the current choice, refreshes its frame rectangle when flagged, and steps its frame toward the table value for the chosen slot. */ s32 updateSelectItemActor(void *actor) {
    u32 packedWord;
    s32 locked;
    s32 choicePlayer;
    s32 frameIdx;
    s32 itemId;
    s32 lockMode;
    s32 refreshFlag;
    s32 nextFrame;
    u32 savedWord;

    packedWord = *(u32 *)((u8 *)actor + 0x2C);
    locked = 0;
    choicePlayer = p2Choice;
    frameIdx = ((packedWord >> 16) & 0xF) - 1;
    itemId = packedWord & 0xF;
    lockMode = (packedWord >> 4) & 0xF;
    refreshFlag = (packedWord >> 8) & 0xF;
    if ((D_800954D1[choicePlayer * 0x30] == 5) || ((lockMode != 0) && (gPresetDupFlags[choicePlayer][itemId - 1] == 0))) {
        locked = 1;
    }
    if (setActorFlagAndRefresh(actor, locked) != 0) {
        return 1;
    }
    if (refreshFlag != 0) {
        savedWord = *(u32 *)((u8 *)actor + 0x2C);
        *(u32 *)((u8 *)actor + 0x2C) = savedWord & 0xFF0FF;
        if (lockMode != 0) {
            *(u32 *)((u8 *)actor + 0x2C) = (savedWord & 0xF0FF) | 0xE0000;
            setActorFrameRect(actor, 0xD, 0x10, 0xE);
        } else if ((u32)(itemId - 0xA) < 2U) {
            *(u32 *)((u8 *)actor + 0x2C) = (savedWord & 0xF0FF) | (((itemId - 3) << 16) & 0xF0000);
            setActorFrameRect(actor, itemId - 4, 0x10, 0xE);
        }
    }
    if ((lockMode != 0) || (itemId == 0xA)) {
        return 1;
    }
    if (itemId != 0xB) {
        nextFrame = gDefaultPresets[D_800954D1[choicePlayer * 0x30]][itemId - 1];
        if (frameIdx != nextFrame) {
            frameIdx = nextFrame;
            *(u32 *)((u8 *)actor + 0x2C) = *(u16 *)((u8 *)actor + 0x2E) | (((frameIdx + 1) << 16) & 0xF0000);
            if (frameIdx == 0xB) {
                frameIdx += ((u32)(itemId - 1) < 2U);
            }
            setActorFrameRect(actor, frameIdx, 0x10, 0xE);
        }
    }
    return 1;
}

