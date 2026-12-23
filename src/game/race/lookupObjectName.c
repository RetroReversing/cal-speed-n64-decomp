#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 *name;
    s32 unk4;
} NameEntry8;

typedef struct {
    u8 *name;
    s32 value;
    s32 flags;
} NameEntry12;

s32 func_8000E0D8(u8 *);
s32 compareStringsN(u8 *s1, u8 *s2, s32 n);
extern s32 D_800B8990[][2];
extern NameEntry8 D_800B8A0C[2];
extern NameEntry12 D_800B8A1C[23];

/* Looks up a name in the two name tables: sets *kind to the type of the match (0 if none) and returns the entry's value, or stores the first table's value through outValue. */ s32 lookupObjectName(u8 *objName, s32 *kind, s32 *outValue) {
    u32 entry;

    for (entry = 0; entry < 2; entry++) {
        if (compareStringsN(objName, D_800B8A0C[entry].name, func_8000E0D8(D_800B8A0C[entry].name)) == 0) {
            *outValue = D_800B8990[entry][0];
            *kind = 4;
            return 0;
        }
    }
    for (entry = 0; entry < 23; entry++) {
        if (compareStringsN(objName, D_800B8A1C[entry].name, func_8000E0D8(D_800B8A1C[entry].name)) == 0) {
            *kind = 1;
            if (D_800B8A1C[entry].flags & 1) {
                *kind = 3;
            }
            return D_800B8A1C[entry].value;
        }
    }
    *kind = 0;
    return 0;
}

