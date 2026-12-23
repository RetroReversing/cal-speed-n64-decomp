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
void loadColorRow();
void playToggleSound(void);
void freeActor();
s32 spawnActorBatch();
void *findAssetInBanks();
extern s8 D_80076C31;
extern s8 listShown;
extern u8 gAudioOptionsInitialized;
extern s32 gAudioOptionsActor;
extern s32 gAudioOptionsClosing;
extern char D_80078748[];
extern char D_800D4624[];
extern char D_800D4638[];
extern char D_800D4648[];
extern char D_800D4658[];
extern u8 D_800E3CE4;
extern s16 *D_800E3CE8;
extern s16 currentDisplayGroup;
extern f32 gSfxVolumeSlider;
extern f32 gMusicVolumeSlider;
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

/* Runs the audio options screen: adjusts the SFX and music volume sliders, moves the selection, and returns 0 while the screen is open and 1 when it is left. */ s32 func_80075444(s32 arg0) {
    s32 assetSize;
    s32 changed = 0;
    s32 i;
    s16 *itemList;
    u16 newItemIndex;
    SelByte *selByte;
    u8 selIndex;

    if (arg0 == 0) {
        gAudioOptionsInitialized = 0;
        return 0;
    }
    if (gPlayMode == 0) {
        setVertexAnimPlaying(1);
    }
    if (updateVolumeBar(gAudioOptionsClosing == 0) != 0) {
        return 1;
    }
    if (gAudioOptionsInitialized == 0) {
        currentDisplayGroup = 0;
        D_800E3CE4 = 0;
        listShown = 1;
        D_80076C31 = 1;
        gSfxVolumeSlider = (f32) (gSfxMasterVolume * 84) / 40.0f;
        gMusicVolumeSlider = (f32) (gMusicVolumeLevel * 84) / 40.0f;
        gAudioOptionsActor = spawnActorBatch(0, 0, D_80078748, 5);
        itemList = ((AssetRec *) findAssetInBanks(D_800D4624, &assetSize, 0, (s8) (gBankCount - 1), 1))->m14;
        D_800E3CE8 = itemList;
        for (i = 1; i < 12; i++) {
            itemList[i] = 0x401;
        }
        selByte = (SelByte *) &D_80150B32;
        D_800E3CE8[selByte->v + 1] = 0x7C1;
        selIndex = selByte->v;
        gAudioOptionsInitialized = 1;
        sendSceneIndexMessage(selIndex);
    }
    if (gAudioOptionsClosing != 0) {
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
        gAudioOptionsClosing = 0;
        return 0;
    }
    setActiveEntryIndex(2);
    if (currentDisplayGroup == 0) {
        loadColorRow(1);
    } else {
        loadColorRow(2);
    }
    applyValueByMode(0x78, 0x72, (s32) D_800D4638);
    if (currentDisplayGroup == 1) {
        loadColorRow(1);
    } else {
        loadColorRow(2);
    }
    applyValueByMode(0x78, 0x8B, (s32) D_800D4648);
    if (currentDisplayGroup == 2) {
        loadColorRow(1);
    } else {
        loadColorRow(2);
    }
    applyValueByMode(0x78, 0xA4, (s32) D_800D4658);
    if (D_8013435E & 0x200) {
        if (currentDisplayGroup == 0) {
            gSfxVolumeSlider -= 2.0f;
            if (gSfxVolumeSlider < 0.0f) {
                gSfxVolumeSlider = 0.0f;
            }
            changed = 1;
        } else if (currentDisplayGroup == 1) {
            gMusicVolumeSlider -= 2.0f;
            if (gMusicVolumeSlider < 0.0f) {
                gMusicVolumeSlider = 0.0f;
            }
        }
    }
    if ((D_80141070 & 0x200) && (currentDisplayGroup == 2)) {
        selByte = (SelByte *) &D_80150B32;
        D_800E3CE8[selByte->v + 1] = 0x401;
        selByte->v--;
        if (selByte->v < 0) {
            selByte->v = 10;
        }
        D_800E3CE8[selByte->v + 1] = 0x7C1;
        sendSceneIndexMessage((u8) selByte->v);
    }
    if (D_8013435E & 0x100) {
        if (currentDisplayGroup == 0) {
            gSfxVolumeSlider += 2.0f;
            if (gSfxVolumeSlider > 84.0f) {
                gSfxVolumeSlider = 84.0f;
            }
            changed = 1;
        } else if (currentDisplayGroup == 1) {
            gMusicVolumeSlider += 2.0f;
            if (gMusicVolumeSlider > 84.0f) {
                gMusicVolumeSlider = 84.0f;
            }
        }
    }
    if ((D_80141070 & 0x100) && (currentDisplayGroup == 2)) {
        selByte = (SelByte *) &D_80150B32;
        D_800E3CE8[selByte->v + 1] = 0x401;
        selByte->v++;
        if (selByte->v >= 11) {
            selByte->v = 0;
        }
        D_800E3CE8[selByte->v + 1] = 0x7C1;
        sendSceneIndexMessage((u8) selByte->v);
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
    gSfxMasterVolume = (gSfxVolumeSlider * 40.0f) / 84.0f;
    gMusicVolumeLevel = (gMusicVolumeSlider * 40.0f) / 84.0f;
    if (changed) {
        D_800E3CE4 ^= 1;
        if (gPlayMode == 0) {
            setSoundSlotParams(0x1E, 0x200, (s16) ((s8) D_800E3CE4 + 0x7FF8));
        }
    }
    queueMessageC0();
    if (D_80141070 & 0x5000) {
        freeActor(gAudioOptionsActor);
        if (gPlayMode == 0) {
            gAudioOptionsClosing = 1;
        }
        return 0;
    }
    return 1;
}

