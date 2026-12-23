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

typedef struct { ActorSpawn e[6]; } SpawnTable;

typedef struct {
    char name[12];
    u32 time;
} TimeRecord;

void sprintfFormat(char *dest, char *fmt, ...);
s16 getCenteredTextX(char *text, s32 centerX);
void func_8006B180(s32);
void applyValueByMode(s16 value, s16 param, char *text);
void freeActor(void *actor);
void *spawnActorBatch(s16 x, s16 y, const ActorSpawn *spawn, s16 count);
extern char *gTrackNames[];
extern s32 gRecordsActorSpawned;
extern SpawnTable D_800D771C;
extern char D_800D780C[];
extern char D_800D7810[];
extern char D_800D7814[];
extern char D_800D7818[];
extern char D_800D7820[];
extern void *gRecordsActor;
extern TimeRecord gTimeRecords[][5];

/* Draws the time-record table for one track, highlighting up to two new
   record rows. With show == 0 it frees the records actor and hides the table. */
s32 drawTimeRecords(s32 show, s32 trackIndex, s32 highlightRowA, s32 highlightRowB) {
    char pad[16];
    char buf[16];
    SpawnTable spawns;
    s32 i;
    s32 y;
    u32 v;

    y = 0x8C;
    spawns = D_800D771C;
    if (show == 0) {
        freeActor(gRecordsActor);
        gRecordsActorSpawned = 0;
        return 0;
    }
    if (gRecordsActorSpawned == 0) {
        gRecordsActor = spawnActorBatch(0, 0, spawns.e, 6);
        gRecordsActorSpawned = 1;
    }
    sprintfFormat(buf, D_800D780C, gTrackNames[trackIndex]);
    func_8006B180(8);
    applyValueByMode(getCenteredTextX(buf, 0xCE), 0x7B, buf);
    for (i = 0; i < 5; i++) {
        if (i == highlightRowA || i == highlightRowB) {
            func_8006B180(0x13);
        } else {
            func_8006B180(1);
        }
        sprintfFormat(buf, D_800D7810, i + 1);
        func_8006B180(8);
        applyValueByMode(0x82, y, buf);
        func_8006B180(1);
        applyValueByMode(0xD1, y, gTimeRecords[trackIndex][i].name);
        sprintfFormat(buf, D_800D7814, gTimeRecords[trackIndex][i].time >> 26);
        applyValueByMode(0x91, y, buf);
        v = (gTimeRecords[trackIndex][i].time << 6) >> 20;
        if ((s32) v < 10) {
            sprintfFormat(buf, D_800D7818, v);
        } else {
            sprintfFormat(buf, D_800D7814, v);
        }
        applyValueByMode(0x9F, y, buf);
        v = gTimeRecords[trackIndex][i].time & 0x3FFF;
        if ((s32) v < 10) {
            sprintfFormat(buf, D_800D7820, v);
        } else {
            sprintfFormat(buf, D_800D7810, v);
        }
        applyValueByMode(0xB5, y, buf);
        y += 15;
    }
    return 0;
}

