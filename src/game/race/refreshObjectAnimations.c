#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setSlotAnimFrame();
s32 getSlotFlags(s16);
void setSlotFlags();
s32 setSlotTreeFlags();
extern u16 gAnimFrameTable[];
extern s16 gObjectRecordCount;

typedef struct {
    s32 unk0;
    s32 id;
    u8 pad8[0x52 - 8];
    s16 unk52;
    u8 pad54[0x62 - 0x54];
    s16 anim;
    u8 pad64[0x6C - 0x64];
} Rec;

extern Rec gObjectRecords[];

/* Refreshes the animation frame of every live object record. Objects with one of the listed animations get the 0x8000 slot flag, and animations 0x121 and 0x122 get the slot tree flags. */
void refreshObjectAnimations(void) {
    s32 index;
    Rec *record;
    s16 anim;

    for (index = 0, record = gObjectRecords; index < gObjectRecordCount; index++, record++) {
        if (record->id >= 0 && record->unk52 >= 0) {
            setSlotAnimFrame((s16) record->id, gAnimFrameTable[record->anim]);
            anim = record->anim;
            if (anim == 0x6D || anim == 0x73 || anim == 0x79 || anim == 0x90 || anim == 0x81 || anim == 0x88 ||
                anim == 0x97 || anim == 0x9D || anim == 0xA6 || anim == 0xB7 || anim == 0xAF) {
                setSlotFlags(record->id, getSlotFlags(record->id) | 0x8000);
            }
            if (record->anim == 0x121 || record->anim == 0x122) {
                setSlotTreeFlags(record->id, 0, 3);
            }
        }
    }
}

