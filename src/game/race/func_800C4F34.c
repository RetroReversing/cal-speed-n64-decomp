#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 r, g, b, a;
} Rgba8;
typedef struct {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
} ColorBits;

typedef struct {
    u8 rgb[3];
    u8 pad[0x51];
} PlayerTint;

typedef struct {
    u8 pad0[0x20];
    s32 mode;
    s8 inc;
    s8 dec;
    u8 target[3];
    u8 step[3];
    u8 counter;
    u8 pad2D[3];
} TintFade;

typedef struct {
    f32 x;
    f32 z;
    f32 radius;
    s32 type;
    u8 rgb[3];
    u8 pad13;
} TintZone;

typedef struct {
    u8 count;
    u8 pad1[3];
    TintZone *zones;
} TintZoneSet;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 pad0C[0xFC];
    s32 slot;
    u8 pad10C[0x1BC];
} Racer;

extern Rgba8 gDefaultTintColor;
extern Racer gRacerRecords[];
extern TintFade gPlayerTintFades[];
extern PlayerTint gPlayerTints[];
extern TintZoneSet gTintZoneSets[];
extern s8 gColorIndex;
extern u8 gColorTable[][3];
extern void *effectGroupSets[][24];
extern s16 playerCount;

s32 getSlotFlags(s16);
void setSlotFlags(s32, s32);
void copyRecordWord(s16, s32 *);
void sendSceneIndexMessage(s32);
void clearRecordFlagBit15(void *);
void setRecordFlagBit15(void *);
void setPackedHalfword(s32);
void setPackedHalfwordAlt(s32);

/* Advances one player's tint: applies the fade, uploads the tint to the
 * hardware, and starts a new fade when the racer enters a tint zone. */
void func_800C4F34(u8 player) {
    union {
        Rgba8 c;
        ColorBits w;
    } base;
    ColorBits word;
    Racer *racer;
    TintFade *fade;
    PlayerTint *tint;
    PlayerTint *cur;
    TintZone *zone;
    u8 *src;
    s32 i;
    s32 r;
    s32 g;
    s32 b;

    base.c = gDefaultTintColor;
    word = base.w;
    racer = &gRacerRecords[player];
    fade = &gPlayerTintFades[player];
    tint = &gPlayerTints[player];
    setSlotFlags(racer->slot, getSlotFlags(racer->slot) | 0x2000);
    r = tint->rgb[0] + 100;
    if (r > 0xFF) {
        r = 0xFF;
    }
    word.r = r;
    g = tint->rgb[1] + 100;
    if (g > 0xFF) {
        g = 0xFF;
    }
    word.g = g;
    b = tint->rgb[2] + 100;
    if (b > 0xFF) {
        b = 0xFF;
    }
    word.b = b;
    copyRecordWord(racer->slot, (s32 *) &word);

    if (fade->counter >= 2) {
        tint->rgb[0] += fade->step[0];
        tint->rgb[1] += fade->step[1];
        tint->rgb[2] += fade->step[2];
        fade->counter--;
    } else if (fade->counter == 1) {
        tint->rgb[0] = fade->target[0];
        tint->rgb[1] = fade->target[1];
        tint->rgb[2] = fade->target[2];
        fade->counter--;
    } else {
        if (fade->mode == 2) {
            if (tint->rgb[0] + tint->rgb[1] + tint->rgb[2] == 0) {
                fade->inc = 2;
                fade->dec = -1;
            } else if (tint->rgb[fade->inc] == 0xFF) {
                fade->dec = fade->inc;
                fade->inc = (s8) (fade->inc + 1) % 3;
            }
            if (fade->inc != -1) {
                tint->rgb[fade->inc]++;
            }
            if (fade->dec != -1) {
                tint->rgb[fade->dec]--;
            }
        } else if (fade->mode == 3) {
            if ((fade->inc == -1 && fade->dec == -1) || tint->rgb[0] == 50) {
                fade->inc = 0;
                fade->dec = -1;
            } else if (tint->rgb[0] == 200) {
                fade->inc = -1;
                fade->dec = 0;
            }
            if (fade->inc != -1) {
                tint->rgb[fade->inc]++;
            }
            if (fade->dec != -1) {
                tint->rgb[fade->dec]--;
            }
        }
    }

    for (i = 0; i < gTintZoneSets[gColorIndex].count; i++) {
        zone = &gTintZoneSets[gColorIndex].zones[i];
        if (fabsf(zone->x - racer->x) < zone->radius && fabsf(zone->z - racer->z) < zone->radius) {
            if (zone->type == 4) {
                sendSceneIndexMessage(zone->rgb[0]);
            } else {
                cur = &gPlayerTints[player];
                if (zone->type == 0) {
                    src = gColorTable[gColorIndex];
                    if (effectGroupSets[player][0] != NULL) {
                        for (i = 0; i < 24; i++) {
                            clearRecordFlagBit15(effectGroupSets[player][i]);
                        }
                    }
                } else {
                    src = zone->rgb;
                    if (effectGroupSets[player][0] != NULL) {
                        for (i = 0; i < 24; i++) {
                            setRecordFlagBit15(effectGroupSets[player][i]);
                        }
                    }
                }
                fade->target[0] = src[0];
                fade->target[1] = src[1];
                fade->target[2] = src[2];
                fade->step[0] = (src[0] - cur->rgb[0]) / 30;
                fade->step[1] = (src[1] - cur->rgb[1]) / 30;
                fade->step[2] = (src[2] - cur->rgb[2]) / 30;
                fade->counter = 30;
                fade->mode = zone->type;
            }
        }
    }

    if (player != 0) {
        s32 bits = ((tint->rgb[0] << 8) & ~0x7FF) | ((tint->rgb[1] * 8) & 0x7C0);
        setPackedHalfwordAlt(((tint->rgb[2] >> 2) & 0x3E) | bits | 1);
    } else {
        s32 bits = ((tint->rgb[0] << 8) & ~0x7FF) | ((tint->rgb[1] * 8) & 0x7C0);
        setPackedHalfword(((tint->rgb[2] >> 2) & 0x3E) | bits | 1);
        if (playerCount == 1) {
            s32 bits = ((tint->rgb[0] << 8) & ~0x7FF) | ((tint->rgb[1] * 8) & 0x7C0);
            setPackedHalfwordAlt(((tint->rgb[2] >> 2) & 0x3E) | bits | 1);
        }
    }
}

