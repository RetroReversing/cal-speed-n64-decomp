void copyMatrix3x3();
void scaleMatrix3x3(f32 *, f32 *, f32);
void releaseRecord();
void setSlotEntryValue();
s32 memset();
s8 requestLoadById();
s32 waitAndFreeLoadRecord();
s32 setAnimFrameAsset();
s32 func_800BAFE8();
s32 updateRacerPartTransforms();
s32 setupRacerSlots();
s32 setRacerSlotState();
s32 setSlotTreeFlags();
s32 clearSlotTreeFlags();
s32 setObjectPosAndGetMatrix();
extern char gSquashScaleTable[];
extern char gRacerFrontScales[];
extern char gRacerRearScales[];
extern char gPlayerColorIds[];
extern char gRacerSlotRoots[];
extern char gSlotRecords[];
extern char D_800E8786[];
extern u8 D_800EAE00;
extern char D_800EAE01[];
extern char D_800EAE02[];
extern char D_800EAE03[];
extern char D_800EAE04[];
extern char gRacerEntries[];
extern char D_800EAE0C[];
extern char D_800EAE2C[];
extern char D_800EAE2D[];
extern char D_800EAE30[];
extern char D_800EAE34[];
extern char D_800EAE38[];
extern s16 gLastRacerSlot;
extern s16 D_800EB7DE;
extern char gSlotEntryValues[];
extern char gLoadValues[];
extern s8 gSquashScaleIndex;
extern s16 playerCount;

