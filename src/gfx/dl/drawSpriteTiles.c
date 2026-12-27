#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x14];
    void *data;
} TexImage;

typedef struct {
    u8 pad[0x10];
    u16 width;
    u16 height;
    u8 siz;
    u8 fmt;
    s16 palette;
    s32 image;
} Texture;

typedef struct {
    TexImage *image;
    Texture *tex;
    u16 slot;
    s16 x;
    s16 y;
    u16 depth;
    s16 w;
    s16 h;
    u8 level;
    u8 flags;
    s8 hidden;
    s16 s0;
    s16 t0;
    s16 s1;
    s16 t1;
} Sprite;

typedef struct {
    TexImage *entries;
    s32 count;
} PoolTable;

void rdpSetPrimDepth(u16);
void setGfxViewport(s32, s32, s32, s32);
void rdpEnableModes();
void rdpDisableModes(s32);
void applyOverrideLevel(s32);
void emitPaletteCmds(void *, s32, s32, s32);
void loadSpriteTexture(s32, u8, u8, u16, u16, s32, u16, u16, u16, s32, s32);
void drawClippedTextureRect(s32, s32, s32, s32, s32, s32);
void fillClippedRect(s32, s32, s32, s32, void *);
extern u8 D_800D20AB;
extern u16 D_800D20E0[];
extern PoolTable gBankTable[];

/* Draws one sprite as a series of texture strips: sets the viewport and RDP modes, loads each strip of the texture
 * and draws it as a rectangle, or fills the rect when there is no texture. */
void drawSpriteTiles(Sprite *sp) {
    Texture *tex;
    s32 stripStep;
    s32 spanT;
    s32 spanS;
    s32 s;
    s32 x;
    s32 y;
    s32 blend;
    s32 next;
    s32 nextY;
    s32 nextY2;
    s32 retile;
    s32 width;
    u8 siz;
    u8 *palByte;
    TexImage *entry;

    retile = 0;
    tex = sp->tex;
    if (sp->hidden != 0) {
        return;
    }
    setGfxViewport(sp->x, sp->y, sp->x + sp->w - 1, sp->y + sp->h - 1);
    if (sp->depth != 0) {
        rdpSetPrimDepth(sp->depth);
    } else {
        rdpDisableModes(0x10);
    }
    if (sp->flags & 4) {
        rdpEnableModes(4);
    } else {
        rdpDisableModes(4);
    }
    if (sp->w == 0 || sp->h == 0) {
        return;
    }
    if (tex == NULL) {
        if (sp->level == 0xFF) {
            rdpDisableModes(0x20);
        } else {
            rdpEnableModes(0x20);
        }
        fillClippedRect(sp->x, sp->y, sp->x + sp->w, sp->y + sp->h, sp->image);
        return;
    }
    width = tex->width;
    siz = tex->siz;
    spanT = sp->t1 - sp->t0 + 1;
    spanS = sp->s1 - sp->s0 + 1;
    stripStep = D_800D20E0[width >> (4 - siz)];
    if (tex->fmt == 2 || tex->fmt == 5) {
        stripStep >>= 1;
    }
    if (stripStep < 2 || (width & (0xF >> siz))) {
        retile = 1;
        if (siz == 0) {
            stripStep = 0x1000 / width;
        } else if (siz == 1 || siz == 2) {
            stripStep = 0x800 / width;
        } else {
            stripStep = 0x400 / width;
        }
    }
    y = sp->y;
    x = sp->x;
    if (sp->flags & 8) {
        rdpDisableModes(8);
        blend = 0;
    } else {
        rdpEnableModes(8);
        blend = 1;
    }
    if (sp->level == 0xFF) {
        applyOverrideLevel(0xFF);
        rdpDisableModes(0x20);
    } else {
        applyOverrideLevel(sp->level);
    }
    if (sp->image != NULL) {
        emitPaletteCmds(sp->image->data, tex->fmt, tex->siz, 0);
    } else if (tex->palette >= 0) {
        entry = &gBankTable[sp->slot >> 10].entries[tex->palette];
        emitPaletteCmds(entry->data, tex->fmt, tex->siz, 0);
    } else if (tex->fmt == 3) {
        palByte = &D_800D20AB;
        *palByte = sp->level;
        emitPaletteCmds(palByte - 3, tex->fmt, tex->siz, 0);
    } else if (tex->fmt != 0) {
        if (gBankTable[sp->slot >> 10].count != 0) {
            emitPaletteCmds(gBankTable[sp->slot >> 10].entries->data, tex->fmt, tex->siz, 0);
        }
    }
    if (sp->s1 >= tex->height) {
        sp->s1 = tex->height - 1;
    }
    s = (sp->s0 < 0) ? 0 : sp->s0;
    if (spanS < stripStep) {
        stripStep = spanS;
    }
    if (blend) {
        while (s < sp->s1) {
            if (s + stripStep > sp->s1) {
                stripStep = sp->s1 - s + 1;
            }
            loadSpriteTexture(tex->image, tex->fmt, tex->siz, tex->width, tex->height, 0, tex->height - (s + stripStep), spanT - 1, tex->height - s - 1, 0, retile);
            s += stripStep;
            nextY = y + stripStep;
            drawClippedTextureRect(x, y, x + spanT - 1, nextY - 1, sp->t0, tex->height - s);
            y = nextY;
        }
    } else {
        while (s < sp->s1) {
            if (s + stripStep > sp->s1) {
                stripStep = sp->s1 - s + 1;
            }
            next = s + stripStep;
            loadSpriteTexture(tex->image, tex->fmt, tex->siz, tex->width, tex->height, 0, s, spanT - 1, next - 1, 0, retile);
            nextY2 = y + stripStep;
            drawClippedTextureRect(x, y, x + spanT - 1, nextY2 - 1, sp->t0, s);
            s = next;
            y = nextY2;
        }
    }
}
