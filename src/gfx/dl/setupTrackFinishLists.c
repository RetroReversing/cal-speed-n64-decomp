#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sprintfFormat(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK walkDisplayList(s32, M2C_UNK, M2C_UNK);       /* extern */
u32 findAssetIndexByName(M2C_UNK *, M2C_UNK, s8, M2C_UNK); /* extern */
void *findAssetByName(M2C_UNK *, M2C_UNK *, M2C_UNK, s8, s32); /* extern */
extern M2C_UNK D_8008DF7C;
extern M2C_UNK D_800D72D0;
extern M2C_UNK D_800D72DC;
extern M2C_UNK D_800D72E4;
extern s8 gColorIndex;
extern s32 gCheckpointDl;
extern s32 gFinishDl;
extern u8 gAssetBankCount;
extern M2C_UNK gPoolBlockTable;

/* Looks up the checkpoint and finish display lists for the current track type, then patches the track's display list to jump to the finish list. */ void setupTrackFinishLists(void) {
    char trackName[0x10];
    M2C_UNK entryIndex;
    s32 trackDl;
    u32 packedIndex;

    sprintfFormat(trackName, &D_800D72D0, *((M2C_UNK *)((s8 *)&D_8008DF7C + (gColorIndex * 4))));
    packedIndex = findAssetIndexByName(trackName, 0, (s8) (gAssetBankCount - 1), 1);
    trackDl = M2C_FIELD((*((M2C_UNK *)((s8 *)&gPoolBlockTable + ((packedIndex >> 7) & 0x1F8))) + ((packedIndex & 0x3FF) * 0x34)), s32 *, 0xC);
    gCheckpointDl = M2C_FIELD(findAssetByName(&D_800D72DC, &entryIndex, 0, (s8) (gAssetBankCount - 1), 1), s32 *, 0x18);
    gFinishDl = M2C_FIELD(findAssetByName(&D_800D72E4, &entryIndex, 0, (s8) (gAssetBankCount - 1), 1), s32 *, 0x18);
    walkDisplayList(trackDl, 0xA, 0);
}

