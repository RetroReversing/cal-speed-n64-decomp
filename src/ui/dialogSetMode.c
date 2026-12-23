#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern unsigned short gStickTrimLimitX;
extern unsigned short gStickTrimLimitY;
void * setConeRecord(s32, f32, f32, f32, f32, f32, f32);
void setConeRecordPair();
void setRectRecord();
extern char gMenuListIndex[];
extern f32 gConeAngleDeg;
extern char D_80020AC0[];
extern char D_800D20B0[];
extern char D_800D20C0[];
extern char D_800D20D0[];
extern s8 gDialogMode;
extern u8 gDialogActiveBox;
extern char D_800EC512[];
extern char gScissorRect[];
extern char D_801343A8[];

/**
 * one comment; body unchanged
 */
u8 dialogSetMode(s32 arg0) {
    if (arg0 > 0) {
        gDialogMode = arg0;
        if (arg0 == 1) {
            setConeRecord(0, gConeAngleDeg, 0.0f, 320.0f, 240.0f, 160.0f, 120.0f);
            setRectRecord(gScissorRect, gStickTrimLimitX, gStickTrimLimitY, (u16) ((0x140 - gStickTrimLimitX) & 0xFFFF), (u16) ((0xF0 - gStickTrimLimitY) & 0xFFFF));
            setConeRecordPair(0, (s32) &D_800D20B0, (s32) &gScissorRect);
            gDialogActiveBox = 0;
        } else {
            setConeRecord(0, gConeAngleDeg, 0.0f, 320.0f, 120.0f, 160.0f, 60.0f);
            setRectRecord(D_800EC512, gStickTrimLimitX, gStickTrimLimitY, (u16) ((0x140 - gStickTrimLimitX) & 0xFFFF), 0x77U);
            setConeRecordPair(0, (s32) &D_800D20C0, (s32) &D_800EC512);
            setConeRecord(1, gConeAngleDeg, 0.0f, 320.0f, 120.0f, 160.0f, 180.0f);
            setRectRecord(D_801343A8, gStickTrimLimitX, 0x79, (u16) ((0x140 - gStickTrimLimitX) & 0xFFFF), (u16) ((0xF0 - gStickTrimLimitY) & 0xFFFF));
            setConeRecordPair(1, (s32) &D_800D20D0, (s32) &D_801343A8);
            gDialogActiveBox = 1;
        }
    }
    return gDialogActiveBox;
}
