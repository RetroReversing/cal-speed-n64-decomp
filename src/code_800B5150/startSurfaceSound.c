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

void pushActiveSoundRecord(void *); /* matched callee */
M2C_UNK playSurfaceSound(void *, s16);                 /* extern */
void *allocSoundRecord();                              /* extern */
extern f32 gGameTime;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x8];
    void *m10;
    f32 m14;
    s32 m18;
} Rec_func_800B87D4_temp_v0;
typedef struct {
    char pad0[0x5C];
    s32 m5C;
    s8 m60;
} Rec_func_800B87D4_arg0;

/* Takes a free record, links it to owner with its start frame, clears owner's pending flag, then plays the surface sound. */ void startSurfaceSound(void *owner, s16 soundId) {
    void *record;

    record = allocSoundRecord();
    if (record != NULL) {
        s32 startFrame;
        (((Rec_func_800B87D4_temp_v0 *) record)->m4) = 0;
        startFrame = (s32) (((Rec_func_800B87D4_arg0 *) owner)->m5C);
        (((Rec_func_800B87D4_temp_v0 *) record)->m10) = owner;
        (((Rec_func_800B87D4_temp_v0 *) record)->m18) = startFrame;
        (((Rec_func_800B87D4_temp_v0 *) record)->m14) = (f32) gGameTime;
        (((Rec_func_800B87D4_arg0 *) owner)->m60) = 0;
        pushActiveSoundRecord(record);
        playSurfaceSound(owner, soundId);
    }
}