void func_800BB9F0(s16 arg0, s16 arg1, s8 arg2, s8 arg3, s32 arg4, void *arg5, u8 arg6) {
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp2C;
    f32 *temp_v0_2;
    f32 temp_ft0;
    f32 var_a2_2;
    s16 temp_s3;
    s16 temp_v0_3;
    s16 var_a0;
    s16 var_a2;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_v1_2;
    s32 var_v0;
    s8 *temp_a0;
    s8 temp_v1;

    temp_s3 = arg0 % 21;
    if (arg6 != 0) {
        temp_s1 = arg0 * 0x3C;
        if (D_800EAE01[temp_s1] == 0) {
            D_800EAE01[temp_s1] = 1;
            setSlotTreeFlags(*(u32 *)(gRacerSlotRoots + (arg0 * 0xE8)), 0, 1);
            if ((playerCount == 1) && ((gLastRacerSlot == arg0) || ((D_800EAE00 == 0) && (D_800EB7DE == temp_s3)))) {
                var_v0 = 1;
                var_a2 = 1;
                for (;;) {
                    temp_a1 = var_v0;
                    var_a0 = ((temp_s3 + temp_a1) % 21) + 0x15;
                    if (D_800EAE01[var_a0 * 0x3C] != 0) {
                        var_a0 = (((temp_s3 - temp_a1) + 0x15) % 21) + 0x15;
                        if (D_800EAE01[var_a0 * 0x3C] != 0) {
                            var_a2 += 1;
                            var_v0 = var_a2 << 0x10;
                            if (var_a2 >= 0xA) {
                                return;
                            }
                            continue;
                        }
                    }
                    break;
                }
                setRacerSlotState(var_a0, arg2 & 0xFF, arg3 & 0xFF, 0x30C30C31);
            }
        } else if ((D_800EAE03[temp_s1] != 0) && (*(s32 *)(D_800EAE00 + temp_s1) != 0)) {
            waitAndFreeLoadRecord(arg0);
            D_800EAE00 = 0;
            D_800EAE02[temp_s1] = 0;
            D_800EAE03[temp_s1] = 0;
            D_800EAE04[temp_s1] = 0;
            *(s32 *)(gRacerEntries + temp_s1) = 0;
            memset(temp_s1 + D_800EAE0C, 0, 0x20);
            D_800EAE2C[temp_s1] = -1;
            D_800EAE2D[temp_s1] = -1;
            *(s32 *)(D_800EAE30 + temp_s1) = -1;
            *(f32 *)(D_800EAE0C + temp_s1 + 0x2C) = -1.0f;
            *(f32 *)(D_800EAE34 + temp_s1) = -1.0f;
            releaseRecord(*(s16 *)(gSlotRecords + (arg0 * 0xE8)), 1);
        }
    } else {
        temp_s0 = arg0 * 0x3C;
        if (D_800EAE04[temp_s0] == 0) {
            D_800EAE04[temp_s0] = requestLoadById(arg0, temp_s3, D_800EAE03 + temp_s0);
            return;
        }
        if (D_800EAE03[temp_s0] != 0) {
            if (D_800EAE02[temp_s0] == 0) {
                D_800EAE02[temp_s0] = 1;
                setAnimFrameAsset(arg0, temp_s3, *(s16 *)(gLoadValues + (arg0 * 2)));
            }
            if (*(s32 *)(D_800EAE00 + temp_s0) == 0) {
                D_800EAE00 = 1;
                D_800EAE01[temp_s0] = 0;
                setupRacerSlots(arg0, arg1, 1);
            }
            if (D_800EAE01[temp_s0] != 0) {
                clearSlotTreeFlags(*(u32 *)(gRacerSlotRoots + (arg0 * 0xE8)), 0, 1);
                D_800EAE01[temp_s0] = 0;
            }
            func_800BAFE8(arg0, arg2 & 0xFF, arg3 & 0xFF);
            D_800EAE2C[temp_s0] = arg2;
            D_800EAE2D[temp_s0] = arg3;
            copyMatrix3x3(arg5, &sp10);
            if (gSquashScaleIndex != 0) {
                temp_v0_2 = (f32 *)((gSquashScaleIndex * 4) + gSquashScaleTable);
                sp14 *= *temp_v0_2;
                sp20 *= *temp_v0_2;
                sp2C *= *temp_v0_2;
            }
            temp_v0_3 = temp_s3 - 3;
            switch (temp_v0_3) {
            case 0:
                var_a2_2 = 0.92f;
                scaleMatrix3x3(&sp10, &sp10, var_a2_2);
                break;
            case 11:
            case 12:
                var_a2_2 = 0.86f;
                scaleMatrix3x3(&sp10, &sp10, var_a2_2);
                break;
            case 15:
            case 17:
                var_a2_2 = 0.8f;
                scaleMatrix3x3(&sp10, &sp10, var_a2_2);
                break;
            }
            temp_s4 = arg0 * 0xE8;
            setObjectPosAndGetMatrix(*(s16 *)(gSlotRecords + temp_s4), arg4, &sp10);
            temp_s0_2 = arg0 * 0x3C;
            temp_a0 = (arg1 * 0x15) + (gPlayerColorIds + temp_s3);
            temp_v1 = *temp_a0;
            if (*(s32 *)(D_800EAE30 + temp_s0_2) != temp_v1) {
                *(s32 *)(D_800EAE30 + temp_s0_2) = (s32) temp_v1;
                setSlotEntryValue(*(s16 *)(D_800E8786 + temp_s4), *(s32 *)(gSlotEntryValues + (*temp_a0 * 4)), -1);
            }
            temp_v1_2 = temp_s3 * 4;
            temp_ft0 = *(f32 *)(gRacerFrontScales + temp_v1_2);
            if ((*(f32 *)(D_800EAE34 + temp_s0_2) != temp_ft0) || (*(s32 *)(D_800EAE38 + temp_s0_2) != *(s32 *)(gRacerRearScales + temp_v1_2))) {
                *(f32 *)(D_800EAE34 + temp_s0_2) = temp_ft0;
                *(s32 *)(D_800EAE38 + temp_s0_2) = *(s32 *)(gRacerRearScales + temp_v1_2);
                updateRacerPartTransforms(arg0, arg1);
            }
        }
    }
}
