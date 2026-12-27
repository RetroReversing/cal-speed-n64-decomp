#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct TriggerBox {
    f32 front;
    f32 back;
    f32 side;
    f32 top;
} TriggerBox;

typedef struct ZonePart {
    f32 mat[3][3];
    f32 pos[3];
} ZonePart;

typedef struct Zone {
    s8 kind;
    u8 pad1[3];
    f32 pts[4][3];
    f32 mat[3][3];
    f32 from[3];
    s32 frameId;
    s32 partFrameId;
    u8 pad6C[0x78 - 0x6C];
    f32 center[3];
    u8 pad84[8];
    f32 speed;
    u8 pad90[2];
    u8 flags;
    s8 hit;
    s8 state;
    u8 pad95[3];
    ZonePart parts[4];
    s32 slot;
    s32 partSlots[4];
    TriggerBox *box;
    s16 timer;
    u8 pad172[2];
} Zone;

typedef struct { s32 f0; u8 pad[4]; } Slot_800F8050;

void copyMatrix3x3(f32 *src, f32 *dst);
void scaleMatrix3x3(f32 *src, f32 *dst, f32 scale);
f32 randomFloat(f32);
void copyRecordWord(s16 index, s32 *src);
void setSlotEntryValue(s16 slot, s32 value, s32 index);
void sprintfFormat(s32 dest, s32 fmt, ...);
void loadVehicleFrames(void);
s32 findAssetIndexByName();
s32 findAssetByName();
s16 allocSlot(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4);

extern s32 gRacerSelectMode;
extern u8 D_8014B7A0[];
extern s8 gColorIndex;
extern u8 D_8016D186;
extern s32 gPlayMode;
extern u8 gSplitTimingOff;
extern s8 gColorZonesActive;
extern u8 D_8007B87C;
extern u8 gCarRecordColor;
extern u8 D_8012FDA5;
extern u8 D_8012FDA6;
extern u8 D_8012FDA7;
extern s32 D_8007B624;
extern s32 D_8007B64C;
extern s32 D_8007B6C4;
extern s32 D_8007B764;
extern s32 D_8007B7DC;
extern s32 *D_80142718;
extern s32 *D_8014271C;
extern s8 D_80142720;
extern s32 *D_80142724;
extern s32 *D_80142728;
extern s8 D_8014272C;
extern s32 *D_80134368;
extern s32 *D_8013436C;
extern s8 D_80134370;
extern s32 *D_80134374;
extern s32 *D_80134378;
extern s8 D_8013437C;
extern s32 gColorZoneFwdIndex;
extern s32 gColorZoneBackIndex;
extern u16 D_800EC910;
extern s32 gColorKeyCount;
extern const s32 D_800D4C98[];
extern Zone gTrackZones[];
extern f32 gIdentityMatrix3x3[];
extern char D_800D4D0C[];
extern char D_800D4D18[];
extern u8 gAssetBankCount;
extern const f32 D_800D5B34[][3];
extern const f32 D_800D5894[][3];
extern const f32 D_800D5CF4[][3];
extern const f32 D_800D57B4[][3];
extern TriggerBox D_800D6210;
extern TriggerBox D_800D61F0;
extern TriggerBox D_800D6200;
extern TriggerBox D_800D61A0;
extern Slot_800F8050 gAssetBankItems[];
extern s32 gRacerColorValues[];
extern volatile f32 gGameTime;
extern f32 gNextColorZoneTime;
extern f32 D_8007D220;
extern f32 D_8007D228;
extern f32 D_8007D260;
extern f32 D_8007D274;
extern f32 D_8007D278;

