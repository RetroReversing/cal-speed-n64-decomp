#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gMenuItemIndex;
extern u16 listCursor;
extern u16 gMenuListIndex[];
void queueMessageC0(void);
u8 setActiveEntryIndex(u8 index);
void applyValueByMode(s16 value, s16 param, s32 index);
s32 updateVolumeBar(s32 show);
void sendSceneIndexMessage();
void setVertexAnimPlaying();
s32 setSoundSlotParams(s32 soundId, s32 paramB, s32 paramA);
void stopSoundInSlots(s32 soundId);
void sendSceneMessage(s32 msgHi, s32 msgLo);
void func_8006B180();
void playToggleSound(void);
void freeActor();
s32 spawnActorBatch();
void *findAssetInBanks();
extern s8 D_80076C31;
extern s8 listShown;
extern u8 D_80078738;
extern s32 D_8007873C;
extern s32 D_80078744;
extern char D_80078748[];
extern char D_800D4624[];
extern char D_800D4638[];
extern char D_800D4648[];
extern char D_800D4658[];
extern u8 D_800E3CE4;
extern s16 *D_800E3CE8;
extern s16 currentDisplayGroup;
extern f32 D_800E3D20;
extern f32 D_800E3D24;
extern u16 D_8013435E;
extern u8 gBankCount;
extern u16 D_80141070;
extern s32 nextMenuState;
extern s8 gMusicVolumeLevel;
extern s8 gSfxMasterVolume;
extern s8 D_80150B32;
extern s32 gPlayMode;

typedef struct {
    s8 v;
} SelByte;

typedef struct {
    char pad0[0x14];
    s16 *m14;
} AssetRec;

s32 func_80075444(s32 arg0) {
    s32 sp18;
    s32 changed = 0;
    s32 i;
    s16 *list;
    u16 newItemIndex;
    SelByte *p;
    u8 idx;

    if (arg0 == 0) {
        D_80078738 = 0;
        return 0;
    }
    if (gPlayMode == 0) {
        setVertexAnimPlaying(1);
    }
    if (updateVolumeBar(D_80078744 == 0) != 0) {
        return 1;
    }
    if (D_80078738 == 0) {
        currentDisplayGroup = 0;
        D_800E3CE4 = 0;
        listShown = 1;
        D_80076C31 = 1;
        D_800E3D20 = (f32) (gSfxMasterVolume * 84) / 40.0f;
        D_800E3D24 = (f32) (gMusicVolumeLevel * 84) / 40.0f;
        D_8007873C = spawnActorBatch(0, 0, D_80078748, 5);
        list = ((AssetRec *) findAssetInBanks(D_800D4624, &sp18, 0, (s8) (gBankCount - 1), 1))->m14;
        D_800E3CE8 = list;
        for (i = 1; i < 12; i++) {
            list[i] = 0x401;
        }
        p = (SelByte *) &D_80150B32;
        D_800E3CE8[p->v + 1] = 0x7C1;
        idx = p->v;
        D_80078738 = 1;
        sendSceneIndexMessage(idx);
    }
    if (D_80078744 != 0) {
        if (gPlayMode == 0) {
            stopSoundInSlots(0x1E);
        }
        playToggleSound();
        if (gPlayMode == 0) {
            sendSceneMessage(0, -1);
            newItemIndex = gMenuItemIndex - 1;
            nextMenuState = 4;
            gMenuItemIndex = newItemIndex;
            listCursor = gMenuListIndex[(s16) newItemIndex + 3];
        }
        D_80078744 = 0;
        return 0;
    }
    setActiveEntryIndex(2);
    if (currentDisplayGroup == 0) {
        func_8006B180(1);
    } else {
        func_8006B180(2);
    }
    applyValueByMode(0x78, 0x72, (s32) D_800D4638);
    if (currentDisplayGroup == 1) {
        func_8006B180(1);
    } else {
        func_8006B180(2);
    }
    applyValueByMode(0x78, 0x8B, (s32) D_800D4648);
    if (currentDisplayGroup == 2) {
        func_8006B180(1);
    } else {
        func_8006B180(2);
    }
    applyValueByMode(0x78, 0xA4, (s32) D_800D4658);
    if (D_8013435E & 0x200) {
        if (currentDisplayGroup == 0) {
            D_800E3D20 -= 2.0f;
            if (D_800E3D20 < 0.0f) {
                D_800E3D20 = 0.0f;
            }
            changed = 1;
        } else if (currentDisplayGroup == 1) {
            D_800E3D24 -= 2.0f;
            if (D_800E3D24 < 0.0f) {
                D_800E3D24 = 0.0f;
            }
        }
    }
    if ((D_80141070 & 0x200) && (currentDisplayGroup == 2)) {
        p = (SelByte *) &D_80150B32;
        D_800E3CE8[p->v + 1] = 0x401;
        p->v--;
        if (p->v < 0) {
            p->v = 10;
        }
        D_800E3CE8[p->v + 1] = 0x7C1;
        sendSceneIndexMessage((u8) p->v);
    }
    if (D_8013435E & 0x100) {
        if (currentDisplayGroup == 0) {
            D_800E3D20 += 2.0f;
            if (D_800E3D20 > 84.0f) {
                D_800E3D20 = 84.0f;
            }
            changed = 1;
        } else if (currentDisplayGroup == 1) {
            D_800E3D24 += 2.0f;
            if (D_800E3D24 > 84.0f) {
                D_800E3D24 = 84.0f;
            }
        }
    }
    if ((D_80141070 & 0x100) && (currentDisplayGroup == 2)) {
        p = (SelByte *) &D_80150B32;
        D_800E3CE8[p->v + 1] = 0x401;
        p->v++;
        if (p->v >= 11) {
            p->v = 0;
        }
        D_800E3CE8[p->v + 1] = 0x7C1;
        sendSceneIndexMessage((u8) p->v);
    }
    if (D_80141070 & 0x800) {
        currentDisplayGroup--;
        if (currentDisplayGroup < 0) {
            currentDisplayGroup = 2;
        }
        if (gPlayMode == 0) {
            stopSoundInSlots(0x1E);
        }
        changed = 0;
    }
    if (D_80141070 & 0x400) {
        currentDisplayGroup++;
        if (currentDisplayGroup >= 3) {
            currentDisplayGroup = 0;
        }
        if (gPlayMode == 0) {
            stopSoundInSlots(0x1E);
        }
        changed = 0;
    }
    gSfxMasterVolume = (D_800E3D20 * 40.0f) / 84.0f;
    gMusicVolumeLevel = (D_800E3D24 * 40.0f) / 84.0f;
    if (changed) {
        D_800E3CE4 ^= 1;
        if (gPlayMode == 0) {
            setSoundSlotParams(0x1E, 0x200, (s16) ((s8) D_800E3CE4 + 0x7FF8));
        }
    }
    queueMessageC0();
    if (D_80141070 & 0x5000) {
        freeActor(D_8007873C);
        if (gPlayMode == 0) {
            D_80078744 = 1;
        }
        return 0;
    }
    return 1;
}

