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

void playMenuSound(s32); /* matched callee */
void queueMessage40(void); /* matched callee */
void probeControllerPaks(void); /* matched callee */
void beginSceneLoad(void); /* matched callee */
void stopAllSounds(void); /* matched callee */
void releaseSceneActor(void); /* matched callee */
void clearRacerReady(void); /* matched callee */
void clearSceneSlotHeader(s16); /* matched callee */
void releaseAllSoundRecords(void); /* matched callee */
M2C_UNK resetSlotState();                            /* extern */
M2C_UNK updateChoiceBoxes(M2C_UNK);                     /* extern */
M2C_UNK setupMenuView(M2C_UNK);                     /* extern */
M2C_UNK updateRacerInputState();                            /* extern */
M2C_UNK resetAnimGroups();                            /* extern */
M2C_UNK updateMenuCursorSound(M2C_UNK);                     /* extern */
M2C_UNK dialogSetMode(M2C_UNK);                     /* extern */
extern u8 D_800949B8;
extern s16 gAnimGroupCount;
extern f32 gGameTime;
typedef struct { u16 f0; u8 pad[2226]; } Slot_8012C018;
extern Slot_8012C018 gSceneSlots[];
extern f32 gLastResetTime;
extern s8 D_80151C02;
extern s8 gSceneSlotCount;
extern s32 gPlayMode;

/* Stops animation, sounds and the scene actor, clears the slot headers, then either sets the play mode directly or starts a scene load. */ void resetAllSceneState(void) {
    s16 nextSlot;
    s16 slot;

    resetAnimGroups();
    updateMenuCursorSound(0);
    releaseSceneActor();
    if (D_80151C02 != 1) {
        queueMessage40();
        resetSlotState();
        playMenuSound(0x8061);
        gLastResetTime = gGameTime;
    }
    slot = 0;
    if (gSceneSlotCount > 0) {
        do {
            clearSceneSlotHeader(gSceneSlots[slot].f0);
            nextSlot = slot + 1;
            slot = nextSlot;
        } while (nextSlot < gSceneSlotCount);
    }
    clearRacerReady();
    probeControllerPaks();
    stopAllSounds();
    updateChoiceBoxes(0);
    releaseAllSoundRecords();
    if (D_800949B8 != 0) {
        gPlayMode = 7;
    } else {
        gAnimGroupCount = 1;
        dialogSetMode(1);
        beginSceneLoad();
        gPlayMode = 0;
        setupMenuView(1);
    }
    updateRacerInputState();
}

