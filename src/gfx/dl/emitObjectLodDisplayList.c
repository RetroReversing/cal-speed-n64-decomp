#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 pad[0x10]; u8 first; u8 last; u8 pad2[2]; void *tlut; } Pal;
typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct { u8 pad[0x24]; Vec3 pos; } Body;
typedef struct {
    u16 item;
    u16 flags;
    f32 dist;
    Gfx *dl;
} LodEntry;
typedef struct {
    s32 count;
    LodEntry e[4];
} Lod;
typedef struct {
    s32 flags;
    Body *body;
    f32 scale;
    u16 id;
    u8 padE[6];
    void *tex[4];
    s32 m24;
    s32 m28;
    Pal *pal;
    u8 prim[4];
    u8 env[4];
} Obj;
typedef struct { void *ptr; s32 count; } PoolTable;
typedef struct { f32 x; f32 y; f32 z; u8 pad[0x24]; } IndexedRow;

f32 vec3LengthXYZ(f32 x, f32 y, f32 z);
void emitPaletteLoad(Gfx **arg0, Pal *arg1);
void loadTextureTiles(Gfx **arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
extern u8 gfxGeometryModeSet;
extern PoolTable gSlotItemTable[];
extern s32 gfxInitDone;
extern f32 D_80134360;
extern PoolTable gBankTable[];
extern void *gLastTlut;
extern PoolTable gPoolBlockTable[];
extern s32 gNextEntryIndex;
extern IndexedRow racerBodies[];

/* Picks the LOD level for an object from its distance and emits the display list for it: palette, texture, render-mode and geometry setup, then the object's draw list. */ s32 emitObjectLodDisplayList(Gfx **arg0, Obj *arg1, s32 arg2, s32 arg3, s32 arg4, Pal *arg5) {
    Gfx *gfx;
    Lod *lod;
    Gfx *dl;
    void *tbl;
    Vec3 d;
    s32 level;
    s32 ret;
    u16 item;

    gfx = *arg0;
    lod = (Lod *) ((u8 *) gPoolBlockTable[arg1->id >> 10].ptr + (arg1->id & 0x3FF) * sizeof(Lod));
    ret = 0;
    level = lod->count - 1;
    if (arg1->flags & 4) {
        level = arg1->flags & 3;
        D_80134360 = lod->e[level].dist - 1.0f;
    } else if ((lod->e[level].dist != 0.0f && !(arg1->flags & (0x100 << arg2)) && arg4 == 0) || (arg1->flags & 8)) {
        d.x = arg1->body->pos.x - racerBodies[arg2].x;
        d.y = arg1->body->pos.y - racerBodies[arg2].y;
        d.z = arg1->body->pos.z - racerBodies[arg2].z;
        D_80134360 = vec3LengthXYZ(d.x, d.y, d.z);
    }
    if (!(arg1->flags & (0x100 << arg2)) && (lod->e[level].dist == 0.0f || !(lod->e[level].dist * arg1->scale < D_80134360))) {
        if (arg1->flags & 4) {
            level = arg1->flags & 3;
            if (level >= lod->count) {
                level = lod->count - 1;
            }
        } else if (level > 0) {
            while (level != 0 && D_80134360 < lod->e[level - 1].dist * arg1->scale) {
                level--;
            }
        }
        dl = lod->e[level].dl;
        if (dl != NULL) {
            if (arg1->pal != NULL) {
                emitPaletteLoad(&gfx, arg1->pal);
            }
            if (lod->e[level].flags & 1) {
                if (arg1->pal != NULL) {
                    tbl = NULL;
                } else {
                    tbl = gBankTable[arg1->id >> 10].ptr;
                }
                if (arg1->tex[level] != NULL) {
                    loadTextureTiles(&gfx, arg1->tex[level], tbl, arg1->m24, arg1->m28);
                } else if (lod->e[level].flags & 0x8000) {
                    item = lod->e[level].item;
                    loadTextureTiles(&gfx, (u8 *) gSlotItemTable[item >> 10].ptr + (item & 0x3FF) * 32, tbl, arg1->m24, arg1->m28);
                }
            }
            if ((lod->e[level].flags & 4) || (arg1->flags & 0x2000)) {
                Gfx *g = gfx++;
                g->w0 = 0xFA000000;
                g->w1 = (arg1->prim[0] << 24) | (arg1->prim[1] << 16) | (arg1->prim[2] << 8) | arg1->prim[3];
            }
            if (arg1->flags & 0x4000) {
                Gfx *g = gfx++;
                g->w0 = 0xFB000000;
                g->w1 = (arg1->env[0] << 24) | (arg1->env[1] << 16) | (arg1->env[2] << 8) | arg1->env[3];
            }
            if (gfxGeometryModeSet != 0 && (arg1->flags & 0x800)) {
                Gfx *g = gfx++;
                gfxGeometryModeSet = 0;
                g->w0 = 0xD9FDFFFF;
                g->w1 = 0;
            }
            if (gNextEntryIndex >= 0 && gfxGeometryModeSet == 0 && !(arg1->flags & 0x800)) {
                Gfx *g = gfx++;
                gfxGeometryModeSet = 1;
                g->w0 = 0xD9FFFFFF;
                g->w1 = 0x20000;
            }
            {
                Gfx *g = gfx++;
                g->w0 = 0xDE000000;
                g->w1 = (u32) dl;
            }
            if (gfxInitDone == 0) {
                Gfx *g = gfx++;
                g->w0 = 0xE3001001;
                g->w1 = 0x8000;
                gfxInitDone = 1;
            }
            if (lod->e[level].flags & 2) {
                gLastTlut = NULL;
                if (arg5 != NULL) {
                    emitPaletteLoad(&gfx, arg5);
                }
            }
            ret = 1;
        }
    }
    *arg0 = gfx;
    return ret;
}

