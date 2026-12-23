#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void vec2Length(f32, f32);
extern void *gObjectPool;

typedef struct { f32 a; u32 pad[1]; f32 b; u32 pad2[1]; } Vec2Tmp;

/* Follows the next-index chain from obj through the gObjectPool node array (0x64 bytes per entry, next index at +0x44), counting each step in *steps; the distance to point is computed but unused. */ /* Follows the next-index chain from obj through the gObjectPool-style node array (0x64 bytes per entry, next index at +0x44), counting each step in *steps; the distance from each node to point is computed but not used. */ void walkObjectChain(void *obj, void *point, s32 *steps) {
    void *unusedNode;
    Vec2Tmp v;

    
loop:
    v.a = *(f32 *)((u8 *)point + 0) - *(f32 *)((u8 *)obj + 0x34);
    v.b = *(f32 *)((u8 *)point + 8) - *(f32 *)((u8 *)obj + 0x3C);
    vec2Length(v.a, v.b);
    if (*(s16 *)((u8 *)obj + 0x44) >= 0) {
        *steps += 1;
        obj = (u8 *)gObjectPool + (*(s16 *)((u8 *)obj + 0x44) * 0x64);
        goto loop;
    }
}

