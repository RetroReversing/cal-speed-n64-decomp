/* adapted from similar verified C in n_alSndpAllocate in PENNY RACERS (matched), with its names changed by decompdecomp */
/* Claims the first free voice in the player's voice table for a sound, sets its defaults and returns its index, or -1 if every voice is in use. */
typedef struct AlSound {
    u8 pad00[0xD];
    u8 volume;
} AlSound;

typedef struct SndpVoice {
    u8 pad00[0x1C];
    void *sound;
    s16 priority;
    f32 gain;
    s32 unk28;
    s16 volume;
    s8 unk2E;
    s8 unk2F;
} SndpVoice;

typedef struct SndpPlayer {
    u8 pad00[0x40];
    s32 voices;
    s32 voiceCount;
} SndpPlayer;

extern void *D_80046DF4;

s32 alSndpAllocate(void *sound) {
    s16 i;
    SndpVoice *voice;
    SndpPlayer *player;
    s32 base;

    player = *(SndpPlayer **)((char *)D_80046DF4 + 0xC);
    base = player->voices;
    for (i = 0; i < player->voiceCount; i++) {
        voice = (SndpVoice *)(i * 0x30 + base);
        if (voice->sound == NULL) {
            voice->sound = sound;
            voice->priority = 5;
            voice->unk28 = 0;
            voice->gain = 1.0f;
            voice->unk2E = 0x40;
            voice->unk2F = 0;
            voice->volume = (((AlSound *)sound)->volume * 0x7FFF) / 127;
            return i;
        }
    }
    return -1;
}
