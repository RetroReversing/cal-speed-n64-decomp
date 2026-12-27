#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

extern AMAudioMgr gAudioMgr;
#define am gAudioMgr

typedef struct {
    s16 id;
    s16 vol;
    s16 pitch;
} SoundSlot;

typedef struct {
    s16 type;
    s16 pad2;
    AudioInfo *info;
} AudioMsg;

typedef struct {
    void *next;
    void *msgQ;
} OSScClient;

void osScAddClient(void *sc, OSScClient *c, void *msgQ);
s32 osRecvMesg(void *mq, void *msg, s32 flag);
void alClose(void *g);
void alSeqpSetVol(void *seqp, s16 vol);
void expireDmaCacheEntries(s32 n);
s32 audioSendFrameTask(AudioInfo *info, AudioInfo *lastInfo);
void handleAudioUnderrun(AudioInfo *info);
void stopAllSfx(void);
void queueMessage40(void);
void updateSfxVoiceMix(void);
void acquireSoundCmdLock(void);
void wakeSoundThread(void);
void stopSfxById(s32 sfxId);
void playSfxWithPitch();
void playSoundEffect();
void startSfxEvent(s16 index);
void startSfxVoice(s32 arg0, s32 arg1);
void pushSoundCommand(s32 command);
s32 requestMusicTrackThunk(u32 track, s16 arg1);
void stopMusicWhenIdle(void);
s32 requestMusicTrackDefault(s32 trackId);
void updateMusicVolume(void);

extern u8 gSchedulerState[];
extern u8 D_80058180;
extern u8 D_80141DDC;
extern void *gMusicSeqp;
extern s32 gDmaIoMessageIndex;
extern s32 D_80058188;
extern volatile u16 gSoundCmdQueue[];
extern volatile u16 D_800EC8F4;
extern u8 gAllSfxStopped;
extern SoundSlot gSoundSlots[];
extern volatile u16 D_801410DA;
extern volatile u16 gSoundCmdReadIdx;
extern volatile u16 gSoundCmdWriteIdx;
extern s16 D_80142740[];
extern s32 gVoiceSoundBase[2];
extern u32 gDmaCacheAgeClock;
extern volatile u32 gMusicCmdQueue[];
extern volatile u16 gMusicCmdQueueHead;
extern volatile u16 gMusicCmdQueueTail;
extern s32 gSfxGroupActive[2];

