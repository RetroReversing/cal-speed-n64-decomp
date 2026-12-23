#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
struct BatchActor;

typedef struct ActorSpawn {
    s32 kind;
    s16 x;
    s16 y;
    s16 m8;
    s16 mA;
    u16 mC;
    u16 mE;
    u16 m10;
    u16 m12;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 (*init)(struct BatchActor *);
    s32 initArg;
} ActorSpawn;

typedef struct BatchActor {
    u8 pad0[0x12];
    s16 m12;
    s16 m14;
    s16 m16;
    u8 m18;
    u8 pad19[3];
    u16 m1C;
    u16 m1E;
    u16 m20;
    u16 m22;
    u8 pad24[4];
    s32 (*init)(struct BatchActor *);
    s32 initArg;
    u8 pad30[0xC];
    struct BatchActor *next;
} BatchActor;

void freeActor(void *actor);
void refreshActorDisplay(void *actor);
void *spawnActor(s32 kind, s32 x, s32 y);

/* Spawns a run of actors at a base position from a spawn list, copying each entry's fields and init callback, and chains them together. An init that returns 0 frees its actor and ends the batch. Returns the first actor, or NULL if count is 0 or less. */
BatchActor *spawnActorBatch(s16 baseX, s16 baseY, const ActorSpawn *spawnList, s16 spawnCount) {
    BatchActor *firstActor;
    BatchActor *prevActor;
    BatchActor *newActor;
    s32 index;

    if (spawnCount <= 0) {
        return NULL;
    }
    prevActor = NULL;
    firstActor = NULL;
    for (index = 0; index < spawnCount; index++) {
        newActor = spawnActor(spawnList[index].kind, baseX + spawnList[index].x, baseY + spawnList[index].y);
        newActor->m18 = spawnList[index].m1C;
        newActor->m12 = spawnList[index].m18;
        newActor->m20 = spawnList[index].m10;
        newActor->m1C = spawnList[index].mC;
        newActor->m22 = spawnList[index].m12;
        newActor->m1E = spawnList[index].mE;
        if (spawnList[index].m8 >= 0) {
            newActor->m14 = spawnList[index].m8;
        }
        if (spawnList[index].mA >= 0) {
            newActor->m16 = spawnList[index].mA;
        }
        refreshActorDisplay(newActor);
        if (spawnList[index].init != NULL) {
            newActor->init = spawnList[index].init;
            newActor->initArg = spawnList[index].initArg;
            if (newActor->init(newActor) == 0) {
                freeActor(newActor);
                return firstActor;
            }
        }
        if (index == 0) {
            firstActor = newActor;
        } else {
            prevActor->next = newActor;
        }
        prevActor = newActor;
    }
    return firstActor;
}

