#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound();
void setVertexAnimPlaying();
void copyMatrix3x3();
void scaleMatrix3x3(f32 *, f32 *, f32);
s32 spawnSlot();
void *allocPoolSlot();
void releaseRecordKeepLink();
s32 acquireSlot();
s32 releaseLoadSlotsOfType();
s32 drawTimeRecords();
s32 animateCarouselEntries();
void rotateVectorPair(f32, void *);
void rotateMatrixZ(f32, void *);
s32 findAssetIndexByName();
s32 setObjectPosAndGetMatrix();
extern u16 buttonsPressed;
extern char D_800B1E80[];
extern char D_800B1E90[];
extern s32 D_800B20B0;
extern char gIdentityMatrix3x3[];
extern u8 gAssetBankCount;
extern s32 nextMenuState;
extern s32 gCarouselFocusIndex;
extern char gCarouselEntries[];
extern char D_80169B34[];
extern char D_80169B38[];
extern char D_80169B3C[];
extern char D_80169B40[];
extern char D_80169B64[];
extern char D_80169B68[];
extern char D_80169B6C[];

typedef struct { char name[16]; f32 scale; } Ent;
/* Drives the car-select carousel: on first call it builds 16 model slots arranged around a
 * circle; each frame, the 0x200 and 0x100 buttons move the highlight one step, B leaves the
 * screen, and arg0 == 0 tears the slots down. */
void updateCarSelectCarousel(s32 arg0) {
    u8 basis[0x28];
    char *slotName;
    s32 slotOff;
    s32 offset;
    s32 i;
    char *p6;
    void *poolSlot;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    if (arg0 == 0) {
        drawTimeRecords(0, gCarouselFocusIndex, -1, -1);
        offset = 0;
        do {
            releaseRecordKeepLink(*(s16 *)(gCarouselEntries + offset));
            offset += 0x40;
        } while (offset < 0x400);
        releaseLoadSlotsOfType(0xC);
        releaseLoadSlotsOfType(6);
        D_800B20B0 = 0;
        return;
    }
    if (D_800B20B0 == 0) {
        s32 temp_v0_a1;
        acquireSlot(6, 0);
        acquireSlot(0xC, 0);
        copyMatrix3x3(gIdentityMatrix3x3, basis);
        rotateVectorPair(-0.78539816f, basis);
        rotateMatrixZ(1.5707964f, basis);
        i = 0;
        do {
            poolSlot = allocPoolSlot();
            slotOff = i << 6;
            slotName = D_800B1E80 + i * 0x14;
            copyMatrix3x3(basis, D_80169B40 + (i << 6));
            scaleMatrix3x3((f32 *)(D_80169B40 + (i << 6)), (f32 *)(D_80169B40 + (i << 6)), *(f32 *)(D_800B1E90 + i * 0x14));
            temp_v0_a1 = findAssetIndexByName(slotName, 0, (s8)(gAssetBankCount - 1), 1);
            *(s16 *)(D_80169B40 - 0x10 + (i << 6)) = spawnSlot(temp_v0_a1, poolSlot, 1, -1, 0x40);
            *(s32 *)(D_80169B6C + slotOff) = 2;
            *(s32 *)(D_80169B64 + slotOff) = 0;
            *(f32 *)(D_80169B34 + slotOff) = -71.0f;
            *(f32 *)(D_80169B38 + slotOff) = 5.0f;
            *(f32 *)(D_80169B3C + slotOff) = 100.0f;
            setObjectPosAndGetMatrix(*(s16 *)(D_80169B40 - 0x10 + (i << 6)), D_80169B40 - 0xC + (i << 6), D_80169B40 + (i << 6));
            i += 1;
        } while (i < 16);
        *(s32 *)D_80169B64 = 1;
        *(s32 *)D_80169B68 = 0xF;
        gCarouselFocusIndex = 0;
        D_800B20B0 = 1;
    }
    setVertexAnimPlaying(1);
    if (animateCarouselEntries() == 0) {
        drawTimeRecords(1, gCarouselFocusIndex, -1, -1);
        if (buttonsPressed & 0x4000) {
            playMenuSound(0x56);
            nextMenuState = 0;
            return;
        }
        if (buttonsPressed & 0x200) {
            playMenuSound(0x5A);
            temp_v1 = gCarouselFocusIndex << 6;
            temp_v0 = gCarouselFocusIndex + 1;
            *(s32 *)(D_80169B64 + temp_v1) = 1;
            *(s32 *)(D_80169B68 + temp_v1) = 0xF;
            gCarouselFocusIndex = temp_v0;
            if (temp_v0 == 0x10) {
                gCarouselFocusIndex = 0;
            }
            temp_v0_2 = gCarouselFocusIndex << 6;
            *(f32 *)(D_80169B34 + temp_v0_2) = -71.0f;
            *(s32 *)(D_80169B64 + temp_v0_2) = 1;
            *(s32 *)(D_80169B68 + temp_v0_2) = 0xF;
        }
        if (buttonsPressed & 0x100) {
            playMenuSound(0x5A);
            temp_v1_2 = gCarouselFocusIndex << 6;
            temp_v0_3 = gCarouselFocusIndex - 1;
            *(s32 *)(D_80169B64 + temp_v1_2) = 2;
            *(s32 *)(D_80169B68 + temp_v1_2) = 0xF;
            gCarouselFocusIndex = temp_v0_3;
            if (temp_v0_3 < 0) {
                gCarouselFocusIndex = 0xF;
            }
            temp_v0_4 = gCarouselFocusIndex << 6;
            *(f32 *)(D_80169B34 + temp_v0_4) = 109.0f;
            *(s32 *)(D_80169B64 + temp_v0_4) = 2;
            *(s32 *)(D_80169B68 + temp_v0_4) = 0xF;
        }
    }
}
