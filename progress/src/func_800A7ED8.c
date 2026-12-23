typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    s32 id;
    s32 id2;
    Vec3 pos;
    f32 basis[9];
    s32 tint;
    s32 unk3C;
    s32 timer;
} ClampObj;

typedef struct {
    s32 used;
    s32 pos;
} RingSlot;

void copyMatrix3x3(f32 *, f32 *);
void rotateMatrixY(f32, f32 *);
void setObjectPosAndGetMatrix(s16, Vec3 *, f32 *);
void updateRacerDisplay(s16, s16, u8, u8, f32 *, void *, s32);
float cosineF(float);
float sinf(float);

extern u8 gPlayerSlotIdsA[][21];
extern u8 gPlayerSlotIdsB[][21];
extern s32 D_800AAC60[];
extern s32 D_800AAC78[];
extern s32 gPlayer1Character[];
extern f32 D_800AADF8[];
extern s32 D_800AAE4C[];
extern s32 D_800AAE54;
extern f32 gIdentityBasis[];
extern const Vec3 D_800D87A4[];
extern const s32 D_800D87BC;
extern const f32 D_800D87C0;
extern const f64 D_800D8850;
extern const f64 D_800D8858;
extern ClampObj D_800E4F30[];
extern ClampObj D_800E4FB8[][4];
extern RingSlot gSlotRing[];
extern s32 D_800E5328[];
extern s16 playerCount;

void func_800A7ED8(void) {
    f32 pos[3];
    f32 basis[9];
    s32 i;
    s32 j;
    s32 dir;
    s32 k;
    f32 angle;
    f64 d;
    f64 negated;

    copyMatrix3x3(gIdentityBasis, basis);
    for (i = 0; i < playerCount; i++) {
        if (D_800AAC60[i] == 0) {
            if (D_800AAE4C[i] != -1) {
                if (D_800E4FB8[i][gPlayer1Character[i]].timer < 0) {
                    continue;
                }
                rotateMatrixY((i != 0) ? D_800D87C0 * -2.0f : D_800D87C0 * 2.0f, D_800E4FB8[i][gPlayer1Character[i]].basis);
                D_800E4FB8[i][gPlayer1Character[i]].timer -= 4;
                if (D_800E4FB8[i][gPlayer1Character[i]].timer < 0) {
                    if ((playerCount == 1) || (D_800E4FB8[(i == 0)][gPlayer1Character[(i == 0)]].timer < 0)) {
                        D_800AAE54 = 1;
                        return;
                    }
                }
            } else {
                rotateMatrixY(((i == 0) ? D_800D87C0 : -D_800D87C0) / 2.0f, D_800E4FB8[i][gPlayer1Character[i]].basis);
                D_800E4FB8[i][gPlayer1Character[i]].timer--;
                if (D_800E4FB8[i][gPlayer1Character[i]].timer < 0) {
                    D_800E4FB8[i][gPlayer1Character[i]].timer += D_800D87BC * 8;
                }
            }
            setObjectPosAndGetMatrix(D_800E4FB8[i][gPlayer1Character[i]].id, 0, D_800E4FB8[i][gPlayer1Character[i]].basis);
            setObjectPosAndGetMatrix(D_800E4FB8[i][gPlayer1Character[i]].id2, 0, D_800E4FB8[i][gPlayer1Character[i]].basis);
        } else {
            D_800AAC78[i]--;
            dir = (D_800AAC60[i] == 1) ? 1 : -1;
            rotateMatrixY((i != 0) ? D_800D87C0 * dir : -(D_800D87C0 * dir), D_800E4F30[i].basis);
            setObjectPosAndGetMatrix(D_800E4F30[i].id, 0, D_800E4F30[i].basis);
            for (j = 0; j < 4; j++) {
                if (dir == D_800E5328[i]) {
                    angle = (f32) D_800E4FB8[i][j].unk3C * 3.1415927f / 2.0f
                          - (f32) ((i != 0) ? -dir : dir) * D_800D87C0 * (f32) (D_800D87BC - D_800AAC78[i]);
                } else {
                    angle = (f32) D_800E4FB8[i][j].unk3C * 3.1415927f / 2.0f
                          + (f32) ((i != 0) ? -dir : dir) * D_800D87C0 * (f32) D_800AAC78[i];
                }
                D_800E4FB8[i][j].pos.x = D_800D87A4[i].x - (d = cosineF(angle) * D_800D8850, (i != 0) ? (negated = -d) : d);
                D_800E4FB8[i][j].pos.z = D_800D87A4[i].z - sinf(angle) * D_800D8858;
                rotateMatrixY((i != 0) ? D_800D87C0 * dir : -(D_800D87C0 * dir), D_800E4FB8[i][j].basis);
                setObjectPosAndGetMatrix(D_800E4FB8[i][j].id, &D_800E4FB8[i][j].pos, D_800E4FB8[i][j].basis);
                setObjectPosAndGetMatrix(D_800E4FB8[i][j].id2, &D_800E4FB8[i][j].pos, D_800E4FB8[i][j].basis);
            }
            if (D_800AAC78[i] == 0) {
                D_800AAC60[i] = 0;
                if (D_800E5328[i] == dir) {
                    for (j = 0; j < 4; j++) {
                        if (i == 0) {
                            D_800E4FB8[i][j].unk3C -= dir;
                        } else {
                            D_800E4FB8[i][j].unk3C += dir;
                        }
                        if (D_800E4FB8[i][j].unk3C < 0) {
                            D_800E4FB8[i][j].unk3C = 3;
                        } else if (D_800E4FB8[i][j].unk3C >= 4) {
                            D_800E4FB8[i][j].unk3C = 0;
                        }
                    }
                }
            }
        }
    }
    for (j = 0; j < 42; j++) {
        if (gSlotRing[j].used == 0) {
            if (j < 21) {
                i = 1;
                k = gSlotRing[j].pos;
            } else {
                i = 0;
                k = gSlotRing[j].pos;
            }
            pos[0] = D_800E4FB8[i][k].pos.x;
            pos[1] = D_800E4FB8[i][k].pos.y - D_800AADF8[j % 21];
            pos[2] = D_800E4FB8[i][k].pos.z;
            updateRacerDisplay(j, i, gPlayerSlotIdsA[i][j % 21], gPlayerSlotIdsB[i][j % 21], pos,
                          D_800E4FB8[i][k].basis, 0);
        } else {
            pos[0] = 0.0f;
            pos[1] = 0.0f;
            pos[2] = 0.0f;
            updateRacerDisplay(j, i, 0, 0, pos, basis, 1);
        }
    }
}
