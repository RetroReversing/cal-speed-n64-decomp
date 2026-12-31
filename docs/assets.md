# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| Indexed LZ texture bank | image | 155 | 29,366,249 bytes | validated | `0x000B1C70` | 0 |
| N64 VADPCM sample | audio | 280 | 5,870,134 bytes | validated | `0x00B8A390` | 1: [initAudioSystem](../src/audio/initAudioSystem.c "[[initAudioSystem]]") |
| Indexed LZ models | 3d model | 15 | 2,877,453 bytes | validated | `0x001B8D90` | 0 |
| Compressed MIDI songs | music sequence | 3 | 119,136 bytes | validated | `0x00D69FC0` | 0 |
| N64 sound-bank controls | audio | 2 | 51,484 bytes | validated | `0x00B82BC0` | 0 |
| Text candidates | strings | 3 | 16,948 bytes | tentative | `0x000A1C24` | 15: [applyWheelContactForce](../src/game/race/applyWheelContactForce.c "[[applyWheelContactForce]]"), [applyWheelTrackContact](../src/game/race/applyWheelTrackContact.c "[[applyWheelTrackContact]]"), [buildNameIdTables](../src/load/buildNameIdTables.c "[[buildNameIdTables]]"), [cancelStaleMenuTimer](../src/game/scene/cancelStaleMenuTimer.c "[[cancelStaleMenuTimer]]"), [dispatchSceneIndex](../src/game/race/dispatchSceneIndex.c "[[dispatchSceneIndex]]"), … |
| I4 · runtime texture | image | 1 | 3,104 bytes | validated | `0x00018978` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| data | 602 | 5,426,883 bytes | 584: [\_DivS32ByF32](../progress/src/_DivS32ByF32.c "[[_DivS32ByF32]]"), `__handleMIDIMsg`, `__handleNextSeqEvent`, [\_\_nextSampleTime](../progress/src/__nextSampleTime.c "[[__nextSampleTime]]"), [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]"), … |
| image | 156 | 5,394,963 bytes | 0 |
| audio | 282 | 3,785,156 bytes | 0 |
| padding | 414 | 889,950 bytes | 63: [advanceEntry](../src/audio/advanceEntry.c "[[advanceEntry]]"), [beginSceneLoad](../src/game/scene/beginSceneLoad.c "[[beginSceneLoad]]"), [buildFrameDisplayList](../src/gfx/dl/buildFrameDisplayList.c "[[buildFrameDisplayList]]"), [createObjectEntryChain](../src/audio/createObjectEntryChain.c "[[createObjectEntryChain]]"), [dispatchSaveSlotStatus](../src/ui/dispatchSaveSlotStatus.c "[[dispatchSaveSlotStatus]]"), … |
| code | 1,423 | 544,772 bytes | 1,084: [DMATransferData](../src/boot/DMATransferData.c "[[DMATransferData]]"), [\_DivS32ByF32](../progress/src/_DivS32ByF32.c "[[_DivS32ByF32]]"), [\_\_alSeqNextDelta](../progress/src/__alSeqNextDelta.c "[[__alSeqNextDelta]]"), `__handleMIDIMsg`, [\_\_handleMetaMsg](../progress/src/__handleMetaMsg.c "[[__handleMetaMsg]]"), … |
| 3d model | 16 | 516,406 bytes | 1: [emitNodeTreeGfx](../src/gfx/dl/emitNodeTreeGfx.c "[[emitNodeTreeGfx]]") |
| archive file | 20 | 140,566 bytes | 0 |
| music sequence | 3 | 39,712 bytes | 0 |
| strings | 3 | 16,948 bytes | 15: [applyWheelContactForce](../src/game/race/applyWheelContactForce.c "[[applyWheelContactForce]]"), [applyWheelTrackContact](../src/game/race/applyWheelTrackContact.c "[[applyWheelTrackContact]]"), [buildNameIdTables](../src/load/buildNameIdTables.c "[[buildNameIdTables]]"), [cancelStaleMenuTimer](../src/game/scene/cancelStaleMenuTimer.c "[[cancelStaleMenuTimer]]"), [dispatchSceneIndex](../src/game/race/dispatchSceneIndex.c "[[dispatchSceneIndex]]"), … |
| unknown | 3 | 8,834 bytes | 0 |
| microcode | 2 | 8,833 bytes | 3: [audioSendFrameTask](../src/audio/audioSendFrameTask.c "[[audioSendFrameTask]]"), [reserveTrackLoadSlots](../src/load/reserveTrackLoadSlots.c "[[reserveTrackLoadSlots]]"), [submitGfxTask](../src/gfx/submitGfxTask.c "[[submitGfxTask]]") |
| rom header | 84 | 4,096 bytes | 0 |
| container | 1 | 96 bytes | 4: [beginLoadSlot](../src/load/beginLoadSlot.c "[[beginLoadSlot]]"), [finishCurrentLoadSlot](../src/load/finishCurrentLoadSlot.c "[[finishCurrentLoadSlot]]"), [loadRequestThread](../src/load/loadRequestThread.c "[[loadRequestThread]]"), [replaceLoadSlot](../src/load/replaceLoadSlot.c "[[replaceLoadSlot]]") |
| repeated bytes | 1 | 1 bytes | 11: [handleStartMenuInput](../src/ui/handleStartMenuInput.c "[[handleStartMenuInput]]"), [initPendingPlayerNames](../src/ui/initPendingPlayerNames.c "[[initPendingPlayerNames]]"), [initSlotFlags](../src/game/race/initSlotFlags.c "[[initSlotFlags]]"), [layoutPlayerActor](../src/ui/layoutPlayerActor.c "[[layoutPlayerActor]]"), [menuUpdatePlayerSelect](../src/ui/menuUpdatePlayerSelect.c "[[menuUpdatePlayerSelect]]"), … |
