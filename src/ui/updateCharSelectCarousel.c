#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 id;
    s32 id2;
    Vec3 pos;
    f32 basis[9];
    s32 tint;
    s32 unk3C;
    s32 timer;
} ClampObj;

typedef struct {
    s32 used;
    s32 pos;
} RingSlot;

void copyMatrix3x3(f32 *, f32 *);
void rotateMatrixY(f32, f32 *);
void setObjectPosAndGetMatrix(s16, Vec3 *, f32 *);
void updateRacerDisplay(s16, s16, u8, u8, f32 *, void *, s32);
float cosineF(float);
float sinf(float);

extern u8 gPlayerPaletteSlotsA[][21];
extern u8 gPlayerSlotIdsB[][21];
extern s32 gCarouselSpinState[];
extern s32 gCarouselSpinFrames[];
extern s32 gPlayerCharacters[];
extern f32 gCarouselSlotYOffsets[];
extern s32 gCarouselInputDir[];
extern s32 gCarouselFinished;
extern f32 gIdentityMatrix3x3[];
extern const Vec3 kPlayerStartPos[];
extern const s32 D_800D87BC;
extern const f32 D_800D87C0;
extern const f64 D_800D8850;
extern const f64 D_800D8858;
extern ClampObj gPlayerWedgeObjs[];
extern ClampObj gPlayerClampObjs[][4];
extern RingSlot gSlotRing[];
extern s32 gCarouselHomeDir[];
extern s16 playerCount;

/* Animates the character select carousel each frame. A player with a spin in progress turns
 * their wedge and clamp objects; when the spin ends the clamp slots shift one step toward the
 * home position. Then every ring slot gets its display updated, showing racers in the
 * highlighted rows. Ends the animation once a player's clamp timer runs out. */
void updateCharSelectCarousel(void) {
    f32 pos[3];
    f32 basis[9];
    s32 player;
    s32 slot;
    s32 dir;
    s32 ringPos;
    f32 angle;
    f64 cosD;
    f64 negCosD;

    copyMatrix3x3(gIdentityMatrix3x3, basis);
    for (player = 0; player < playerCount; player++) {
        if (gCarouselSpinState[player] == 0) {
            if (gCarouselInputDir[player] != -1) {
                if (gPlayerClampObjs[player][gPlayerCharacters[player]].timer < 0) {
                    continue;
                }
                rotateMatrixY((player != 0) ? D_800D87C0 * -2.0f : D_800D87C0 * 2.0f, gPlayerClampObjs[player][gPlayerCharacters[player]].basis);
                gPlayerClampObjs[player][gPlayerCharacters[player]].timer -= 4;
                if (gPlayerClampObjs[player][gPlayerCharacters[player]].timer < 0) {
                    if ((playerCount == 1) || (gPlayerClampObjs[(player == 0)][gPlayerCharacters[(player == 0)]].timer < 0)) {
                        gCarouselFinished = 1;
                        return;
                    }
                }
            } else {
                rotateMatrixY(((player == 0) ? D_800D87C0 : -D_800D87C0) / 2.0f, gPlayerClampObjs[player][gPlayerCharacters[player]].basis);
                gPlayerClampObjs[player][gPlayerCharacters[player]].timer--;
                if (gPlayerClampObjs[player][gPlayerCharacters[player]].timer < 0) {
                    gPlayerClampObjs[player][gPlayerCharacters[player]].timer += D_800D87BC * 8;
                }
            }
            setObjectPosAndGetMatrix(gPlayerClampObjs[player][gPlayerCharacters[player]].id, 0, gPlayerClampObjs[player][gPlayerCharacters[player]].basis);
            setObjectPosAndGetMatrix(gPlayerClampObjs[player][gPlayerCharacters[player]].id2, 0, gPlayerClampObjs[player][gPlayerCharacters[player]].basis);
        } else {
            gCarouselSpinFrames[player]--;
            dir = (gCarouselSpinState[player] == 1) ? 1 : -1;
            rotateMatrixY((player != 0) ? D_800D87C0 * dir : -(D_800D87C0 * dir), gPlayerWedgeObjs[player].basis);
            setObjectPosAndGetMatrix(gPlayerWedgeObjs[player].id, 0, gPlayerWedgeObjs[player].basis);
            for (slot = 0; slot < 4; slot++) {
                if (dir == gCarouselHomeDir[player]) {
                    angle = (f32) gPlayerClampObjs[player][slot].unk3C * 3.1415927f / 2.0f
                          - (f32) ((player != 0) ? -dir : dir) * D_800D87C0 * (f32) (D_800D87BC - gCarouselSpinFrames[player]);
                } else {
                    angle = (f32) gPlayerClampObjs[player][slot].unk3C * 3.1415927f / 2.0f
                          + (f32) ((player != 0) ? -dir : dir) * D_800D87C0 * (f32) gCarouselSpinFrames[player];
                }
                gPlayerClampObjs[player][slot].pos.x = kPlayerStartPos[player].x - (cosD = cosineF(angle) * D_800D8850, (player != 0) ? (negCosD = -cosD) : cosD);
                gPlayerClampObjs[player][slot].pos.z = kPlayerStartPos[player].z - sinf(angle) * D_800D8858;
                rotateMatrixY((player != 0) ? D_800D87C0 * dir : -(D_800D87C0 * dir), gPlayerClampObjs[player][slot].basis);
                setObjectPosAndGetMatrix(gPlayerClampObjs[player][slot].id, &gPlayerClampObjs[player][slot].pos, gPlayerClampObjs[player][slot].basis);
                setObjectPosAndGetMatrix(gPlayerClampObjs[player][slot].id2, &gPlayerClampObjs[player][slot].pos, gPlayerClampObjs[player][slot].basis);
            }
            if (gCarouselSpinFrames[player] == 0) {
                gCarouselSpinState[player] = 0;
                if (gCarouselHomeDir[player] == dir) {
                    for (slot = 0; slot < 4; slot++) {
                        if (player == 0) {
                            gPlayerClampObjs[player][slot].unk3C -= dir;
                        } else {
                            gPlayerClampObjs[player][slot].unk3C += dir;
                        }
                        if (gPlayerClampObjs[player][slot].unk3C < 0) {
                            gPlayerClampObjs[player][slot].unk3C = 3;
                        } else if (gPlayerClampObjs[player][slot].unk3C >= 4) {
                            gPlayerClampObjs[player][slot].unk3C = 0;
                        }
                    }
                }
            }
        }
    }
    for (slot = 0; slot < 42; slot++) {
        if (gSlotRing[slot].used == 0) {
            if (slot < 21) {
                player = 1;
                ringPos = gSlotRing[slot].pos;
            } else {
                player = 0;
                ringPos = gSlotRing[slot].pos;
            }
            pos[0] = gPlayerClampObjs[player][ringPos].pos.x;
            pos[1] = gPlayerClampObjs[player][ringPos].pos.y - gCarouselSlotYOffsets[slot % 21];
            pos[2] = gPlayerClampObjs[player][ringPos].pos.z;
            updateRacerDisplay(slot, player, gPlayerPaletteSlotsA[player][slot % 21], gPlayerSlotIdsB[player][slot % 21], pos,
                          gPlayerClampObjs[player][ringPos].basis, 0);
        } else {
            pos[0] = 0.0f;
            pos[1] = 0.0f;
            pos[2] = 0.0f;
            updateRacerDisplay(slot, player, 0, 0, pos, basis, 1);
        }
    }
}
