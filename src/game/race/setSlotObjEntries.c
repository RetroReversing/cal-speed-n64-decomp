#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x10];
    u16 w;
    u16 h;
    u8 pad14[0xC];
} SlotItem;

typedef struct {
    SlotItem *items;
    s32 pad;
} SlotBank;

typedef struct {
    s16 count;
    u16 flags;
    s16 id;
    s16 pad6;
} SlotObj;

extern SlotBank gAssetBankItems[];
extern s8 gMirrorMode;

/* Stores the object's count, flags and item id, then fills each entry's size from the item's width and height and its position and value from the input tables. */ void setSlotObjEntries(SlotObj *obj, s32 entryCount, f32 *posTable, s16 itemId, s32 *valuePtr, u16 setFlags) {
    SlotItem *item;
    s32 i;
    u32 layout;
    s16 id;

    if (entryCount == 0) {
        entryCount = obj->count;
    } else {
        obj->count = entryCount;
    }
    if (setFlags != 0) {
        obj->flags = setFlags;
    }
    if (itemId >= -1) {
        obj->id = itemId;
    }
    id = obj->id;
    if (id >= 0) {
        item = gAssetBankItems[id >> 10].items + (id & 0x3FF);
    } else {
        item = NULL;
    }
    for (i = 0; i < entryCount; i++) {
        if (item != NULL && !(obj->flags & 0x400)) {
            layout = i;
            if (gMirrorMode != 0 && (obj->flags & 0x80)) {
                layout = i + 4;
            }
            switch (layout) {
            case 0:
                *(s16 *)((u8 *)obj + i * 0x14 + 0x14) = (item->w << 6) - 0x10;
                *(s16 *)((u8 *)obj + i * 0x14 + 0x16) = (item->h << 6) - 0x10;
                break;
            case 1:
                *(s16 *)((u8 *)obj + i * 0x14 + 0x14) = (item->w << 5) - 0x10;
                *(s16 *)((u8 *)obj + i * 0x14 + 0x16) = (item->h << 6) - 0x10;
                break;
            case 3:
                *(s16 *)((u8 *)obj + i * 0x14 + 0x14) = (item->w << 6) - 0x10;
                *(s16 *)((u8 *)obj + i * 0x14 + 0x16) = (item->h << 5) - 0x10;
                break;
            case 4:
                *(s16 *)((u8 *)obj + i * 0x14 + 0x14) = (item->w << 5) - 0x10;
                *(s16 *)((u8 *)obj + i * 0x14 + 0x16) = (item->h << 6) - 0x10;
                break;
            case 5:
                *(s16 *)((u8 *)obj + i * 0x14 + 0x14) = (item->w << 6) - 0x10;
                *(s16 *)((u8 *)obj + i * 0x14 + 0x16) = (item->h << 6) - 0x10;
                break;
            case 6:
                *(s16 *)((u8 *)obj + i * 0x14 + 0x14) = (item->w << 6) - 0x10;
                *(s16 *)((u8 *)obj + i * 0x14 + 0x16) = (item->h << 5) - 0x10;
                break;
            case 2:
            case 7:
                *(s16 *)((u8 *)obj + i * 0x14 + 0x14) = (item->w << 5) - 0x10;
                *(s16 *)((u8 *)obj + i * 0x14 + 0x16) = (item->h << 5) - 0x10;
                break;
            }
        }
        if (posTable != NULL) {
            if (obj->flags & 0x4000) {
                *(f32 *)((u8 *)obj + i * 0x14 + 8) = posTable[i * 3 + 0];
                *(f32 *)((u8 *)obj + i * 0x14 + 0xC) = posTable[i * 3 + 1];
            } else {
                *(f32 *)((u8 *)obj + i * 0x14 + 8) = posTable[i * 3 + 0] * 16.0f;
                *(f32 *)((u8 *)obj + i * 0x14 + 0xC) = posTable[i * 3 + 1] * 16.0f;
                *(f32 *)((u8 *)obj + i * 0x14 + 0x10) = posTable[i * 3 + 2] * 16.0f;
            }
        }
        if (valuePtr != NULL) {
            *(s32 *)((u8 *)obj + i * 0x14 + 0x18) = *valuePtr;
        }
    }
}

