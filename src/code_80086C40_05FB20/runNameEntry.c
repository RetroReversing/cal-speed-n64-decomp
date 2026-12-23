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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 updateVolumeBar(s32);                             /* extern */
s32 updateNameEntry(s32, M2C_UNK);                    /* extern */
extern s32 nameEntryStarted;
extern s32 nameEntryClosing;

/* Runs name entry for one player: returns 0 while entry is active, and 1 once the entry panel has closed and the name is final. */ s32 runNameEntry(s32 player, M2C_UNK nameBuf) {
    if (nameEntryStarted == 0) {
        nameEntryClosing = 0;
        nameEntryStarted = 1;
    }
    if (updateVolumeBar(nameEntryClosing == 0) == 0) {
        if (nameEntryClosing != 0) {
            nameEntryClosing = 0;
            nameEntryStarted = 0;
            return 1;
        }
        if (updateNameEntry(player, nameBuf) != 0) {
            nameEntryClosing = 1;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

