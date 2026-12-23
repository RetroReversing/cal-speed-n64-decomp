#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void alClose(void); /* matched callee */
void alSeqpSetVol();
void acquireSoundCmdLock();
void wakeSoundThread();
void stopMusicWhenIdle();
void requestMusicTrackThunk();
void updateMusicVolume();
s32 *requestMusicTrackDefault();
void queueMessage40();
void handleAudioUnderrun();
void expireDmaCacheEntries();
s32 osRecvMesg(void *, void *, s32); /* matched callee */
void osScAddClient(void *, void *, s32); /* matched callee */
s32 stopAllSfx();
s32 stopSfxById();
s32 startSfxVoice();
s32 playSoundEffect();
s32 playSfxWithPitch();
s32 pushSoundCommand();
s32 startSfxEvent();
s32 updateSfxVoiceMix();
s32 audioSendFrameTask();
extern char gScheduler[];
extern u8 D_80058180;
extern s32 gDmaIoMessageIndex;
extern s32 D_80058188;
extern char gSoundCmdQueue[];
extern u16 D_800EC8F4;
extern u8 gAllSfxStopped;
extern char gSoundSlots[];
extern u16 D_801410DA;
extern u16 gSoundCmdReadIdx;
extern u8 D_80141DDC;
extern s32 gMusicSeqp;
extern s16 D_80142756;
extern s32 gVoiceSoundBase;
extern s32 D_801427C4;
extern s32 gDmaCacheAgeLimit;
extern char gMsgQueueBuf[];
extern u16 gMsgQueueHead;
extern s32 gSfxEventFlags;
extern s32 D_8014FD48;
extern u16 gMsgQueueTail;
extern char D_8015B3B0[];
extern u16 gSoundCmdWriteIdx;

