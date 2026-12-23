#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 r, g, b, a; } RGBA8;
typedef union { RGBA8 c; s32 w; } ColorWord;
typedef struct {
    s32 part[5];
    u8 pad14[0xC4];
    s32 lamp[4];
} RacerRoot;

void forwardSlotRecordId(s16, void *);
void forwardSlotRecordValue(s16, void *);
void copyRecordWord(s16, s32 *);
void setSlotEntryValue(s16, s32, s32);
s32 setupSlotRecord(s32, s16, s32, s32, s16, s16, u8);
void setupRacerPalette(s16, u8, u8);
s32 getSlotFlags(s16);
void setSlotFlags(s32, s32);
extern s8 D_8007D3BC[];
extern RGBA8 D_800DD2F0;
extern RacerRoot gRacerSlotRoots[];
extern s32 gSlotEntryValues[];
extern u8 gColorIndex;
extern u16 gAnimFrameTable[];
extern u8 D_8012C023[];
extern u8 gSlotKindTable[][7];
extern s32 D_800BF3E0[];
extern s32 D_800BF3E4[];

/* Creates a racer's root slot record and its four part records. When withLamps
 * is set, also creates four lamp records, tinted with the racer's colour. */
void func_800BA8C4(s16 racer, s16 arg1, u8 withLamps) {
    ColorWord colorWord;
    s32 lampColor;
    RacerRoot *root;
    u16 *frameTbl;
    s8 *colorRow;
    s32 kind;
    s32 i;
    s32 partFlags;

    kind = (s16)(racer % 21);
    root = &gRacerSlotRoots[racer];
    root->part[0] = setupSlotRecord(gAnimFrameTable[racer], arg1, -1, 0x6018, racer, 0, withLamps);
    forwardSlotRecordId(racer, D_800BF3E0);
    forwardSlotRecordValue(racer, D_800BF3E4);
    if (racer < 2) {
        partFlags = 4;
    } else if (racer >= 2) {
        partFlags = 4;
    }
    root->part[1] = setupSlotRecord(gAnimFrameTable[0x2A], arg1, root->part[0], partFlags, racer, 1, withLamps);
    root->part[2] = setupSlotRecord(gAnimFrameTable[0x2A], arg1, root->part[0], partFlags, racer, 2, withLamps);
    root->part[3] = setupSlotRecord(gAnimFrameTable[0x2A], arg1, root->part[0], partFlags, racer, 3, withLamps);
    root->part[4] = setupSlotRecord(gAnimFrameTable[0x2A], arg1, root->part[0], partFlags, racer, 4, withLamps);
    colorRow = D_8007D3BC;
    setSlotEntryValue(root->part[1], gSlotEntryValues[(gSlotKindTable[kind][0] == 8 && (colorRow += (kind + 1) * 21), colorRow[kind])], -1);
    if (withLamps) {
        colorWord.c = D_800DD2F0;
        lampColor = colorWord.w;
        setupRacerPalette(racer, D_8012C023[racer * 0x8B4], D_8012C023[racer * 0x8B4 + 1]);
        if (gColorIndex >= 14 && gColorIndex < 16) {
            lampColor = (lampColor & 0x00FFFFFF) | 0xA0000000;
            lampColor = (lampColor & 0xFF00FFFF) | 0xA00000;
            lampColor = (lampColor & 0xFFFF00FF) | 0xA000;
        }
        frameTbl = gAnimFrameTable;
        for (i = 0; i < 4; i++) {
            root->lamp[i] = setupSlotRecord(*((i & 1) ? &frameTbl[0x2B] : &frameTbl[0x2C]), arg1, root->part[0], 0x103, racer, i + 5, withLamps);
            setSlotFlags(root->lamp[i], getSlotFlags(root->lamp[i]) | 0x2000);
            copyRecordWord(root->lamp[i], &lampColor);
        }
    } else {
        root->lamp[0] = -1;
        root->lamp[1] = -1;
        root->lamp[2] = -1;
        root->lamp[3] = -1;
    }
}

