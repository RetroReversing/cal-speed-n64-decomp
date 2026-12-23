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
f32 vec3Length ( ) ;
void mulMat3Vec3 ( ) ;
s32 updateProximityScale ( ) ;
extern f64 D_800D84F8 ;
extern f64 D_800D8500 ;
extern char D_800E4CF0 [ ] ;
extern char D_800E4CF4 [ ] ;
extern char D_800E4CF8 [ ] ;
extern char D_800E4D50 [ ] ;
extern char D_800E4D54 [ ] ;
extern char D_800E4D58 [ ] ;
extern char gRacerStates [ ] ;
extern char gPathRecords [ ] ;
extern char gTrackPaths [ ] ;
extern u8 D_80153278 ;
extern s8 gSceneSlotCount ;
typedef struct {
f32 m0 ;
f32 m4 ;
f32 m8 ;
char padC [ 0x24 ] ;
s16 m30 ;
char pad32 [ 0x23 ] ;
u8 m55 ;
char pad56 [ 0x85E ] ;
}
IndexedRow ;
extern IndexedRow D_8012BFE8 [ ] ;
void func_8009CF00 ( s16 arg0 ) {
f32 __repair_pin_0 ;
f32 sp10 [ 3 ] ;
f32 sp20 [ 3 ] ;
f32 sp30 [ 3 ] ;
f32 sp40 [ 3 ] ;
f32 sp50 [ 3 ] ;
f32 sp60 [ 3 ] ;
f32 sp70 ;
f32 temp_ft0 ;
f32 temp_ft0_2 ;
f32 temp_ft0_3 ;
f32 temp_ft1 ;
f32 temp_ft1_2 ;
f32 temp_fv0 ;
f32 temp_fv0_2 ;
f32 temp_fv1 ;
f32 temp_fv1_2 ;
f32 var_fv0 ;
f32 var_fv0_2 ;
f32 var_fv1 ;
s16 temp_a0 ;
s16 temp_v0 ;
s16 temp_v0_2 ;
s16 temp_v0_3 ;
s16 var_s1 ;
s16 var_s1_2 ;
s16 var_s1_3 ;
s16 var_v0_6 ;
s32 temp_s4 ;
s32 temp_s5 ;
s32 temp_v0_4 ;
s32 temp_v1 ;
s32 temp_v1_2 ;
s32 temp_v1_3 ;
s32 temp_v1_4 ;
s32 var_v0 ;
s32 var_v0_2 ;
s32 var_v0_3 ;
s32 var_v0_4 ;
s32 var_v0_5 ;
s8 var_s7 ;
u8 temp_a0_2 ;
void * temp_s0 ;
void * temp_s0_2 ;
void * temp_s3 ;
temp_s5 = arg0 * 0xC ;
temp_s3 = ( arg0 * 0x2C8 ) + gPathRecords ;
temp_ft0 = M2C_FIELD ( temp_s3 , f32 * , 0x14 ) ;
sp30 [ 0 ] = temp_ft0 ;
temp_ft1 = M2C_FIELD ( temp_s3 , f32 * , 0x18 ) ;
temp_s4 = arg0 * 0x8B4 ;
sp30 [ 1 ] = temp_ft1 ;
temp_fv1 = M2C_FIELD ( temp_s3 , f32 * , 0x1C ) ;
temp_s0 = temp_s4 + gRacerStates ;
sp30 [ 2 ] = temp_fv1 ;
sp20 [ 0 ] = temp_ft0 - M2C_FIELD ( temp_s0 , f32 * , 0x808 ) ;
sp20 [ 1 ] = temp_ft1 - M2C_FIELD ( temp_s0 , f32 * , 0x80C ) ;
sp20 [ 2 ] = temp_fv1 - M2C_FIELD ( temp_s0 , f32 * , 0x810 ) ;
mulMat3Vec3 ( sp20 , sp10 , temp_s0 + 0x814 ) ;
if ( ( M2C_FIELD ( temp_s0 , f32 * , 0x698 ) == 0.0f ) || ( temp_ft0_2 = M2C_FIELD ( temp_s0 , f32 * , 0x438 ) , ( temp_ft0_2 < 0.1f ) ) ) {
D_8012BFE8 [ arg0 ] . m55 = 0 ;
sp10 [ 0 ] = 0.0f ;
M2C_FIELD ( temp_s3 , f32 * , 0x10 ) = 100.0f ;
M2C_FIELD ( temp_s3 , f32 * , 0x14 ) = sp10 [ 0 ] ;
var_s1 = 0 ;
M2C_FIELD ( temp_s3 , f32 * , 0x18 ) = sp10 [ 1 ] ;
M2C_FIELD ( temp_s3 , f32 * , 0x1C ) = sp10 [ 2 ] ;
var_v0 = 0 << 0x10 ;
do {
* ( s32 * ) ( ( var_v0 >> 0xE ) + ( temp_s5 + D_800E4CF0 ) ) = 0 ;
temp_v0 = var_s1 + 1 ;
var_s1 = temp_v0 ;
var_v0 = var_s1 << 0x10 ;
}
while ( temp_v0 < 3 ) ;
return ;
}
var_s1_2 = 0 ;
if ( temp_ft0_2 < ( ( f32 ) M2C_FIELD ( ( ( M2C_FIELD ( temp_s3 , s16 * , 0x24 ) * 8 ) + * ( gTrackPaths + ( M2C_FIELD ( temp_s3 , s16 * , 0x28 ) * 8 ) ) ) , u8 * , 6 ) * 1.4666667f * 0.5f ) ) {
temp_fv0 = sp10 [ 0 ] * 0.2f ;
sp10 [ 0 ] = temp_fv0 ;
M2C_FIELD ( temp_s3 , f32 * , 0x10 ) = ( f32 ) ( ( f32 ) M2C_FIELD ( ( ( M2C_FIELD ( temp_s3 , s16 * , 0x24 ) * 8 ) + * ( gTrackPaths + ( M2C_FIELD ( temp_s3 , s16 * , 0x28 ) * 8 ) ) ) , u8 * , 6 ) * 1.4666667f * 1.5f ) ;
M2C_FIELD ( temp_s3 , f32 * , 0x14 ) = temp_fv0 ;
M2C_FIELD ( temp_s3 , f32 * , 0x18 ) = sp10 [ 1 ] ;
M2C_FIELD ( temp_s3 , f32 * , 0x1C ) = sp10 [ 2 ] ;
var_v0_2 = 0 << 0x10 ;
do {
* ( s32 * ) ( ( var_v0_2 >> 0xE ) + ( temp_s5 + D_800E4CF0 ) ) = 0 ;
temp_v0_2 = var_s1_2 + 1 ;
var_s1_2 = temp_v0_2 ;
var_v0_2 = var_s1_2 << 0x10 ;
}
while ( temp_v0_2 < 3 ) ;
var_v0_3 = arg0 << 0x10 ;
goto block_13 ;
}
if ( sp10 [ 2 ] < fabsf ( 2.0f * sp10 [ 0 ] ) ) {
M2C_FIELD ( temp_s3 , f32 * , 0x14 ) = sp10 [ 0 ] ;
M2C_FIELD ( temp_s3 , f32 * , 0x18 ) = sp10 [ 1 ] ;
M2C_FIELD ( temp_s3 , f32 * , 0x1C ) = sp10 [ 2 ] ;
var_v0_4 = 0 << 0x10 ;
do {
* ( s32 * ) ( ( var_v0_4 >> 0xE ) + ( temp_s5 + D_800E4CF0 ) ) = 0 ;
temp_v0_3 = var_s1_2 + 1 ;
var_s1_2 = temp_v0_3 ;
var_v0_4 = var_s1_2 << 0x10 ;
}
while ( temp_v0_3 < 3 ) ;
var_v0_3 = arg0 << 0x10 ;
block_13 : D_8012BFE8 [ var_v0_3 >> 0x10 ] . m55 = 0 ;
return ;
}
temp_fv1_2 = ( M2C_FIELD ( temp_s0 , f32 * , 0x438 ) * M2C_FIELD ( temp_s0 , f32 * , 0x694 ) ) / vec3Length ( sp10 ) ;
temp_ft1_2 = sp10 [ 0 ] * temp_fv1_2 ;
temp_ft0_3 = sp10 [ 1 ] * temp_fv1_2 ;
temp_fv0_2 = sp10 [ 2 ] * temp_fv1_2 ;
sp50 [ 0 ] = temp_ft1_2 ;
sp50 [ 1 ] = temp_ft0_3 ;
sp50 [ 2 ] = temp_fv0_2 ;
sp60 [ 0 ] = temp_ft1_2 ;
sp60 [ 1 ] = temp_ft0_3 ;
sp60 [ 2 ] = temp_fv0_2 ;
sp40 [ 0 ] = D_8012BFE8 [ arg0 ] . m0 ;
sp40 [ 1 ] = D_8012BFE8 [ arg0 ] . m4 ;
var_s7 = 1 ;
var_s1_3 = 0 ;
sp70 = 1.0f ;
sp40 [ 2 ] = D_8012BFE8 [ arg0 ] . m8 ;
if ( gSceneSlotCount > 0 ) {
var_v0_5 = 0 << 0x10 ;
do {
temp_a0 = D_8012BFE8 [ var_v0_5 >> 0x10 ] . m30 ;
var_v0_6 = var_s1_3 + 1 ;
if ( temp_a0 != arg0 ) {
temp_s0_2 = ( temp_a0 * 0x8B4 ) + gRacerStates ;
sp20 [ 0 ] = M2C_FIELD ( temp_s0_2 , f32 * , 0x808 ) - sp40 [ 0 ] ;
sp20 [ 1 ] = M2C_FIELD ( temp_s0_2 , f32 * , 0x80C ) - sp40 [ 1 ] ;
sp20 [ 2 ] = M2C_FIELD ( temp_s0_2 , f32 * , 0x810 ) - sp40 [ 2 ] ;
mulMat3Vec3 ( sp20 , sp10 , temp_s4 + ( gRacerStates + 0x724 ) + 0xF0 ) ;
var_v0_6 = var_s1_3 + 1 ;
if ( ! ( ( ( sp10 [ 0 ] * sp10 [ 0 ] ) + ( sp10 [ 2 ] * sp10 [ 2 ] ) ) > 90000.0f ) ) {
if ( ( M2C_FIELD ( temp_s0_2 , s8 * , 0x840 ) == 2 ) && ( fabsf ( sp10 [ 0 ] ) < 60.0f ) && ( fabsf ( sp10 [ 2 ] ) < 200.0f ) ) {
var_s7 = 0 ;
}
var_v0_6 = var_s1_3 + 1 ;
if ( ! ( sp10 [ 2 ] < 0.0f ) && ! ( fabsf ( sp10 [ 0 ] ) > 8.0f ) ) {
var_fv1 = 1.0f ;
if ( sp10 [ 2 ] < 20.0f ) {
var_fv1 = 0.9f ;
}
else if ( sp10 [ 2 ] < ( __repair_pin_0 = 100.0f ) ) {
var_fv1 = ( f32 ) ( D_800D8500 - ( ( f64 ) ( ( __repair_pin_0 = 100.0f ) - sp10 [ 2 ] ) * D_800D84F8 ) ) ;
}
if ( var_fv1 < sp70 ) {
sp70 = var_fv1 ;
}
var_v0_6 = var_s1_3 + 1 ;
}
}
}
var_s1_3 = var_v0_6 ;
var_v0_5 = var_s1_3 << 0x10 ;
}
while ( var_v0_6 < gSceneSlotCount ) ;
}
if ( D_80153278 != 0 ) {
updateProximityScale ( ( arg0 * 0x8B4 ) + gRacerStates , & sp70 ) ;
}
if ( ( fabsf ( sp50 [ 0 ] ) * 4.0f ) < fabsf ( sp50 [ 2 ] ) ) {
if ( sp50 [ 0 ] < 0.0f ) {
sp50 [ 0 ] += ( 1.0f - sp70 ) * 8.0f ;
}
else {
sp50 [ 0 ] -= ( 1.0f - sp70 ) * 8.0f ;
}
}
else if ( sp70 < 0.9f ) {
if ( sp50 [ 0 ] < 0.0f ) {
var_fv0 = 1.0f - sp70 ;
}
else {
var_fv0 = - ( 1.0f - sp70 ) ;
}
sp50 [ 0 ] = var_fv0 * 4.0f ;
}
temp_v1 = arg0 * 0xC ;
temp_a0_2 = M2C_FIELD ( ( ( M2C_FIELD ( temp_s3 , s16 * , 0x24 ) * 8 ) + * ( gTrackPaths + ( M2C_FIELD ( temp_s3 , s16 * , 0x28 ) * 8 ) ) ) , u8 * , 7 ) ;
if ( * ( D_800E4CF0 + temp_v1 ) == 0.0f ) {
if ( * ( D_800E4CF8 + temp_v1 ) == 0.0f ) {
var_fv0_2 = 1.0f - sp70 ;
var_fv0_2 = var_fv0_2 * 0.3f ;
sp50 [ 0 ] = 0.0f ;
goto block_60 ;
}
goto block_47 ;
}
block_47 : if ( ( s8 ) temp_a0_2 == 5 ) {
sp50 [ 0 ] *= 0.4f ;
}
else if ( ( s8 ) temp_a0_2 != 2 ) {
temp_v1_2 = arg0 * 0xC ;
if ( * ( D_800E4CF0 + temp_v1_2 ) == 0.0f ) {
if ( * ( D_800E4CF8 + temp_v1_2 ) == 0.0f ) {
goto block_52 ;
}
goto block_54 ;
}
block_54 : if ( ( s8 ) temp_a0_2 == 1 ) {
temp_v1_3 = arg0 * 0xC ;
if ( ( * ( D_800E4CF0 + temp_v1_3 ) == 0.0f ) && ( * ( D_800E4CF8 + temp_v1_3 ) == 0.0f ) ) {
sp50 [ 0 ] = sp60 [ 0 ] ;
sp50 [ 1 ] = sp60 [ 1 ] ;
sp50 [ 2 ] = sp60 [ 2 ] ;
}
else {
sp50 [ 0 ] = ( sp60 [ 0 ] * 0.15f ) + ( * ( D_800E4CF0 + ( arg0 * 0xC ) ) * 0.85f ) ;
}
var_fv0_2 = ( 1.0f - sp70 ) * 0.1f ;
block_60 : M2C_FIELD ( temp_s3 , f32 * , 0x10 ) = ( f32 ) ( M2C_FIELD ( temp_s3 , f32 * , 0x10 ) * ( 1.0f - var_fv0_2 ) ) ;
}
else if ( ( s8 ) temp_a0_2 == 3 ) {
temp_v1_4 = arg0 * 0xC ;
sp50 [ 0 ] = sp60 [ 0 ] - * ( D_800E4D50 + temp_v1_4 ) ;
sp60 [ 0 ] = * ( D_800E4D50 + temp_v1_4 ) ;
sp60 [ 1 ] = * ( D_800E4D54 + temp_v1_4 ) ;
sp60 [ 2 ] = * ( D_800E4D58 + temp_v1_4 ) ;
}
else if ( ( s8 ) temp_a0_2 == 4 ) {
sp50 [ 0 ] = sp60 [ 0 ] - * ( D_800E4D50 + ( arg0 * 0xC ) ) ;
}
else {
sp50 [ 0 ] = ( sp50 [ 0 ] * 0.5f ) + ( * ( D_800E4CF0 + ( arg0 * 0xC ) ) * 0.5f ) ;
}
}
else {
block_52 : sp50 [ 0 ] = sp60 [ 0 ] ;
sp50 [ 1 ] = sp60 [ 1 ] ;
sp50 [ 2 ] = sp60 [ 2 ] ;
M2C_FIELD ( temp_s3 , f32 * , 0x10 ) = ( f32 ) ( M2C_FIELD ( temp_s3 , f32 * , 0x10 ) * ( 1.0f - ( ( 1.0f - sp70 ) * 0.3f ) ) ) ;
}
D_8012BFE8 [ arg0 ] . m55 = var_s7 ;
M2C_FIELD ( temp_s3 , f32 * , 0x14 ) = sp50 [ 0 ] ;
M2C_FIELD ( temp_s3 , f32 * , 0x18 ) = sp50 [ 1 ] ;
M2C_FIELD ( temp_s3 , f32 * , 0x1C ) = sp50 [ 2 ] ;
temp_v0_4 = arg0 * 0xC ;
* ( D_800E4CF0 + temp_v0_4 ) = sp50 [ 0 ] ;
* ( D_800E4CF4 + temp_v0_4 ) = sp50 [ 1 ] ;
* ( D_800E4CF8 + temp_v0_4 ) = sp50 [ 2 ] ;
* ( D_800E4D50 + temp_v0_4 ) = sp60 [ 0 ] ;
* ( D_800E4D54 + temp_v0_4 ) = sp60 [ 1 ] ;
* ( D_800E4D58 + temp_v0_4 ) = sp60 [ 2 ] ;
}
