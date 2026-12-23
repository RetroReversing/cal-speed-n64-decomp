typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 id;
    s32 id2;
    Vec3 pos;
    f32 basis[9];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} ClampObj;

typedef struct {
    f32 basis[9];
    Vec3 pos;
} Xform;

void copyMatrix3x3(void *src, void *dst);
s32 spawnSlot(s32 asset, void *slot, s32 a2, s32 a3, s32 a4);
void *allocPoolSlot(void);
void setObjectPosAndGetMatrix(s16 id, Vec3 *pos, f32 *basis);
void *setConeRecord(s32, f32, f32, f32, f32, f32, f32);
void setConeRecordPair(s32, void *, void *);
void setRectRecord(void *, s32, s32, s32, s32);
void initAnimGroups(void);
void updateAnimGroups(void);
void aimTransformAt(void *transform, Vec3 *target);
void updateRacerInputState(void);
void rotateMatrixY(f32, void *);
s32 findAssetIndexByName(char *name, s32 a1, s8 bank, s32 a3);
s32 dialogGetOrSetMode(s32);

extern s32 gPlayerTintModes[];
extern s32 gPlayer1Character[];
extern s32 D_800AAF00[];
extern char D_800AAF08[];
extern char gIdentityBasis[];
extern const Vec3 D_800D87A4[];
extern s32 D_800D87BC;
extern char D_800E4F18[];
extern char D_800E4F20[];
extern ClampObj D_800E4F30[];
extern ClampObj D_800E4FB8[][4];
extern s16 gAnimGroupCount;
extern u8 gBankCount;
extern s16 playerCount;
extern Xform gTransformMatrix[];

void func_800A64EC(s32 arg0) {
    Vec3 pos;
    Vec3 target;
    s32 i;
    s32 j;
    s32 sign;
    void *slot;
    s16 id;

    if (arg0 == 0) {
        if (playerCount >= 2) {
            gAnimGroupCount = 2;
            dialogGetOrSetMode(2);
            setConeRecord(0, 60.0f, 0.0f, 320.0f, 240.0f, 86.0f, 120.0f);
            setRectRecord(D_800E4F18, 12, 10, 160, 230);
            setConeRecord(1, 60.0f, 0.0f, 320.0f, 240.0f, 234.0f, 120.0f);
            setRectRecord(D_800E4F20, 160, 10, 308, 230);
            setConeRecordPair(0, D_800AAF08, D_800E4F18);
            setConeRecordPair(1, D_800AAF08, D_800E4F20);
            initAnimGroups();
            gTransformMatrix[0].pos.x = 0.0f;
            gTransformMatrix[1].pos.x = 0.0f;
            gTransformMatrix[0].pos.y = 10.0f;
            gTransformMatrix[0].pos.z = 30.0f;
            gTransformMatrix[1].pos.y = 10.0f;
            gTransformMatrix[1].pos.z = 30.0f;
            copyMatrix3x3(&gTransformMatrix[0], &gTransformMatrix[1]);
            target.x = target.y = target.z = 0.0f;
            aimTransformAt(&gTransformMatrix[0], &target);
            updateAnimGroups();
            updateRacerInputState();
        }
    } else {
        for (i = 0; i < playerCount; i++) {
            D_800E4F30[i].pos.x = pos.x = D_800D87A4[i].x;
            D_800E4F30[i].pos.y = pos.y = D_800D87A4[i].y;
            D_800E4F30[i].pos.z = pos.z = D_800D87A4[i].z;
            sign = (i == 0) ? -1 : 1;
            slot = allocPoolSlot();
            copyMatrix3x3(gIdentityBasis, D_800E4F30[i].basis);
            id = spawnSlot(findAssetIndexByName("WEDGENICHIMEN", 0, gBankCount - 1, 1), slot, 1, -1, 0x40);
            D_800E4F30[i].id = id;
            setObjectPosAndGetMatrix(id, &pos, D_800E4F30[i].basis);
            for (j = 0; j < 4; j++) {
                if (D_800AAF00[i] != 0) {
                    D_800E4FB8[i][j].pos.y = D_800D87A4[i].y;
                    switch (j) {
                    case 0:
                        D_800E4FB8[i][j].pos.z = D_800D87A4[i].z;
                        D_800E4FB8[i][j].pos.x = D_800D87A4[i].x + sign * 17.236;
                        break;
                    case 1:
                        D_800E4FB8[i][j].pos.x = D_800D87A4[i].x;
                        D_800E4FB8[i][j].pos.z = D_800D87A4[i].z - 17.236;
                        break;
                    case 2:
                        D_800E4FB8[i][j].pos.z = D_800D87A4[i].z;
                        D_800E4FB8[i][j].pos.x = D_800D87A4[i].x - sign * 17.236;
                        break;
                    case 3:
                        D_800E4FB8[i][j].pos.x = D_800D87A4[i].x;
                        D_800E4FB8[i][j].pos.z = D_800D87A4[i].z + 17.236;
                        break;
                    }
                }
                slot = allocPoolSlot();
                if (D_800AAF00[i] != 0) {
                    copyMatrix3x3(gIdentityBasis, D_800E4FB8[i][j].basis);
                    rotateMatrixY(j * 1.5707964f, D_800E4FB8[i][j].basis);
                }
                id = spawnSlot(findAssetIndexByName("CLAMPLNICHIMEN", 0, gBankCount - 1, 1), slot, 1, -1, 0x40);
                D_800E4FB8[i][j].id = id;
                setObjectPosAndGetMatrix(id, &D_800E4FB8[i][j].pos, D_800E4FB8[i][j].basis);
                slot = allocPoolSlot();
                id = spawnSlot(findAssetIndexByName("CLAMPRNICHIMEN", 0, gBankCount - 1, 1), slot, 1, -1, 0x40);
                D_800E4FB8[i][j].id2 = id;
                setObjectPosAndGetMatrix(id, &D_800E4FB8[i][j].pos, D_800E4FB8[i][j].basis);
                if (D_800AAF00[i] != 0) {
                    D_800E4FB8[i][j].unk3C = j;
                    D_800E4FB8[i][j].unk40 = D_800D87BC * 8;
                }
            }
            if (D_800AAF00[i] != 0) {
                gPlayer1Character[i] = 0;
                D_800AAF00[i] = 0;
            }
            gPlayerTintModes[i] = 0;
        }
    }
}
