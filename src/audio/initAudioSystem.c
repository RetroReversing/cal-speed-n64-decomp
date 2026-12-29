#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 maxVVoices;
    s32 maxPVoices;
    s32 maxUpdates;
    s32 maxFXbusses;
    void *dmaproc;
    void *heap;
    s32 outputRate;
    u8 fxType;
    s32 *params;
} ALSynConfig;

typedef struct {
    s32 maxVoices;
    s32 maxEvents;
    u8 maxChannels;
    u8 debugFlags;
    void *heap;
    void *initOsc;
    void *updateOsc;
    void *stopOsc;
} ALSeqpConfig;

typedef struct {
    s32 maxSounds;
    s32 maxEvents;
    void *heap;
} ALSndpConfig;

typedef struct {
    s16 revision;
    s16 seqCount;
} ALSeqFile;

typedef struct {
    s16 instCount;
    u8 flags;
    u8 pad;
    s32 sampleRate;
    void *percussion;
    void *instArray[1];
} ALBank;

typedef struct {
    s16 revision;
    s16 bankCount;
    ALBank *bankArray[1];
} ALBankFile;

typedef struct AudioInfo_s {
    s16 *data;
    u8 pad[0x74];
    s16 type;
    s16 pad7A;
    struct AudioInfo_s *info;
    u8 pad80[0x18];
} AudioInfo;

typedef struct {
    u8 q[0x18];
} OSMesgQueue;

typedef struct {
    void *ACMDList[2];
    AudioInfo *audioInfo[3];
    s32 pad14;
    u8 thread[0x1B0];
    OSMesgQueue audioFrameMsgQ;
    void *audioFrameMsgBuf[8];
    OSMesgQueue audioReplyMsgQ;
    void *audioReplyMsgBuf[8];
    u8 g[1];
} AMAudioMgr;

typedef struct {
    s16 id;
    s16 state;
    void *next;
} SfxSlot;

