#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Walks the display list words from cmdStart to cmdEnd, two words per command. For texture load commands (0xFD) and 0xE1 commands followed by op 4, it adds offset to the 24-bit address in the second word and keeps the top byte. */
void relocateDisplayListAddrs(u32 *cmdStart, u32 *cmdEnd, s32 offset) {
    u32 *word;
    u32 opcode;
    u32 nextOpcode;
    u8 opClass;
    u8 opLow;
    s32 addrWord;

    for (word = cmdStart; word < cmdEnd; word += 2) {
        opcode = (word[0] & 0xFF000000) >> 24;
        opClass = opcode & 0xC0;
        if ((((opClass == 0x40) | (opClass == 0x80)) == 0) && ((u32) (opcode - 9) >= 0x37U) && ((u32) ((opcode + 0x40) & 0xFF) >= 0x16U)) {
            opLow = opcode & 0xFF;
            nextOpcode = (word[2] & 0xFF000000) >> 24;
            if (opLow == 0xFD) {
                addrWord = word[1];
                word[1] = ((addrWord + offset) & 0xFFFFFF) | (addrWord & 0x0F000000);
            }
            if ((opLow == 0xE1) & (nextOpcode == 4)) {
                addrWord = word[1];
                word[1] = ((addrWord + offset) & 0xFFFFFF) | (addrWord & 0x0F000000);
            }
        }
    }
}