/* Sets up the four racer colour zones when the colour-key race mode applies: allocates their models, places their parts, picks a random colour value for each, and schedules the next zone change. */ void initRacerColorZones(void) {
    char pad[0x48];
    char assetName[16];
    u16 assetRef;
    s32 i;
    s32 j;
    f32 scale;
    s16 slot;
    s32 colorValue;

    gCarRecordColor = 0xCC;
    D_8012FDA5 = 0xCC;
    D_8012FDA6 = 0xCC;
    D_8012FDA7 = 0xFF;
    if (gRacerSelectMode != 3 && D_8014B7A0[gColorIndex] == 0 && (u32) (D_8016D186 - 1) < 3
        && gPlayMode != 6 && gSplitTimingOff == 0 && gRacerSelectMode != 2) {
        gColorZonesActive = 1;
        if (D_8007B87C != 0) {
            loadVehicleFrames();
            D_80142718 = &D_8007B624;
            D_8014271C = &D_8007B6C4;
            D_80142728 = &D_8007B64C;
            D_80142724 = &D_8007B624;
            D_8014272C = 10;
            D_8013436C = &D_8007B7DC;
            D_80142720 = 10;
            D_80134368 = &D_8007B624;
            D_80134374 = &D_8007B624;
            D_80134378 = &D_8007B764;
            D_8013437C = 10;
            D_80134370 = 10;
            D_8007B87C = 0;
        }
        gColorZoneFwdIndex = 0;
        gColorZoneBackIndex = D_800EC910 - 1;
        gColorKeyCount = D_800D4C98[gColorIndex];
        for (i = 0; i < 4; i++) {
            gTrackZones[i].flags = 0;
            gTrackZones[i].hit = 0;
            gTrackZones[i].state = 0;
            slot = allocSlot(gTrackZones[i].frameId, (s32) gTrackZones[i].pts, 3, -1, 0x6418);
            gTrackZones[i].slot = slot;
            copyRecordWord(slot, (s32 *) &gCarRecordColor);
            copyMatrix3x3(gIdentityMatrix3x3, (f32 *) gTrackZones[i].mat);
            gTrackZones[i].from[0] = 0.0f;
            gTrackZones[i].from[1] = 0.0f;
            gTrackZones[i].from[2] = 0.0f;
            gTrackZones[i].partFrameId = findAssetIndexByName(D_800D4D0C, 0, (s8) (gAssetBankCount - 1), 1);
            for (j = 0; j < 4; j++) {
                gTrackZones[i].partSlots[j] = allocSlot(gTrackZones[i].partFrameId, (s32) &gTrackZones[i].parts[j], 3, gTrackZones[i].slot, 4);
                copyMatrix3x3(gIdentityMatrix3x3, (f32 *) gTrackZones[i].parts[j].mat);
                gTrackZones[i].parts[j].pos[1] = 0.0f;
                gTrackZones[i].parts[j].pos[0] = 0.0f;
                gTrackZones[i].parts[j].pos[2] = 0.0f;
                gTrackZones[i].parts[j].pos[1] += 0.5f;
                if (i >= 2) {
                    switch (i) {
                    case 3:
                        scale = D_8007D260;
                        break;
                    case 1:
                        scale = D_8007D274;
                        break;
                    case 2:
                        scale = D_8007D278;
                        break;
                    case 0:
                        break;
                    }
                } else {
                    switch (i) {
                    case 0:
                        scale = D_8007D228;
                        break;
                    case 1:
                        scale = D_8007D220;
                        break;
                    case 2:
                        break;
                    case 3:
                        continue;
                    }
                }
                do {
                    do {
                        do {
                            if (scale != 1.0f) {
                                scaleMatrix3x3((f32 *) gTrackZones[i].parts[j].mat,
                                               (f32 *) gTrackZones[i].parts[j].mat, scale);
                            }
                        } while (0);
                    } while (0);
                } while (0);
                switch (i) {
                case 0:
                    gTrackZones[i].parts[j].pos[2] = D_800D5B34[j][2];
                    gTrackZones[i].parts[j].pos[0] = D_800D5B34[j][0];
                    break;
                case 3:
                    gTrackZones[i].parts[j].pos[2] = D_800D57B4[j][2];
                    gTrackZones[i].parts[j].pos[0] = D_800D57B4[j][0];
                    break;
                case 1:
                    gTrackZones[i].parts[j].pos[2] = D_800D5894[j][2];
                    gTrackZones[i].parts[j].pos[0] = D_800D5894[j][0];
                    break;
                case 2:
                    gTrackZones[i].parts[j].pos[2] = D_800D5CF4[j][2];
                    gTrackZones[i].parts[j].pos[0] = D_800D5CF4[j][0];
                    break;
                }
            }
            switch (i) {
            case 0:
                gTrackZones[i].box = &D_800D6210;
                break;
            case 3:
                gTrackZones[i].box = &D_800D61A0;
                break;
            case 1:
                gTrackZones[i].box = &D_800D61F0;
                break;
            case 2:
                gTrackZones[i].box = &D_800D6200;
                break;
            }
            sprintfFormat((s32) assetName, (s32) D_800D4D18, (s32) randomFloat(4.0f) + 1);
            findAssetByName(assetName, &assetRef, 0, (s8) (gAssetBankCount - 1), 1);
            colorValue = gAssetBankItems[assetRef >> 10].f0 + ((assetRef & 0x3FF) << 5);
            gRacerColorValues[i] = colorValue;
            setSlotEntryValue(gTrackZones[i].partSlots[0], colorValue, -1);
        }
        gNextColorZoneTime = gGameTime + 8.0f + randomFloat(5.0f);
    } else {
        gColorZonesActive = 0;
    }
}

