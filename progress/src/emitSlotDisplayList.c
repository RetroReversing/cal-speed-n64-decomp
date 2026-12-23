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

void func_800CBC6C(Gfx **arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
extern Gfx *gGfxWritePtr;
extern s16 gStickTrimY;
extern s16 gStickTrimX;
extern OutVtx *D_800EC500;
extern PoolTable gSlotItemTable[];
extern s32 gfxInitDone;
extern s32 gSlotPoolCount;
extern PoolTable gBankTable[];
extern s8 gMirrorMode;
extern SlotRec gSlotPool[];
extern void *D_80150B38;
extern IndexedRow racerBodies[];

void emitSlotDisplayList(s32 arg0, s32 arg1, s32 arg2) {
    SlotRec *rec;
    TexInfo *tex;
    f32 v;
    s32 i;
    s32 j;
    s32 prim;
    s32 lit;
    s32 mode;

    prim = 0;
    lit = 1;
    rec = gSlotPool;
    mode = -1;
    D_80150B38 = NULL;
    for (i = 0; i < gSlotPoolCount; i++, rec++) {
        if (rec->flags & 0x8000) {
            continue;
        }
        if (!((rec->flags >> arg0) & 1)) {
            continue;
        }
        if (rec->count == 0) {
            continue;
        }
        if ((rec->flags & 0x40) && arg2 == 0) {
            continue;
        }
        if (!(rec->flags & 0x40) && arg2 != 0) {
            continue;
        }
        {
            Gfx *g = gGfxWritePtr++;
            g->w0 = 0xE7000000;
            g->w1 = 0;
        }
        if (rec->flags & 0x2000) {
            if (prim == 0) {
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xE2001D00;
                    g->w1 = 4;
                }
                if (rec->prim != 0) {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xEE000000;
                    g->w1 = (u16) rec->prim << 16;
                }
                prim = rec->prim;
            }
        } else if (prim != 0) {
            Gfx *g;
            prim = 0;
            g = gGfxWritePtr++;
            g->w0 = 0xE2001D00;
            g->w1 = 0;
        }
        if (rec->flags & 0x4000) {
            if (mode != 0) {
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xE200001C;
                    g->w1 = 0x504240;
                }
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xFCFFFFFF;
                    g->w1 = 0xFFFDF6FB;
                }
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xFA000000;
                    g->w1 = (rec->v[0].a.col[0] << 24) | (rec->v[0].a.col[1] << 16) | (rec->v[0].a.col[2] << 8) | rec->v[0].a.col[3];
                }
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xF6000000 | ((((s16) rec->v[1].x + gStickTrimX) & 0x3FF) << 14) | ((((s16) rec->v[1].y + gStickTrimY) & 0x3FF) << 2);
                    g->w1 = ((((s16) rec->v[0].x + gStickTrimX) & 0x3FF) << 14) | ((((s16) rec->v[0].y + gStickTrimY) & 0x3FF) << 2);
                }
                mode = 0;
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xE7000000;
                    g->w1 = 0;
                }
            }
        } else {
            for (j = 0; j < rec->count; j++) {
                v = rec->v[j].x - (arg2 != 0 ? 0.0f : racerBodies[arg0].x * 16.0f);
                if (v <= -32768.0f || v >= 32768.0f) {
                    goto next;
                }
                D_800EC500[j].x = v;
                v = rec->v[j].y - (arg2 != 0 ? 0.0f : racerBodies[arg0].y * 16.0f);
                if (v <= -32768.0f || v >= 32768.0f) {
                    goto next;
                }
                D_800EC500[j].y = v;
                v = rec->v[j].z - (arg2 != 0 ? 0.0f : racerBodies[arg0].z * 16.0f);
                if (v <= -32768.0f || v >= 32768.0f) {
                    goto next;
                }
                D_800EC500[j].z = v;
                D_800EC500[j].a = rec->v[j].a;
            }
            if ((rec->flags & 0x100) && lit) {
                lit = 0;
                mode = -1;
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xD9FEFFFF;
                    g->w1 = 0;
                }
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xE7000000;
                    g->w1 = 0;
                }
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xE3000A01;
                    g->w1 = 0;
                }
            } else if (!(rec->flags & 0x100) && !lit) {
                lit = 1;
                mode = -1;
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xD9FFFFFF;
                    g->w1 = 0x10000;
                }
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xE7000000;
                    g->w1 = 0;
                }
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0xE3000A01;
                    g->w1 = 0x100000;
                }
            }
            if (lit) {
                Gfx *g = gGfxWritePtr++;
                g->w0 = 0xFA000000;
                g->w1 = (rec->v[0].a.col[0] << 24) | (rec->v[0].a.col[1] << 16) | (rec->v[0].a.col[2] << 8) | rec->v[0].a.col[3];
            }
            if ((s16) rec->item >= 0) {
                tex = (TexInfo *) ((u8 *) gSlotItemTable[(s16) rec->item >> 10].ptr + (rec->item & 0x3FF) * 32);
                if (tex != D_80150B38) {
                    func_800CBC6C(&gGfxWritePtr, tex, gBankTable[(s16) rec->item >> 10].ptr, 0, 0);
                    D_80150B38 = tex;
                }
                if (rec->flags & 0x200) {
                    if (mode != 2) {
                        mode = 2;
                        if (lit == 0) {
                            {
                                Gfx *g = gGfxWritePtr++;
                                g->w0 = 0xE200001C;
                                g->w1 = 0x504A50;
                            }
                            {
                                Gfx *g = gGfxWritePtr++;
                                g->w0 = 0xFC121824;
                                g->w1 = 0xFF33FFFF;
                            }
                        } else {
                            {
                                Gfx *g = gGfxWritePtr++;
                                g->w0 = 0xE200001C;
                                g->w1 = 0xC8104A50;
                            }
                            if (tex->flags & 1) {
                                Gfx *g = gGfxWritePtr++;
                                g->w0 = 0xFC3217FF;
                                g->w1 = 0xFFFFFE38;
                            } else {
                                Gfx *g = gGfxWritePtr++;
                                g->w0 = 0xFC127E03;
                                g->w1 = 0xFFFFF9FB;
                            }
                        }
                    }
                } else if (mode != 3) {
                    mode = 3;
                    if (lit == 0) {
                        {
                            Gfx *g = gGfxWritePtr++;
                            g->w0 = 0xE200001C;
                            g->w1 = 0x504240;
                        }
                        {
                            Gfx *g = gGfxWritePtr++;
                            g->w0 = 0xFC121824;
                            g->w1 = 0xFF33FFFF;
                        }
                    } else {
                        {
                            Gfx *g = gGfxWritePtr++;
                            g->w0 = 0xE200001C;
                            g->w1 = 0xC8104240;
                        }
                        {
                            Gfx *g = gGfxWritePtr++;
                            g->w0 = 0xFC3217FF;
                            g->w1 = 0xFFFFFE38;
                        }
                    }
                }
            } else if (rec->flags & 0x200) {
                if (mode != 1) {
                    mode = 1;
                    if (lit == 0) {
                        {
                            Gfx *g = gGfxWritePtr++;
                            g->w0 = 0xE200001C;
                            g->w1 = 0x504A50;
                        }
                        {
                            Gfx *g = gGfxWritePtr++;
                            g->w0 = 0xFCFFFFFF;
                            g->w1 = 0xFFFE793C;
                        }
                    } else {
                        {
                            Gfx *g = gGfxWritePtr++;
                            g->w0 = 0xE200001C;
                            g->w1 = 0xC8104A50;
                        }
                        {
                            Gfx *g = gGfxWritePtr++;
                            g->w0 = 0xFCFFFFFF;
                            g->w1 = 0xFFFDF638;
                        }
                    }
                }
            } else if (mode != 6) {
                mode = 6;
                if (lit == 0) {
                    {
                        Gfx *g = gGfxWritePtr++;
                        g->w0 = 0xE200001C;
                        g->w1 = 0x504240;
                    }
                    {
                        Gfx *g = gGfxWritePtr++;
                        g->w0 = 0xFCFFFFFF;
                        g->w1 = 0xFFFE793C;
                    }
                } else {
                    {
                        Gfx *g = gGfxWritePtr++;
                        g->w0 = 0xE200001C;
                        g->w1 = 0xC8104240;
                    }
                    {
                        Gfx *g = gGfxWritePtr++;
                        g->w0 = 0xFCFFFFFF;
                        g->w1 = 0xFFFDF638;
                    }
                }
            }
            {
                Gfx *g = gGfxWritePtr++;
                g->w0 = 0x01000000 | ((rec->count & 0xFF) << 12) | ((rec->count & 0x7F) << 1);
                g->w1 = (u32) D_800EC500;
            }
            D_800EC500 += rec->count;
            if (rec->flags & 0x1000) {
                {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0x06000402;
                    g->w1 = 0x40002;
                }
                if (rec->count >= 4) {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0x06040006;
                    g->w1 = 0x406;
                }
            } else if (gMirrorMode != 0) {
                if (rec->count == 3) {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0x05020004;
                    g->w1 = 0;
                } else {
                    Gfx *g = gGfxWritePtr++;
                    g->w0 = 0x06020004;
                    g->w1 = 0x604;
                }
            } else if (rec->count == 3) {
                Gfx *g = gGfxWritePtr++;
                g->w0 = 0x05040002;
                g->w1 = 0;
            } else {
                Gfx *g = gGfxWritePtr++;
                g->w0 = 0x06040002;
                g->w1 = 0x406;
            }
        }
    next:;
    }
    if (gfxInitDone != 1) {
        Gfx *g = gGfxWritePtr++;
        gfxInitDone = 1;
        g->w0 = 0xE3001001;
        g->w1 = 0x8000;
    }
    if (lit == 0) {
        {
            Gfx *g = gGfxWritePtr++;
            g->w0 = 0xD9FFFFFF;
            g->w1 = 0x10000;
        }
        {
            Gfx *g = gGfxWritePtr++;
            g->w0 = 0xE7000000;
            g->w1 = 0;
        }
        {
            Gfx *g = gGfxWritePtr++;
            g->w0 = 0xE3000A01;
            g->w1 = 0x100000;
        }
    }
}
