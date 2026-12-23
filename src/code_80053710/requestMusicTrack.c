#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 getSeqpState(void *);
void alSeqpPlay(s32);
void stopMusicWhenIdle(void);
void queueMusicLoad(s32, s32, s32);
extern s32 D_800EC8F0;
extern s16 D_800EC8F4;
extern u8 gAllSfxStopped;
extern u8 D_800F82C8;
extern u8 D_800F85A0;
extern s32 gCurMusicTrack;
extern s32 D_800F9598;
extern void *D_8012FD8C;
extern u8 D_80141DDC;
extern void *gMusicSeqp;
typedef struct {
    char pad0[0x200];
    s32 m200;
} Rec_D_80022B20;
extern Rec_D_80022B20 gMainThread;

/* Requests playback of music track trackId: returns 2 if it is already the current track, otherwise queues it and starts or stops sequences as needed. */ s32 requestMusicTrack(u32 trackId, s32 arg1) {
    s32 trackLen;
    s32 temp_a0;
    void *entry;

    if (gMainThread.m200 == 0) {
        if (gAllSfxStopped == 0 && D_80141DDC == D_800F82C8) {
            if (D_80141DDC != 0xFF) {
                if (getSeqpState(gMusicSeqp) == 1) {
                    if (trackId == D_80141DDC) {
                        return 2;
                    }
                    stopMusicWhenIdle();
                    return 0;
                }
                if (getSeqpState(gMusicSeqp) != 0) {
                    return 0;
                }
            }
            trackId = trackId & -((u32)((s16 *)D_8012FD8C)[1] >= trackId);
            if (((D_80141DDC != trackId) && (D_800F82C8 != trackId)) || (D_80141DDC == D_800F85A0)) {
                entry = (u8 *)D_8012FD8C + trackId * 8;
                trackLen = ((s32 *)entry)[2];
                temp_a0 = ((s32 *)entry)[1];
                D_800F85A0 = 0xFF;
                D_80141DDC = 0xFF;
                D_800F82C8 = 0xFF;
                gCurMusicTrack = trackLen;
                if (trackLen & 1) {
                    gCurMusicTrack = trackLen + 1;
                }
                D_800EC8F0 = arg1;
                queueMusicLoad(temp_a0, D_800F9598, trackId);
                return 0;
            }
            if (D_80141DDC == trackId) {
                D_800EC8F4 = 0;
                alSeqpPlay((s32)gMusicSeqp);
                D_800F85A0 = D_80141DDC;
                return 1;
            }
        }
    }
    return 0;
}

