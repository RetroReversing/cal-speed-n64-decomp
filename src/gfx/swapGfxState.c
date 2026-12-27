#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gTextureLutMode;
extern s32 gfxBufferIndex;
extern s32 gfxViewportMinY;
extern u16 gRdpCachedPrimDepth;
extern s64 gLastTextureRectKey;
extern s32 gfxViewportMaxX;
extern s32 gLastPaletteData;
extern s32 gfxDLPtr;
extern s32 gfxModeFlags;
extern s32 gfxRenderMode;
extern s32 gfxViewportMinX;
extern s32 gfxViewportMaxY;
extern s32 gLastTextureAddr;
extern u8 func_8005D000[];

typedef struct {
    s32 modeFlags;
    s32 minX;
    s32 maxX;
    s32 minY;
    s32 maxY;
    u16 primDepth;
    s32 v18;
    s32 v1C;
    s64 v20;
    s32 bufferIndex;
    s32 renderMode;
    s32 colorDirty;
    s32 dlPtr;
    u8 b38;
} GfxState;

/* Swaps the live graphics state (viewport, modes, buffer, display list) with the values in saved, so calling it twice restores the original state. */ void swapGfxState(GfxState *saved) {
    s32 scratch;
    s32 scratch2;
    u8 savedByte;
    s32 oldMinX;
    s32 oldMinY;
    s32 oldMaxX;
    s32 oldMaxY;
    s32 oldModeFlags;
    u16 oldPrimDepth;
    s64 oldV20;
    s32 oldColorDirty;
    s32 oldBufferIndex;
    u8 *bytePtr = func_8005D000 + 3;

    scratch = gfxViewportMinX;
    scratch2 = gLastTextureAddr;
    savedByte = *bytePtr;
    oldMinX = saved->minX;
    oldMinY = saved->minY;
    oldMaxX = saved->maxX;
    oldMaxY = saved->maxY;
    oldModeFlags = gfxModeFlags;
    oldPrimDepth = gRdpCachedPrimDepth;
    oldV20 = gLastTextureRectKey;
    oldColorDirty = gLastPaletteData;
    saved->minX = scratch;
    scratch = gfxViewportMinY;
    saved->minY = scratch;
    scratch = gfxViewportMaxX;
    saved->maxX = scratch;
    scratch = gfxViewportMaxY;
    saved->maxY = scratch;
    scratch = gTextureLutMode;
    gfxModeFlags = saved->modeFlags;
    saved->modeFlags = oldModeFlags;
    gfxViewportMinX = oldMinX;
    gfxViewportMinY = oldMinY;
    gRdpCachedPrimDepth = saved->primDepth;
    saved->primDepth = oldPrimDepth;
    gfxViewportMaxX = oldMaxX;
    gfxViewportMaxY = oldMaxY;
    gTextureLutMode = saved->v18;
    saved->v18 = scratch;
    gLastTextureAddr = saved->v1C;
    scratch = gfxBufferIndex;
    saved->v1C = scratch2;
    scratch2 = gfxDLPtr;
    oldBufferIndex = saved->bufferIndex;
    saved->bufferIndex = scratch;
    scratch = gfxRenderMode;
    gLastTextureRectKey = saved->v20;
    gfxBufferIndex = oldBufferIndex;
    gfxRenderMode = saved->renderMode;
    gLastPaletteData = saved->colorDirty;
    gfxDLPtr = saved->dlPtr;
    saved->v20 = oldV20;
    saved->colorDirty = oldColorDirty;
    saved->dlPtr = scratch2;
    saved->renderMode = scratch;
    *bytePtr = saved->b38;
    saved->b38 = savedByte;
}

