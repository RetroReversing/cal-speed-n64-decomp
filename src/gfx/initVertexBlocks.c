#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 v; } __attribute__((packed)) U4;
typedef struct { f32 x; f32 y; } Vec2f;
s32 findAssetByName();
s32 allocSlotObj();
extern Vec2f D_800B4F0C[];
extern s32 D_800B501C[][3];
extern char D_800DBD48[];
extern char D_800DBD50[];
extern u8 gAssetBankCount;
extern s32 gVertexBlockPtrs[];
typedef struct { f32 x, y, z; s16 s, t; s32 pad; } VtxRec;
typedef struct { u8 hdr[8]; VtxRec v[3]; } Blk;

/* Creates 25 vertex blocks from the CHKR asset and sets each vertex's texture coordinates from the fixed UV table. */ void initVertexBlocks(void) {
    s32 tmp;
    s16 assetId;
    s32 loadFlags;
    s32 blockIdx;
    s32 vtxIdx;

    *(U4 *) &tmp = *(U4 *) D_800DBD50;
    loadFlags = tmp;
    findAssetByName(D_800DBD48, &assetId, 0, (s8) (gAssetBankCount - 1), 1);
    for (blockIdx = 0; blockIdx < 25; blockIdx++) {
        gVertexBlockPtrs[blockIdx] = allocSlotObj(3, 0, assetId, &loadFlags, 0x203);
        for (vtxIdx = 0; vtxIdx < 3; vtxIdx++) {
            ((Blk *) gVertexBlockPtrs[blockIdx])->v[vtxIdx].s = ((D_800B4F0C[D_800B501C[blockIdx][2 - vtxIdx]].x + 4.0f) * 32.0f * 32.0f) - 16.0f;
            ((Blk *) gVertexBlockPtrs[blockIdx])->v[vtxIdx].t = ((D_800B4F0C[D_800B501C[blockIdx][2 - vtxIdx]].y + 4.0f) * 32.0f * 32.0f) - 16.0f;
        }
    }
}

