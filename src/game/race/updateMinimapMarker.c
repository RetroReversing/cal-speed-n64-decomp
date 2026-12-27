#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xE];
    s16 x;
    u16 y;
    u8 pad12[0x16];
    s32 unk28;
    u32 unk2C;
} Actor;

typedef struct {
    f32 pos[3];
    u8 padC[0x18];
    f32 mat[9];
    u8 pad48[0x27C];
    u8 *group;
} RacerRecord;

typedef struct {
    s16 active;
    u8 pad2[0x8B2];
} ActorSlot;

typedef struct {
    f32 pos[3];
    u8 padC[0x5E];
    s8 active;
    u8 pad6B[0x109];
} GhostRecord;

void refreshActorDisplay(void *);
void setActorFrameRect(void *, s32, s32, s32);
void mulMat3Vec3(f32 *, f32 *, f32 *);
s32 setActorFlagAndRefresh(void *, s32);
extern s16 gAnimGroupCount;
extern u8 D_800F8251;
extern ActorSlot gActorSlots[];
extern s8 gMirrorMode;
extern RacerRecord gRacerRecords[];
extern GhostRecord gGhostRecords[];
extern volatile u16 gRacerSlotCount;
extern s32 gPlayMode;

/* Places a minimap marker actor for one racer (slots 0-7) or ghost (slots 8+). The marker's
 * position is the racer's offset from the player, rotated into the player's frame and scaled
 * into the minimap box. Markers outside the box, or while hidden, are switched off. */
s32 updateMinimapMarker(Actor *marker) {
    f32 rel[3];
    f32 offset[3];
    s32 racerId;
    s16 markerSlot;
    s16 cell;
    s32 hidden;
    f32 screenX;
    f32 screenY;
    RacerRecord *racer;
    ActorSlot *slotState;

    racerId = (marker->unk2C >> 8) & 0xF;
    if ((racerId >= gAnimGroupCount) || (gPlayMode == 0) || ((s16) gRacerSlotCount < 2)) {
        marker->unk28 = 0;
        return setActorFlagAndRefresh(marker, 1) & 0xFF;
    }
    if (setActorFlagAndRefresh(marker, D_800F8251 == 0) & 0xFF) {
        return 1;
    }
    markerSlot = marker->unk2C & 0xF;
    if (markerSlot < 8) {
        slotState = &gActorSlots[markerSlot];
        racer = &gRacerRecords[markerSlot];
        if (slotState->active == 0) {
            marker->unk28 = 0;
            return setActorFlagAndRefresh(marker, 1) & 0xFF;
        }
        if ((racer->group != NULL) && (*racer->group == racerId)) {
            cell = 0;
            marker->x = 0x20;
            marker->y = 0xC0;
            goto draw;
        }
        if (setActorFlagAndRefresh(marker, 0) & 0xFF) {
            return 1;
        }
        offset[0] = racer->pos[0] - gRacerRecords[racerId].pos[0];
        offset[1] = racer->pos[1] - gRacerRecords[racerId].pos[1];
        offset[2] = racer->pos[2] - gRacerRecords[racerId].pos[2];
        mulMat3Vec3(offset, rel, gRacerRecords[racerId].mat);
        if (gMirrorMode != 0) {
            marker->x = (u32) ((-rel[0] * 0.25f) + 32.0f);
            screenX = marker->x;
        } else {
            marker->x = (u32) ((rel[0] * 0.25f) + 32.0f);
            screenX = marker->x;
        }
        marker->y = (u32) ((rel[2] * -0.12916666f) + 192.0f);
        screenY = (s16) marker->y;
        hidden = 0;
        if ((screenX < 18.0f) | (screenX > 46.0f)) {
            hidden = 1;
        } else if ((screenY < 163.0f) | (screenY > 221.0f)) {
            hidden = 1;
        }
        if (setActorFlagAndRefresh(marker, hidden) & 0xFF) {
            return 1;
        }
        cell = 1;
    } else {
        cell = markerSlot - 8;
        if (gGhostRecords[cell].active == 1) {
            offset[0] = gGhostRecords[cell].pos[0] - gRacerRecords[racerId].pos[0];
            offset[1] = gGhostRecords[cell].pos[1] - gRacerRecords[racerId].pos[1];
            offset[2] = gGhostRecords[cell].pos[2] - gRacerRecords[racerId].pos[2];
            mulMat3Vec3(offset, rel, gRacerRecords[racerId].mat);
            if (gMirrorMode != 0) {
                marker->x = (u32) ((-rel[0] * 0.25f) + 32.0f);
                screenX = marker->x;
            } else {
                marker->x = (u32) ((rel[0] * 0.25f) + 32.0f);
                screenX = marker->x;
            }
            marker->y = (u32) ((rel[2] * -0.12916666f) + 192.0f);
            screenY = (s16) marker->y;
            hidden = 0;
            if ((screenX < 18.0f) | (screenX > 46.0f)) {
                hidden = 1;
            } else if ((screenY < 163.0f) | (screenY > 221.0f)) {
                hidden = 1;
            }
            if (setActorFlagAndRefresh(marker, hidden) & 0xFF) {
                return 1;
            }
            cell = 2;
        } else {
            if (setActorFlagAndRefresh(marker, 1) & 0xFF) {
                return 1;
            }
        }
    }
draw:
    setActorFrameRect(marker, cell, 2, 4);
    if (gAnimGroupCount != 1) {
        marker->y = (racerId == 0) ? marker->y - 0x6E : marker->y;
    }
    refreshActorDisplay(marker);
    return 1;
}

