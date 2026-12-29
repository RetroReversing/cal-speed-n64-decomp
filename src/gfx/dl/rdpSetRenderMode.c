#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define PKT(a, b) { Gfx *_g = (Gfx *)(gfxDLPtr++); _g->words.w0 = (a); _g->words.w1 = (b); }
extern Gfx *gfxDLPtr;
extern s32 gfxModeFlags;
extern s32 gfxRenderMode;

/* Emits the RDP command packets that switch the render mode (0-4), skipping state that already matches the current mode. */ void rdpSetRenderMode(s32 renderMode) {
    switch (renderMode) {
    case 0:
        if (gfxRenderMode != 0) {
            PKT(0xE3000A01, 0x200000);
        }
        PKT(0xE200001C, 0x0F0A4000);
        PKT(0xFCFFFFFF, 0xFFFCF279);
        break;
    case 1:
        if ((u32) (gfxRenderMode - 1) >= 3U) {
            PKT(0xE3000A01, 0);
        }
        if (gfxModeFlags & 0x20) {
            PKT(0xE200001C, 0x504240);
            PKT(0xFC119623, 0xFF2FFFFF);
        } else if (gfxModeFlags & 0x10) {
            PKT(0xE200001C, 0x504A50);
            PKT(0xFCFFFFFF, 0xFFFCF279);
        } else {
            PKT(0xE200001C, 0x504240);
            PKT(0xFCFFFFFF, 0xFFFCF279);
        }
        break;
    case 2:
        if ((u32) (gfxRenderMode - 1) >= 3U) {
            PKT(0xE3000A01, 0);
        }
        if (gfxModeFlags & 0x20) {
            PKT(0xE200001C, 0x504240);
            PKT(0xFC119623, 0xFF2FFFFF);
        } else if (gfxModeFlags & 0x10) {
            PKT(0xE200001C, 0x553078);
            PKT(0xFC11FE23, 0xFFFFF3F9);
        } else {
            PKT(0xE200001C, 0x0F0A7008);
            PKT(0xFC30FE61, 0x55FEF379);
        }
        break;
    case 3:
        if ((u32) (gfxRenderMode - 1) >= 3U) {
            PKT(0xE3000A01, 0);
        }
        if (gfxModeFlags & 0x20) {
            PKT(0xE200001C, 0x504240);
            PKT(0xFC11FE23, 0xFFFFF7FB);
        } else if (gfxModeFlags & 0x10) {
            PKT(0xE200001C, 0x552230);
            PKT(0xFC11FE23, 0xFFFFF7FB);
        } else {
            PKT(0xE200001C, 0x0F0A4000);
            PKT(0xFC30FE61, 0x55FEF379);
        }
        break;
    case 4:
        if (gfxRenderMode < 4) {
            PKT(0xE3000A01, 0x100000);
        }
        if (gfxModeFlags & 0x20) {
            PKT(0xE200001C, 0x504240);
        } else {
            PKT(0xE200001C, 0x0F0A4000);
        }
        PKT(0xFCFFABFF, 0xFF0C923F);
        PKT(0xFB000000, 0x55);
        break;
    }
    gfxRenderMode = renderMode;
}

