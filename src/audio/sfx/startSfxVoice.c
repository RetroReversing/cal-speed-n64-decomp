#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct SfxNode {
    s16 slot;
    s16 id;
    struct SfxNode *next;
} SfxNode;

typedef struct {
    u8 pad[0x10];
    void *sounds[1];
} SfxInst;

typedef struct {
    f32 pitch;
    s32 pad[2];
} SfxPitch;

extern int gSfxMuted;
void setSndpStopVoice();
s32 alSndpAllocate();
void alSndpPlay();
void alSndpSetFXMix();
void alSndpSetPan();
void alSndpSetPitch(void *, f32);
void alSndpSetVol();
void func_80008070();
s32 func_80008180();
s32 getSfxVolume();
void stopSfxById();
extern SfxPitch gSfxPitches[];
extern void *gSndPlayer;
extern f32 gSfxPitchOverride;
extern s16 gSfxVolumeOverride;
extern SfxInst *gSfxBank;
extern SfxNode *sfxActiveList;
extern SfxNode *sfxListTail;
extern void *gSfxCurrentSound;
extern s16 *gSfxVoiceIds;

/* Starts sound effect arg0 on a free voice from the active list, stealing the oldest voice when none is free. */
void startSfxVoice(s32 arg0, s32 arg1) {
    SfxNode **link;
    SfxNode *node;
    u32 soundIdx;
    f32 pitch;
    s32 vol;

    soundIdx = arg0 & ~0x200;
    if (gSfxMuted == 0) {
        if (soundIdx >= 0x5F) {
            return;
        }
        stopSfxById(arg0);
        link = &sfxActiveList;
        if (*link != NULL) {
            do {
                if ((*link)->id == -1) {
                    goto found;
                }
                setSndpStopVoice(gSndPlayer, gSfxVoiceIds[(*link)->slot]);
                if (func_80008180(gSndPlayer) == 0) {
                    func_80008070(gSndPlayer, gSfxVoiceIds[(*link)->slot]);
                    goto found;
                }
                link = &(*link)->next;
            } while (*link != NULL);
        }
    }
    return;
found:
    node = *link;
    if (node->next != NULL) {
        sfxListTail->next = sfxActiveList;
        sfxListTail = node;
        sfxActiveList = node->next;
    }
    node->next = NULL;
    node->id = arg0;
    gSfxCurrentSound = gSfxBank->sounds[soundIdx];
    gSfxVoiceIds[node->slot] = alSndpAllocate(gSndPlayer, gSfxCurrentSound);
    if (gSfxVoiceIds[node->slot] < 0) {
        node->id = -1;
        return;
    }
    setSndpStopVoice(gSndPlayer, gSfxVoiceIds[node->slot]);
    pitch = gSfxPitches[soundIdx].pitch;
    vol = getSfxVolume();
    if (gSfxPitchOverride > 0.0f) {
        pitch = gSfxPitchOverride;
    }
    alSndpSetPitch(gSndPlayer, pitch);
    alSndpSetFXMix(gSndPlayer, 0);
    alSndpSetPan(gSndPlayer, 0x40);
    if (gSfxVolumeOverride > 0) {
        vol = gSfxVolumeOverride;
    }
    alSndpSetVol(gSndPlayer, (s16) vol);
    alSndpPlay(gSndPlayer);
}

