#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 pfsReadEntryStatus();
u32 pfsReadPageState();
void pakMutexLock();
void pakMutexUnlock();
s32 osMotorInit(void *, void *, int); /* matched callee */
extern s32 gRumblePollCounter;
extern u16 gRumbleTimerMasks[];
extern u8 gRumblePakPortMask;
extern s8 gRumbleStarted;
extern char gRumbleTargetLevels[];
extern s8 gRumbleLevel;
extern char gRumbleTimers[];
extern s32 gPakDataBlocks;
extern s16 playerCount;
extern char siMesgQueue[];

/* Polls each player's rumble pak once per call, and only every other call. For active players, steps the
 * rumble timer, clamps the level to 0..40 and never lets it drop below the previous level, then starts or
 * stops the motor on the pak according to the timer mask. initMotors is 0 for the normal poll. */
/* Polls the rumble paks on every other call. For each active player it steps the rumble timer, clamps the level to 0..40, lets it fall by at most one step per poll, then starts or stops the pak motor from the timer mask. initMotors is 0 for the normal poll. */ void pollRumblePaks(s32 initMotors) {
    char *pakData;
    s32 player;
    s32 motorStarted;
    s32 timerOffset;
    char *started;
    char *level;
    s8 prevLevel;
    s32 pad[2];
    s32 newLevel;
    u16 *timerPtr;
    u16 timerVal;

    motorStarted = 0;
    if (gRumblePollCounter <= 0) {
        gRumblePollCounter += 1;
        return;
    }
    gRumblePollCounter = 0;
    player = 0;
    pakMutexLock();
    if (playerCount > 0) {
        started = &gRumbleStarted;
        pakData = &gPakDataBlocks;
        timerOffset = 0;
        level = &gRumbleLevel;
        loop_1: {
            if (((s32) gRumblePakPortMask >> player) & 1) {
                timerPtr = timerOffset + gRumbleTimers;
                timerVal = *timerPtr + 1;
                *timerPtr = timerVal;
                if ((s16) timerVal >= 0xA) {
                    *timerPtr = 0;
                }
                newLevel = *(gRumbleTargetLevels + player);
                if (newLevel >= 0x29) {
                    newLevel = 0x28;
                }
                prevLevel = *(s8 *)level;
                if (newLevel < prevLevel) {
                    newLevel = prevLevel - 1;
                }
                *(s8 *)level = newLevel;
if (initMotors == 0 || newLevel < 1) {
block_12:
                if (*(s8 *)started != 0) {
                        if (initMotors == 0) {
                            osMotorInit(siMesgQueue, pakData, player);
                        }
loop_15:
                        if (pfsReadEntryStatus(pakData) == 0) {
                            *(s8 *)started = 0;
                        } else if (!(motorStarted & 0xFF) && (osMotorInit(siMesgQueue, pakData, player) == 0)) {
                            motorStarted = 1;
                            goto loop_15;
                        }
                    }
    goto block_next;
}
if (newLevel < 10) goto block_check;
block_21:
                    if (*(s8 *)started == 0) {
loop_22:
                        if (pfsReadPageState(pakData) == 0) {
                            *(s8 *)started = 1;
                        } else if (!(motorStarted & 0xFF) && (osMotorInit(siMesgQueue, pakData, player) == 0)) {
                            motorStarted = 1;
                            goto loop_22;
                        }
                    }
    goto block_next;
block_check:
if (!((gRumbleTimerMasks[newLevel] >> (s16) *timerPtr) & 1)) goto block_12;
goto block_21;
            }
block_next:
            started += 1;
            pakData += 0x68;
            timerOffset += 2;
            player += 1;
            level += 1;
        } if (player < playerCount) goto loop_1;
    }
    pakMutexUnlock();
}