/* Audio thread main loop: waits on the frame message queue, sends one audio frame task per message, plays queued sound commands, then handles music requests until it gets the shutdown message. */ void audioThreadLoop(void *arg) {
    OSScClient client;
    AudioMsg *msg;
    s32 frameCnt;
    s32 done;
    AudioInfo *lastInfo;
    s32 pending;
    s32 i;
    s32 j;
    s32 k;
    s32 sent;
    s32 nPlayed;
    s32 nOut;
    s32 skip;
    s32 cmd;
    s32 pitch;
    s32 vol;
    s32 advance;

    frameCnt = 0;
    done = 0;
    lastInfo = NULL;
    pending = 0;
    gAllSfxStopped = 0;
    gSoundCmdReadIdx = 0;
    gSoundCmdWriteIdx = 0;
    gMusicCmdQueueTail = 0;
    gMusicCmdQueueHead = 0;
    gVoiceSoundBase[0] = 0;
    gVoiceSoundBase[1] = 0;
    gSfxGroupActive[0] = 0;
    gSfxGroupActive[1] = 0;
    for (i = 0; i < 12; i++) {
        gSoundSlots[i].id = -1;
    }
    for (j = 11; j >= 0; j--) {
        D_80142740[j] = -1;
    }
    D_800EC8F4 = 0;
    osScAddClient(gSchedulerState, &client, &am.audioFrameMsgQ);
    while (!done) {
        osRecvMesg(&am.audioFrameMsgQ, &msg, 1);
        if (D_80058180 != 0) {
            u16 played[64];
            u16 out[64];

            switch (msg->type) {
                case 1:
                    sent = 0;
                    if (pending < 3) {
                        pending++;
                        expireDmaCacheEntries(gDmaIoMessageIndex);
                        gDmaIoMessageIndex = 0;
                        sent = audioSendFrameTask(am.audioInfo[frameCnt % 3], lastInfo);
                        frameCnt++;
                        D_80058188 ^= 1;
                        gDmaCacheAgeClock++;
                    }
                    if (sent != 0 && osRecvMesg(&am.audioReplyMsgQ, &msg, 1) != -1) {
                        pending--;
                        handleAudioUnderrun(msg->info);
                        lastInfo = msg->info;
                    }
                    break;
                case 4:
                    if (gAllSfxStopped == 0) {
                        gAllSfxStopped = 1;
                        stopAllSfx();
                        queueMessage40();
                    }
                    break;
                case 10:
                    done = 1;
                    break;
            }
            updateSfxVoiceMix();
            if (D_80141DDC != 0xFF && D_800EC8F4 != 0) {
                D_801410DA -= 200;
                if ((s16) D_801410DA < 0) {
                    D_801410DA = 0;
                }
                alSeqpSetVol(gMusicSeqp, (s16) D_801410DA);
            }
            skip = 0;
            acquireSoundCmdLock();
            nPlayed = 0;
            nOut = 0;
            while (gSoundCmdReadIdx != gSoundCmdWriteIdx) {
                sent = 0;
                for (k = 0; k < nPlayed; k++) {
                    if (played[k] == (gSoundCmdQueue[gSoundCmdReadIdx] & 0x9FFF)) {
                        sent = 1;
                    }
                }
                if (sent) {
                    cmd = gSoundCmdQueue[gSoundCmdReadIdx];
                    out[nOut++] = cmd;
                    if (cmd & 0x4000) {
                        out[nOut++] = gSoundCmdQueue[(gSoundCmdReadIdx + 1) & 0x3F];
                        out[nOut++] = gSoundCmdQueue[(gSoundCmdReadIdx + 2) & 0x3F];
                        skip = 2;
                    }
                    if (cmd & 0x2000) {
                        out[nOut++] = gSoundCmdQueue[(gSoundCmdReadIdx + 1) & 0x3F];
                        skip = 1;
                    }
                } else if (gSoundCmdQueue[gSoundCmdReadIdx] & 0x8000) {
                    stopSfxById(gSoundCmdQueue[gSoundCmdReadIdx] & 0x7FFF);
                    played[nPlayed++] = gSoundCmdQueue[gSoundCmdReadIdx] & 0x7FFF;
                } else if (gSoundCmdQueue[gSoundCmdReadIdx] & 0x4000) {
                    pitch = gSoundCmdQueue[(gSoundCmdReadIdx + 1) & 0x3F];
                    vol = gSoundCmdQueue[(gSoundCmdReadIdx + 2) & 0x3F];
                    skip = 2;
                    playSfxWithPitch(gSoundCmdQueue[gSoundCmdReadIdx] & 0x3FFF, pitch, vol);
                } else if (gSoundCmdQueue[gSoundCmdReadIdx] & 0x2000) {
                    vol = gSoundCmdQueue[(gSoundCmdReadIdx + 1) & 0x3F];
                    skip = 1;
                    playSoundEffect(gSoundCmdQueue[gSoundCmdReadIdx] & 0x1FFF, vol);
                } else {
                    if (gSoundCmdQueue[gSoundCmdReadIdx] == 0x1FFE) {
                        startSfxEvent(0);
                    } else if (gSoundCmdQueue[gSoundCmdReadIdx] == 0x1FFF) {
                        startSfxEvent(1);
                    } else {
                        startSfxVoice(gSoundCmdQueue[gSoundCmdReadIdx], 0);
                    }
                    played[nPlayed++] = gSoundCmdQueue[gSoundCmdReadIdx];
                }
                gSoundCmdReadIdx = (gSoundCmdReadIdx + 1) & 0x3F;
                if (skip != 0) {
                    gSoundCmdReadIdx = (gSoundCmdReadIdx + skip) & 0x3F;
                    skip = 0;
                }
            }
            for (k = 0; k < nOut; k++) {
                pushSoundCommand(out[k]);
            }
            wakeSoundThread();
            if (gMusicCmdQueueTail != gMusicCmdQueueHead) {
                advance = 1;
                switch (gMusicCmdQueue[gMusicCmdQueueTail] & 0xC0000000) {
                    case 0:
                        advance = requestMusicTrackThunk(gMusicCmdQueue[gMusicCmdQueueTail] >> 16, (s16) gMusicCmdQueue[gMusicCmdQueueTail]);
                        break;
                    case 0x40000000:
                        stopMusicWhenIdle();
                        break;
                    case 0x80000000:
                        advance = requestMusicTrackDefault(gMusicCmdQueue[gMusicCmdQueueTail] & 0x7FFF);
                        break;
                    case 0xC0000000:
                        updateMusicVolume();
                        break;
                }
                if (advance) {
                    gMusicCmdQueueTail = (gMusicCmdQueueTail + 1) & 0xF;
                }
            }
        }
    }
    alClose(am.g);
}

