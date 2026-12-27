#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK ;
typedef s8 M2C_UNK8 ;
typedef s32 M2C_UNK16 ;
typedef s32 M2C_UNK32 ;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits ;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits ;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern char gDisplayEntries [ ] ;
/* Sets the rectangle of a 32-byte display entry; a negative edge resets to the screen edge (0 for left and top, the far edge minus one for right and bottom). */ void setDisplayEntryRect ( s32 entryIndex , s32 left , s32 right , s32 top , s32 bottom ) {
void * entry ;
entry = ( entryIndex << 5 ) + gDisplayEntries ;
if ( left < 0 ) {
M2C_FIELD ( entry , s16 * , 0x18 ) = 0 ;
}
else {
M2C_FIELD ( entry , s16 * , 0x18 ) = left ;
}
do {
if (!(top >= 0)) {
M2C_FIELD ( entry , s16 * , 0x1A ) = 0 ;
}
else {
M2C_FIELD ( entry , s16 * , 0x1A ) = top ;
}
do {
if ( right >= 0 ) {
M2C_FIELD ( entry , s16 * , 0x1C ) = right ;
}
else {
M2C_FIELD ( entry , s16 * , 0x1C ) = ( s16 ) ( M2C_FIELD ( entry , u16 * , 0x12 ) - 1 ) ;
}
}
while ( 0 ) ;
if ( bottom >= 0 ) {
M2C_FIELD ( entry , s16 * , 0x1E ) = ( s16 ) bottom ;
return ;
}
M2C_FIELD ( entry , s16 * , 0x1E ) = ( s16 ) ( M2C_FIELD ( entry , u16 * , 0x10 ) - 1 ) ;
}
while ( 0 ) ;
}

