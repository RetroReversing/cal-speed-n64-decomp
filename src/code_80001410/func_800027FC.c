#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK ;
typedef s8 M2C_UNK8 ;
typedef s16 M2C_UNK16 ;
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
M2C_UNK modfD ( f64 , f64 * ) ;
extern f64 D_8001BB18 ;
extern f64 D_8001BB20 ;

/* Rounds a decimal digit string up when the next digit is above 4, carrying through the digits; a carry out of the first digit writes a leading 1 and bumps *exponent. Otherwise, with a '-' sign, strips trailing zeros and clears the sign if nothing is left. Returns the new start of the digits. */
void * roundDecimalDigits ( f64 value , s32 * exponent , void * bufStart , u8 * digitEnd , u8 digitChar , u8 * signChar ) {
f64 nextDigit ;
u8 * digitPtr ;
u8 newDigit ;
void * leadPtr ;
void * result ;
digitPtr = digitEnd ;
leadPtr = bufStart ;
if ( value != 0.0 ) {
modfD ( value * D_8001BB18 , & nextDigit ) ;
}
else {
nextDigit = ( f64 ) ( digitChar - 0x30 ) ;
}
if ( nextDigit > D_8001BB20 ) {
for ( ;;) {
digitPtr -= ( * digitPtr == 0x2E ) ;
newDigit = * digitPtr + 1 ;
* digitPtr = newDigit ;
if ( ( u32 ) ( newDigit & 0xFF ) >= 0x3AU ) {
* digitPtr = 0x30 ;
if ( digitPtr == leadPtr ) {
if ( exponent != NULL ) {
M2C_FIELD ( leadPtr , s8 * , 0 ) = 0x31 ;
* exponent += 1 ;
}
else {
__repair_rows: { M2C_FIELD ( leadPtr , s8 * , - 1 ) = 0x31 ; }
if (0) goto __repair_rows;
leadPtr -= 1 ;
}
}
else {
digitPtr -= 1 ;
continue ;
}
}
break ;
}
} else if ( * signChar == 0x2D ) {
while (1) {
    digitPtr -= ( * digitPtr == 0x2E ) ;
    if (* digitPtr == 0x30) {
        if ( digitPtr == leadPtr ) {
        * signChar = 0 ;
        }
        digitPtr -= 1 ;
    } else {
        break;
    }
}
}
result = leadPtr ;
return result ;
}
