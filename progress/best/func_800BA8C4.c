typedef struct { u8 r, g, b, a; } RGBA8;
typedef union { RGBA8 c; s32 w; } ColorWord;
typedef struct { u32 r : 8; u32 g : 8; u32 b : 8; u32 a : 8; } BitColor;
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
void func_800BAFE8(s16, u8, u8);
s32 getSlotFlags(s16);
void setSlotFlags(s32, s32);
extern s8 D_8007D3BC[];
extern RGBA8 D_800DD2F0;
extern RacerRoot gRacerSlotRoots[];
extern s32 gSlotEntryValues[];
extern u8 gColorIndex;
extern u16 gAnimFrameTable[];
extern u8 D_8012C023[];
extern u8 D_8012C024[];
extern u8 gSlotKindTable[][7];
extern s32 D_800BF3E0[];
extern s32 D_800BF3E4[];

void func_800BA8C4(s16 racer, s16 arg1, u8 arg2) {
    ColorWord tmp;
    s32 col;
    RacerRoot *root;
    u16 *tbl;
    s8 *row;
    s32 kind;
    s32 i;
    s32 flags;
    s32 x;

    tbl = gAnimFrameTable;
    kind = (s16)(racer % 21);
    root = &gRacerSlotRoots[racer];
    root->part[0] = setupSlotRecord(gAnimFrameTable[racer], arg1, -1, 0x6018, racer, 0, arg2);
    forwardSlotRecordId(racer, D_800BF3E0);
    forwardSlotRecordValue(racer, D_800BF3E4);
    x = 0;
    do {
        do {
            flags = 4;
        } while (0);
    } while (0);
    if (x) {
        tbl = 0;
        flags = 0;
    }
    root->part[1] = setupSlotRecord(tbl[0x2A], arg1, root->part[0], flags, racer, 1, arg2);
    root->part[2] = setupSlotRecord(tbl[0x2A], arg1, root->part[0], flags, racer, 2, arg2);
    root->part[3] = setupSlotRecord(tbl[0x2A], arg1, root->part[0], flags, racer, 3, arg2);
    root->part[4] = setupSlotRecord(tbl[0x2A], arg1, root->part[0], flags, racer, 4, arg2);
    row = D_8007D3BC;
    setSlotEntryValue(root->part[1], gSlotEntryValues[(gSlotKindTable[kind][0] == 8 && (row += (kind + 1) * 21), row[kind])], -1);
    if (arg2) {
        tmp.c = D_800DD2F0;
        col = tmp.w;
        func_800BAFE8(racer, D_8012C023[racer * 0x8B4], D_8012C024[racer * 0x8B4]);
        if (gColorIndex >= 14 && gColorIndex < 16) {
            col = (col & 0x00FFFFFF) | 0xA0000000;
            col = (col & 0xFF00FFFF) | 0xA00000;
            col = (col & 0xFFFF00FF) | 0xA000;
        }
        for (i = 0; i < 4; i++) {
            root->lamp[i] = setupSlotRecord(*((i & 1) ? &tbl[0x2B] : &tbl[0x2C]), arg1, root->part[0], 0x103, racer, i + 5, arg2);
            setSlotFlags(root->lamp[i], getSlotFlags(root->lamp[i]) | 0x2000);
            copyRecordWord(root->lamp[i], &col);
        }
    } else {
        root->lamp[0] = -1;
        root->lamp[1] = -1;
        root->lamp[2] = -1;
        root->lamp[3] = -1;
    }
}
