#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
M2C_UNK updateSoundSlot ( s32 , s16 , s16 ) ;
extern f32 D_800F7798 ;
extern f32 gRacerSoundSpeed ;
extern s16 gRacerSoundPitch ;
extern u8 gSplitTimingOff ;
extern s8 gSpeedLockActive ;
extern f32 D_8016E150 ;
typedef struct {
char pad0 [ 0x458 ] ;
f32 m458 ;
char pad45C [ 0x1C ] ;
f32 m478 ;
char pad47C [ 0x3CA ] ;
s16 m846 ;
}
Rec_func_8007EC70_arg0 ;
int abs(int);
/* Updates a racer's sound: stores a pitch from the racer's speed in gRacerSoundPitch and copies its float at 0x478 to gRacerSoundSpeed, then calls updateSoundSlot with the pitch and volume unless the sound-disabled flag gSplitTimingOff is set. */ /* Updates a racer's sound: derives gRacerSoundPitch from the racer's speed, stores the racer's float at 0x478 in gRacerSoundSpeed, then calls updateSoundSlot with the pitch and volume unless the sound flag is set. */ void updateRacerSound ( void * racer , s16 slot ) {
f32 scaled ;
s16 volume ;
s32 speed ;
s32 pitch ;
s32 pitchArg ;
{
speed = abs(( ( ( Rec_func_8007EC70_arg0 * ) racer ) -> m846 ));
}
scaled = ( f32 ) speed * D_800F7798;
if ( ! ( scaled >= 2.1474836e9f ) ) {
pitch = ( s32 ) scaled ;
}
else {
pitch = ( s32 ) ( scaled - 2.1474836e9f ) ;
pitch = pitch | 0x80000000 ;
}
gRacerSoundPitch = ( s16 ) pitch ;
gRacerSoundSpeed = ( ( ( Rec_func_8007EC70_arg0 * ) racer ) -> m478 ) ;
if ( gSplitTimingOff == 0 ) {
volume = 0 ;
if ( gSpeedLockActive != 0 ) {
pitchArg = 0 ;
updateSoundSlot ( pitchArg , volume , slot ) ;
}
else {
pitchArg = pitch & 0xFFFF ;
volume = ( s16 ) ( s32 ) ( ( ( ( Rec_func_8007EC70_arg0 * ) racer ) -> m458 ) * D_8016E150 ) ;
updateSoundSlot ( pitchArg , volume , slot ) ;
}
}
}