void func_80056FC4(void) {
    s32 unset_v0;
    s32 sp10;
    void *sp18;
    s32 sp124;
    s32 sp12C;
    s32 sp134;
    void **sp13C;
    s32 *var_s1;
    s32 *var_s5;
    s16 *var_v0_2;
    s16 temp_a0_2;
    s16 temp_v1;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a0_3;
    u16 var_v0_3;
    u32 temp_v1_2;
    void *temp_s1;

    var_s7 = 0;
    var_v0 = 0x42;
    sp124 = 0;
    sp12C = 0;
    sp134 = 0;
    gAllSfxStopped = 0;
    gSoundCmdReadIdx = 0;
    gSoundCmdWriteIdx = 0;
    gMsgQueueTail = 0;
    gMsgQueueHead = 0;
    gVoiceSoundBase = 0;
    D_801427C4 = 0;
    gSfxEventFlags = 0;
    D_8014FD48 = 0;
    do {
        *(gSoundSlots + var_v0) = -1;
        var_v0 -= 6;
    } while (var_v0 >= 0);
    var_v1 = 0xB;
    var_v0_2 = &D_80142756;
    do {
        *var_v0_2 = -1;
        var_v1 -= 1;
        var_v0_2 -= 1;
    } while (var_v1 >= 0);
    D_800EC8F4 = 0;
    osScAddClient(gScheduler, &sp10, (s32) &D_8015B3B0);
    if (sp12C == 0) {
        sp13C = &sp18;
        do {
            osRecvMesg(D_8015B3B0, sp13C, 1);
            if (D_80058180 != 0) {
                temp_v1 = M2C_FIELD(sp18, s16 *, 0);
                if (temp_v1 != 4) {
                    if (temp_v1 < 5) {
                        if (temp_v1 != 1) {

                        } else {
                            var_a1 = 0;
                            if (var_s7 < 3) {
                                var_s7 += 1;
                                expireDmaCacheEntries(gDmaIoMessageIndex);
                                temp_a0 = M2C_FIELD((D_8015B3B0 + ((sp124 % 3) * 4)), s32 *, -0x1C0);
                                gDmaIoMessageIndex = 0;
                                sp124 += 1;
                                var_a1 = audioSendFrameTask(temp_a0, sp134);
                                D_80058188 ^= 1;
                                gDmaCacheAgeLimit += 1;
                            }
                            if ((var_a1 != 0) && (osRecvMesg(D_8015B3B0 + 0x38, sp13C, 1) != -1)) {
                                var_s7 -= 1;
                                handleAudioUnderrun();
                                sp134 = M2C_FIELD(sp18, s32 *, 4);
                            }
                        }
                    } else if (temp_v1 != 0xA) {

                    } else {
                        sp12C = 1;
                    }
                } else if (gAllSfxStopped == 0) {
                    gAllSfxStopped = 1;
                    stopAllSfx();
                    queueMessage40();
                }
                updateSfxVoiceMix();
                if ((D_80141DDC != 0xFF) && (D_800EC8F4 != 0)) {
                    D_801410DA -= 0xC8;
                    if ((s16) D_801410DA < 0) {
                        D_801410DA = 0;
                    }
                    alSeqpSetVol(gMusicSeqp, (s16) D_801410DA);
                }
                var_s3 = 0;
                acquireSoundCmdLock();
                var_s4 = 0;
                var_s2 = 0;
                if (gSoundCmdReadIdx != gSoundCmdWriteIdx) {
                    var_s5 = &sp10;
                    var_s1 = &sp10;
                    do {
                        var_s0 = 0;
                        var_a1_2 = 0;
                        if (var_s4 > 0) {
                            do {
                                if (M2C_FIELD(((s32 *)((u8 *)&sp10 + var_s0 * 2)), u16 *, 0x10) == (*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0x9FFF)) {
                                    var_a1_2 = 1;
                                }
                                var_s0 += 1;
                            } while (var_s0 < var_s4);
                        }
                        if (var_a1_2 != 0) {
                            var_s2 += 1;
                            temp_a0_2 = *(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0xFFFF;
                            M2C_FIELD(var_s1, s16 *, 0x90) = temp_a0_2;
                            var_s1 += 2;
                            if (temp_a0_2 & 0x4000) {
                                var_s2 += 2;
                                M2C_FIELD(var_s1, u16 *, 0x90) = (u16) *(u16 *)((((gSoundCmdReadIdx + 1) & 0x3F) * 2) + gSoundCmdQueue);
                                var_s3 = 2;
                                temp_s1 = (s8 *) var_s1 + 2;
                                M2C_FIELD(temp_s1, u16 *, 0x90) = (u16) *(u16 *)((((gSoundCmdReadIdx + 2) & 0x3F) * 2) + gSoundCmdQueue);
                                var_s1 = temp_s1 + 2;
                            }
                            if (temp_a0_2 & 0x2000) {
                                var_s2 += 1;
                                var_s3 = 1;
                                M2C_FIELD(var_s1, u16 *, 0x90) = (u16) *(u16 *)((((gSoundCmdReadIdx + 1) & 0x3F) * 2) + gSoundCmdQueue);
                                var_s1 += 2;
                            }
                            gSoundCmdReadIdx = (gSoundCmdReadIdx + 1) & 0x3F;
                        } else {
                            if (*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0x8000) {
                                stopSfxById(*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0x7FFF, var_a1_2);
                                var_s4 += 1;
                                var_v0_3 = *(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0x7FFF;
                                goto block_50;
                            }
                            if (*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0x4000) {
                                var_s3 = 2;
                                playSfxWithPitch(*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0x3FFF, *(u16 *)((((gSoundCmdReadIdx + 1) & 0x3F) * 2) + gSoundCmdQueue), *(u16 *)((((gSoundCmdReadIdx + 2) & 0x3F) * 2) + gSoundCmdQueue));
                            } else if (!(*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0x2000)) {
                                if ((*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0xFFFF) == 0x1FFE) {
                                    startSfxEvent(0, var_a1_2);
                                } else if ((*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0xFFFF) == 0x1FFF) {
                                    startSfxEvent(1, var_a1_2);
                                } else {
                                    startSfxVoice(*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue), 0);
                                }
                                var_v0_3 = *(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue);
                                var_s4 += 1;
block_50:
                                M2C_FIELD(var_s5, u16 *, 0x10) = var_v0_3;
                                var_s5 += 2;
                            } else {
                                var_s3 = 1;
                                playSoundEffect(*(u16 *)((gSoundCmdReadIdx * 2) + gSoundCmdQueue) & 0x1FFF, *(u16 *)((((gSoundCmdReadIdx + 1) & 0x3F) * 2) + gSoundCmdQueue));
                            }
                            gSoundCmdReadIdx = (gSoundCmdReadIdx + 1) & 0x3F;
                        }
                        if (var_s3 != 0) {
                            temp_v0 = gSoundCmdReadIdx + var_s3;
                            var_s3 = 0;
                            gSoundCmdReadIdx = temp_v0 & 0x3F;
                        }
                    } while (gSoundCmdReadIdx != gSoundCmdWriteIdx);
                }
                var_s0_2 = 0;
                if (var_s2 > 0) {
                    do {
                        temp_a0_3 = M2C_FIELD(((s32 *)((u8 *)&sp10 + var_s0_2 * 2)), u16 *, 0x90);
                        var_s0_2 += 1;
                        pushSoundCommand(temp_a0_3);
                    } while (var_s0_2 < var_s2);
                }
                wakeSoundThread();
                if (gMsgQueueTail != gMsgQueueHead) {
                    temp_v1_2 = *(u16 *)((gMsgQueueTail * 4) + gMsgQueueBuf) & 0xC0000000;
                    var_s0_3 = 1;
                    if (temp_v1_2 != 0x40000000) {
                        if (temp_v1_2 > 0x40000000U) {
                            if (temp_v1_2 != 0x80000000) {
                                if (temp_v1_2 != 0xC0000000) {

                                } else {
                                    updateMusicVolume();
                                }
                            } else {
                                var_s0_3 = requestMusicTrackDefault(*(u16 *)((gMsgQueueTail * 4) + gMsgQueueBuf) & 0x7FFF);
                            }
                        } else if (temp_v1_2 != 0) {

                        } else {
                            requestMusicTrackThunk();
                            var_s0_3 = unset_v0;
                        }
                    } else {
                        stopMusicWhenIdle();
                    }
                    if (var_s0_3 != 0) {
                        gMsgQueueTail = (gMsgQueueTail + 1) & 0xF;
                    }
                }
            }
        } while (sp12C == 0);
    }
    alClose();
}
