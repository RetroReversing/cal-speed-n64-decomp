#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct SoundRec {
    struct SoundRec *next;
    s32 count;
    s32 slot;
    s32 racer;
    u32 flags;
    f32 time;
} SoundRec;

typedef struct {
    u8 pad0[0xC];
    f32 vx;
    f32 vy;
    f32 vz;
    u8 pad18[0x2C8 - 0x18];
} RacerRec;

typedef struct {
    u8 pad0[0x24];
    f32 x;
    f32 y;
    f32 z;
} Obj;

typedef struct {
    Obj *obj;
    u8 pad4[0x34];
} ObjEntry;

void setSlotAnimFrame();
void releaseSoundRecord(SoundRec *rec, u8 unlink);
extern volatile f32 gGameTime;
extern u16 gAnimFrameTable[];
extern RacerRec gRacerRecords[];
extern ObjEntry gObjectEntries[];

/* Advances one effect record per frame: drifts its object by the racer's velocity and steps its animation; releases the record when it ends. */
void updateEffectRecord(SoundRec *effect, s16 isActive) {
    RacerRec *racer = &gRacerRecords[effect->racer];

    if (isActive) {
        u32 flags = effect->flags;
        f32 prevTime = effect->time;
        s32 count = effect->count + 1;
        s8 looping = (flags >> 16) & 1;
        s32 motionMode = (flags >> 17) & 7;
        f32 dt;

        dt = (gGameTime - prevTime) * 0.125f;
        effect->time = gGameTime;
        effect->count = count;
        if (count < 16 && (!looping || effect->count < 6)) {
            s32 animIndex = flags + count;
            if (motionMode != 5) {
                gObjectEntries[effect->slot].obj->x += racer->vx * dt;
                gObjectEntries[effect->slot].obj->y += racer->vy * dt;
                gObjectEntries[effect->slot].obj->z += racer->vz * dt;
            }
            setSlotAnimFrame((s16)effect->slot, gAnimFrameTable[(s16)animIndex]);
            return;
        }
    }
    releaseSoundRecord(effect, 1);
}
