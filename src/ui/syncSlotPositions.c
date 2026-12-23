#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 copyMatrix3x3();
void *getObjectByIndex();
extern char gRacerRecords[];
extern char gRacerSlotRecs[];

typedef struct {
    s16 m0;
    char pad2[0x2];
    s8 m4;
    char pad5[0x1D];
    u8 m22;
    char pad23[0x891];
} IndexedRow;
extern IndexedRow gActorSlots[];

typedef struct {
    char pad[0x24];
    f32 f24;
    f32 f28;
    f32 f2c;
} Obj;

/* For each active actor slot that is not yet attached to an object, copies the slot's position into the object at its index and nudges it up by 0.3. */
void syncSlotPositions(void) {
    s16 i;
    for (i = 0; i < 8; i++) {
        if (gActorSlots[i].m0 != 0) {
            s32 slotOff = i * 0x2C8;
            s32 objIdx = *(s32 *)(gRacerSlotRecs + slotOff);
            if (objIdx >= 0 && gActorSlots[i].m4 != 2 && gActorSlots[i].m22 == 0) {
                f32 *rec = (f32 *)(gRacerRecords + slotOff);
                Obj *obj = (Obj *)getObjectByIndex((s16)objIdx);
                obj->f24 = rec[0];
                obj->f28 = rec[1];
                obj->f2c = rec[2];
                obj->f28 += 0.3f;
                copyMatrix3x3((char *)rec + 0x48, obj);
            }
        }
    }
}
