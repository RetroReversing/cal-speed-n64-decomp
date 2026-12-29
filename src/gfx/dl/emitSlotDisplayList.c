#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s32 tc; u8 col[4]; } VtxAttr;
typedef struct { f32 x; f32 y; f32 z; VtxAttr a; } SrcVtx;
typedef struct { s16 x; s16 y; s16 z; u16 flag; VtxAttr a; } OutVtx;
typedef struct {
    s16 count;
    u16 flags;
    u16 item;
    s16 prim;
    SrcVtx v[4];
} SlotRec;
typedef struct { void *ptr; s32 count; } PoolTable;
typedef struct { u8 pad[0x1C]; s32 flags; } TexInfo;
typedef struct { f32 x; f32 y; f32 z; u8 pad[0x24]; } IndexedRow;

void loadTextureTiles(Gfx **arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
extern Gfx *gGfxWritePtr;
extern s16 gStickTrimY;
extern s16 gStickTrimX;
extern OutVtx *gSlotVtxBuf;
extern PoolTable gAssetBankItems[];
extern s32 gTlutMode;
extern s32 gSlotPoolCount;
extern PoolTable gBankTable[];
extern s8 gMirrorMode;
extern SlotRec gSlotPool[];
extern void *gLastTexInfo;
extern IndexedRow racerBodies[];

/* Emits the display-list commands for each visible slot in gSlotPool for one racer,
 * writing transformed vertices to gSlotVtxBuf and switching lighting, texture and
 * combine modes as needed. */
void emitSlotDisplayList(s32 racerIdx, s32 arg1, s32 pass) {
    SlotRec *slot;
    TexInfo *texInfo;
    f32 coord;
    s32 slotIdx;
    s32 vtxIdx;
    s32 primType;
    s32 lighting;
    s32 combineMode;

    primType = 0;
    lighting = 1;
    slot = gSlotPool;
    combineMode = -1;
    gLastTexInfo = NULL;
    for (slotIdx = 0; slotIdx < gSlotPoolCount; slotIdx++, slot++) {
        if (slot->flags & 0x8000) {
            continue;
        }
        if (!((slot->flags >> racerIdx) & 1)) {
            continue;
        }
        if (slot->count == 0) {
            continue;
        }
        if ((slot->flags & 0x40) && pass == 0) {
            continue;
        }
        if (!(slot->flags & 0x40) && pass != 0) {
            continue;
        }
        {
            Gfx *cmd = gGfxWritePtr++;
            cmd->w0 = 0xE7000000;
            cmd->w1 = 0;
        }
        if (slot->flags & 0x2000) {
            if (primType == 0) {
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xE2001D00;
                    cmd->w1 = 4;
                }
                if (slot->prim != 0) {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xEE000000;
                    cmd->w1 = (u16) slot->prim << 16;
                }
                primType = slot->prim;
            }
        } else if (primType != 0) {
            Gfx *cmd;
            primType = 0;
            cmd = gGfxWritePtr++;
            cmd->w0 = 0xE2001D00;
            cmd->w1 = 0;
        }
        if (slot->flags & 0x4000) {
            if (combineMode != 0) {
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xE200001C;
                    cmd->w1 = 0x504240;
                }
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xFCFFFFFF;
                    cmd->w1 = 0xFFFDF6FB;
                }
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xFA000000;
                    cmd->w1 = (slot->v[0].a.col[0] << 24) | (slot->v[0].a.col[1] << 16) | (slot->v[0].a.col[2] << 8) | slot->v[0].a.col[3];
                }
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xF6000000 | ((((s16) slot->v[1].x + gStickTrimX) & 0x3FF) << 14) | ((((s16) slot->v[1].y + gStickTrimY) & 0x3FF) << 2);
                    cmd->w1 = ((((s16) slot->v[0].x + gStickTrimX) & 0x3FF) << 14) | ((((s16) slot->v[0].y + gStickTrimY) & 0x3FF) << 2);
                }
                combineMode = 0;
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xE7000000;
                    cmd->w1 = 0;
                }
            }
        } else {
            for (vtxIdx = 0; vtxIdx < slot->count; vtxIdx++) {
                coord = slot->v[vtxIdx].x - (pass != 0 ? 0.0f : racerBodies[racerIdx].x * 16.0f);
                if (coord <= -32768.0f || coord >= 32768.0f) {
                    goto next;
                }
                gSlotVtxBuf[vtxIdx].x = coord;
                coord = slot->v[vtxIdx].y - (pass != 0 ? 0.0f : racerBodies[racerIdx].y * 16.0f);
                if (coord <= -32768.0f || coord >= 32768.0f) {
                    goto next;
                }
                gSlotVtxBuf[vtxIdx].y = coord;
                coord = slot->v[vtxIdx].z - (pass != 0 ? 0.0f : racerBodies[racerIdx].z * 16.0f);
                if (coord <= -32768.0f || coord >= 32768.0f) {
                    goto next;
                }
                gSlotVtxBuf[vtxIdx].z = coord;
                gSlotVtxBuf[vtxIdx].a = slot->v[vtxIdx].a;
            }
            if ((slot->flags & 0x100) && lighting) {
                lighting = 0;
                combineMode = -1;
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xD9FEFFFF;
                    cmd->w1 = 0;
                }
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xE7000000;
                    cmd->w1 = 0;
                }
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xE3000A01;
                    cmd->w1 = 0;
                }
            } else if (!(slot->flags & 0x100) && !lighting) {
                lighting = 1;
                combineMode = -1;
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xD9FFFFFF;
                    cmd->w1 = 0x10000;
                }
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xE7000000;
                    cmd->w1 = 0;
                }
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0xE3000A01;
                    cmd->w1 = 0x100000;
                }
            }
            if (lighting) {
                Gfx *cmd = gGfxWritePtr++;
                cmd->w0 = 0xFA000000;
                cmd->w1 = (slot->v[0].a.col[0] << 24) | (slot->v[0].a.col[1] << 16) | (slot->v[0].a.col[2] << 8) | slot->v[0].a.col[3];
            }
            if ((s16) slot->item >= 0) {
                texInfo = (TexInfo *) ((u8 *) gAssetBankItems[(s16) slot->item >> 10].ptr + (slot->item & 0x3FF) * 32);
                if (texInfo != gLastTexInfo) {
                    loadTextureTiles(&gGfxWritePtr, texInfo, gBankTable[(s16) slot->item >> 10].ptr, 0, 0);
                    gLastTexInfo = texInfo;
                }
                if (slot->flags & 0x200) {
                    if (combineMode != 2) {
                        combineMode = 2;
                        if (lighting == 0) {
                            {
                                Gfx *cmd = gGfxWritePtr++;
                                cmd->w0 = 0xE200001C;
                                cmd->w1 = 0x504A50;
                            }
                            {
                                Gfx *cmd = gGfxWritePtr++;
                                cmd->w0 = 0xFC121824;
                                cmd->w1 = 0xFF33FFFF;
                            }
                        } else {
                            {
                                Gfx *cmd = gGfxWritePtr++;
                                cmd->w0 = 0xE200001C;
                                cmd->w1 = 0xC8104A50;
                            }
                            if (texInfo->flags & 1) {
                                Gfx *cmd = gGfxWritePtr++;
                                cmd->w0 = 0xFC3217FF;
                                cmd->w1 = 0xFFFFFE38;
                            } else {
                                Gfx *cmd = gGfxWritePtr++;
                                cmd->w0 = 0xFC127E03;
                                cmd->w1 = 0xFFFFF9FB;
                            }
                        }
                    }
                } else if (combineMode != 3) {
                    combineMode = 3;
                    if (lighting == 0) {
                        {
                            Gfx *cmd = gGfxWritePtr++;
                            cmd->w0 = 0xE200001C;
                            cmd->w1 = 0x504240;
                        }
                        {
                            Gfx *cmd = gGfxWritePtr++;
                            cmd->w0 = 0xFC121824;
                            cmd->w1 = 0xFF33FFFF;
                        }
                    } else {
                        {
                            Gfx *cmd = gGfxWritePtr++;
                            cmd->w0 = 0xE200001C;
                            cmd->w1 = 0xC8104240;
                        }
                        {
                            Gfx *cmd = gGfxWritePtr++;
                            cmd->w0 = 0xFC3217FF;
                            cmd->w1 = 0xFFFFFE38;
                        }
                    }
                }
            } else if (slot->flags & 0x200) {
                if (combineMode != 1) {
                    combineMode = 1;
                    if (lighting == 0) {
                        {
                            Gfx *cmd = gGfxWritePtr++;
                            cmd->w0 = 0xE200001C;
                            cmd->w1 = 0x504A50;
                        }
                        {
                            Gfx *cmd = gGfxWritePtr++;
                            cmd->w0 = 0xFCFFFFFF;
                            cmd->w1 = 0xFFFE793C;
                        }
                    } else {
                        {
                            Gfx *cmd = gGfxWritePtr++;
                            cmd->w0 = 0xE200001C;
                            cmd->w1 = 0xC8104A50;
                        }
                        {
                            Gfx *cmd = gGfxWritePtr++;
                            cmd->w0 = 0xFCFFFFFF;
                            cmd->w1 = 0xFFFDF638;
                        }
                    }
                }
            } else if (combineMode != 6) {
                combineMode = 6;
                if (lighting == 0) {
                    {
                        Gfx *cmd = gGfxWritePtr++;
                        cmd->w0 = 0xE200001C;
                        cmd->w1 = 0x504240;
                    }
                    {
                        Gfx *cmd = gGfxWritePtr++;
                        cmd->w0 = 0xFCFFFFFF;
                        cmd->w1 = 0xFFFE793C;
                    }
                } else {
                    {
                        Gfx *cmd = gGfxWritePtr++;
                        cmd->w0 = 0xE200001C;
                        cmd->w1 = 0xC8104240;
                    }
                    {
                        Gfx *cmd = gGfxWritePtr++;
                        cmd->w0 = 0xFCFFFFFF;
                        cmd->w1 = 0xFFFDF638;
                    }
                }
            }
            {
                Gfx *cmd = gGfxWritePtr++;
                cmd->w0 = 0x01000000 | ((slot->count & 0xFF) << 12) | ((slot->count & 0x7F) << 1);
                cmd->w1 = (u32) gSlotVtxBuf;
            }
            gSlotVtxBuf += slot->count;
            if (slot->flags & 0x1000) {
                {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0x06000402;
                    cmd->w1 = 0x40002;
                }
                if (slot->count >= 4) {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0x06040006;
                    cmd->w1 = 0x406;
                }
            } else if (gMirrorMode != 0) {
                if (slot->count == 3) {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0x05020004;
                    cmd->w1 = 0;
                } else {
                    Gfx *cmd = gGfxWritePtr++;
                    cmd->w0 = 0x06020004;
                    cmd->w1 = 0x604;
                }
            } else if (slot->count == 3) {
                Gfx *cmd = gGfxWritePtr++;
                cmd->w0 = 0x05040002;
                cmd->w1 = 0;
            } else {
                Gfx *cmd = gGfxWritePtr++;
                cmd->w0 = 0x06040002;
                cmd->w1 = 0x406;
            }
        }
    next:;
    }
    if (gTlutMode != 1) {
        Gfx *cmd = gGfxWritePtr++;
        gTlutMode = 1;
        cmd->w0 = 0xE3001001;
        cmd->w1 = 0x8000;
    }
    if (lighting == 0) {
        {
            Gfx *cmd = gGfxWritePtr++;
            cmd->w0 = 0xD9FFFFFF;
            cmd->w1 = 0x10000;
        }
        {
            Gfx *cmd = gGfxWritePtr++;
            cmd->w0 = 0xE7000000;
            cmd->w1 = 0;
        }
        {
            Gfx *cmd = gGfxWritePtr++;
            cmd->w0 = 0xE3000A01;
            cmd->w1 = 0x100000;
        }
    }
}

