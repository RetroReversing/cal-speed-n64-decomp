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
extern GhostRecord D_8016D1B8[];
extern volatile u16 gRacerSlotCount;
extern s32 gPlayMode;

s32 func_8009834C(Actor *actor) {
    f32 out[3];
    f32 diff[3];
    s32 group;
    s16 slot;
    s16 frame;
    s32 flag;
    f32 fx;
    f32 fy;
    RacerRecord *rec;
    ActorSlot *as;

    group = (actor->unk2C >> 8) & 0xF;
    if ((group >= gAnimGroupCount) || (gPlayMode == 0) || ((s16) gRacerSlotCount < 2)) {
        actor->unk28 = 0;
        return setActorFlagAndRefresh(actor, 1) & 0xFF;
    }
    if (setActorFlagAndRefresh(actor, D_800F8251 == 0) & 0xFF) {
        return 1;
    }
    slot = actor->unk2C & 0xF;
    if (slot < 8) {
        as = &gActorSlots[slot];
        rec = &gRacerRecords[slot];
        if (as->active == 0) {
            actor->unk28 = 0;
            return setActorFlagAndRefresh(actor, 1) & 0xFF;
        }
        if ((rec->group != NULL) && (*rec->group == group)) {
            frame = 0;
            actor->x = 0x20;
            actor->y = 0xC0;
            goto draw;
        }
        if (setActorFlagAndRefresh(actor, 0) & 0xFF) {
            return 1;
        }
        diff[0] = rec->pos[0] - gRacerRecords[group].pos[0];
        diff[1] = rec->pos[1] - gRacerRecords[group].pos[1];
        diff[2] = rec->pos[2] - gRacerRecords[group].pos[2];
        mulMat3Vec3(diff, out, gRacerRecords[group].mat);
        if (gMirrorMode != 0) {
            actor->x = (u32) ((-out[0] * 0.25f) + 32.0f);
            fx = actor->x;
        } else {
            actor->x = (u32) ((out[0] * 0.25f) + 32.0f);
            fx = actor->x;
        }
        actor->y = (u32) ((out[2] * -0.12916666f) + 192.0f);
        fy = (s16) actor->y;
        flag = 0;
        if ((fx < 18.0f) | (fx > 46.0f)) {
            flag = 1;
        } else if ((fy < 163.0f) | (fy > 221.0f)) {
            flag = 1;
        }
        if (setActorFlagAndRefresh(actor, flag) & 0xFF) {
            return 1;
        }
        frame = 1;
    } else {
        frame = slot - 8;
        if (D_8016D1B8[frame].active == 1) {
            diff[0] = D_8016D1B8[frame].pos[0] - gRacerRecords[group].pos[0];
            diff[1] = D_8016D1B8[frame].pos[1] - gRacerRecords[group].pos[1];
            diff[2] = D_8016D1B8[frame].pos[2] - gRacerRecords[group].pos[2];
            mulMat3Vec3(diff, out, gRacerRecords[group].mat);
            if (gMirrorMode != 0) {
                actor->x = (u32) ((-out[0] * 0.25f) + 32.0f);
                fx = actor->x;
            } else {
                actor->x = (u32) ((out[0] * 0.25f) + 32.0f);
                fx = actor->x;
            }
            actor->y = (u32) ((out[2] * -0.12916666f) + 192.0f);
            fy = (s16) actor->y;
            flag = 0;
            if ((fx < 18.0f) | (fx > 46.0f)) {
                flag = 1;
            } else if ((fy < 163.0f) | (fy > 221.0f)) {
                flag = 1;
            }
            if (setActorFlagAndRefresh(actor, flag) & 0xFF) {
                return 1;
            }
            frame = 2;
        } else {
            if (setActorFlagAndRefresh(actor, 1) & 0xFF) {
                return 1;
            }
        }
    }
draw:
    setActorFrameRect(actor, frame, 2, 4);
    if (gAnimGroupCount != 1) {
        actor->y = (group == 0) ? actor->y - 0x6E : actor->y;
    }
    refreshActorDisplay(actor);
    return 1;
}

