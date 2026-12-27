#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct Actor {
    s32 kind;
    void *owner;
    u8 pad8[6];
    s16 x;
    s16 y;
    u8 pad12[2];
    s16 w;
    s16 h;
    u8 alpha;
    u8 pad19[0xF];
    s32 u28;
    s32 u2C;
} Actor;

typedef struct {
    u8 r0, g0, b0, a0;
    u8 r1, g1, b1, a1;
    u8 b8;
    u8 active;
    u8 padA[2];
    Actor *actors[5];
} Slot;

void refreshActorDisplay(void *);
void *spawnActor(s32, s32, s32);
extern Slot gRectSlots[4];

/* Draws a bordered rectangle from (left, top) to (right, bottom) in a free gRectSlots entry: five actors make a grey outline and a background. */
void drawBorderedRect(s32 left, s32 top, s32 right, s32 bottom, s32 alpha, s32 extra0, s32 extra1, u8 flag) {
    Slot *rectSlot;
    s32 i;

    for (i = 0, rectSlot = gRectSlots; i < 4; i++, rectSlot++) {
        if (rectSlot->active == 0) {
            break;
        }
    }
    if (i < 4) {
        if (right < left) {
            left ^= right;
            right ^= left;
            left ^= right;
        }
        if (bottom < top) {
            top ^= bottom;
            bottom ^= top;
            top ^= bottom;
        }
        rectSlot->r1 = 0x8C;
        rectSlot->g1 = 0x8C;
        rectSlot->b1 = 0x8C;
        rectSlot->r0 = 0;
        rectSlot->g0 = 0;
        rectSlot->b0 = 0;
        rectSlot->a0 = alpha;
        rectSlot->a1 = alpha;
        rectSlot->b8 = flag;
        rectSlot->active = 1;
        for (i = 0; i < 5; i++) {
            rectSlot->actors[i] = spawnActor(0, left, top);
            rectSlot->actors[i]->alpha = alpha;
            rectSlot->actors[i]->x = left;
            rectSlot->actors[i]->y = top;
            rectSlot->actors[i]->w = right - left;
            rectSlot->actors[i]->h = bottom - top;
            rectSlot->actors[i]->owner = rectSlot;
            rectSlot->actors[i]->u28 = extra0;
            rectSlot->actors[i]->u2C = extra1;
        }
        rectSlot->actors[0]->h = 1;
        rectSlot->actors[0]->owner = &rectSlot->r1;
        rectSlot->actors[1]->w = 1;
        rectSlot->actors[1]->y++;
        rectSlot->actors[1]->h -= 2;
        rectSlot->actors[1]->owner = &rectSlot->r1;
        rectSlot->actors[2]->x++;
        rectSlot->actors[2]->y++;
        rectSlot->actors[2]->w -= 2;
        rectSlot->actors[2]->h -= 2;
        rectSlot->actors[3]->x += rectSlot->actors[3]->w - 1;
        rectSlot->actors[3]->w = 1;
        rectSlot->actors[3]->y++;
        rectSlot->actors[3]->h -= 2;
        rectSlot->actors[3]->owner = &rectSlot->r1;
        rectSlot->actors[4]->y += rectSlot->actors[4]->h - 1;
        rectSlot->actors[4]->h = 1;
        rectSlot->actors[4]->owner = &rectSlot->r1;
        for (i = 0; i < 5; i++) {
            refreshActorDisplay(rectSlot->actors[i]);
        }
    }
}
