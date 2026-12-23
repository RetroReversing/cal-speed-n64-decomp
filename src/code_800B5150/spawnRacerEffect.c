#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct SoundRec {
    struct SoundRec *next;
    s32 count;
    s32 slot;
    s32 racer;
    u32 flags;
    f32 time;
    void (*update)();
} SoundRec;

typedef struct {
    u8 pad0[0x3C];
    f32 pos[3];
    u8 pad48[0x6C - 0x48];
    f32 offsets[8][3];
    u8 padCC[0xF8 - 0xCC];
    u16 speed;
    u8 padFA[0x2B9 - 0xFA];
    s8 team;
    s8 flags2BA[2];
    u8 pad2BC[0x2C8 - 0x2BC];
} RacerRec;

typedef struct {
    u8 pad0[0x14];
    s32 slots[0x30];
    s8 next;
    u8 padD5[0xE8 - 0xD5];
} SlotRing;

typedef struct {
    s16 kind[0xAE];
    f32 height[0x1D6];
} RacerTable;

SoundRec *allocSoundRecord(void);
void pushActiveSoundRecord(SoundRec *rec);
void setObjectPosAndGetMatrix(s16 index, void *pos, void *outMatrix);
void setSlotAnimFrame();
s32 setSlotTreeFlags(s32 slot, s32 mode, s32 flags);
void clearSlotTreeFlags(s32 slot, s32 mode, s32 flagGroup);
void updateEffectRecord();
extern char gIdentityBasis[];
extern f64 D_800DD480;
extern SlotRing gRacerSlotRoots[];
extern f32 gGameTime;
extern u16 gAnimFrameTable[];
extern RacerRec gRacerRecords[];
extern char D_8015B488[];
extern RacerTable D_8012BE50[];

/* Spawns a racer effect (skid, engine or hit-marker) for one racer at one of its offset points.
 * The effect kind picks the animation frame; flagBits and the ring-buffer slot are stored on
 * the sound record, which is then queued as active. */
void spawnRacerEffect(s16 racerIdx, s32 effectKind, u8 flagBits) {
    f32 vec[3];
    RacerRec *racer;
    SoundRec *rec;
    s16 kind;
    s16 speed;
    u8 n;
    s8 team;

    racer = &gRacerRecords[racerIdx];
    kind = D_8012BE50[racerIdx].kind[effectKind];
    speed = (s16) racer->speed >> 2;
    if (kind == 0xA && effectKind != 5) {
        return;
    }
    if (speed < 0xA && effectKind != 4 && effectKind != 5) {
        return;
    }
    rec = allocSoundRecord();
    if (rec != NULL) {
        rec->update = updateEffectRecord;
        rec->count = 0;
        rec->racer = racerIdx;
        rec->time = gGameTime;
        rec->slot = gRacerSlotRoots[racerIdx].slots[gRacerSlotRoots[racerIdx].next];
        if (++gRacerSlotRoots[racerIdx].next >= 0x30) {
            gRacerSlotRoots[racerIdx].next = 0;
        }
        if (effectKind == 4 || effectKind == 5) {
            rec->flags = 0x4D;
            setSlotAnimFrame((s16) rec->slot, gAnimFrameTable[0x4D]);
        } else if (kind == 1) {
            rec->flags = 0x5D;
            setSlotAnimFrame((s16) rec->slot, gAnimFrameTable[0x5D]);
        } else if (speed >= 0x3C) {
            rec->flags = 0x3D;
            setSlotAnimFrame((s16) rec->slot, gAnimFrameTable[0x3D]);
        } else {
            rec->flags = 0x2D;
            setSlotAnimFrame((s16) rec->slot, gAnimFrameTable[0x2D]);
        }
        n = 0;
        if (effectKind == 4) {
            if ((n = (s32) gGameTime + 1) >= 6) {
                n = 5;
            }
        }
        rec->flags |= (flagBits << 0x10) | (effectKind << 0x11) | (n << 0x14);
        vec[0] = racer->pos[0] * D_800DD480;
        vec[1] = racer->pos[1] * D_800DD480;
        vec[2] = racer->pos[2] * D_800DD480;
        vec[0] += racer->offsets[effectKind][0];
        vec[1] += racer->offsets[effectKind][1];
        vec[2] += racer->offsets[effectKind][2];
        vec[1] += D_8012BE50[racerIdx].height[effectKind];
        *(f32 *) (D_8015B488 + rec->slot * 0x38) = 1.0f;
        clearSlotTreeFlags(rec->slot, 0, 3);
        team = racer->team;
        if (team >= 0) {
            if (racer->flags2BA[0] == 0) {
                if (racer->flags2BA[1] == 0) {
                    setSlotTreeFlags(rec->slot, 0, 1 << team);
                }
            }
        }
        setObjectPosAndGetMatrix((s16) rec->slot, vec, gIdentityBasis);
        pushActiveSoundRecord(rec);
    }
}