void alHeapInit(void *hp, void *base, s32 len);
void *alHeapAlloc(void *hp, s32 num, s32 size);
void alBnkfNew(void *f, void *table);
void func_800052E0(void *f, void *base);
void alInit(void *g, ALSynConfig *c);
void alSeqpNew(void *seqp, ALSeqpConfig *c);
void alSeqpSetBank(void *seqp, void *b);
void alSndpNew(void *sndp, ALSndpConfig *c);
void DMATransferData(void *romAddr, void *ramAddr, s32 size);
s32 osAiSetFrequency(u32 frequency);
void *allocPoolBlock(s32 size, s32 arg1);
void resetPoolMarks(void);
void osCreateMesgQueue(void *mq, void *msg, s32 count);
void osCreateThread(void *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void osStartThread(void *t);
void *alDmaCacheInit(u8 **dmaState);
void audioThreadLoop(void *arg);

extern s32 osTvType;
extern void *gAudioHeapBase;
extern void *gSndPlayer;
extern u8 D_80058180;
extern void *gSfxBank;
extern void *sfxActiveList;
extern u8 D_800F77A0[];
extern u8 D_800F82C8;
extern u8 D_800F85A0;
extern s32 gCurMusicTrack;
extern void *D_800F9598;
extern void *sfxListTail;
extern ALSeqFile *gSeqFile;
extern ALBank *D_8012FD90;
extern s32 D_801347FC;
extern SfxSlot gSfxSlots[];
extern u8 D_8014193C[];
extern ALBankFile *D_80141DD4;
extern u8 D_80141DDC;
extern ALSndpConfig D_801426D4;
extern void *gMusicSeqp;
extern void *gMusicSeq;
extern s16 *gSfxVoiceIds;
extern s32 D_8014B6E0;
extern u8 gDmaCacheInited;
extern u8 gAudioHeap[];
extern s32 D_8014FE1C;
extern u8 D_80151AE0[];
extern u8 gDmaMsgQueue[];
extern u8 D_8015B420[];
extern u8 D_B82BC0[];
extern u8 D_B8A390[];
extern u8 D_00B8A390[];
extern u8 D_00D78C40[];
extern u8 D_D69FC0[];
extern u8 D_D73AE0[];
extern u8 D_D78C40[];

extern AMAudioMgr gAudioMgr;
#define am gAudioMgr

/* Boots the audio system: sets up the audio heap, loads the sample bank and
 * sequence data over DMA, initialises the synth, the music sequencer and the
 * sound player, then builds the sfx voice and slot lists. */
void initAudioSystem(void) {
    ALSynConfig synthConfig;
    ALSeqpConfig seqpConfig;
    ALBankFile *bankFile;
    s32 size;
    f32 frameSize;
    f32 rate;
    s32 i;

    gAudioHeapBase = allocPoolBlock(0x55730, 0);
    resetPoolMarks();
    alHeapInit(gAudioHeap, gAudioHeapBase, 0x55730);
    size = D_B8A390 - D_B82BC0;
    bankFile = alHeapAlloc(gAudioHeap, 1, size);
    DMATransferData(D_B82BC0, bankFile, size);
    alBnkfNew(bankFile, D_00B8A390);
    gSeqFile = alHeapAlloc(gAudioHeap, 1, 4);
    DMATransferData(D_D69FC0, gSeqFile, 8);
    gCurMusicTrack = gSeqFile->seqCount * 8 + 4;
    gSeqFile = alHeapAlloc(gAudioHeap, 1, gSeqFile->seqCount * 8 + 4);
    DMATransferData(D_D69FC0, gSeqFile, gCurMusicTrack);
    func_800052E0(gSeqFile, D_D69FC0);
    D_800F9598 = alHeapAlloc(gAudioHeap, 1, 0x11000);
    D_800F82C8 = 0xFF;
    D_80141DDC = 0xFF;
    D_800F85A0 = 0xFF;
    synthConfig.maxVVoices = 0x18;
    synthConfig.maxPVoices = 0x18;
    synthConfig.maxUpdates = 0x50;
    synthConfig.dmaproc = alDmaCacheInit;
    gDmaCacheInited = 0;
    synthConfig.fxType = 2;
    synthConfig.outputRate = osAiSetFrequency(22050);
    synthConfig.heap = gAudioHeap;
    frameSize = (f32) synthConfig.outputRate / (osTvType != 0 ? 60.0f : 50.0f);
    D_801347FC = (s32) frameSize;
    if (D_801347FC < frameSize) {
        D_801347FC++;
    }
    if (D_801347FC & 0xF) {
        D_801347FC = (D_801347FC & ~0xF) + 0x10;
    }
    D_8014FE1C = D_801347FC - 0x10;
    D_8014B6E0 = D_801347FC + 0x60;
    alInit(am.g, &synthConfig);
    for (i = 0; i < 2; i++) {
        am.ACMDList[i] = alHeapAlloc(synthConfig.heap, 1, 0xA000);
    }
    for (i = 0; i < 3; i++) {
        am.audioInfo[i] = alHeapAlloc(synthConfig.heap, 1, sizeof(AudioInfo));
        am.audioInfo[i]->type = 2;
        am.audioInfo[i]->info = am.audioInfo[i];
        am.audioInfo[i]->data = alHeapAlloc(synthConfig.heap, 1, D_8014B6E0 * 4);
    }
    osCreateMesgQueue(&am.audioReplyMsgQ, am.audioReplyMsgBuf, 8);
    osCreateMesgQueue(&am.audioFrameMsgQ, am.audioFrameMsgBuf, 8);
    osCreateMesgQueue(gDmaMsgQueue, D_800F77A0, 0x20);
    osCreateThread(am.thread, 3, audioThreadLoop, 0, D_80151AE0, 0xC);
    osStartThread(am.thread);
    seqpConfig.maxVoices = 0x18;
    seqpConfig.maxEvents = 0x2BC;
    seqpConfig.maxChannels = 0x10;
    seqpConfig.heap = gAudioHeap;
    seqpConfig.initOsc = 0;
    seqpConfig.updateOsc = 0;
    seqpConfig.stopOsc = 0;
    gMusicSeqp = alHeapAlloc(gAudioHeap, 1, 0x88);
    alSeqpNew(gMusicSeqp, &seqpConfig);
    gMusicSeq = alHeapAlloc(gAudioHeap, 1, 0x1C);
    alSeqpSetBank(gMusicSeqp, bankFile->bankArray[0]);
    D_801426D4.maxSounds = 0x10;
    D_801426D4.maxEvents = 0x80;
    D_801426D4.heap = gAudioHeap;
    alSndpNew(gSndPlayer, &D_801426D4);
    size = D_D78C40 - D_D73AE0;
    D_80141DD4 = alHeapAlloc(gAudioHeap, 1, size);
    DMATransferData(D_D73AE0, D_80141DD4, size);
    alBnkfNew(D_80141DD4, D_00D78C40);
    D_8012FD90 = D_80141DD4->bankArray[0];
    gSfxBank = D_8012FD90->instArray[0];
    gSfxVoiceIds = alHeapAlloc(gAudioHeap, 1, 0x20);
    for (i = 15; i >= 0; i--) {
        gSfxVoiceIds[i] = -1;
    }
    for (i = 0; i < 16; i++) {
        gSfxSlots[i].next = &gSfxSlots[i + 1];
        gSfxSlots[i].id = i;
        gSfxSlots[i].state = -1;
    }
    *(s32 *) D_8014193C = 0;
    sfxActiveList = D_8014193C - 0x7C;
    sfxListTail = D_8014193C - 4;
    D_80058180 = 1;
}

