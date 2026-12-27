#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern char gSaveSlotBuffers[];
extern char gSaveDirtyBlockBitmap[];

/* Sets (or clears, when freeBlocks is nonzero) the allocation bit of each 32-byte save block covering [addr, addr + size). */ void markSaveBlocks(u32 addr, s32 size, s32 freeBlocks) {
  u32 byteIdx;
  u32 endAddr;
  u32 lastBlock;
  u32 block;
  void *bufEnd;
  u32 temp;
  temp = (u32) ((char *)gSaveSlotBuffers + 0x10);
  if (addr >= temp)
  {
    bufEnd = (char *)gSaveSlotBuffers + 0x8C10;
    if (addr < (u32) bufEnd)
    {
      endAddr = addr + size;
      if ((u32) bufEnd >= endAddr)
      {
        block = (u32) ((s32)addr - (s32)((char *)gSaveSlotBuffers + 0x10)) >> 5;
        lastBlock = (u32) ((s32)endAddr - (s32)(((char *)gSaveSlotBuffers + 0x10) + 1)) >> 5;
        if (lastBlock >= block)
        {
          do
          {
            if (freeBlocks & 0xFF)
            {
              *(gSaveDirtyBlockBitmap + (block >> 3)) = *(gSaveDirtyBlockBitmap + (block >> 3)) & ~(1 << (block & 7));
            }
            else
            {
              byteIdx = block >> 3;
              *(gSaveDirtyBlockBitmap + byteIdx) = *(gSaveDirtyBlockBitmap + byteIdx) | (1 << (block & 7));
            }
            block += 1;
          }
          while (lastBlock >= block);
        }
      }
    }
  }
}


