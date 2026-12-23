#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 setActorFlagAndRefresh();
s32 refreshActorDisplay();
s32 setActorFrameRect();
extern s16 gAnimGroupCount;
extern u8 gAnimPaused;
extern char D_8012BC1C[];
extern char D_8012BC23[];
extern s32 gPlayMode;

/* Advances one animation group on an actor: reads its frame data from the packed state word and refreshes the actor's frame rectangle and display. */ s32 updateAnimGroup(void *actor) {
    s32 groupIndex;
    s32 groupPhase;
    s32 groupOffset;
    s32 holdFlag;
    s32 flipFlag;
    u32 animWordCopy;
    u8 frameCount;
    u32 animWord;

    animWord = M2C_FIELD(actor, u32 *, 0x2C);
    animWordCopy = animWord;
    groupIndex = (animWordCopy >> 8) & 0xF;
    groupOffset = groupIndex * 0x8B4;
    frameCount = *(D_8012BC23 + groupOffset);
    groupPhase = (animWordCopy >> 0xC) & 0xF;
    if (*(D_8012BC23 + groupOffset) <= 0) {
        frameCount = 1;
    }
    holdFlag = 0;
    if ((u32) (gPlayMode - 9) >= 2U) {
        holdFlag = (gPlayMode != 3) & (gPlayMode != 0);
    }
    if (!(setActorFlagAndRefresh(actor, holdFlag) & 0xFF)) {
        if (groupIndex >= gAnimGroupCount) {
            M2C_FIELD(actor, s32 *, 0x28) = 0;
            return setActorFlagAndRefresh(actor, 1) & 0xFF;
        }
        if (!(setActorFlagAndRefresh(actor, gAnimPaused == 0) & 0xFF)) {
            if (groupPhase == 0) {
                if ((u32) (gPlayMode - 9) < 2U) {
                    frameCount = 1;
                }
                setActorFrameRect(actor, (s8) frameCount - 1, 8, 0xC);
                if ((gAnimGroupCount != 1) & (groupIndex == 0)) {
                    M2C_FIELD(actor, s16 *, 0x10) = 0x53;
                }
                goto block_19;
            }
            if (groupPhase == 1) {
                if (*(s16 *)(D_8012BC1C + groupOffset) != 0) {
                    flipFlag = 0;
                  setActorFrameRect(actor, flipFlag, 0x20, 5);
                } else {
                    flipFlag = 1;
                  setActorFrameRect(actor, flipFlag, 0x20, 5);
                }
                if ((gAnimGroupCount != 1) & (groupIndex == 0)) {
                    M2C_FIELD(actor, s16 *, 0x10) = 0x62;
                }
block_19:
                refreshActorDisplay(actor);
            }
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}

