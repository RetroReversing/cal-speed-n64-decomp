#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
extern s32 gPlayerCharacters[];
extern s32 gPlayerSetupPending[];
extern char D_800AAF08[];
extern char gIdentityMatrix3x3[];
extern const Vec3 kPlayerStartPos[];
extern s32 D_800D87BC;
extern char D_800E4F18[];
extern char D_800E4F20[];
extern ClampObj gPlayerWedgeObjs[];
extern ClampObj gPlayerClampObjs[][4];
extern s16 gAnimGroupCount;
extern u8 gAssetBankCount;
extern s16 playerCount;
extern Xform gTransformMatrix[];

/* Sets up the player-select view when arg0 is 0 (two-player layout and rectangles); otherwise spawns each player's wedge and clamp objects at their start positions. */ void setupPlayerSelectObjects(s32 arg0) {
    Vec3 pos;
    Vec3 target;
    s32 i;
    s32 j;
    s32 side;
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
            gPlayerWedgeObjs[i].pos.x = pos.x = kPlayerStartPos[i].x;
            gPlayerWedgeObjs[i].pos.y = pos.y = kPlayerStartPos[i].y;
            gPlayerWedgeObjs[i].pos.z = pos.z = kPlayerStartPos[i].z;
            side = (i == 0) ? -1 : 1;
            slot = allocPoolSlot();
            copyMatrix3x3(gIdentityMatrix3x3, gPlayerWedgeObjs[i].basis);
            id = spawnSlot(findAssetIndexByName("WEDGENICHIMEN", 0, gAssetBankCount - 1, 1), slot, 1, -1, 0x40);
            gPlayerWedgeObjs[i].id = id;
            setObjectPosAndGetMatrix(id, &pos, gPlayerWedgeObjs[i].basis);
            for (j = 0; j < 4; j++) {
                if (gPlayerSetupPending[i] != 0) {
                    gPlayerClampObjs[i][j].pos.y = kPlayerStartPos[i].y;
                    switch (j) {
                    case 0:
                        gPlayerClampObjs[i][j].pos.z = kPlayerStartPos[i].z;
                        gPlayerClampObjs[i][j].pos.x = kPlayerStartPos[i].x + side * 17.236;
                        break;
                    case 1:
                        gPlayerClampObjs[i][j].pos.x = kPlayerStartPos[i].x;
                        gPlayerClampObjs[i][j].pos.z = kPlayerStartPos[i].z - 17.236;
                        break;
                    case 2:
                        gPlayerClampObjs[i][j].pos.z = kPlayerStartPos[i].z;
                        gPlayerClampObjs[i][j].pos.x = kPlayerStartPos[i].x - side * 17.236;
                        break;
                    case 3:
                        gPlayerClampObjs[i][j].pos.x = kPlayerStartPos[i].x;
                        gPlayerClampObjs[i][j].pos.z = kPlayerStartPos[i].z + 17.236;
                        break;
                    }
                }
                slot = allocPoolSlot();
                if (gPlayerSetupPending[i] != 0) {
                    copyMatrix3x3(gIdentityMatrix3x3, gPlayerClampObjs[i][j].basis);
                    rotateMatrixY(j * 1.5707964f, gPlayerClampObjs[i][j].basis);
                }
                id = spawnSlot(findAssetIndexByName("CLAMPLNICHIMEN", 0, gAssetBankCount - 1, 1), slot, 1, -1, 0x40);
                gPlayerClampObjs[i][j].id = id;
                setObjectPosAndGetMatrix(id, &gPlayerClampObjs[i][j].pos, gPlayerClampObjs[i][j].basis);
                slot = allocPoolSlot();
                id = spawnSlot(findAssetIndexByName("CLAMPRNICHIMEN", 0, gAssetBankCount - 1, 1), slot, 1, -1, 0x40);
                gPlayerClampObjs[i][j].id2 = id;
                setObjectPosAndGetMatrix(id, &gPlayerClampObjs[i][j].pos, gPlayerClampObjs[i][j].basis);
                if (gPlayerSetupPending[i] != 0) {
                    gPlayerClampObjs[i][j].unk3C = j;
                    gPlayerClampObjs[i][j].unk40 = D_800D87BC * 8;
                }
            }
            if (gPlayerSetupPending[i] != 0) {
                gPlayerCharacters[i] = 0;
                gPlayerSetupPending[i] = 0;
            }
            gPlayerTintModes[i] = 0;
        }
    }
}

