#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

void scaleMatrix3x3(f32 *, f32 *, f32);
f32 randomFloat(f32);
void setSlotEntryValue();
s32 setSlotFlagPair(void *, s32);
s32 setSlotFlagBit();
s32 eulerToMatrix3x3();
s32 setSlotTreeFlags();
s32 setObjectPosAndGetMatrix();
extern char gRacerFrontScales[];
extern char gRacerRearScales[];
extern s8 D_8007D3BC[][21];
extern char D_800BF3E4[];
extern char D_800DD1F4[];
extern f64 D_800DD488;
extern char D_800EB7E8[];
extern s8 D_800EC510;
extern f32 gGameTime;
extern s8 D_800F6106;
extern char gRacerStates[];
typedef struct { u16 a[0x45A]; } RacerWord;
extern RacerWord D_8012BE50[];
extern char gRacerRecords[];
extern char gSceneNodePool[];

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0xC0]; Vec3f pts[4]; u8 padF0[0xF8 - 0xF0]; s16 f8; u8 padFA[0x2B9 - 0xFA]; s8 b2B9; s8 b2BA; s8 b2BB; u8 pad2BC[0x2C8 - 0x2BC]; } RacerRec;
typedef struct { f32 y; u8 pad4[0x48 - 4]; f32 rate; u8 pad4C[0x5C - 0x4C]; } Wheel;
typedef struct { u8 pad0[0x488]; Wheel w[4]; } RacerStateW;
/* Per-frame pose update for one racer slot: mode 0 resets the slot; otherwise it advances the slot's phase, picks a sound for the front corner, and places the object at the racer's corner point with its rotation and scale. */
void updateRacerSlotPose(void *slot, s16 mode) {
    f32 pos[3];
    f32 mtx[9];
    f32 rot[3];
    s16 racerIdx;
    s16 corner;
    char *rec;
    char *st;
    f32 heightOfs;
    s16 speed;
    s32 flagB9;
    s16 frameRow;
    s32 flag;
    f32 jitterLimit;
    f32 phase;
    f32 rate;
    f32 scale;
    s32 soundSel;
    s32 soundId;
    s32 tableOff;

    if (mode == 0) {
        setSlotTreeFlags(M2C_FIELD(slot, s32 *, 8), 1, 3);
        M2C_FIELD(slot, s32 *, 0x18) = 0;
        M2C_FIELD(slot, f32 *, 4) = 0.0f;
        M2C_FIELD(slot, s32 *, 0x10) = 0;
        M2C_FIELD(slot, s32 *, 8) = -1;
        return;
    }
    racerIdx = M2C_FIELD(slot, s32 *, 0xC);
    rec = racerIdx * 0x2C8 + gRacerRecords;
    corner = M2C_FIELD(slot, s32 *, 0x10) & 0xF;
    st = racerIdx * 0x8B4 + gRacerStates;
    heightOfs = M2C_FIELD(st + corner * 4, f32 *, 0x620);
    speed = M2C_FIELD(rec, s16 *, 0xF8) >> 2;
    flagB9 = M2C_FIELD(rec, s8 *, 0x2B9);
    if (M2C_FIELD(st, s8 *, 0x840) == 2) {
        frameRow = M2C_FIELD(st, u16 *, 0x838) + 1;
    } else {
        frameRow = 0;
    }
    if (setSlotFlagPair(slot, 1) & 0xFF) {
        flag = 0;
        if (M2C_FIELD(rec, s8 *, 0x2BA) != 0 || M2C_FIELD(rec, s8 *, 0x2BB) != 0) {
            flag = 1;
        }
        setSlotFlagBit(slot, flag, flagB9);
        if (D_8012BE50[racerIdx].a[corner] == 1) {
            jitterLimit = (speed >> 2) * 0.05f;
            if (jitterLimit > 0.6f) {
                jitterLimit = 0.6f;
            }
            heightOfs += randomFloat(jitterLimit);
        }
        if (heightOfs < 0.0f || (M2C_FIELD(st, u8 *, 0x842) == 4 && corner < 2)) {
            heightOfs = 0.0f;
        } else if (heightOfs > 0.4f) {
            heightOfs = 0.4f;
        }
        pos[0] = ((RacerRec *)rec)->pts[corner].x;
        pos[1] = ((RacerRec *)rec)->pts[corner].y + ((RacerStateW *)st)->w[corner].y + heightOfs;
        pos[2] = ((RacerRec *)rec)->pts[corner].z;
        rate = ((RacerStateW *)st)->w[corner].rate;
        phase = M2C_FIELD(slot, f32 *, 4);
        if (rate > 64.0f) {
            phase = phase + D_800DD488;
        } else {
            phase = phase + rate * (gGameTime - M2C_FIELD(slot, f32 *, 0x14));
        }
        M2C_FIELD(slot, f32 *, 4) = phase;
        M2C_FIELD(slot, f32 *, 0x14) = gGameTime;
        rot[0] = -phase;
        if (corner < 2) {
            rot[1] = -M2C_FIELD(st, f32 *, 0x3F4);
        } else {
            rot[1] = 0.0f;
        }
        rot[2] = 0.0f;
        if (corner == 0) {
            soundSel = D_8007D3BC[frameRow][M2C_FIELD(st, u8 *, 0x842)];
            if (M2C_FIELD(st, f32 *, 0x4D0) > 64.0f) {
                soundId = ((u8 *)D_800DD1F4)[soundSel];
            } else {
                soundId = soundSel + 4;
            }
            setSlotEntryValue(M2C_FIELD(slot, s16 *, 0xA), ((s32 *)D_800EB7E8)[soundId], -1);
        }
        eulerToMatrix3x3(mtx, rot);
        if (corner >= 2) {
            scale = ((f32 *)gRacerRearScales)[M2C_FIELD(st, u8 *, 0x842)];
            if (scale != 1.0f) {
                scaleMatrix3x3(mtx, mtx, scale);
            }
        } else {
            scale = ((f32 *)gRacerFrontScales)[M2C_FIELD(st, u8 *, 0x842)];
            if (scale != 1.0f) {
                scaleMatrix3x3(mtx, mtx, scale);
            }
        }
        if (D_800F6106 != 0 && corner < 2) {
            scaleMatrix3x3(mtx, mtx, ((f32 *)D_800BF3E4)[D_800F6106]);
        } else if (D_800EC510 != 0 && corner >= 2) {
            scaleMatrix3x3(mtx, mtx, ((f32 *)D_800BF3E4)[D_800EC510]);
        }
        setObjectPosAndGetMatrix(M2C_FIELD(slot, s16 *, 0xA), pos, mtx);
        tableOff = M2C_FIELD(slot, s32 *, 8) * 0x38;
        *(s32 *)(gSceneNodePool + tableOff) = *(s32 *)(gSceneNodePool + tableOff) & ~0xC00;
    }
}
