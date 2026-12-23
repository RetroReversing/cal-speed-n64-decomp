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

void beginSceneLoad(void); /* matched callee */
void stopAllSounds(void); /* matched callee */
void clearRacerReady(void); /* matched callee */
void clearSceneSlotHeader(s16); /* matched callee */
void deactivateRacerSlot(s16); /* matched callee */
void releaseAllSoundRecords(void); /* matched callee */
M2C_UNK updateChoiceBoxes(M2C_UNK);                     /* extern */
M2C_UNK resetAnimGroups();                            /* extern */
typedef struct { u16 f0; u8 pad[2226]; } Slot_8012C018;
extern Slot_8012C018 gSceneSlots[];
extern s8 gSceneSlotCount;
extern s32 gPlayMode;

/* Clears per-slot state and the channel/racer tables, resets play mode, then starts the scene load. */ void resetBeforeSceneLoad(void) {
    s16 nextSlot;
    s16 channel;
    s16 slot;
    int var_s0_2 ;
    s32 var_a0;

    resetAnimGroups();
    slot = 0;
    if (gSceneSlotCount > 0) {
        do {
            clearSceneSlotHeader(gSceneSlots[slot].f0);
            nextSlot = slot + 1;
            slot = nextSlot;
        } while (nextSlot < gSceneSlotCount);
    }
    clearRacerReady();
    stopAllSounds();
    updateChoiceBoxes(0);
    releaseAllSoundRecords();
    for (channel = 0; channel < 8; channel++) {
        deactivateRacerSlot((s16) channel);
    }
    gPlayMode = 0;
    beginSceneLoad();
}

