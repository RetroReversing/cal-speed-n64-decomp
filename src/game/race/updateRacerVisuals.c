#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct Part {
    u8 pad0[0x18];
    void (*update)(struct Part *, s32);
} Part;

typedef struct {
    u8 pad0[0xFC];
    u32 flags;
    u8 pad100[0x14C - 0x100];
    Part parts[11];
    u8 pad[0x2C8 - 0x14C - 11 * 0x1C];
} RacerRec;

typedef struct {
    u16 kind[0xAE];
    f32 height[0x1D6];
} RacerTable;

void spawnRacerEffect(s16 arg0, s32 arg1, u8 arg2);
void updateRacerSlot(s16 racer, s32 slot, s32 force);
extern s32 osTvType;
extern u32 gFrameElapsedTicks;
extern u8 D_800EAD90;
extern RacerTable D_8012BE50[];
extern s16 playerCount;
extern RacerRec gRacerRecords[];
extern s32 gMainLoopFrames;

/* Updates one racer's visuals each frame: spawns effects when the frame time allows, runs the
 * 11 part callbacks, then refreshes the four racer slots from the racer's flag bits. */
void updateRacerVisuals(s16 racerIdx) {
    RacerRec *racer;
    Part *part;
    f32 frameUsec;
    s16 effectPhase;
    s16 i;

    racer = &gRacerRecords[racerIdx];
    part = racer->parts;
    frameUsec = ((u64) gFrameElapsedTicks * 64) / 3000;
    if (osTvType == 0) {
        D_800EAD90 = frameUsec < 36000.0f;
    } else if (playerCount >= 2) {
        D_800EAD90 = frameUsec < 45000.0f;
    } else {
        D_800EAD90 = frameUsec < 30000.0f;
    }
    if (racer->flags & 0x60) {
        spawnRacerEffect(racerIdx, 4, 0);
    }
    if (D_800EAD90 != 0) {
        effectPhase = gMainLoopFrames & 3;
        if ((racer->flags & 0x40000) && (D_8012BE50[racerIdx].kind[0] != 2)) {
            spawnRacerEffect(racerIdx, 0, effectPhase != 2);
        }
        if ((racer->flags & 0x80000) && (D_8012BE50[racerIdx].kind[1] != 2)) {
            spawnRacerEffect(racerIdx, 1, effectPhase != 0);
        }
        if ((racer->flags & 0x10000) && (D_8012BE50[racerIdx].kind[2] != 2)) {
            spawnRacerEffect(racerIdx, 2, effectPhase != 3);
        }
        if ((racer->flags & 0x20000) && (D_8012BE50[racerIdx].kind[3] != 2)) {
            spawnRacerEffect(racerIdx, 3, effectPhase != 1);
        }
    }
    for (i = 0; i < 11; i++, part++) {
        if (part->update != NULL) {
            part->update(part, 1);
        }
    }
    updateRacerSlot(racerIdx, 0, (racer->flags >> 2) & 1);
    updateRacerSlot(racerIdx, 1, (racer->flags >> 1) & 1);
    updateRacerSlot(racerIdx, 2, (racer->flags >> 10) & 1);
    updateRacerSlot(racerIdx, 3, (racer->flags >> 9) & 1);
}
