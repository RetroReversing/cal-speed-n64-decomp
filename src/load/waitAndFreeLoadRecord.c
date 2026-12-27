#include "common.h"

typedef struct {
    s16 id;
    u8 flag;
    u8 pad[9];
} LoadRecord;

extern LoadRecord gLoadRecords[];

/* Finds the load record for a racer slot, waits until its load flag is set, then frees the record. */
void waitAndFreeLoadRecord(s16 id) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (gLoadRecords[i].id == id) {
            while (gLoadRecords[i].flag == 0) {
            }
            gLoadRecords[i].id = -1;
            gLoadRecords[i].flag = 0;
            return;
        }
    }
}
