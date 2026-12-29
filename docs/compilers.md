# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1,346: [main](../src/boot/main.c "[[main]]"), [bootThreadEntry](../src/boot/bootThreadEntry.c "[[bootThreadEntry]]"), [mainInit](../src/boot/mainInit.c "[[mainInit]]"), [DMATransferData](../src/boot/DMATransferData.c "[[DMATransferData]]"), [scInit](../src/libultra/scInit.c "[[scInit]]"), … | 1,250 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O3 -funsigned-char` | 24: [guPerspective](../progress/src/guPerspective.c "[[guPerspective]]"), [osPfsReadWriteFile](../progress/src/osPfsReadWriteFile.c "[[osPfsReadWriteFile]]"), [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]"), [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]"), [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]"), … | 24 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 8: [acquireGlobalLock](../progress/src/acquireGlobalLock.c "[[acquireGlobalLock]]"), [pfsLock](../progress/src/pfsLock.c "[[pfsLock]]"), [initSaveModeDefaults](../src/save/initSaveModeDefaults.c "[[initSaveModeDefaults]]"), [actorStepAnimGroup](../src/game/race/actorStepAnimGroup.c "[[actorStepAnimGroup]]"), [updateRacerEffects](../src/game/race/updateRacerEffects.c "[[updateRacerEffects]]"), … | 8 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 6: [sfxLookupLevels](../src/audio/sfx/sfxLookupLevels.c "[[sfxLookupLevels]]"), [sprintfFormatAlt](../src/ui/sprintfFormatAlt.c "[[sprintfFormatAlt]]"), [clearRacerSubEntry](../src/math/clearRacerSubEntry.c "[[clearRacerSubEntry]]"), [findFreeLoadSlot](../src/load/findFreeLoadSlot.c "[[findFreeLoadSlot]]"), [loadIndexedColor](../src/game/race/loadIndexedColor.c "[[loadIndexedColor]]"), … | 6 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g3` | 2: [initPiAccessQueue](../src/libultra/pi/initPiAccessQueue.c "[[initPiAccessQueue]]"), [initRacerGroupSlots](../src/ui/initRacerGroupSlots.c "[[initRacerGroupSlots]]") | 2 |
| SN64 GCC 2.7.2 (0004) | `-G8 -mips2 -O2` | 2: [pushSoundCommand](../src/audio/pushSoundCommand.c "[[pushSoundCommand]]"), [enqueueMessage](../src/game/msg/enqueueMessage.c "[[enqueueMessage]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 1: [sqrtf](../progress/src/sqrtf.c "[[sqrtf]]") | 1 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1: [setSaveSlotByte](../src/save/setSaveSlotByte.c "[[setSaveSlotByte]]") | 1 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 1: [resetRacerRecord](../src/game/race/resetRacerRecord.c "[[resetRacerRecord]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-strength-reduce` | 1: [resetSlotEntries](../src/game/race/resetSlotEntries.c "[[resetSlotEntries]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-builtin` | 1: [compareAssetName](../src/load/compareAssetName.c "[[compareAssetName]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| GCC 2.8.1 + SN ASN64 2.56 -G0 | $gp-relative |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001) -G0 | $gp-relative |
