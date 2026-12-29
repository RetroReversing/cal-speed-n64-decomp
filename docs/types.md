# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

| Class | Virtual table | Base class | Virtual functions | Fields seen | At least | Methods |
| --- | --- | --- | --- | --- | --- | --- |
| `D_800DBE88` | `0x800DBE88` |  | 12 | 0 | 4 bytes | 12: [spawnSurfaceSoundObject](../src/audio/sfx/spawnSurfaceSoundObject.c "[[spawnSurfaceSoundObject]]"), [initSurfaceSoundEntry](../src/audio/sfx/initSurfaceSoundEntry.c "[[initSurfaceSoundEntry]]"), [spawnSurfaceSoundObjectAlt3](../src/audio/sfx/spawnSurfaceSoundObjectAlt3.c "[[spawnSurfaceSoundObjectAlt3]]"), [initAnimSoundEffectAlt](../src/audio/sfx/initAnimSoundEffectAlt.c "[[initAnimSoundEffectAlt]]"), [initAnimSoundEffect](../src/audio/sfx/initAnimSoundEffect.c "[[initAnimSoundEffect]]"), … |

```c
class D_800DBE88: vtable at 0x800DBE88, 12 virtual functions from +0x0
size: at least 0x4 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x00: vtable pointer

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0x0): spawnSurfaceSoundObject, new
  1 (+0x4): initSurfaceSoundEntry, new
  2 (+0x8): spawnSurfaceSoundObjectAlt3, new
  3 (+0xC): initAnimSoundEffectAlt, new
  4 (+0x10): initAnimSoundEffect, new
  5 (+0x14): spawnSurfaceRecord, new
  6 (+0x18): spawnSurfaceSoundObjectAlt2, new
  7 (+0x1C): spawnSurfaceSoundObjectAlt, new
  8 (+0x20): initSurfaceSoundEffect, new
  9 (+0x24): initSoundEntry, new
  10 (+0x28): noopTableCallbackAlt, new
  11 (+0x2C): noopPointerCallback, new
```

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_nextMenuState` | 2 | 4 bytes | 0 | 39: [updatePakSaveSlots](../src/code_8005C718/updatePakSaveSlots.c "[[updatePakSaveSlots]]"), [buildPakFileMenu](../src/ui/buildPakFileMenu.c "[[buildPakFileMenu]]"), [menuHandleCursorButtons](../src/ui/menuHandleCursorButtons.c "[[menuHandleCursorButtons]]"), [menuHandleInput](../src/ui/menuHandleInput.c "[[menuHandleInput]]"), [updateMenuArrowActor](../src/ui/updateMenuArrowActor.c "[[updateMenuArrowActor]]"), … |
| `S_gRacerRecords` | 82 | 712 bytes | 1 | 37: [updateRacerColorZones](../src/code_80078860/updateRacerColorZones.c "[[updateRacerColorZones]]"), [initRacerGroupSlots](../src/ui/initRacerGroupSlots.c "[[initRacerGroupSlots]]"), [updateRacerTransform](../src/code_8007AE1C_045044/updateRacerTransform.c "[[updateRacerTransform]]"), [updateRacerSlots](../src/ui/updateRacerSlots.c "[[updateRacerSlots]]"), [syncSlotPositions](../src/ui/syncSlotPositions.c "[[syncSlotPositions]]"), … |
| `S_gRacerStates` | 145 | 2,228 bytes | 1 | 30: [updateProximityScale](../src/ui/updateProximityScale.c "[[updateProximityScale]]"), [updateRacerTransform](../src/code_8007AE1C_045044/updateRacerTransform.c "[[updateRacerTransform]]"), [updatePlayerEngineSounds](../src/code_8007AE1C_046BF8/updatePlayerEngineSounds.c "[[updatePlayerEngineSounds]]"), [updateRacerSensorSounds](../src/audio/sfx/updateRacerSensorSounds.c "[[updateRacerSensorSounds]]"), [updateImpactSensor](../src/math/updateImpactSensor.c "[[updateImpactSensor]]"), … |
| `S_gPendingSaveRecData` | 50 | 1,339 bytes | 0 | 27: [flushSaveSlots](../src/save/flushSaveSlots.c "[[flushSaveSlots]]"), [fillSaveRoster](../src/save/fillSaveRoster.c "[[fillSaveRoster]]"), [initSaveModeDefaults](../src/save/initSaveModeDefaults.c "[[initSaveModeDefaults]]"), [updateColorIndexFromLookup](../src/ui/updateColorIndexFromLookup.c "[[updateColorIndexFromLookup]]"), [recordRaceResultsToSave](../src/save/recordRaceResultsToSave.c "[[recordRaceResultsToSave]]"), … |
| `S_gLeadRows` | 28 | 49 bytes | 1 | 27: [updateRacerSlots](../src/ui/updateRacerSlots.c "[[updateRacerSlots]]"), [stopPlayerSounds](../src/audio/sfx/stopPlayerSounds.c "[[stopPlayerSounds]]"), [updatePlayerEngineSounds](../src/code_8007AE1C_046BF8/updatePlayerEngineSounds.c "[[updatePlayerEngineSounds]]"), [updateRacerSensorSounds](../src/audio/sfx/updateRacerSensorSounds.c "[[updateRacerSensorSounds]]"), [updatePlayerSoundSlots](../src/audio/updatePlayerSoundSlots.c "[[updatePlayerSoundSlots]]"), … |
| `S_resetRacerScaleState_arg0` | 124 | 2,218 bytes | 0 | 21: [resetRacerScaleState](../src/math/resetRacerScaleState.c "[[resetRacerScaleState]]"), [updateAxleDriveSplit](../src/game/race/updateAxleDriveSplit.c "[[updateAxleDriveSplit]]"), [updateWheelSlip](../src/game/race/updateWheelSlip.c "[[updateWheelSlip]]"), [updateAutoGearbox](../src/game/race/updateAutoGearbox.c "[[updateAutoGearbox]]"), [updateGearRatios](../src/game/race/updateGearRatios.c "[[updateGearRatios]]"), … |
| `S___seqpVoiceHandler_arg0` | 26 | 136 bytes | 0 | 17: `__seqpVoiceHandler`, `__postNextSeqEvent`, `__handleNextSeqEvent`, `__handleMIDIMsg`, [mapVoice](../progress/src/mapVoice.c "[[mapVoice]]"), … |
| `S_racerBodies` | 3 | 12 bytes | 0 | 17: [setupMenuView](../src/ui/setupMenuView.c "[[setupMenuView]]"), [updateCareerSelectScreen](../progress/src/updateCareerSelectScreen.c "[[updateCareerSelectScreen]]"), [updateTrackPreviewScreen](../src/ui/updateTrackPreviewScreen.c "[[updateTrackPreviewScreen]]"), [updateRewardShowcase](../src/code_80086C40_05157C/updateRewardShowcase.c "[[updateRewardShowcase]]"), [initRacerEffectGroups](../src/gfx/initRacerEffectGroups.c "[[initRacerEffectGroups]]"), … |
| `S_buildDirBasis_arg1` | 12 | 48 bytes | 0 | 16: [updateAnimObject](../src/game/scene/updateAnimObject.c "[[updateAnimObject]]"), [updateSpinnerActor](../src/ui/updateSpinnerActor.c "[[updateSpinnerActor]]"), [syncSlotPositions](../src/ui/syncSlotPositions.c "[[syncSlotPositions]]"), [buildDirBasis](../src/math/buildDirBasis.c "[[buildDirBasis]]"), [subtractNodeChainOffsets](../src/game/race/subtractNodeChainOffsets.c "[[subtractNodeChainOffsets]]"), … |
| `S_gTrackStartIndex` | 2 | 48 bytes | 0 | 15: [updateRacePlacements](../src/code_8007AE1C_048E34/updateRacePlacements.c "[[updateRacePlacements]]"), [updateRacerTrackProgress](../src/game/race/updateRacerTrackProgress.c "[[updateRacerTrackProgress]]"), [findTrackDistance](../src/game/race/findTrackDistance.c "[[findTrackDistance]]"), [advanceTrackPosition](../src/game/race/advanceTrackPosition.c "[[advanceTrackPosition]]"), [countPointsToTarget](../src/game/race/countPointsToTarget.c "[[countPointsToTarget]]"), … |
| `S_gTrackHeader` | 2 | 9 bytes | 0 | 15: [updateRacePlacements](../src/code_8007AE1C_048E34/updateRacePlacements.c "[[updateRacePlacements]]"), [updateRacerTrackProgress](../src/game/race/updateRacerTrackProgress.c "[[updateRacerTrackProgress]]"), [findNearestRawTrackPoint](../src/game/race/findNearestRawTrackPoint.c "[[findNearestRawTrackPoint]]"), [findTrackDistance](../src/game/race/findTrackDistance.c "[[findTrackDistance]]"), [advanceTrackPosition](../src/game/race/advanceTrackPosition.c "[[advanceTrackPosition]]"), … |
| `S_gSaveSlotBuffers` | 44 | 2,773 bytes | 2 | 14: [initDisplayConfig](../src/boot/initDisplayConfig.c "[[initDisplayConfig]]"), [buildFrameDisplayList](../src/gfx/dl/buildFrameDisplayList.c "[[buildFrameDisplayList]]"), [loadSaveSlotIntoBuffers](../src/save/loadSaveSlotIntoBuffers.c "[[loadSaveSlotIntoBuffers]]"), [writeSettingsToSaveSlot](../src/save/writeSettingsToSaveSlot.c "[[writeSettingsToSaveSlot]]"), [initSaveSlotDefaults](../src/save/initSaveSlotDefaults.c "[[initSaveSlotDefaults]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 12: [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]"), [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]"), [osSetThreadPri](../src/libultra/osSetThreadPri.c "[[osSetThreadPri]]"), [osStartThread](../src/libultra/osStartThread.c "[[osStartThread]]"), … |
| `S_getSeqCurrentTime_arg0` | 16 | 56 bytes | 0 | 12: [getSeqCurrentTime](../progress/src/getSeqCurrentTime.c "[[getSeqCurrentTime]]"), [restoreSeqLoopState](../progress/src/restoreSeqLoopState.c "[[restoreSeqLoopState]]"), `__seqpVoiceHandler`, `__handleMIDIMsg`, `func_80007258`, … |
| `S_gSceneNodePool` | 21 | 56 bytes | 0 | 11: [updateSlotEntry](../src/game/race/updateSlotEntry.c "[[updateSlotEntry]]"), [updateRacerSlotPose](../src/game/race/updateRacerSlotPose.c "[[updateRacerSlotPose]]"), [updateNearestObjectFlags](../src/code_800B5150/updateNearestObjectFlags.c "[[updateNearestObjectFlags]]"), [emitBoxCorners](../src/gfx/emitBoxCorners.c "[[emitBoxCorners]]"), [allocSlot](../src/game/race/allocSlot.c "[[allocSlot]]"), … |
| `S_D_8015B420` | 19 | 76 bytes | 0 | 11: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]"), [allocParam](../progress/src/allocParam.c "[[allocParam]]"), [freeParamNode](../progress/src/freeParamNode.c "[[freeParamNode]]"), [\_collectPVoices](../progress/src/_collectPVoices.c "[[_collectPVoices]]"), … |
| `S_registerSlotTables_arg0` | 14 | 830 bytes | 3 | 11: [findTrackedObject](../src/audio/findTrackedObject.c "[[findTrackedObject]]"), [registerSlotTables](../src/load/registerSlotTables.c "[[registerSlotTables]]"), [relocateLoadSlot](../src/load/relocateLoadSlot.c "[[relocateLoadSlot]]"), [advanceTrackLoadStages](../src/load/advanceTrackLoadStages.c "[[advanceTrackLoadStages]]"), [resetSlotTables](../src/code_80086C40_06B0B0/resetSlotTables.c "[[resetSlotTables]]"), … |
| `S_pakFileStates` | 9 | 102 bytes | 0 | 11: [osPfsAllocateFile](../progress/src/osPfsAllocateFile.c "[[osPfsAllocateFile]]"), [\_\_osPfsDeclearPage](../progress/src/__osPfsDeclearPage.c "[[__osPfsDeclearPage]]"), [\_\_osClearPage](../progress/src/__osClearPage.c "[[__osClearPage]]"), [osPfsDeleteFile](../progress/src/osPfsDeleteFile.c "[[osPfsDeleteFile]]"), [\_\_osPfsReleasePages](../progress/src/__osPfsReleasePages.c "[[__osPfsReleasePages]]"), … |
| `S_timeToSamples_arg0` | 5 | 72 bytes | 0 | 11: [timeToSamples](../progress/src/timeToSamples.c "[[timeToSamples]]"), `alSynFreeVoice`, [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]"), [\_allocatePVoice](../progress/src/_allocatePVoice.c "[[_allocatePVoice]]"), [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]"), … |
| `S_gLoadSlots` | 5 | 12 bytes | 0 | 11: [updateSlotDisplayList](../src/gfx/dl/updateSlotDisplayList.c "[[updateSlotDisplayList]]"), [findSlotById](../src/load/findSlotById.c "[[findSlotById]]"), [finishCurrentLoadSlot](../src/load/finishCurrentLoadSlot.c "[[finishCurrentLoadSlot]]"), [beginLoadSlot](../src/load/beginLoadSlot.c "[[beginLoadSlot]]"), [replaceLoadSlot](../src/load/replaceLoadSlot.c "[[replaceLoadSlot]]"), … |
| `S_screenMode` | 2 | 31 bytes | 0 | 11: [updateScreen](../src/ui/updateScreen.c "[[updateScreen]]"), [handleStartMenuInput](../src/ui/handleStartMenuInput.c "[[handleStartMenuInput]]"), [updateListMenu](../src/ui/updateListMenu.c "[[updateListMenu]]"), [updateMenuCarousel](../src/code_80069E10_03978C/updateMenuCarousel.c "[[updateMenuCarousel]]"), [menuUpdatePlayerSelect](../src/ui/menuUpdatePlayerSelect.c "[[menuUpdatePlayerSelect]]"), … |
| `S_D_800954D1` | 2 | 31 bytes | 0 | 11: [handleStartMenuInput](../src/ui/handleStartMenuInput.c "[[handleStartMenuInput]]"), [layoutPlayerActor](../src/ui/layoutPlayerActor.c "[[layoutPlayerActor]]"), [menuUpdatePlayerSelect](../src/ui/menuUpdatePlayerSelect.c "[[menuUpdatePlayerSelect]]"), [updateMainMenu](../src/ui/updateMainMenu.c "[[updateMainMenu]]"), [initPendingPlayerNames](../src/ui/initPendingPlayerNames.c "[[initPendingPlayerNames]]"), … |
| `S_gfxDLBuffers` | 14 | 56 bytes | 0 | 10: [gfxStartFrame](../src/gfx/gfxStartFrame.c "[[gfxStartFrame]]"), [endGfxDisplayList](../src/gfx/dl/endGfxDisplayList.c "[[endGfxDisplayList]]"), [rdpSetRenderMode](../src/code_80053710/rdpSetRenderMode.c "[[rdpSetRenderMode]]"), [rdpEnableModes](../src/gfx/dl/rdpEnableModes.c "[[rdpEnableModes]]"), [rdpDisableModes](../src/gfx/dl/rdpDisableModes.c "[[rdpDisableModes]]"), … |
| `S_D_8001AFD0` | 11 | 48 bytes | 0 | 10: [readViCounter](../src/libultra/vi/readViCounter.c "[[readViCounter]]"), [readViCurrCounter](../src/libultra/vi/readViCurrCounter.c "[[readViCurrCounter]]"), [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../src/libultra/vi/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../src/libultra/vi/osViSetMode.c "[[osViSetMode]]"), … |
| `S_scEventLoop_arg0` | 9 | 644 bytes | 0 | 10: [scEventLoop](../src/libultra/scEventLoop.c "[[scEventLoop]]"), [scMainLoop](../src/libultra/scMainLoop.c "[[scMainLoop]]"), [scHandleTaskDone](../src/libultra/scHandleTaskDone.c "[[scHandleTaskDone]]"), [\_\_scHandleRDP](../src/libultra/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scTaskReady](../src/libultra/__scTaskReady.c "[[__scTaskReady]]"), … |
| `S_alSndpNew_arg0` | 9 | 80 bytes | 0 | 10: `alSndpNew`, `alSndpAllocate`, `func_80008070`, `alSndpPlay`, `alSndpStop`, … |
| `S_gTrackPathHeaders` | 2 | 8 bytes | 0 | 10: [setRacerTargetFromPoint](../src/game/race/setRacerTargetFromPoint.c "[[setRacerTargetFromPoint]]"), [findNearestPathPoint](../src/game/race/findNearestPathPoint.c "[[findNearestPathPoint]]"), [advanceTrackPosition](../src/game/race/advanceTrackPosition.c "[[advanceTrackPosition]]"), [countPointsToTarget](../src/game/race/countPointsToTarget.c "[[countPointsToTarget]]"), [findSlotTrackLink](../src/game/race/findSlotTrackLink.c "[[findSlotTrackLink]]"), … |
| `S_gConeRecords` | 25 | 84 bytes | 0 | 9: [updatePakSaveSlots](../src/code_8005C718/updatePakSaveSlots.c "[[updatePakSaveSlots]]"), [updateZoneBlend](../src/game/race/updateZoneBlend.c "[[updateZoneBlend]]"), [emitViewDisplayList](../src/code_800CD8E4/emitViewDisplayList.c "[[emitViewDisplayList]]"), [initConeRecord](../src/game/race/initConeRecord.c "[[initConeRecord]]"), [setConeRecord](../src/game/race/setConeRecord.c "[[setConeRecord]]"), … |
| `S_D_8016D1E8` | 22 | 2,154 bytes | 0 | 9: [initRacerColorZones](../src/code_80078860/initRacerColorZones.c "[[initRacerColorZones]]"), [updateRacerColorZones](../src/code_80078860/updateRacerColorZones.c "[[updateRacerColorZones]]"), [applyPushOffset](../src/ui/applyPushOffset.c "[[applyPushOffset]]"), [updateWheelSuspension](../src/game/race/updateWheelSuspension.c "[[updateWheelSuspension]]"), [transformVecDelta](../src/math/transformVecDelta.c "[[transformVecDelta]]"), … |
| `S_gPathRecords` | 12 | 42 bytes | 0 | 9: [updateRacerSpeed](../src/game/race/updateRacerSpeed.c "[[updateRacerSpeed]]"), [advanceRacerSegment](../src/game/race/advanceRacerSegment.c "[[advanceRacerSegment]]"), [latchRecordTime](../src/game/race/latchRecordTime.c "[[latchRecordTime]]"), [computeTrackPosition](../src/game/race/computeTrackPosition.c "[[computeTrackPosition]]"), [updateTargetSpeed](../src/game/race/updateTargetSpeed.c "[[updateTargetSpeed]]"), … |
| `S___osContPifRam` | 8 | 64 bytes | 2 | 9: [\_\_osPfsRequestOneChannel](../progress/src/__osPfsRequestOneChannel.c "[[__osPfsRequestOneChannel]]"), [\_\_osPfsGetOneChannelData](../progress/src/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]"), [pfsReadEntryStatus](../progress/src/pfsReadEntryStatus.c "[[pfsReadEntryStatus]]"), [pfsReadPageState](../progress/src/pfsReadPageState.c "[[pfsReadPageState]]"), [\_\_osContRamRead](../progress/src/__osContRamRead.c "[[__osContRamRead]]"), … |
| `S_D_800E7C70` | 8 | 28 bytes | 0 | 9: [expireTimedPlayback](../src/game/race/expireTimedPlayback.c "[[expireTimedPlayback]]"), [startSurfaceSound](../src/audio/sfx/startSurfaceSound.c "[[startSurfaceSound]]"), [stepAnimPlayback](../src/game/race/stepAnimPlayback.c "[[stepAnimPlayback]]"), [initSoundSystem](../src/audio/initSoundSystem.c "[[initSoundSystem]]"), [allocSoundRecord](../src/audio/sfx/allocSoundRecord.c "[[allocSoundRecord]]"), … |
| `S_gTvConfigTable` | 15 | 72 bytes | 0 | 8: [scEventLoop](../src/libultra/scEventLoop.c "[[scEventLoop]]"), [osViSetMode](../src/libultra/vi/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [\_\_osViSwapContext](../progress/src/__osViSwapContext.c "[[__osViSwapContext]]"), [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]"), … |
| `S_spawnObjectTree_arg0` | 15 | 100 bytes | 0 | 8: [spawnSurfaceSoundObject](../src/audio/sfx/spawnSurfaceSoundObject.c "[[spawnSurfaceSoundObject]]"), [spawnSurfaceSoundObjectAlt](../src/audio/sfx/spawnSurfaceSoundObjectAlt.c "[[spawnSurfaceSoundObjectAlt]]"), [spawnSurfaceSoundObjectAlt2](../src/audio/sfx/spawnSurfaceSoundObjectAlt2.c "[[spawnSurfaceSoundObjectAlt2]]"), [spawnSurfaceSoundObjectAlt3](../src/audio/sfx/spawnSurfaceSoundObjectAlt3.c "[[spawnSurfaceSoundObjectAlt3]]"), [spawnSurfaceRecord](../src/audio/sfx/spawnSurfaceRecord.c "[[spawnSurfaceRecord]]"), … |
| `S_gRacerSlotRoots` | 14 | 232 bytes | 0 | 8: [setupRacerSlotParts](../src/code_800B5150/setupRacerSlotParts.c "[[setupRacerSlotParts]]"), [setupRacerSlots](../src/game/race/setupRacerSlots.c "[[setupRacerSlots]]"), [setRacerSlotState](../src/game/race/setRacerSlotState.c "[[setRacerSlotState]]"), [updateRacerDisplay](../src/code_800B5150/updateRacerDisplay.c "[[updateRacerDisplay]]"), [updateRacerSlotTree](../src/game/race/updateRacerSlotTree.c "[[updateRacerSlotTree]]"), … |
| `S_osPfsChecker_arg0` | 13 | 102 bytes | 0 | 8: [osPfsChecker](../progress/src/osPfsChecker.c "[[osPfsChecker]]"), [pfsInitInodeCache](../progress/src/pfsInitInodeCache.c "[[pfsInitInodeCache]]"), [pfsCheckInodePage](../progress/src/pfsCheckInodePage.c "[[pfsCheckInodePage]]"), [osPfsInitPak](../progress/src/osPfsInitPak.c "[[osPfsInitPak]]"), [osPfsRepairId](../progress/src/osPfsRepairId.c "[[osPfsRepairId]]"), … |
| `S_alSeqNew_arg0` | 8 | 28 bytes | 0 | 8: [alSeqNew](../progress/src/alSeqNew.c "[[alSeqNew]]"), [alSeqNextEvent](../progress/src/alSeqNextEvent.c "[[alSeqNextEvent]]"), [\_\_alSeqNextDelta](../progress/src/__alSeqNextDelta.c "[[__alSeqNextDelta]]"), `alSeqNewMarker`, [seqReadByte](../progress/src/seqReadByte.c "[[seqReadByte]]"), … |
| `S_gTrackSegmentCount` | 4 | 84 bytes | 0 | 8: [updateRacerTrackProgress](../src/game/race/updateRacerTrackProgress.c "[[updateRacerTrackProgress]]"), [resetSlotTables](../src/code_80086C40_06B0B0/resetSlotTables.c "[[resetSlotTables]]"), [buildSegmentLinks](../src/game/race/buildSegmentLinks.c "[[buildSegmentLinks]]"), [getNextTrackSegment](../src/game/race/getNextTrackSegment.c "[[getNextTrackSegment]]"), [getPrevTrackSegment](../src/game/race/getPrevTrackSegment.c "[[getPrevTrackSegment]]"), … |
| `S_probeTrackSegment_arg0` | 3 | 24 bytes | 0 | 8: [probeTrackSegment](../src/game/race/probeTrackSegment.c "[[probeTrackSegment]]"), [findTrackSurface](../src/game/race/findTrackSurface.c "[[findTrackSurface]]"), [snapToTrackSurface](../src/game/race/snapToTrackSurface.c "[[snapToTrackSurface]]"), [findVertexInBox](../src/game/race/findVertexInBox.c "[[findVertexInBox]]"), [applyWheelTrackContact](../src/game/race/applyWheelTrackContact.c "[[applyWheelTrackContact]]"), … |
| `S_gAnimAssetIds` | 3 | 90 bytes | 0 | 8: [refreshObjectAnimations](../src/game/race/refreshObjectAnimations.c "[[refreshObjectAnimations]]"), [stepAnimPlayback](../src/game/race/stepAnimPlayback.c "[[stepAnimPlayback]]"), [buildNameIdTables](../src/load/buildNameIdTables.c "[[buildNameIdTables]]"), [setAnimFrameAsset](../src/load/setAnimFrameAsset.c "[[setAnimFrameAsset]]"), [setupRacerSlotParts](../src/code_800B5150/setupRacerSlotParts.c "[[setupRacerSlotParts]]"), … |
| `S_applyPushOffset_arg0` | 34 | 4,338 bytes | 0 | 7: [applyPushOffset](../src/ui/applyPushOffset.c "[[applyPushOffset]]"), [checkCarColorFlags](../src/code_8007AE1C_0447DC/checkCarColorFlags.c "[[checkCarColorFlags]]"), [repelCarFromZone](../src/math/repelCarFromZone.c "[[repelCarFromZone]]"), [checkCarCollisions](../src/math/checkCarCollisions.c "[[checkCarCollisions]]"), [isPointInBounds](../src/math/isPointInBounds.c "[[isPointInBounds]]"), … |
| `S_setActorStateAsset_arg0` | 24 | 64 bytes | 0 | 7: [setActorStateAsset](../src/game/scene/setActorStateAsset.c "[[setActorStateAsset]]"), [freeActor](../src/game/scene/freeActor.c "[[freeActor]]"), [freeFinishedActors](../src/game/scene/freeFinishedActors.c "[[freeFinishedActors]]"), [resetActorAsset](../src/game/scene/resetActorAsset.c "[[resetActorAsset]]"), [spawnActor](../src/game/scene/spawnActor.c "[[spawnActor]]"), … |
| `S_gDisplayEntries` | 15 | 32 bytes | 0 | 7: [drawSpriteTiles](../src/gfx/dl/drawSpriteTiles.c "[[drawSpriteTiles]]"), [emitSceneDisplayList](../src/gfx/dl/emitSceneDisplayList.c "[[emitSceneDisplayList]]"), [setDisplayEntryTransform](../src/game/scene/setDisplayEntryTransform.c "[[setDisplayEntryTransform]]"), [setDisplayEntryRect](../src/game/scene/setDisplayEntryRect.c "[[setDisplayEntryRect]]"), [setDisplayEntryState](../src/game/scene/setDisplayEntryState.c "[[setDisplayEntryState]]"), … |
| `S_updateWheelSlip_ret` | 14 | 224 bytes | 0 | 7: [updateWheelSlip](../src/game/race/updateWheelSlip.c "[[updateWheelSlip]]"), [updateAutoGearbox](../src/game/race/updateAutoGearbox.c "[[updateAutoGearbox]]"), [updateGearRatios](../src/game/race/updateGearRatios.c "[[updateGearRatios]]"), [initGear](../src/game/race/initGear.c "[[initGear]]"), [shiftUp](../src/game/race/shiftUp.c "[[shiftUp]]"), … |
| `S_scHandleRdpTask_arg1` | 9 | 112 bytes | 0 | 7: [scHandleTaskDone](../src/libultra/scHandleTaskDone.c "[[scHandleTaskDone]]"), [\_\_scHandleRDP](../src/libultra/__scHandleRDP.c "[[__scHandleRDP]]"), [scHandleRdpTask](../src/libultra/scHandleRdpTask.c "[[scHandleRdpTask]]"), [scHandleMessage](../src/libultra/scHandleMessage.c "[[scHandleMessage]]"), [scStartTasks](../src/libultra/scStartTasks.c "[[scStartTasks]]"), … |
| `S___initFromBank_ret` | 9 | 16 bytes | 0 | 7: `__seqpVoiceHandler`, `__handleMIDIMsg`, [lookupSoundQuick](../progress/src/lookupSoundQuick.c "[[lookupSoundQuick]]"), `func_80007258`, `func_800072E4`, … |
| `S_setRecordField6_arg0` | 9 | 28 bytes | 0 | 7: [initRacerEffectGroups](../src/gfx/initRacerEffectGroups.c "[[initRacerEffectGroups]]"), [updateRacerEffectGroups](../src/gfx/updateRacerEffectGroups.c "[[updateRacerEffectGroups]]"), [setRecordField6](../src/game/race/setRecordField6.c "[[setRecordField6]]"), [setRecordFlagBit15](../src/game/race/setRecordFlagBit15.c "[[setRecordFlagBit15]]"), [clearRecordFlagBit15](../src/game/race/clearRecordFlagBit15.c "[[clearRecordFlagBit15]]"), … |
| `S_findNearestTrackPoint_arg2` | 6 | 12 bytes | 0 | 7: [updateRacerTrackLateral](../src/game/race/updateRacerTrackLateral.c "[[updateRacerTrackLateral]]"), [updateRacerTrackProgress](../src/game/race/updateRacerTrackProgress.c "[[updateRacerTrackProgress]]"), [findSlotCrossing](../src/game/race/findSlotCrossing.c "[[findSlotCrossing]]"), [findNearestTrackPoint](../src/game/race/findNearestTrackPoint.c "[[findNearestTrackPoint]]"), [resetCarToTrackStart](../src/game/race/resetCarToTrackStart.c "[[resetCarToTrackStart]]"), … |
| `S_gSfxVoiceIds_0` | 2 | 32 bytes | 0 | 7: [stopAllSfx](../src/audio/sfx/stopAllSfx.c "[[stopAllSfx]]"), [stopSfxById](../src/audio/sfx/stopSfxById.c "[[stopSfxById]]"), [startSfxVoice](../src/audio/sfx/startSfxVoice.c "[[startSfxVoice]]"), [playSoundEffect](../src/audio/sfx/playSoundEffect.c "[[playSoundEffect]]"), [playSfxWithPitch](../src/audio/sfx/playSfxWithPitch.c "[[playSfxWithPitch]]"), … |
| `S_gVoiceSoundBase` | 2 | 8 bytes | 0 | 7: [resetSlotState](../src/audio/sfx/resetSlotState.c "[[resetSlotState]]"), [stopVoiceSlots](../src/audio/sfx/stopVoiceSlots.c "[[stopVoiceSlots]]"), [setVoiceSoundBase](../src/audio/sfx/setVoiceSoundBase.c "[[setVoiceSoundBase]]"), [startSfxEvent](../src/audio/sfx/startSfxEvent.c "[[startSfxEvent]]"), [updateSfxVoiceMix](../src/audio/sfx/updateSfxVoiceMix.c "[[updateSfxVoiceMix]]"), … |
| `S_gLapCount` | 2 | 2 bytes | 0 | 7: [drawActiveMenuPage](../src/code_80069E10_03978C/drawActiveMenuPage.c "[[drawActiveMenuPage]]"), [resetRaceLapState](../src/game/race/resetRaceLapState.c "[[resetRaceLapState]]"), [updateRacerCheckpoint](../src/game/race/updateRacerCheckpoint.c "[[updateRacerCheckpoint]]"), [computeRaceTimeLimit](../src/game/race/computeRaceTimeLimit.c "[[computeRaceTimeLimit]]"), [resetGameFlags](../src/game/race/resetGameFlags.c "[[resetGameFlags]]"), … |
| `S_gTintPalette` | 2 | 88 bytes | 0 | 7: [updateRacerColorZones](../src/code_80078860/updateRacerColorZones.c "[[updateRacerColorZones]]"), [updateCharTintInput](../src/ui/updateCharTintInput.c "[[updateCharTintInput]]"), [updateActorPlayerTint](../src/ui/updateActorPlayerTint.c "[[updateActorPlayerTint]]"), [updatePlayerHudTints](../src/game/race/updatePlayerHudTints.c "[[updatePlayerHudTints]]"), [initLookupTables](../src/audio/initLookupTables.c "[[initLookupTables]]"), … |
| `S_gSlotIndex` | 2 | 44 bytes | 0 | 7: [updateRacerCheckpoint](../src/game/race/updateRacerCheckpoint.c "[[updateRacerCheckpoint]]"), [computeRaceTimeLimit](../src/game/race/computeRaceTimeLimit.c "[[computeRaceTimeLimit]]"), [updateRaceStartState](../src/code_80086C40_05CCC8/updateRaceStartState.c "[[updateRaceStartState]]"), [resetRacerRecord](../src/game/race/resetRacerRecord.c "[[resetRacerRecord]]"), [resetSlotTables](../src/code_80086C40_06B0B0/resetSlotTables.c "[[resetSlotTables]]"), … |
| `S_func_800072E4_arg0` | 14 | 56 bytes | 0 | 6: `__seqpVoiceHandler`, `__handleMIDIMsg`, [mapVoice](../progress/src/mapVoice.c "[[mapVoice]]"), [\_\_unmapVoice](../progress/src/__unmapVoice.c "[[__unmapVoice]]"), `func_800070D4`, … |
| `S_alSynAllocVoice_arg1` | 13 | 48 bytes | 0 | 6: `_handleEvent`, [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]"), [alSynSetFXMix](../progress/src/alSynSetFXMix.c "[[alSynSetFXMix]]"), … |
| `S_D_8016D1C4` | 13 | 318 bytes | 0 | 6: [updateRacerColorZones](../src/code_80078860/updateRacerColorZones.c "[[updateRacerColorZones]]"), [buildTrackPointMatrix](../src/game/race/buildTrackPointMatrix.c "[[buildTrackPointMatrix]]"), [snapToTrackSurface](../src/game/race/snapToTrackSurface.c "[[snapToTrackSurface]]"), [rotateMatrixYSinCos](../src/math/rotateMatrixYSinCos.c "[[rotateMatrixYSinCos]]"), [normalizeVec3](../src/math/normalizeVec3.c "[[normalizeVec3]]"), … |
| `S_gSchedulerState` | 10 | 640 bytes | 0 | 6: [scInit](../src/libultra/scInit.c "[[scInit]]"), [osScAddClient](../src/libultra/osScAddClient.c "[[osScAddClient]]"), [mainThreadLoop](../src/game/mainThreadLoop.c "[[mainThreadLoop]]"), [updateRacerInputState](../src/input/updateRacerInputState.c "[[updateRacerInputState]]"), [updateTimerDigitActor](../src/game/race/updateTimerDigitActor.c "[[updateTimerDigitActor]]"), … |
| `S_gTrackSegmentTable` | 9 | 34 bytes | 0 | 6: [updateRacePlacements](../src/code_8007AE1C_048E34/updateRacePlacements.c "[[updateRacePlacements]]"), [updateRacerCheckpoint](../src/game/race/updateRacerCheckpoint.c "[[updateRacerCheckpoint]]"), [findSlotCrossing](../src/game/race/findSlotCrossing.c "[[findSlotCrossing]]"), [findRawTrackLink](../src/game/race/findRawTrackLink.c "[[findRawTrackLink]]"), [findSlotTrackLink](../src/game/race/findSlotTrackLink.c "[[findSlotTrackLink]]"), … |
| `S_advanceBoundedValue_arg0` | 8 | 24 bytes | 0 | 6: [createObjectEntryChain](../src/audio/createObjectEntryChain.c "[[createObjectEntryChain]]"), [freeEntryChain](../src/audio/freeEntryChain.c "[[freeEntryChain]]"), [advanceBoundedValue](../src/audio/advanceBoundedValue.c "[[advanceBoundedValue]]"), [sampleKeyAnim](../src/code_80053710/sampleKeyAnim.c "[[sampleKeyAnim]]"), [updateAnimObject](../src/game/scene/updateAnimObject.c "[[updateAnimObject]]"), … |
| `S_gEntryTable` | 7 | 28 bytes | 0 | 6: [allocPeakEntry](../src/audio/pool/allocPeakEntry.c "[[allocPeakEntry]]"), [createObjectEntryChain](../src/audio/createObjectEntryChain.c "[[createObjectEntryChain]]"), [freeEntryChain](../src/audio/freeEntryChain.c "[[freeEntryChain]]"), [updateAnimObject](../src/game/scene/updateAnimObject.c "[[updateAnimObject]]"), [advanceEntry](../src/audio/advanceEntry.c "[[advanceEntry]]"), … |
| `S_gNodePool` | 6 | 29 bytes | 0 | 6: [updateFadingNodes](../src/game/race/updateFadingNodes.c "[[updateFadingNodes]]"), [finishMidpointNode](../src/game/race/finishMidpointNode.c "[[finishMidpointNode]]"), [resetNodePool](../src/game/race/resetNodePool.c "[[resetNodePool]]"), [allocTrailNode](../src/game/race/allocTrailNode.c "[[allocTrailNode]]"), [pushActiveNode](../src/game/race/pushActiveNode.c "[[pushActiveNode]]"), … |
| `S_D_801410DC` | 4 | 4 bytes | 0 | 6: [gameThreadMain](../src/game/gameThreadMain.c "[[gameThreadMain]]"), [initSaveSystem](../src/save/initSaveSystem.c "[[initSaveSystem]]"), [updatePakSaveSlots](../src/code_8005C718/updatePakSaveSlots.c "[[updatePakSaveSlots]]"), [refreshSaveSlotMenu](../src/ui/refreshSaveSlotMenu.c "[[refreshSaveSlotMenu]]"), [updateScreen](../src/ui/updateScreen.c "[[updateScreen]]"), … |
| `S_gPakFileIndices` | 2 | 4 bytes | 0 | 6: [buildPakFileMenu](../src/ui/buildPakFileMenu.c "[[buildPakFileMenu]]"), [removePakMenuItem](../src/ui/removePakMenuItem.c "[[removePakMenuItem]]"), [updateMenuNavigation](../src/ui/updateMenuNavigation.c "[[updateMenuNavigation]]"), [menuHandleCursorButtons](../src/ui/menuHandleCursorButtons.c "[[menuHandleCursorButtons]]"), [drawPakFileMenu](../src/ui/drawPakFileMenu.c "[[drawPakFileMenu]]"), … |
| `S_getSeqpState_arg0` | 27 | 136 bytes | 0 | 5: [getSeqpState](../progress/src/getSeqpState.c "[[getSeqpState]]"), `alSeqpNew`, `func_8000767C`, [\_\_nextSampleTime](../progress/src/__nextSampleTime.c "[[__nextSampleTime]]"), [alSynAddPlayer](../progress/src/alSynAddPlayer.c "[[alSynAddPlayer]]") |
| `S_D_80134418` | 25 | 22,816 bytes | 2 | 5: [buildFrameDisplayList](../src/gfx/dl/buildFrameDisplayList.c "[[buildFrameDisplayList]]"), [emitNodeTreeGfx](../src/gfx/dl/emitNodeTreeGfx.c "[[emitNodeTreeGfx]]"), [emitSlotDisplayList](../src/code_800CD8E4/emitSlotDisplayList.c "[[emitSlotDisplayList]]"), [emitViewDisplayList](../src/code_800CD8E4/emitViewDisplayList.c "[[emitViewDisplayList]]"), [emitSceneDisplayList](../src/gfx/dl/emitSceneDisplayList.c "[[emitSceneDisplayList]]") |
| `S_osEPiRawStartDma_arg0` | 18 | 96 bytes | 0 | 5: [osEPiRawStartDma](../progress/src/osEPiRawStartDma.c "[[osEPiRawStartDma]]"), [piReadWord](../progress/src/piReadWord.c "[[piReadWord]]"), [piAccessDevice](../progress/src/piAccessDevice.c "[[piAccessDevice]]"), [\_\_osLeoInterrupt](../progress/src/__osLeoInterrupt.c "[[__osLeoInterrupt]]"), [\_\_osLeoAbnormalResume](../progress/src/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]") |
| `S_D_800EC400` | 16 | 64 bytes | 0 | 5: [guLookAtF](../progress/src/guLookAtF.c "[[guLookAtF]]"), [packRacerMatrix](../src/gfx/dl/packRacerMatrix.c "[[packRacerMatrix]]"), [setYawMatrixFromDir](../src/math/setYawMatrixFromDir.c "[[setYawMatrixFromDir]]"), [emitNodeTreeGfx](../src/gfx/dl/emitNodeTreeGfx.c "[[emitNodeTreeGfx]]"), [emitViewDisplayList](../src/code_800CD8E4/emitViewDisplayList.c "[[emitViewDisplayList]]") |
| `S_gObjectRecords` | 13 | 100 bytes | 0 | 5: [resetTrackTables](../src/game/race/resetTrackTables.c "[[resetTrackTables]]"), [refreshObjectAnimations](../src/game/race/refreshObjectAnimations.c "[[refreshObjectAnimations]]"), [addObjectRecord](../src/game/race/addObjectRecord.c "[[addObjectRecord]]"), [isObjectInRacerRange](../src/game/race/isObjectInRacerRange.c "[[isObjectInRacerRange]]"), [runZoneObjectCallbacks](../src/game/race/runZoneObjectCallbacks.c "[[runZoneObjectCallbacks]]") |
| `S_gDisplayConfig` | 10 | 24 bytes | 0 | 5: [scEventLoop](../src/libultra/scEventLoop.c "[[scEventLoop]]"), [osLeoDiskInit](../progress/src/osLeoDiskInit.c "[[osLeoDiskInit]]"), [initDisplayConfig](../src/boot/initDisplayConfig.c "[[initDisplayConfig]]"), [mainThreadLoop](../src/game/mainThreadLoop.c "[[mainThreadLoop]]"), [buildFrameDisplayList](../src/gfx/dl/buildFrameDisplayList.c "[[buildFrameDisplayList]]") |
| `S_alSndpNew_arg0_40` | 7 | 48 bytes | 0 | 5: `alSndpNew`, `alSndpAllocate`, `func_80008070`, `alSndpPlay`, `func_80008180` |
| `S_gTrackData` | 6 | 44 bytes | 1 | 5: [computeRaceTimeLimit](../src/game/race/computeRaceTimeLimit.c "[[computeRaceTimeLimit]]"), [updatePlayModeState](../src/game/race/updatePlayModeState.c "[[updatePlayModeState]]"), [updateTimerDigitActor](../src/game/race/updateTimerDigitActor.c "[[updateTimerDigitActor]]"), [resetSlotTables](../src/code_80086C40_06B0B0/resetSlotTables.c "[[resetSlotTables]]"), [computeTrackSegmentTimes](../src/code_80086C40_06BB54/computeTrackSegmentTimes.c "[[computeTrackSegmentTimes]]") |
| `S_gTrackMarkerSegment` | 5 | 44 bytes | 0 | 5: [updateRacerCheckpoint](../src/game/race/updateRacerCheckpoint.c "[[updateRacerCheckpoint]]"), [updateRacerTrackProgress](../src/game/race/updateRacerTrackProgress.c "[[updateRacerTrackProgress]]"), [resetSlotTables](../src/code_80086C40_06B0B0/resetSlotTables.c "[[resetSlotTables]]"), [computeTrackSegmentTimes](../src/code_80086C40_06BB54/computeTrackSegmentTimes.c "[[computeTrackSegmentTimes]]"), [updateTrackDistances](../src/game/race/updateTrackDistances.c "[[updateTrackDistances]]") |
| `S_gSoundBankBlock` | 4 | 16 bytes | 0 | 5: [updateRacerColorZones](../src/code_80078860/updateRacerColorZones.c "[[updateRacerColorZones]]"), [initCarObject](../src/game/race/initCarObject.c "[[initCarObject]]"), [loadSoundBankBlock](../src/audio/loadSoundBankBlock.c "[[loadSoundBankBlock]]"), [setupRacerPalette](../src/code_800B5150/setupRacerPalette.c "[[setupRacerPalette]]"), [setupActiveRacers](../src/code_800B5150/setupActiveRacers.c "[[setupActiveRacers]]") |
| `S_gFrameElapsedTicks` | 2 | 8 bytes | 0 | 5: [scEventLoop](../src/libultra/scEventLoop.c "[[scEventLoop]]"), [osLeoDiskInit](../progress/src/osLeoDiskInit.c "[[osLeoDiskInit]]"), [\_\_osLeoInterrupt](../progress/src/__osLeoInterrupt.c "[[__osLeoInterrupt]]"), [\_\_osLeoAbnormalResume](../progress/src/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]"), [updateRacerVisuals](../src/game/race/updateRacerVisuals.c "[[updateRacerVisuals]]") |
| `S_gSfxSlots` | 2 | 4 bytes | 0 | 5: [stopSfxById](../src/audio/sfx/stopSfxById.c "[[stopSfxById]]"), [playSoundEffect](../src/audio/sfx/playSoundEffect.c "[[playSoundEffect]]"), [playSfxWithPitch](../src/audio/sfx/playSfxWithPitch.c "[[playSfxWithPitch]]"), [updateSfxVoiceMix](../src/audio/sfx/updateSfxVoiceMix.c "[[updateSfxVoiceMix]]"), [initAudioSystem](../src/code_80053710/initAudioSystem.c "[[initAudioSystem]]") |
| `S_gSfxGroupActive` | 2 | 8 bytes | 0 | 5: [resetSlotState](../src/audio/sfx/resetSlotState.c "[[resetSlotState]]"), [stopVoiceSlots](../src/audio/sfx/stopVoiceSlots.c "[[stopVoiceSlots]]"), [startSfxEvent](../src/audio/sfx/startSfxEvent.c "[[startSfxEvent]]"), [updateSfxVoiceMix](../src/audio/sfx/updateSfxVoiceMix.c "[[updateSfxVoiceMix]]"), [audioThreadLoop](../src/audio/audioThreadLoop.c "[[audioThreadLoop]]") |
| `S_gPlayerTintModes` | 2 | 8 bytes | 0 | 5: [setupPlayerSelectObjects](../progress/src/setupPlayerSelectObjects.c "[[setupPlayerSelectObjects]]"), [updateCharTintInput](../src/ui/updateCharTintInput.c "[[updateCharTintInput]]"), [updateActorPlayerTint](../src/ui/updateActorPlayerTint.c "[[updateActorPlayerTint]]"), [drawPlayerSetupInfo](../src/code_80086C40_072AD8/drawPlayerSetupInfo.c "[[drawPlayerSetupInfo]]"), [updateCharSelectScreen](../src/ui/updateCharSelectScreen.c "[[updateCharSelectScreen]]") |
| `S_initRacerPhysics_arg0` | 103 | 2,115 bytes | 1 | 4: [initRacerPhysics](../src/code_80086C40_063950/initRacerPhysics.c "[[initRacerPhysics]]"), [updateTurnRate](../src/game/race/updateTurnRate.c "[[updateTurnRate]]"), [copyVec3Pair](../src/math/copyVec3Pair.c "[[copyVec3Pair]]"), [computeMotionCoeffs](../src/game/race/computeMotionCoeffs.c "[[computeMotionCoeffs]]") |
| `S_D_800E6470` | 23 | 92 bytes | 0 | 4: [updateRacerSlot](../src/game/race/updateRacerSlot.c "[[updateRacerSlot]]"), [initRacerTrail](../src/game/race/initRacerTrail.c "[[initRacerTrail]]"), [trackRacerEdge](../src/game/race/trackRacerEdge.c "[[trackRacerEdge]]"), [updateRacerEdgeMarker](../src/game/race/updateRacerEdgeMarker.c "[[updateRacerEdgeMarker]]") |
| `S_gRacerSlots` | 19 | 308 bytes | 0 | 4: [releaseRacerSlotEntries](../src/game/race/releaseRacerSlotEntries.c "[[releaseRacerSlotEntries]]"), [resetRacerSlotEntry](../src/game/race/resetRacerSlotEntry.c "[[resetRacerSlotEntry]]"), [bindRacerSlotCallback](../src/game/race/bindRacerSlotCallback.c "[[bindRacerSlotCallback]]"), [installRacerCallbacks](../src/game/race/installRacerCallbacks.c "[[installRacerCallbacks]]") |
| `S_initSceneSlots_ret` | 14 | 528 bytes | 0 | 4: [updatePlayerHudTints](../src/game/race/updatePlayerHudTints.c "[[updatePlayerHudTints]]"), [drawPlayerSetupInfo](../src/code_80086C40_072AD8/drawPlayerSetupInfo.c "[[drawPlayerSetupInfo]]"), [updatePlayerSetupScreen](../src/ui/updatePlayerSetupScreen.c "[[updatePlayerSetupScreen]]"), [updateCharSelectScreen](../src/ui/updateCharSelectScreen.c "[[updateCharSelectScreen]]") |
| `S_updateRacerSpeed_arg0` | 13 | 2,140 bytes | 0 | 4: [updateRacerSpeed](../src/game/race/updateRacerSpeed.c "[[updateRacerSpeed]]"), [computeTrackPosition](../src/game/race/computeTrackPosition.c "[[computeTrackPosition]]"), [updateSpeedLag](../src/game/race/updateSpeedLag.c "[[updateSpeedLag]]"), [updateRacerSlipFactor](../src/game/race/updateRacerSlipFactor.c "[[updateRacerSlipFactor]]") |
| `S_gTransformMatrix` | 12 | 48 bytes | 0 | 4: [setTransformMatrix](../src/gfx/setTransformMatrix.c "[[setTransformMatrix]]"), [updateRacerTransform](../src/code_8007AE1C_045044/updateRacerTransform.c "[[updateRacerTransform]]"), [aimTransformAt](../src/math/aimTransformAt.c "[[aimTransformAt]]"), [copyTransformNegated](../src/math/copyTransformNegated.c "[[copyTransformNegated]]") |
| `S_packRacerTransform_arg1` | 12 | 48 bytes | 0 | 4: [packRacerTransform](../src/gfx/dl/packRacerTransform.c "[[packRacerTransform]]"), [packRacerMatrix](../src/gfx/dl/packRacerMatrix.c "[[packRacerMatrix]]"), [emitObjectLodDisplayList](../src/gfx/dl/emitObjectLodDisplayList.c "[[emitObjectLodDisplayList]]"), [emitNodeTreeGfx](../src/gfx/dl/emitNodeTreeGfx.c "[[emitNodeTreeGfx]]") |
| `S_freeParamNode_arg0` | 10 | 28 bytes | 0 | 4: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [allocParam](../progress/src/allocParam.c "[[allocParam]]"), [freeParamNode](../progress/src/freeParamNode.c "[[freeParamNode]]"), [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]") |
| `S___osInsertTimer_arg0` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, [\_\_osTimerInterrupt](../progress/src/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../progress/src/__osInsertTimer.c "[[__osInsertTimer]]"), [osSetTimer](../progress/src/osSetTimer.c "[[osSetTimer]]") |
| `S_gSentOverrideColors` | 8 | 8 bytes | 2 | 4: [emitPaletteCmds](../src/gfx/dl/emitPaletteCmds.c "[[emitPaletteCmds]]"), [updateCachedBytes](../src/ui/updateCachedBytes.c "[[updateCachedBytes]]"), [queueOverrideText](../src/ui/queueOverrideText.c "[[queueOverrideText]]"), [setOverrideDefaults](../src/ui/setOverrideDefaults.c "[[setOverrideDefaults]]") |
| `S_sMenuSlots` | 7 | 116 bytes | 0 | 4: [updateMenuCarousel](../src/code_80069E10_03978C/updateMenuCarousel.c "[[updateMenuCarousel]]"), [releaseEntryTable](../src/game/race/releaseEntryTable.c "[[releaseEntryTable]]"), [addMenuSlot](../src/ui/addMenuSlot.c "[[addMenuSlot]]"), [tickMenuAnimations](../src/code_800B5150/tickMenuAnimations.c "[[tickMenuAnimations]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_loadBuffer](../progress/src/_loadBuffer.c "[[_loadBuffer]]"), [\_saveBuffer](../progress/src/_saveBuffer.c "[[_saveBuffer]]") |
| `S_updateTurnRate_ret` | 6 | 152 bytes | 0 | 4: [initRacerPhysics](../src/code_80086C40_063950/initRacerPhysics.c "[[initRacerPhysics]]"), [updateTurnRate](../src/game/race/updateTurnRate.c "[[updateTurnRate]]"), [syncRacerRecords](../src/game/race/syncRacerRecords.c "[[syncRacerRecords]]"), [updateRacerPartTransforms](../src/game/race/updateRacerPartTransforms.c "[[updateRacerPartTransforms]]") |
| `S_gPakDataBlocks` | 5 | 102 bytes | 0 | 4: [pfsReadEntryStatus](../progress/src/pfsReadEntryStatus.c "[[pfsReadEntryStatus]]"), [pfsReadPageState](../progress/src/pfsReadPageState.c "[[pfsReadPageState]]"), [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]"), [updatePakSaveSlots](../src/code_8005C718/updatePakSaveSlots.c "[[updatePakSaveSlots]]") |
| `S_gTrackZones` | 5 | 147 bytes | 0 | 4: [lookupRacerColorValue](../src/ui/lookupRacerColorValue.c "[[lookupRacerColorValue]]"), [updateRacerColorZones](../src/code_80078860/updateRacerColorZones.c "[[updateRacerColorZones]]"), [updateProximityScale](../src/ui/updateProximityScale.c "[[updateProximityScale]]"), [checkCarColorFlags](../src/code_8007AE1C_0447DC/checkCarColorFlags.c "[[checkCarColorFlags]]") |
| `S_alSeqNew_arg1` | 4 | 4 bytes | 0 | 4: [seqReadByte](../progress/src/seqReadByte.c "[[seqReadByte]]"), `func_80005AC8`, `func_80005AF8`, `readVarLen` |
| `S_gLeadSoundSlot` | 4 | 7 bytes | 0 | 4: [clearSoundSlot](../src/audio/sfx/clearSoundSlot.c "[[clearSoundSlot]]"), [updatePlayerEngineSounds](../src/code_8007AE1C_046BF8/updatePlayerEngineSounds.c "[[updatePlayerEngineSounds]]"), [updatePlayerSoundSlots](../src/audio/updatePlayerSoundSlots.c "[[updatePlayerSoundSlots]]"), [clearPlayerSoundSlots](../src/audio/sfx/clearPlayerSoundSlots.c "[[clearPlayerSoundSlots]]") |
| `S_gRaceTimingBlock` | 2 | 8 bytes | 0 | 4: [scEventLoop](../src/libultra/scEventLoop.c "[[scEventLoop]]"), [initDisplayConfig](../src/boot/initDisplayConfig.c "[[initDisplayConfig]]"), [mainThreadLoop](../src/game/mainThreadLoop.c "[[mainThreadLoop]]"), [buildFrameDisplayList](../src/gfx/dl/buildFrameDisplayList.c "[[buildFrameDisplayList]]") |
| `S_gDisplayYScale` | 2 | 8 bytes | 0 | 4: [scEventLoop](../src/libultra/scEventLoop.c "[[scEventLoop]]"), [initDisplayConfig](../src/boot/initDisplayConfig.c "[[initDisplayConfig]]"), [mainThreadLoop](../src/game/mainThreadLoop.c "[[mainThreadLoop]]"), [buildFrameDisplayList](../src/gfx/dl/buildFrameDisplayList.c "[[buildFrameDisplayList]]") |
| `S_D_80020AC0` | 2 | 8 bytes | 0 | 4: [initDisplayConfig](../src/boot/initDisplayConfig.c "[[initDisplayConfig]]"), [buildFrameDisplayList](../src/gfx/dl/buildFrameDisplayList.c "[[buildFrameDisplayList]]"), [emitSceneDisplayList](../src/gfx/dl/emitSceneDisplayList.c "[[emitSceneDisplayList]]"), [setPackedHalfwordAlt](../src/gfx/setPackedHalfwordAlt.c "[[setPackedHalfwordAlt]]") |
| `S_gSoundSlots` | 2 | 4 bytes | 0 | 4: [resetSlotState](../src/audio/sfx/resetSlotState.c "[[resetSlotState]]"), [setSoundSlotParams](../src/audio/cmd/setSoundSlotParams.c "[[setSoundSlotParams]]"), [stopSoundInSlots](../src/audio/cmd/stopSoundInSlots.c "[[stopSoundInSlots]]"), [audioThreadLoop](../src/audio/audioThreadLoop.c "[[audioThreadLoop]]") |
| `S_gSentOverrideOffsetX` | 2 | 2 bytes | 0 | 4: [setOverrideOffsets](../src/ui/setOverrideOffsets.c "[[setOverrideOffsets]]"), [queueOverrideText](../src/ui/queueOverrideText.c "[[queueOverrideText]]"), [drawOverrideText](../src/ui/drawOverrideText.c "[[drawOverrideText]]"), [setOverrideDefaults](../src/ui/setOverrideDefaults.c "[[setOverrideDefaults]]") |
| `S_gSentOverrideOffsetY` | 2 | 2 bytes | 0 | 4: [setOverrideOffsets](../src/ui/setOverrideOffsets.c "[[setOverrideOffsets]]"), [queueOverrideText](../src/ui/queueOverrideText.c "[[queueOverrideText]]"), [drawOverrideText](../src/ui/drawOverrideText.c "[[drawOverrideText]]"), [setOverrideDefaults](../src/ui/setOverrideDefaults.c "[[setOverrideDefaults]]") |
| `S_gPlayerClampObjs` | 2 | 68 bytes | 0 | 4: [setupPlayerSelectObjects](../progress/src/setupPlayerSelectObjects.c "[[setupPlayerSelectObjects]]"), [updateCharSelectCarousel](../src/ui/updateCharSelectCarousel.c "[[updateCharSelectCarousel]]"), [updatePlayerSetupScreen](../src/ui/updatePlayerSetupScreen.c "[[updatePlayerSetupScreen]]"), [updateCharSelectScreen](../src/ui/updateCharSelectScreen.c "[[updateCharSelectScreen]]") |
| `S_updateCarForces_arg0` | 34 | 1,692 bytes | 0 | 3: [updateCarForces](../src/game/race/updateCarForces.c "[[updateCarForces]]"), [computeTyreForce](../src/game/race/computeTyreForce.c "[[computeTyreForce]]"), [solveTyreFriction](../src/game/race/solveTyreFriction.c "[[solveTyreFriction]]") |
| `S_D_8001C160` | 14 | 112 bytes | 0 | 3: `func_80002CF0`, `func_80002DD8`, [osSpTaskLoad](../src/libultra/sched/osSpTaskLoad.c "[[osSpTaskLoad]]") |
| `S___setInstChanState_arg1` | 13 | 16 bytes | 1 | 3: `__handleMIDIMsg`, [lookupSoundQuick](../progress/src/lookupSoundQuick.c "[[lookupSoundQuick]]"), `__setInstChanState` |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [stepModulator](../progress/src/stepModulator.c "[[stepModulator]]") |
| `S_initWindowFlagMask_arg0` | 9 | 1,314 bytes | 0 | 3: [initWindowFlagMask](../src/ui/initWindowFlagMask.c "[[initWindowFlagMask]]"), [initTextWindow](../src/ui/initTextWindow.c "[[initTextWindow]]"), [resetTextBuffer](../src/ui/resetTextBuffer.c "[[resetTextBuffer]]") |
| `S_gObjectZones` | 8 | 52 bytes | 0 | 3: [resetTrackTables](../src/game/race/resetTrackTables.c "[[resetTrackTables]]"), [addObjectRecord](../src/game/race/addObjectRecord.c "[[addObjectRecord]]"), [runZoneObjectCallbacks](../src/game/race/runZoneObjectCallbacks.c "[[runZoneObjectCallbacks]]") |
| `S_playSurfaceSound_arg0` | 8 | 102 bytes | 0 | 3: [playSurfaceSound](../src/audio/sfx/playSurfaceSound.c "[[playSurfaceSound]]"), [startSurfaceSound](../src/audio/sfx/startSurfaceSound.c "[[startSurfaceSound]]"), [stepAnimPlayback](../src/game/race/stepAnimPlayback.c "[[stepAnimPlayback]]") |
| `S_gAnimGroupTable` | 7 | 7 bytes | 0 | 3: [updateTimerDigitActor](../src/game/race/updateTimerDigitActor.c "[[updateTimerDigitActor]]"), [updateActorAnimation](../src/game/scene/updateActorAnimation.c "[[updateActorAnimation]]"), [formatTimerDigits](../src/code_80086C40_063420/formatTimerDigits.c "[[formatTimerDigits]]") |
| `S_updateSlotEntry_arg0` | 7 | 28 bytes | 0 | 3: [updateSlotEntry](../src/game/race/updateSlotEntry.c "[[updateSlotEntry]]"), [updateRacerSlotPose](../src/game/race/updateRacerSlotPose.c "[[updateRacerSlotPose]]"), [setSlotFlagPair](../src/game/race/setSlotFlagPair.c "[[setSlotFlagPair]]") |
| `S_loadTextureTiles_arg1` | 7 | 32 bytes | 0 | 3: [relocateLoadSlot](../src/load/relocateLoadSlot.c "[[relocateLoadSlot]]"), [loadTextureTiles](../src/code_800C4D68_0952BC/loadTextureTiles.c "[[loadTextureTiles]]"), [emitSlotDisplayList](../src/code_800CD8E4/emitSlotDisplayList.c "[[emitSlotDisplayList]]") |
| `S_gDefaultPresets` | 6 | 6 bytes | 0 | 3: [updatePresetSelectScreen](../src/code_80069E10_03978C/updatePresetSelectScreen.c "[[updatePresetSelectScreen]]"), [updatePlayerPresets](../src/ui/updatePlayerPresets.c "[[updatePlayerPresets]]"), [initDefaultSaveData](../src/code_80086C40_05E350/initDefaultSaveData.c "[[initDefaultSaveData]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]"), [alSaveNew](../progress/src/alSaveNew.c "[[alSaveNew]]"), [alSaveParam](../progress/src/alSaveParam.c "[[alSaveParam]]") |
| `S_D_800E1EE0` | 5 | 15 bytes | 0 | 3: [osPfsFileState](../progress/src/osPfsFileState.c "[[osPfsFileState]]"), [readOrCreatePakSaveSlot](../src/save/readOrCreatePakSaveSlot.c "[[readOrCreatePakSaveSlot]]"), [readPakFileStates](../src/save/readPakFileStates.c "[[readPakFileStates]]") |
| `S_gDmaCachePool` | 5 | 20 bytes | 0 | 3: [getDmaCacheAddr](../src/audio/dma/getDmaCacheAddr.c "[[getDmaCacheAddr]]"), [alDmaCacheInit](../src/audio/dma/alDmaCacheInit.c "[[alDmaCacheInit]]"), [expireDmaCacheEntries](../src/audio/dma/expireDmaCacheEntries.c "[[expireDmaCacheEntries]]") |
| `S_gRacerSlotEntries` | 5 | 7 bytes | 0 | 3: [setupRacerLoadBanks](../src/code_80086C40_055DBC/setupRacerLoadBanks.c "[[setupRacerLoadBanks]]"), [assignRacerSlots](../src/game/race/assignRacerSlots.c "[[assignRacerSlots]]"), [setRacerColorAndReset](../src/game/race/setRacerColorAndReset.c "[[setRacerColorAndReset]]") |
| `S_gOverrideLevel` | 4 | 4 bytes | 0 | 3: [setOverrideLevel](../src/ui/setOverrideLevel.c "[[setOverrideLevel]]"), [queueOverrideText](../src/ui/queueOverrideText.c "[[queueOverrideText]]"), [setOverrideDefaults](../src/ui/setOverrideDefaults.c "[[setOverrideDefaults]]") |
| `S_gPaintColor` | 4 | 12 bytes | 0 | 3: [loadIndexedColor](../src/game/race/loadIndexedColor.c "[[loadIndexedColor]]"), [layoutThreeDisplayItems](../src/ui/layoutThreeDisplayItems.c "[[layoutThreeDisplayItems]]"), [updateColorSelectScreen](../src/code_80086C40_075210/updateColorSelectScreen.c "[[updateColorSelectScreen]]") |
| `S_D_800E2BE0` | 4 | 8 bytes | 0 | 3: [emitViewDisplayList](../src/code_800CD8E4/emitViewDisplayList.c "[[emitViewDisplayList]]"), [emitSceneDisplayList](../src/gfx/dl/emitSceneDisplayList.c "[[emitSceneDisplayList]]"), [setRectRecord](../src/ui/setRectRecord.c "[[setRectRecord]]") |
| `S_gEntryPool` | 3 | 8 bytes | 0 | 3: [createObjectEntryChain](../src/audio/createObjectEntryChain.c "[[createObjectEntryChain]]"), [searchTableNode](../src/audio/searchTableNode.c "[[searchTableNode]]"), [updateAnimObject](../src/game/scene/updateAnimObject.c "[[updateAnimObject]]") |
| `S_gOverrideCmdBuf` | 3 | 3 bytes | 0 | 3: [replayOverrideCmds](../src/ui/replayOverrideCmds.c "[[replayOverrideCmds]]"), [queueOverrideText](../src/ui/queueOverrideText.c "[[queueOverrideText]]"), [drawOverrideText](../src/ui/drawOverrideText.c "[[drawOverrideText]]") |
| `S_setActorFrameIndex_arg0` | 3 | 52 bytes | 0 | 3: [setActorFrameIndex](../src/game/scene/setActorFrameIndex.c "[[setActorFrameIndex]]"), [updateActorAnimation](../src/game/scene/updateActorAnimation.c "[[updateActorAnimation]]"), [updateRacerActor](../src/game/race/updateRacerActor.c "[[updateRacerActor]]") |
| `S_probeTrackSegment_arg2` | 3 | 12 bytes | 0 | 3: [probeTrackSegment](../src/game/race/probeTrackSegment.c "[[probeTrackSegment]]"), [applyWheelTrackContact](../src/game/race/applyWheelTrackContact.c "[[applyWheelTrackContact]]"), [slideActorAlongCollision](../src/game/race/slideActorAlongCollision.c "[[slideActorAlongCollision]]") |
| `S_computeTyreForce_arg1` | 3 | 12 bytes | 0 | 3: [computeTyreForce](../src/game/race/computeTyreForce.c "[[computeTyreForce]]"), [solveTyreFriction](../src/game/race/solveTyreFriction.c "[[solveTyreFriction]]"), [safeDivideF32](../src/math/safeDivideF32.c "[[safeDivideF32]]") |
| `S_D_800EAE0C` | 3 | 48 bytes | 0 | 3: [setupRacerPalette](../src/code_800B5150/setupRacerPalette.c "[[setupRacerPalette]]"), [setupRacerSlots](../src/game/race/setupRacerSlots.c "[[setupRacerSlots]]"), [updateRacerDisplay](../src/code_800B5150/updateRacerDisplay.c "[[updateRacerDisplay]]") |
| `S_emitPaletteLoad_arg1` | 3 | 24 bytes | 0 | 3: [relocateLoadSlot](../src/load/relocateLoadSlot.c "[[relocateLoadSlot]]"), [emitPaletteLoad](../src/gfx/dl/emitPaletteLoad.c "[[emitPaletteLoad]]"), [drawSpriteTiles](../src/gfx/dl/drawSpriteTiles.c "[[drawSpriteTiles]]") |
| `S_viCountTotal` | 2 | 8 bytes | 0 | 3: [osGetTime](../src/libultra/osGetTime.c "[[osGetTime]]"), `__osTimerServicesInit`, [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]") |
| `S_gPadStickRangeX` | 2 | 2 bytes | 0 | 3: [gameThreadMain](../src/game/gameThreadMain.c "[[gameThreadMain]]"), [updateStickTrim](../src/input/updateStickTrim.c "[[updateStickTrim]]"), [updateControllerInputs](../src/code_8007AE1C_04B834/updateControllerInputs.c "[[updateControllerInputs]]") |
| `S_gSoundSlotFade` | 2 | 4 bytes | 0 | 3: [updateSfxVoiceMix](../src/audio/sfx/updateSfxVoiceMix.c "[[updateSfxVoiceMix]]"), [startVoiceSound](../src/audio/sfx/startVoiceSound.c "[[startVoiceSound]]"), [updateSoundSlot](../src/audio/sfx/updateSoundSlot.c "[[updateSoundSlot]]") |
| `S_gDmaCacheUsed` | 2 | 8 bytes | 0 | 3: [getDmaCacheAddr](../src/audio/dma/getDmaCacheAddr.c "[[getDmaCacheAddr]]"), [alDmaCacheInit](../src/audio/dma/alDmaCacheInit.c "[[alDmaCacheInit]]"), [expireDmaCacheEntries](../src/audio/dma/expireDmaCacheEntries.c "[[expireDmaCacheEntries]]") |
| `S_gLastTextureRectKey` | 2 | 8 bytes | 0 | 3: [gfxStartFrame](../src/gfx/gfxStartFrame.c "[[gfxStartFrame]]"), [loadSpriteTexture](../src/code_80053710/loadSpriteTexture.c "[[loadSpriteTexture]]"), [swapGfxState](../src/gfx/swapGfxState.c "[[swapGfxState]]") |
| `S_standingsSortBuf` | 2 | 36 bytes | 0 | 3: [recordRaceResultsToSave](../src/save/recordRaceResultsToSave.c "[[recordRaceResultsToSave]]"), [drawStandingsRows](../src/ui/drawStandingsRows.c "[[drawStandingsRows]]"), [sortStandingsOrder](../src/game/race/sortStandingsOrder.c "[[sortStandingsOrder]]") |
| `S_D_800E8784` | 2 | 4 bytes | 0 | 3: [updateRacerPartTransforms](../src/game/race/updateRacerPartTransforms.c "[[updateRacerPartTransforms]]"), [updateRacerSlotTree](../src/game/race/updateRacerSlotTree.c "[[updateRacerSlotTree]]"), [initRacerSlotRecord](../src/game/race/initRacerSlotRecord.c "[[initRacerSlotRecord]]") |
| `S_findVertexInBox_arg1` | 29 | 2,148 bytes | 0 | 2: [findVertexInBox](../src/game/race/findVertexInBox.c "[[findVertexInBox]]"), [applyWheelTrackContact](../src/game/race/applyWheelTrackContact.c "[[applyWheelTrackContact]]") |
| `S_gGfxTasks` | 27 | 152 bytes | 0 | 2: [buildFrameDisplayList](../src/gfx/dl/buildFrameDisplayList.c "[[buildFrameDisplayList]]"), [submitGfxTask](../src/gfx/submitGfxTask.c "[[submitGfxTask]]") |
| `S_D_800D22E8` | 24 | 118 bytes | 0 | 2: [emitBoxCorners](../src/gfx/emitBoxCorners.c "[[emitBoxCorners]]"), [emitNodeTreeGfx](../src/gfx/dl/emitNodeTreeGfx.c "[[emitNodeTreeGfx]]") |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]"), [\_pullSubFrame](../progress/src/_pullSubFrame.c "[[_pullSubFrame]]") |
| `S_gSlotRingEnabled` | 20 | 84 bytes | 0 | 2: [initSlotFlags](../src/game/race/initSlotFlags.c "[[initSlotFlags]]"), [stepSlotRing](../src/game/race/stepSlotRing.c "[[stepSlotRing]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/libultra/osCreateThread.c "[[osCreateThread]]"), [osDestroyThread](../progress/src/osDestroyThread.c "[[osDestroyThread]]") |
| `S_matrixAdjugate4x4_arg0` | 16 | 64 bytes | 0 | 2: [matrixAdjugate4x4](../src/code_80069E10_035A64/matrixAdjugate4x4.c "[[matrixAdjugate4x4]]"), [mtxNormalizeByW](../src/math/mtxNormalizeByW.c "[[mtxNormalizeByW]]") |
| `S_matrixAdjugate4x4_arg1` | 16 | 64 bytes | 0 | 2: [matrixAdjugate4x4](../src/code_80069E10_035A64/matrixAdjugate4x4.c "[[matrixAdjugate4x4]]"), [mtxNormalizeByW](../src/math/mtxNormalizeByW.c "[[mtxNormalizeByW]]") |
| `S_packRacerTransform_arg2` | 16 | 64 bytes | 0 | 2: [packRacerTransform](../src/gfx/dl/packRacerTransform.c "[[packRacerTransform]]"), [packRacerMatrix](../src/gfx/dl/packRacerMatrix.c "[[packRacerMatrix]]") |
| `S_gRectSlots` | 15 | 32 bytes | 0 | 2: [drawBorderedRect](../src/ui/drawBorderedRect.c "[[drawBorderedRect]]"), [releaseRectSlots](../src/ui/releaseRectSlots.c "[[releaseRectSlots]]") |
| `S_transformVecDelta_arg0` | 14 | 124 bytes | 0 | 2: [transformVecDelta](../src/math/transformVecDelta.c "[[transformVecDelta]]"), [sampleTrackFrame](../src/game/race/sampleTrackFrame.c "[[sampleTrackFrame]]") |
| `S_gSlotPool` | 14 | 36 bytes | 0 | 2: [emitSlotDisplayList](../src/code_800CD8E4/emitSlotDisplayList.c "[[emitSlotDisplayList]]"), [allocSlotObj](../src/game/scene/allocSlotObj.c "[[allocSlotObj]]") |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") |
| `S_gNodePool_C` | 11 | 84 bytes | 0 | 2: [updateFadingNodes](../src/game/race/updateFadingNodes.c "[[updateFadingNodes]]"), [allocTrailNode](../src/game/race/allocTrailNode.c "[[allocTrailNode]]") |
| `S__decodeChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") |
| `S_gWheelSprayPool` | 10 | 40 bytes | 0 | 2: [allocSprayParticle](../src/game/race/allocSprayParticle.c "[[allocSprayParticle]]"), [updateWheelSprays](../src/code_800C4D68_08EFF0/updateWheelSprays.c "[[updateWheelSprays]]") |
| `S_D_80069D74` | 9 | 16 bytes | 0 | 2: [measureTextWidth](../src/ui/measureTextWidth.c "[[measureTextWidth]]"), [drawOverrideText](../src/ui/drawOverrideText.c "[[drawOverrideText]]") |
| `S_gColorActorBatch_0` | 8 | 336 bytes | 0 | 2: [layoutThreeDisplayItems](../src/ui/layoutThreeDisplayItems.c "[[layoutThreeDisplayItems]]"), [updateOptionsRowValues](../src/ui/updateOptionsRowValues.c "[[updateOptionsRowValues]]") |
| `S_gFrameSwapTicks` | 7 | 4,392 bytes | 0 | 2: [scStartTasks](../src/libultra/scStartTasks.c "[[scStartTasks]]"), `func_8000E170` |
| `S_alInit_arg1` | 7 | 36 bytes | 0 | 2: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_quadtreeDescend_arg0` | 6 | 12 bytes | 0 | 2: [quadtreeDescend](../src/game/race/quadtreeDescend.c "[[quadtreeDescend]]"), [findQuadNode](../src/game/race/findQuadNode.c "[[findQuadNode]]") |
| `S_resolveWheelTrackContact_arg0` | 6 | 2,113 bytes | 0 | 2: [resolveWheelTrackContact](../src/code_80086C40_07A4D0/resolveWheelTrackContact.c "[[resolveWheelTrackContact]]"), [updateWheelContacts](../src/game/race/updateWheelContacts.c "[[updateWheelContacts]]") |
| `S_gPlayerTints` | 6 | 87 bytes | 0 | 2: `func_800C4D68`, [updatePlayerTint](../src/game/race/updatePlayerTint.c "[[updatePlayerTint]]") |
| `S_D_80142718` | 6 | 21 bytes | 0 | 2: [initRacerColorZones](../src/code_80078860/initRacerColorZones.c "[[initRacerColorZones]]"), [sampleKeyTrack](../src/game/race/sampleKeyTrack.c "[[sampleKeyTrack]]") |
| `S_updateSaveChecksum_arg0` | 5 | 1,339 bytes | 0 | 2: [updateSaveChecksum](../src/save/updateSaveChecksum.c "[[updateSaveChecksum]]"), [resetWindowRecords](../src/ui/resetWindowRecords.c "[[resetWindowRecords]]") |
| `S_gLoadRequest` | 5 | 12 bytes | 0 | 2: [loadRequestThread](../src/load/loadRequestThread.c "[[loadRequestThread]]"), [requestLoad](../src/load/requestLoad.c "[[requestLoad]]") |
| `S_gSceneSlotObjs_0` | 5 | 20 bytes | 0 | 2: [spawnCharacterSlotObjs](../src/code_80086C40_0611B0/spawnCharacterSlotObjs.c "[[spawnCharacterSlotObjs]]"), [updateSlotObjArc](../src/code_80086C40_061428/updateSlotObjArc.c "[[updateSlotObjArc]]") |
| `S_gVertexBlockPtrs_0` | 5 | 24 bytes | 0 | 2: [initVertexBlocks](../src/gfx/initVertexBlocks.c "[[initVertexBlocks]]"), [copyVertexBlocks](../src/gfx/copyVertexBlocks.c "[[copyVertexBlocks]]") |
| `S_gEventMesgTable` | 4 | 72 bytes | 0 | 2: [osSetEventMesg](../src/libultra/osSetEventMesg.c "[[osSetEventMesg]]"), [\_\_osLeoResume](../progress/src/__osLeoResume.c "[[__osLeoResume]]") |
| `S_func_800072E4_arg0_20` | 4 | 13 bytes | 0 | 2: `__handleMIDIMsg`, `func_800072E4` |
| `S_startObjectSlot_arg0` | 4 | 44 bytes | 0 | 2: [startObjectSlot](../src/audio/startObjectSlot.c "[[startObjectSlot]]"), [createObjectEntryChain](../src/audio/createObjectEntryChain.c "[[createObjectEntryChain]]") |
| `S_gCarRecordColor` | 4 | 4 bytes | 0 | 2: [initRacerColorZones](../src/code_80078860/initRacerColorZones.c "[[initRacerColorZones]]"), [initCarObject](../src/game/race/initCarObject.c "[[initCarObject]]") |
| `S_gRacerExtents` | 4 | 16 bytes | 0 | 2: [initRacerPhysics](../src/code_80086C40_063950/initRacerPhysics.c "[[initRacerPhysics]]"), [initRacerStates](../src/code_80086C40_068194/initRacerStates.c "[[initRacerStates]]") |
| `S_gPlate3Block` | 4 | 16 bytes | 0 | 2: [loadPlateAndLanguageAssets](../src/load/loadPlateAndLanguageAssets.c "[[loadPlateAndLanguageAssets]]"), [drawPlateText](../src/code_800B5150/drawPlateText.c "[[drawPlateText]]") |
| `S_gPlate4Block` | 4 | 16 bytes | 0 | 2: [loadPlateAndLanguageAssets](../src/load/loadPlateAndLanguageAssets.c "[[loadPlateAndLanguageAssets]]"), [drawPlateText](../src/code_800B5150/drawPlateText.c "[[drawPlateText]]") |
| `S_D_801426D4` | 3 | 12 bytes | 0 | 2: `alSndpNew`, [initAudioSystem](../src/code_80053710/initAudioSystem.c "[[initAudioSystem]]") |
| `S_gContPifBuf` | 3 | 64 bytes | 0 | 2: [\_\_osPackReadData](../progress/src/__osPackReadData.c "[[__osPackReadData]]"), [\_\_osPackRequestData](../progress/src/__osPackRequestData.c "[[__osPackRequestData]]") |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]"), [ptrListOp](../progress/src/ptrListOp.c "[[ptrListOp]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]"), [alMainBusParam](../progress/src/alMainBusParam.c "[[alMainBusParam]]") |
| `S_stopAllSfx_ret` | 3 | 8 bytes | 0 | 2: [stopAllSfx](../src/audio/sfx/stopAllSfx.c "[[stopAllSfx]]"), [startSfxVoice](../src/audio/sfx/startSfxVoice.c "[[startSfxVoice]]") |
| `S_gSeqFile_0` | 3 | 12 bytes | 0 | 2: [requestMusicTrack](../src/audio/music/requestMusicTrack.c "[[requestMusicTrack]]"), [initAudioSystem](../src/code_80053710/initAudioSystem.c "[[initAudioSystem]]") |
| `S_advanceEntryLinks_arg0` | 3 | 7 bytes | 0 | 2: [advanceEntryLinks](../src/audio/advanceEntryLinks.c "[[advanceEntryLinks]]"), [releaseEntryChain](../src/audio/releaseEntryChain.c "[[releaseEntryChain]]") |
| `S_gTextWindowPresets` | 3 | 6 bytes | 0 | 2: [initTextWindow](../src/ui/initTextWindow.c "[[initTextWindow]]"), [updatePlayerPresets](../src/ui/updatePlayerPresets.c "[[updatePlayerPresets]]") |
| `S_volumeBarActor_0` | 3 | 20 bytes | 0 | 2: [updatePauseMenu](../src/ui/updatePauseMenu.c "[[updatePauseMenu]]"), [updateVolumeBar](../src/ui/updateVolumeBar.c "[[updateVolumeBar]]") |
| `S_updateActorDisplayState_arg0` | 3 | 48 bytes | 0 | 2: [updateActorDisplayState](../src/ui/updateActorDisplayState.c "[[updateActorDisplayState]]"), [refreshActorDisplayOffset](../src/ui/refreshActorDisplayOffset.c "[[refreshActorDisplayOffset]]") |
| `S_applyWheelContactForce_arg1` | 3 | 12 bytes | 0 | 2: [applyWheelContactForce](../src/game/race/applyWheelContactForce.c "[[applyWheelContactForce]]"), [resolveWheelTrackContact](../src/code_80086C40_07A4D0/resolveWheelTrackContact.c "[[resolveWheelTrackContact]]") |
| `S_gCarouselEntries` | 3 | 60 bytes | 0 | 2: [animateCarouselEntries](../src/ui/animateCarouselEntries.c "[[animateCarouselEntries]]"), [updateCarSelectCarousel](../src/ui/updateCarSelectCarousel.c "[[updateCarSelectCarousel]]") |
| `S_D_800E6470_0` | 3 | 29 bytes | 0 | 2: [initRacerTrail](../src/game/race/initRacerTrail.c "[[initRacerTrail]]"), [updateRacerEdgeMarker](../src/game/race/updateRacerEdgeMarker.c "[[updateRacerEdgeMarker]]") |
| `S_gTimingPeriod` | 2 | 8 bytes | 0 | 2: `osInitialize`, [updateTimingFraction](../src/ui/updateTimingFraction.c "[[updateTimingFraction]]") |
| `S_gMenuPageItems` | 2 | 8 bytes | 0 | 2: [drawNameEntryMenu](../src/ui/drawNameEntryMenu.c "[[drawNameEntryMenu]]"), [drawMenuPageWithName](../src/ui/drawMenuPageWithName.c "[[drawMenuPageWithName]]") |
| `S_D_8016D194` | 2 | 348 bytes | 0 | 2: [initRacerColorZones](../src/code_80078860/initRacerColorZones.c "[[initRacerColorZones]]"), [updateRacerColorZones](../src/code_80078860/updateRacerColorZones.c "[[updateRacerColorZones]]") |
| `S_D_800D6210` | 2 | 12 bytes | 0 | 2: [isPointInTriggerBox](../src/ui/isPointInTriggerBox.c "[[isPointInTriggerBox]]"), [checkCarColorFlags](../src/code_8007AE1C_0447DC/checkCarColorFlags.c "[[checkCarColorFlags]]") |
| `S_D_800E47C0` | 2 | 10 bytes | 0 | 2: [updateNameEntry](../src/game/race/updateNameEntry.c "[[updateNameEntry]]"), [updateRaceResultsRecords](../src/game/race/updateRaceResultsRecords.c "[[updateRaceResultsRecords]]") |
| `S_gBoundsVertCount` | 2 | 2 bytes | 0 | 2: [loadTrackData](../src/code_80086C40_06C08C/loadTrackData.c "[[loadTrackData]]"), [computeVertexBounds](../src/game/race/computeVertexBounds.c "[[computeVertexBounds]]") |
| `S_gPurpleRecordSetIndex` | 2 | 4 bytes | 0 | 2: [setActiveRecordSet](../src/game/race/setActiveRecordSet.c "[[setActiveRecordSet]]"), [updateWobbleTables](../src/game/race/updateWobbleTables.c "[[updateWobbleTables]]") |
| `S_gJumpSetIndex` | 2 | 4 bytes | 0 | 2: [setActiveRecordSet](../src/game/race/setActiveRecordSet.c "[[setActiveRecordSet]]"), [updateWobbleTables](../src/game/race/updateWobbleTables.c "[[updateWobbleTables]]") |
| `S_gGreenSetIndex` | 2 | 4 bytes | 0 | 2: [setActiveRecordSet](../src/game/race/setActiveRecordSet.c "[[setActiveRecordSet]]"), [updateWobbleTables](../src/game/race/updateWobbleTables.c "[[updateWobbleTables]]") |
| `S_setActorStateAsset_arg0_8` | 2 | 20 bytes | 0 | 2: [resetActorAsset](../src/game/scene/resetActorAsset.c "[[resetActorAsset]]"), [setActorFrameRect](../src/game/scene/setActorFrameRect.c "[[setActorFrameRect]]") |
| `S_getBankEntryFloat_ret` | 2 | 22 bytes | 0 | 2: [getBankEntryFloat](../src/load/getBankEntryFloat.c "[[getBankEntryFloat]]"), [runSlotCallback](../src/game/scene/runSlotCallback.c "[[runSlotCallback]]") |
| `S_integrateCarPosition_arg0` | 49 | 2,193 bytes | 0 | 1: [integrateCarPosition](../src/game/race/integrateCarPosition.c "[[integrateCarPosition]]") |
| `S_updateCarPhysicsFrame_arg0` | 39 | 2,218 bytes | 0 | 1: [updateCarPhysicsFrame](../src/game/race/updateCarPhysicsFrame.c "[[updateCarPhysicsFrame]]") |
| `S_applyWheelContactForce_arg0` | 33 | 2,148 bytes | 0 | 1: [applyWheelContactForce](../src/game/race/applyWheelContactForce.c "[[applyWheelContactForce]]") |
| `S_advanceColorCycle_arg0` | 31 | 1,328 bytes | 0 | 1: [advanceColorCycle](../src/ui/advanceColorCycle.c "[[advanceColorCycle]]") |
| `S_placeRacerPoints_arg0` | 30 | 1,872 bytes | 0 | 1: [placeRacerPoints](../src/game/race/placeRacerPoints.c "[[placeRacerPoints]]") |
| `S_updateCarDriveInputs_arg0` | 23 | 2,106 bytes | 0 | 1: [updateCarDriveInputs](../src/math/updateCarDriveInputs.c "[[updateCarDriveInputs]]") |
| `S_sumCarWheelTorque_arg0` | 22 | 2,218 bytes | 0 | 1: [sumCarWheelTorque](../src/game/race/sumCarWheelTorque.c "[[sumCarWheelTorque]]") |
| `S_audioSendFrameTask_arg0` | 21 | 120 bytes | 0 | 1: [audioSendFrameTask](../src/audio/audioSendFrameTask.c "[[audioSendFrameTask]]") |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_recordRaceResultsToSave_arg0` | 18 | 1,328 bytes | 0 | 1: [recordRaceResultsToSave](../src/save/recordRaceResultsToSave.c "[[recordRaceResultsToSave]]") |
| `S_matrixDeterminant4x4_arg0` | 16 | 64 bytes | 0 | 1: [matrixDeterminant4x4](../src/code_80069E10_035A64/matrixDeterminant4x4.c "[[matrixDeterminant4x4]]") |
| `S_guMtxCatF_arg0` | 16 | 64 bytes | 0 | 1: [guMtxCatF](../src/math/guMtxCatF.c "[[guMtxCatF]]") |
| `S_guMtxCatF_arg1` | 16 | 64 bytes | 0 | 1: [guMtxCatF](../src/math/guMtxCatF.c "[[guMtxCatF]]") |
| `S_guMtxCatF_arg2` | 16 | 64 bytes | 0 | 1: [guMtxCatF](../src/math/guMtxCatF.c "[[guMtxCatF]]") |
| `S_mtxMultiply4x4_arg1` | 16 | 64 bytes | 0 | 1: [mtxMultiply4x4](../src/math/mtxMultiply4x4.c "[[mtxMultiply4x4]]") |
| `S_refreshActorDisplay_arg0` | 16 | 54 bytes | 0 | 1: [refreshActorDisplay](../src/game/scene/refreshActorDisplay.c "[[refreshActorDisplay]]") |
| `S_swapGfxState_arg0` | 15 | 57 bytes | 0 | 1: [swapGfxState](../src/gfx/swapGfxState.c "[[swapGfxState]]") |
| `S_buildLookAtMatrix_arg0` | 13 | 52 bytes | 0 | 1: [buildLookAtMatrix](../src/gfx/buildLookAtMatrix.c "[[buildLookAtMatrix]]") |
| `S_updateActorAnimState_arg0` | 12 | 48 bytes | 0 | 1: [updateActorAnimState](../src/code_80069E10_035A64/updateActorAnimState.c "[[updateActorAnimState]]") |
| `S_integrateObjectState_arg0` | 12 | 132 bytes | 0 | 1: [integrateObjectState](../src/math/integrateObjectState.c "[[integrateObjectState]]") |
| `S_D_800F8268` | 12 | 48 bytes | 0 | 1: [copyTransformNegated](../src/math/copyTransformNegated.c "[[copyTransformNegated]]") |
| `S_initCarObject_arg0` | 12 | 352 bytes | 0 | 1: [initCarObject](../src/game/race/initCarObject.c "[[initCarObject]]") |
| `S_gBankEntryTransforms` | 12 | 48 bytes | 0 | 1: [updateBankEntryMotion](../src/game/race/updateBankEntryMotion.c "[[updateBankEntryMotion]]") |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S_type685` | 10 | 28 bytes | 0 | 1: `alSynStartVoiceParams` |
| `S_updateHighlightActorState_arg0` | 10 | 48 bytes | 0 | 1: [updateHighlightActorState](../src/code_80069E10_035A64/updateHighlightActorState.c "[[updateHighlightActorState]]") |
| `S_spawnActorBatch_ret` | 10 | 48 bytes | 0 | 1: [spawnActorBatch](../src/game/scene/spawnActorBatch.c "[[spawnActorBatch]]") |
| `S_getSeqpState_arg0_60` | 9 | 16 bytes | 0 | 1: `func_8000767C` |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") |
| `S_updateMenuArrowActor_arg0` | 9 | 48 bytes | 0 | 1: [updateMenuArrowActor](../src/ui/updateMenuArrowActor.c "[[updateMenuArrowActor]]") |
| `S_invertMatrix3x3_arg0` | 9 | 36 bytes | 0 | 1: [invertMatrix3x3](../src/math/invertMatrix3x3.c "[[invertMatrix3x3]]") |
| `S_invertMatrix3x3_arg1` | 9 | 36 bytes | 0 | 1: [invertMatrix3x3](../src/math/invertMatrix3x3.c "[[invertMatrix3x3]]") |
| `S_setYRotationMatrix_arg1` | 9 | 36 bytes | 0 | 1: [setYRotationMatrix](../src/math/setYRotationMatrix.c "[[setYRotationMatrix]]") |
| `S_buildLookBasis_arg0` | 9 | 36 bytes | 0 | 1: [buildLookBasis](../src/math/buildLookBasis.c "[[buildLookBasis]]") |
| `S_gSpeedSoundCurves` | 9 | 40 bytes | 0 | 1: [updatePlayerSoundSlots](../src/audio/updatePlayerSoundSlots.c "[[updatePlayerSoundSlots]]") |
| `S_correctCarGroundContact_arg0` | 9 | 2,106 bytes | 0 | 1: [correctCarGroundContact](../src/game/race/correctCarGroundContact.c "[[correctCarGroundContact]]") |
| `S_quatToRotMatrix_arg1` | 9 | 36 bytes | 0 | 1: [quatToRotMatrix](../src/math/quatToRotMatrix.c "[[quatToRotMatrix]]") |
| `S_wrapRecordToRect_arg0` | 9 | 36 bytes | 0 | 1: [wrapRecordToRect](../src/game/race/wrapRecordToRect.c "[[wrapRecordToRect]]") |
| `S_unpackS16Matrix_arg0` | 9 | 18 bytes | 0 | 1: [unpackS16Matrix](../src/math/unpackS16Matrix.c "[[unpackS16Matrix]]") |
| `S_unpackS16Matrix_arg1` | 9 | 36 bytes | 0 | 1: [unpackS16Matrix](../src/math/unpackS16Matrix.c "[[unpackS16Matrix]]") |
| `S_copyMatrix3x3_arg0` | 9 | 36 bytes | 0 | 1: [copyMatrix3x3](../src/math/copyMatrix3x3.c "[[copyMatrix3x3]]") |
| `S_copyMatrix3x3_arg1` | 9 | 36 bytes | 0 | 1: [copyMatrix3x3](../src/math/copyMatrix3x3.c "[[copyMatrix3x3]]") |
| `S_transformVec3Triple_arg0` | 9 | 36 bytes | 0 | 1: [transformVec3Triple](../src/math/transformVec3Triple.c "[[transformVec3Triple]]") |
| `S_mulMat3Vec3_arg2` | 9 | 36 bytes | 0 | 1: [mulMat3Vec3](../src/math/mulMat3Vec3.c "[[mulMat3Vec3]]") |
| `S_multiplyVec3ByMat3_arg2` | 9 | 36 bytes | 0 | 1: [multiplyVec3ByMat3](../src/math/multiplyVec3ByMat3.c "[[multiplyVec3ByMat3]]") |
| `S_transformVec3ByMat3_arg2` | 9 | 36 bytes | 0 | 1: [transformVec3ByMat3](../src/math/transformVec3ByMat3.c "[[transformVec3ByMat3]]") |
| `S_setSlotObjEntries_arg0` | 9 | 28 bytes | 0 | 1: [setSlotObjEntries](../src/game/race/setSlotObjEntries.c "[[setSlotObjEntries]]") |
| `S_alSeqNextEvent_arg1` | 8 | 14 bytes | 0 | 1: [alSeqNextEvent](../progress/src/alSeqNextEvent.c "[[alSeqNextEvent]]") |
| `S_alSeqpNew_arg1` | 8 | 28 bytes | 0 | 1: `alSeqpNew` |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../progress/src/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_gRectSlots_C` | 8 | 48 bytes | 0 | 1: [drawBorderedRect](../src/ui/drawBorderedRect.c "[[drawBorderedRect]]") |
| `S_resetRacerTrackState_arg0` | 8 | 1,530 bytes | 0 | 1: [resetRacerTrackState](../src/math/resetRacerTrackState.c "[[resetRacerTrackState]]") |
| `S_initRacerRecord_ret` | 8 | 84 bytes | 0 | 1: [initRacerRecord](../src/game/race/initRacerRecord.c "[[initRacerRecord]]") |
| `S_guOrthoF_arg0` | 7 | 64 bytes | 0 | 1: [guOrthoF](../progress/src/guOrthoF.c "[[guOrthoF]]") |
| `S_D_8001FBA0` | 7 | 64 bytes | 0 | 1: [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") |
| `S_gMainInitThread` | 7 | 496 bytes | 0 | 1: [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") |
| `S_osPiStartDma_arg0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/libultra/pi/osPiStartDma.c "[[osPiStartDma]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_type1048` | 7 | 48 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]") |
| `S_guPerspectiveF_arg0` | 6 | 64 bytes | 0 | 1: [guPerspectiveF](../progress/src/guPerspectiveF.c "[[guPerspectiveF]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/libultra/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_setLowPassCoefs_arg0` | 6 | 48 bytes | 0 | 1: [setLowPassCoefs](../progress/src/setLowPassCoefs.c "[[setLowPassCoefs]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../progress/src/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_alFilterNew_arg0` | 6 | 20 bytes | 0 | 1: [alFilterNew](../progress/src/alFilterNew.c "[[alFilterNew]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: [\_filterBuffer](../progress/src/_filterBuffer.c "[[_filterBuffer]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: [\_\_osPfsRWInode](../progress/src/__osPfsRWInode.c "[[__osPfsRWInode]]") |
| `S_buildSceneEntry_arg1` | 6 | 36 bytes | 0 | 1: [buildSceneEntry](../src/game/scene/buildSceneEntry.c "[[buildSceneEntry]]") |
| `S_appendMenuText_arg0` | 6 | 6 bytes | 0 | 1: [appendMenuText](../src/ui/appendMenuText.c "[[appendMenuText]]") |
| `S_D_800E3E38` | 6 | 252 bytes | 0 | 1: [updateCareerSelectScreen](../progress/src/updateCareerSelectScreen.c "[[updateCareerSelectScreen]]") |
| `S_updateCountdownFadeActor_arg0` | 6 | 52 bytes | 0 | 1: [updateCountdownFadeActor](../src/game/race/updateCountdownFadeActor.c "[[updateCountdownFadeActor]]") |
| `S_copyVec3Pair_arg0` | 6 | 24 bytes | 0 | 1: [copyVec3Pair](../src/math/copyVec3Pair.c "[[copyVec3Pair]]") |
| `S_type4891` | 6 | 102 bytes | 0 | 1: [spawnSurfaceSoundObject](../src/audio/sfx/spawnSurfaceSoundObject.c "[[spawnSurfaceSoundObject]]") |
| `S_type4897` | 6 | 102 bytes | 0 | 1: [spawnSurfaceSoundObjectAlt](../src/audio/sfx/spawnSurfaceSoundObjectAlt.c "[[spawnSurfaceSoundObjectAlt]]") |
| `S_type4907` | 6 | 102 bytes | 0 | 1: [spawnSurfaceSoundObjectAlt2](../src/audio/sfx/spawnSurfaceSoundObjectAlt2.c "[[spawnSurfaceSoundObjectAlt2]]") |
| `S_type4923` | 6 | 102 bytes | 0 | 1: [spawnSurfaceSoundObjectAlt3](../src/audio/sfx/spawnSurfaceSoundObjectAlt3.c "[[spawnSurfaceSoundObjectAlt3]]") |
| `S_type4929` | 6 | 102 bytes | 0 | 1: [spawnSurfaceRecord](../src/audio/sfx/spawnSurfaceRecord.c "[[spawnSurfaceRecord]]") |
| `S_buildChannelCurveTable_arg0` | 6 | 448 bytes | 0 | 1: [buildChannelCurveTable](../src/audio/synth/buildChannelCurveTable.c "[[buildChannelCurveTable]]") |
| `S_updateEffectRecord_arg0` | 6 | 24 bytes | 0 | 1: [updateEffectRecord](../src/game/race/updateEffectRecord.c "[[updateEffectRecord]]") |
| `S_gBankMotion` | 6 | 24 bytes | 0 | 1: [updateBankEntryMotion](../src/game/race/updateBankEntryMotion.c "[[updateBankEntryMotion]]") |
| `S_gPlacedMatrices` | 6 | 48 bytes | 0 | 1: [setActiveRecordSet](../src/game/race/setActiveRecordSet.c "[[setActiveRecordSet]]") |
| `S_rotateMatrixXSinCos_arg2` | 6 | 36 bytes | 0 | 1: [rotateMatrixXSinCos](../src/math/rotateMatrixXSinCos.c "[[rotateMatrixXSinCos]]") |
| `S_rotateMatrixZSinCos_arg2` | 6 | 24 bytes | 0 | 1: [rotateMatrixZSinCos](../src/math/rotateMatrixZSinCos.c "[[rotateMatrixZSinCos]]") |
| `S_setDisplayEntryTransform_arg2` | 6 | 28 bytes | 0 | 1: [drawSpriteTiles](../src/gfx/dl/drawSpriteTiles.c "[[drawSpriteTiles]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]") |
| `S__bnkfPatchWaveTable_arg0` | 5 | 20 bytes | 0 | 1: [\_bnkfPatchWaveTable](../progress/src/_bnkfPatchWaveTable.c "[[_bnkfPatchWaveTable]]") |
| `S___handleMetaMsg_arg1` | 5 | 14 bytes | 0 | 1: [\_\_handleMetaMsg](../progress/src/__handleMetaMsg.c "[[__handleMetaMsg]]") |
| `S_type678` | 5 | 16 bytes | 0 | 1: [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]") |
| `S_type699` | 5 | 20 bytes | 0 | 1: [alSynSetVol](../progress/src/alSynSetVol.c "[[alSynSetVol]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") |
| `S_alEvtqNew_arg0` | 5 | 20 bytes | 0 | 1: [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]") |
| `S_updateCarSlotLabel_arg0` | 5 | 48 bytes | 0 | 1: [updateCarSlotLabel](../src/ui/updateCarSlotLabel.c "[[updateCarSlotLabel]]") |
| `S_D_8008197C` | 5 | 20 bytes | 0 | 1: [repelCarFromZone](../src/math/repelCarFromZone.c "[[repelCarFromZone]]") |
| `S_D_800D6A64` | 5 | 15 bytes | 0 | 1: [updateRewardShowcase](../src/code_80086C40_05157C/updateRewardShowcase.c "[[updateRewardShowcase]]") |
| `S_D_800D6A94` | 5 | 15 bytes | 0 | 1: [updateRewardShowcase](../src/code_80086C40_05157C/updateRewardShowcase.c "[[updateRewardShowcase]]") |
| `S_dmaEntryIfIndexChanged_arg0` | 5 | 20 bytes | 0 | 1: [dmaEntryIfIndexChanged](../src/load/dmaEntryIfIndexChanged.c "[[dmaEntryIfIndexChanged]]") |
| `S_updateRacerSlotActor_arg0` | 5 | 48 bytes | 0 | 1: [updateRacerSlotActor](../src/game/race/updateRacerSlotActor.c "[[updateRacerSlotActor]]") |
| `S_type4903` | 5 | 102 bytes | 0 | 1: [initSurfaceSoundEntry](../src/audio/sfx/initSurfaceSoundEntry.c "[[initSurfaceSoundEntry]]") |
| `S_type4913` | 5 | 102 bytes | 0 | 1: [initSurfaceSoundEffect](../src/audio/sfx/initSurfaceSoundEffect.c "[[initSurfaceSoundEffect]]") |
| `S_type4914` | 5 | 102 bytes | 0 | 1: [initSoundEntry](../src/audio/sfx/initSoundEntry.c "[[initSoundEntry]]") |
| `S_type4915` | 5 | 102 bytes | 0 | 1: [initAnimSoundEffect](../src/audio/sfx/initAnimSoundEffect.c "[[initAnimSoundEffect]]") |
| `S_type4919` | 5 | 102 bytes | 0 | 1: [initAnimSoundEffectAlt](../src/audio/sfx/initAnimSoundEffectAlt.c "[[initAnimSoundEffectAlt]]") |
| `S_vsprintfCore_arg0` | 4 | 4 bytes | 0 | 1: [vsprintfCore](../progress/src/vsprintfCore.c "[[vsprintfCore]]") |
| `S_writeExponent_arg0` | 4 | 4 bytes | 0 | 1: [writeExponent](../progress/src/writeExponent.c "[[writeExponent]]") |
| `S__bnkfPatchBank_arg0` | 4 | 16 bytes | 0 | 1: [\_bnkfPatchBank](../progress/src/_bnkfPatchBank.c "[[_bnkfPatchBank]]") |
| `S__bnkfPatchSound_arg0` | 4 | 15 bytes | 0 | 1: [\_bnkfPatchSound](../progress/src/_bnkfPatchSound.c "[[_bnkfPatchSound]]") |
| `S_D_80134808` | 4 | 14 bytes | 0 | 1: `alSeqNewMarker` |
| `S_gAudioHeap` | 4 | 16 bytes | 0 | 1: [alHeapInit](../progress/src/alHeapInit.c "[[alHeapInit]]") |
| `S___handleMIDIMsg_arg1` | 4 | 11 bytes | 0 | 1: `__handleMIDIMsg` |
| `S__sndpVoiceHandler_arg0` | 4 | 84 bytes | 0 | 1: `_sndpVoiceHandler` |
| `S_type659` | 4 | 20 bytes | 0 | 1: [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type694` | 4 | 16 bytes | 0 | 1: [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]") |
| `S_type706` | 4 | 16 bytes | 0 | 1: [alSynSetFXMix](../progress/src/alSynSetFXMix.c "[[alSynSetFXMix]]") |
| `S_type711` | 4 | 16 bytes | 0 | 1: [alSynSetPan](../progress/src/alSynSetPan.c "[[alSynSetPan]]") |
| `S_func_80009470_arg0` | 4 | 16 bytes | 0 | 1: `func_80009470` |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: [osContGetReadData](../progress/src/osContGetReadData.c "[[osContGetReadData]]") |
| `S_bzero_arg0` | 4 | 16 bytes | 0 | 1: `bzero` |
| `S_D_8001BFB0` | 4 | 16 bytes | 0 | 1: [computeRampRate](../progress/src/computeRampRate.c "[[computeRampRate]]") |
| `S_type1237` | 4 | 16 bytes | 0 | 1: [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]") |
| `S__filterBuffer_arg0` | 4 | 48 bytes | 0 | 1: [\_filterBuffer](../progress/src/_filterBuffer.c "[[_filterBuffer]]") |
| `S___osCheckId_arg0` | 4 | 102 bytes | 0 | 1: [\_\_osCheckId](../progress/src/__osCheckId.c "[[__osCheckId]]") |
| `S_addToEntryList_arg0` | 4 | 84 bytes | 0 | 1: [addToEntryList](../src/audio/addToEntryList.c "[[addToEntryList]]") |
| `S_D_800D288C` | 4 | 16 bytes | 0 | 1: [menuSetState](../src/ui/menuSetState.c "[[menuSetState]]") |
| `S_measureMenuTextItem_arg0` | 4 | 5 bytes | 0 | 1: [measureMenuTextItem](../src/ui/measureMenuTextItem.c "[[measureMenuTextItem]]") |
| `S_normalizeVec3Unit_arg0` | 4 | 16 bytes | 0 | 1: [normalizeVec3Unit](../src/math/normalizeVec3Unit.c "[[normalizeVec3Unit]]") |
| `S_normalizeVec3Scaled_arg0` | 4 | 16 bytes | 0 | 1: [normalizeVec3Scaled](../src/ui/normalizeVec3Scaled.c "[[normalizeVec3Scaled]]") |
| `S_mtxMultiply4x4_arg0` | 4 | 16 bytes | 0 | 1: [mtxMultiply4x4](../src/math/mtxMultiply4x4.c "[[mtxMultiply4x4]]") |
| `S_mtxMultiply4x4_arg2` | 4 | 16 bytes | 0 | 1: [mtxMultiply4x4](../src/math/mtxMultiply4x4.c "[[mtxMultiply4x4]]") |
| `S_gCreditsNames` | 4 | 16 bytes | 0 | 1: [updateCreditsScroll](../src/ui/updateCreditsScroll.c "[[updateCreditsScroll]]") |
| `S_sPlateTemplateA` | 4 | 16 bytes | 0 | 1: [drawMenuLabelGlyphs](../src/code_80069E10_03978C/drawMenuLabelGlyphs.c "[[drawMenuLabelGlyphs]]") |
| `S_sPlateTemplateB` | 4 | 16 bytes | 0 | 1: [drawMenuLabelGlyphs](../src/code_80069E10_03978C/drawMenuLabelGlyphs.c "[[drawMenuLabelGlyphs]]") |
| `S_D_800D43E8` | 4 | 16 bytes | 0 | 1: [updatePresetSelectScreen](../src/code_80069E10_03978C/updatePresetSelectScreen.c "[[updatePresetSelectScreen]]") |
| `S_D_800D466C` | 4 | 16 bytes | 0 | 1: [updateMenuPageList](../src/ui/updateMenuPageList.c "[[updateMenuPageList]]") |
| `S_D_800D469C` | 4 | 16 bytes | 0 | 1: [updateSettingsMenu](../src/code_80069E10_03978C/updateSettingsMenu.c "[[updateSettingsMenu]]") |
| `S_D_800D46D4` | 4 | 16 bytes | 0 | 1: [updateSettingsMenu](../src/code_80069E10_03978C/updateSettingsMenu.c "[[updateSettingsMenu]]") |
| `S_D_8014B6FC_0` | 4 | 16 bytes | 0 | 1: [updateRacerColorZones](../src/code_80078860/updateRacerColorZones.c "[[updateRacerColorZones]]") |
| `S_setIdentityMatrix_arg0` | 4 | 48 bytes | 0 | 1: [setIdentityMatrix](../src/math/setIdentityMatrix.c "[[setIdentityMatrix]]") |
| `S_D_800E3F8C_0` | 4 | 16 bytes | 0 | 1: [initCarObject](../src/game/race/initCarObject.c "[[initCarObject]]") |
| `S_D_800D6A24` | 4 | 13 bytes | 0 | 1: [updateRewardShowcase](../src/code_80086C40_05157C/updateRewardShowcase.c "[[updateRewardShowcase]]") |
| `S_D_800D6A84` | 4 | 13 bytes | 0 | 1: [updateRewardShowcase](../src/code_80086C40_05157C/updateRewardShowcase.c "[[updateRewardShowcase]]") |
| `S_D_800D6AB4` | 4 | 16 bytes | 0 | 1: [updateRewardShowcase](../src/code_80086C40_05157C/updateRewardShowcase.c "[[updateRewardShowcase]]") |
| `S_D_800D771C` | 4 | 16 bytes | 0 | 1: [drawTimeRecords](../src/game/race/drawTimeRecords.c "[[drawTimeRecords]]") |
| `S_D_800D7830` | 4 | 16 bytes | 0 | 1: [updateNameEntry](../src/game/race/updateNameEntry.c "[[updateNameEntry]]") |
| `S_actorStepAnimGroup_arg0` | 4 | 48 bytes | 0 | 1: [actorStepAnimGroup](../src/game/race/actorStepAnimGroup.c "[[actorStepAnimGroup]]") |
| `S_updateMinimapMarker_arg0` | 4 | 48 bytes | 0 | 1: [updateMinimapMarker](../src/game/race/updateMinimapMarker.c "[[updateMinimapMarker]]") |
| `S_quatToRotMatrix_arg0` | 4 | 16 bytes | 0 | 1: [quatToRotMatrix](../src/math/quatToRotMatrix.c "[[quatToRotMatrix]]") |
| `S_wrapRecordToRect_arg1` | 4 | 16 bytes | 0 | 1: [wrapRecordToRect](../src/game/race/wrapRecordToRect.c "[[wrapRecordToRect]]") |
| `S_D_800D8A58` | 4 | 16 bytes | 0 | 1: [copyFloatTableToStackStub](../src/game/race/copyFloatTableToStackStub.c "[[copyFloatTableToStackStub]]") |
| `S_subtractNodeChainOffsets_arg0` | 4 | 56 bytes | 0 | 1: [subtractNodeChainOffsets](../src/game/race/subtractNodeChainOffsets.c "[[subtractNodeChainOffsets]]") |
| `S_updateRacerRecord_arg0` | 4 | 28 bytes | 0 | 1: [updateRacerRecord](../src/game/race/updateRacerRecord.c "[[updateRacerRecord]]") |
| `S_updateRacerPart_arg0` | 4 | 16 bytes | 0 | 1: [updateRacerPart](../src/game/race/updateRacerPart.c "[[updateRacerPart]]") |
| `S_D_800DD4E4` | 4 | 16 bytes | 0 | 1: [updateBankEntryMotion](../src/game/race/updateBankEntryMotion.c "[[updateBankEntryMotion]]") |
| `S_quatSlerp_arg0` | 4 | 16 bytes | 0 | 1: [quatSlerp](../src/math/quatSlerp.c "[[quatSlerp]]") |
| `S_quatSlerp_arg1` | 4 | 16 bytes | 0 | 1: [quatSlerp](../src/math/quatSlerp.c "[[quatSlerp]]") |
| `S_D_800DD5A0` | 4 | 11 bytes | 0 | 1: [findAssetIndexByName](../src/load/findAssetIndexByName.c "[[findAssetIndexByName]]") |
| `S_matrixFloatToFixed_arg1` | 4 | 40 bytes | 0 | 1: [matrixFloatToFixed](../src/gfx/dl/matrixFloatToFixed.c "[[matrixFloatToFixed]]") |
| `S_loadTextureTiles_arg3` | 4 | 8 bytes | 0 | 1: [loadTextureTiles](../src/code_800C4D68_0952BC/loadTextureTiles.c "[[loadTextureTiles]]") |
| `S_D_800785D0` | 4 | 16 bytes | 0 | 1: [emitViewDisplayList](../src/code_800CD8E4/emitViewDisplayList.c "[[emitViewDisplayList]]") |
| `S_gDefaultGfxState` | 4 | 16 bytes | 0 | 1: [emitSceneDisplayList](../src/gfx/dl/emitSceneDisplayList.c "[[emitSceneDisplayList]]") |
| `S_type119` | 3 | 3 bytes | 0 | 1: [formatFloatForPrintf](../progress/src/formatFloatForPrintf.c "[[formatFloatForPrintf]]") |
| `S_func_80003958_arg1` | 3 | 36 bytes | 0 | 1: `func_80003958` |
| `S_alBnkfNew_arg0` | 3 | 8 bytes | 0 | 1: [alBnkfNew](../progress/src/alBnkfNew.c "[[alBnkfNew]]") |
| `S__bnkfPatchInst_arg0` | 3 | 20 bytes | 0 | 1: [\_bnkfPatchInst](../progress/src/_bnkfPatchInst.c "[[_bnkfPatchInst]]") |
| `S_restoreSeqLoopState_arg1` | 3 | 14 bytes | 0 | 1: [restoreSeqLoopState](../progress/src/restoreSeqLoopState.c "[[restoreSeqLoopState]]") |
| `S_copyEntryFields_arg0` | 3 | 28 bytes | 0 | 1: [copyEntryFields](../progress/src/copyEntryFields.c "[[copyEntryFields]]") |
| `S_copyEntryFields_arg1` | 3 | 14 bytes | 0 | 1: [copyEntryFields](../progress/src/copyEntryFields.c "[[copyEntryFields]]") |
| `S_alHeapDBAlloc_arg2` | 3 | 12 bytes | 0 | 1: `alHeapDBAlloc` |
| `S_type651` | 3 | 16 bytes | 0 | 1: `alSynFreeVoice` |
| `S_alSynAllocVoice_arg2` | 3 | 5 bytes | 0 | 1: [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type660` | 3 | 10 bytes | 0 | 1: [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type673` | 3 | 10 bytes | 0 | 1: [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]") |
| `S_osContGetInitData_arg1` | 3 | 4 bytes | 0 | 1: [osContGetInitData](../progress/src/osContGetInitData.c "[[osContGetInitData]]") |
| `S_pfsInitInodeCache_arg1` | 3 | 513 bytes | 0 | 1: [pfsInitInodeCache](../progress/src/pfsInitInodeCache.c "[[pfsInitInodeCache]]") |
| `S_pfsCheckInodePage_arg2` | 3 | 258 bytes | 0 | 1: [pfsCheckInodePage](../progress/src/pfsCheckInodePage.c "[[pfsCheckInodePage]]") |
| `S___osPfsGetOneChannelData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osPfsGetOneChannelData](../progress/src/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") |
| `S___osEnqueueThread_arg1` | 3 | 12 bytes | 0 | 1: `__osEnqueueThread` |
| `S_type1047` | 3 | 40 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_alEnvmixerParam_arg2` | 3 | 76 bytes | 0 | 1: [alEnvmixerParam](../progress/src/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S___osCheckPackId_arg1` | 3 | 32 bytes | 0 | 1: [\_\_osCheckPackId](../progress/src/__osCheckPackId.c "[[__osCheckPackId]]") |
| `S___osPfsSelectBank_arg0` | 3 | 102 bytes | 0 | 1: [\_\_osPfsSelectBank](../progress/src/__osPfsSelectBank.c "[[__osPfsSelectBank]]") |
| `S_contParseStatus_arg1` | 3 | 4 bytes | 0 | 1: [contParseStatus](../progress/src/contParseStatus.c "[[contParseStatus]]") |
| `S_D_8015B1F0_0` | 3 | 128 bytes | 0 | 1: [initAudioSystem](../src/code_80053710/initAudioSystem.c "[[initAudioSystem]]") |
| `S_type1756` | 3 | 8 bytes | 0 | 1: [buildSceneEntry](../src/game/scene/buildSceneEntry.c "[[buildSceneEntry]]") |
| `S_buildLookAtMatrix_arg2` | 3 | 12 bytes | 0 | 1: [buildLookAtMatrix](../src/gfx/buildLookAtMatrix.c "[[buildLookAtMatrix]]") |
| `S_buildLookAtMatrix_arg1` | 3 | 12 bytes | 0 | 1: [buildLookAtMatrix](../src/gfx/buildLookAtMatrix.c "[[buildLookAtMatrix]]") |
| `S_buildLookAtMatrix_arg3` | 3 | 12 bytes | 0 | 1: [buildLookAtMatrix](../src/gfx/buildLookAtMatrix.c "[[buildLookAtMatrix]]") |
| `S_D_800D2488` | 3 | 12 bytes | 0 | 1: [updateAnimObject](../src/game/scene/updateAnimObject.c "[[updateAnimObject]]") |
| `S_encodeMenuText_arg0` | 3 | 3 bytes | 0 | 1: [encodeMenuText](../src/ui/encodeMenuText.c "[[encodeMenuText]]") |
| `S_D_800D295C` | 3 | 11 bytes | 0 | 1: [menuFormatItemText](../src/ui/menuFormatItemText.c "[[menuFormatItemText]]") |
| `S_copyTaggedString_arg1` | 3 | 3 bytes | 0 | 1: [copyTaggedString](../src/ui/copyTaggedString.c "[[copyTaggedString]]") |
| `S_copyTaggedString_arg0` | 3 | 3 bytes | 0 | 1: [copyTaggedString](../src/ui/copyTaggedString.c "[[copyTaggedString]]") |
| `S_appendMenuText_arg1` | 3 | 3 bytes | 0 | 1: [appendMenuText](../src/ui/appendMenuText.c "[[appendMenuText]]") |
| `S_normalizeVec3Dir_arg0` | 3 | 12 bytes | 0 | 1: [normalizeVec3Dir](../src/math/normalizeVec3Dir.c "[[normalizeVec3Dir]]") |
| `S_normalizeVec3ToLength_arg0` | 3 | 12 bytes | 0 | 1: [normalizeVec3ToLength](../src/math/normalizeVec3ToLength.c "[[normalizeVec3ToLength]]") |
| `S_rotateVec3AroundX_arg0` | 3 | 12 bytes | 0 | 1: [rotateVec3AroundX](../src/ui/rotateVec3AroundX.c "[[rotateVec3AroundX]]") |
| `S_rotateVec3AroundX_arg2` | 3 | 12 bytes | 0 | 1: [rotateVec3AroundX](../src/ui/rotateVec3AroundX.c "[[rotateVec3AroundX]]") |
| `S_rotateVec3AroundY_arg0` | 3 | 12 bytes | 0 | 1: [rotateVec3AroundY](../src/math/rotateVec3AroundY.c "[[rotateVec3AroundY]]") |
| `S_rotateVec3AroundY_arg2` | 3 | 12 bytes | 0 | 1: [rotateVec3AroundY](../src/math/rotateVec3AroundY.c "[[rotateVec3AroundY]]") |

The 400 most used of 581 layouts.

```c
typedef struct S_nextMenuState {
    /* 0x00 */ s32 unk_00; /* 39 functions; also s16 at 0x2 */
} S_nextMenuState; /* at least 0x4 bytes */
```

```c
typedef struct S_gRacerRecords {
    /* 0x00 */ f32 unk_00; /* 12 functions; 1 read it as s8 */
    /* 0x04 */ f32 unk_04; /* 10 functions */
    /* 0x08 */ f32 unk_08; /* 11 functions */
    /* 0x0C */ f32 unk_0C; /* 4 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 4 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x24];
    /* 0x6C */ f32 unk_6C; /* 5 functions */
    /* 0x70 */ f32 unk_70; /* 5 functions */
    /* 0x74 */ f32 unk_74; /* 5 functions */
    /* 0x78 */ u8 unk_78[0x24];
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 2 functions */
    /* 0xAC */ f32 unk_AC; /* 2 functions */
    /* 0xB0 */ f32 unk_B0; /* 2 functions */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 3 functions */
    /* 0xC4 */ f32 unk_C4; /* 3 functions */
    /* 0xC8 */ f32 unk_C8; /* 3 functions */
    /* 0xCC */ u8 unk_CC[0x24];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ u16 unk_F8; /* 3 functions */
    /* 0xFA */ u8 unk_FA[0x2];
    /* 0xFC */ s32 unk_FC; /* 3 functions */
    /* 0x100 */ s8 unk_100; /* 2 functions */
    /* 0x101 */ s8 unk_101; /* 3 functions */
    /* 0x102 */ s8 unk_102; /* 3 functions */
    /* 0x103 */ u8 unk_103[0x5];
    /* 0x108 */ s32 unk_108; /* 2 functions; also s16 at 0x10A */
    /* 0x10C */ s8 unk_10C; /* 5 functions */
    /* 0x10D */ s8 unk_10D; /* 4 functions */
    /* 0x10E */ u16 unk_10E; /* 4 functions */
    /* 0x110 */ u16 unk_110; /* 4 functions */
    /* 0x112 */ u8 unk_112; /* 4 functions */
    /* 0x113 */ s8 unk_113; /* 3 functions */
    /* 0x114 */ f32 unk_114; /* 2 functions */
    /* 0x118 */ f32 unk_118; /* 2 functions */
    /* 0x11C */ f32 unk_11C; /* 2 functions */
    /* 0x120 */ f32 unk_120; /* 2 functions */
    /* 0x124 */ f32 unk_124; /* 2 functions */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ f32 unk_12C; /* 2 functions */
    /* 0x130 */ f32 unk_130; /* 2 functions */
    /* 0x134 */ f32 unk_134; /* 2 functions */
    /* 0x138 */ f32 unk_138; /* 2 functions */
    /* 0x13C */ u8 unk_13C; /* 2 functions */
    /* 0x13D */ s8 unk_13D; /* 3 functions */
    /* 0x13E */ u16 unk_13E; /* 3 functions */
    /* 0x140 */ u8 unk_140; /* 4 functions */
    /* 0x141 */ s8 unk_141; /* 2 functions */
    /* 0x142 */ u16 unk_142; /* 2 functions */
    /* 0x144 */ f32 unk_144; /* 2 functions */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ u8 unk_14C[0x18];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0xE8];
    /* 0x250 */ struct S_initRacerRecord_ret *unk_250; /* 1 function */
    /* 0x254 */ s32 unk_254; /* 1 function */
    /* 0x258 */ u8 unk_258[0x4];
    /* 0x25C */ f32 unk_25C; /* 1 function */
    /* 0x260 */ s32 unk_260; /* 1 function */
    /* 0x264 */ u8 unk_264[0x1C];
    /* 0x280 */ s32 unk_280; /* 1 function */
    /* 0x284 */ s32 unk_284; /* 1 function */
    /* 0x288 */ u8 unk_288[0x18];
    /* 0x2A0 */ f32 unk_2A0; /* 1 function */
    /* 0x2A4 */ s16 unk_2A4; /* 1 function */
    /* 0x2A6 */ s16 unk_2A6; /* 1 function */
    /* 0x2A8 */ s16 unk_2A8; /* 3 functions */
    /* 0x2AA */ s16 unk_2AA; /* 1 function */
    /* 0x2AC */ u8 unk_2AC[0x4];
    /* 0x2B0 */ u16 unk_2B0; /* 1 function */
    /* 0x2B2 */ u8 unk_2B2[0x4];
    /* 0x2B6 */ s8 unk_2B6; /* 1 function */
    /* 0x2B7 */ u8 unk_2B7; /* 1 function */
    /* 0x2B8 */ s8 unk_2B8; /* 3 functions */
    /* 0x2B9 */ s8 unk_2B9; /* 7 functions */
    /* 0x2BA */ s8 unk_2BA; /* 8 functions */
    /* 0x2BB */ s8 unk_2BB; /* 8 functions */
    /* 0x2BC */ f32 unk_2BC; /* 2 functions */
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
    /* 0x2C4 */ struct S_gLeadRows *unk_2C4; /* 2 functions */
} S_gRacerRecords; /* at least 0x2C8 bytes */
```

```c
typedef struct S_gRacerStates {
    /* 0x00 */ struct S_updateTurnRate_ret *unk_00; /* 3 functions; 1 read it as f32 */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x28];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x30];
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ u8 unk_BC[0x8];
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x8];
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x8];
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x8];
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x124];
    /* 0x23C */ f32 unk_23C; /* 2 functions */
    /* 0x240 */ f32 unk_240; /* 2 functions */
    /* 0x244 */ f32 unk_244; /* 2 functions */
    /* 0x248 */ f32 unk_248; /* 2 functions */
    /* 0x24C */ f32 unk_24C; /* 2 functions */
    /* 0x250 */ f32 unk_250; /* 2 functions */
    /* 0x254 */ f32 unk_254; /* 1 function */
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ f32 unk_25C; /* 1 function */
    /* 0x260 */ u8 unk_260[0x194];
    /* 0x3F4 */ f32 unk_3F4; /* 1 function */
    /* 0x3F8 */ u8 unk_3F8[0x24];
    /* 0x41C */ f32 unk_41C; /* 1 function */
    /* 0x420 */ u8 unk_420[0x18];
    /* 0x438 */ f32 unk_438; /* 6 functions */
    /* 0x43C */ s16 unk_43C; /* 1 function */
    /* 0x43E */ u8 unk_43E[0x16];
    /* 0x454 */ f32 unk_454; /* 1 function */
    /* 0x458 */ f32 unk_458; /* 1 function */
    /* 0x45C */ u8 unk_45C[0x1C];
    /* 0x478 */ f32 unk_478; /* 1 function */
    /* 0x47C */ u8 unk_47C[0xC];
    /* 0x488 */ f32 unk_488; /* 1 function */
    /* 0x48C */ u8 unk_48C[0x44];
    /* 0x4D0 */ f32 unk_4D0; /* 1 function */
    /* 0x4D4 */ u8 unk_4D4[0x14C];
    /* 0x620 */ f32 unk_620; /* 3 functions */
    /* 0x624 */ f32 unk_624; /* 1 function */
    /* 0x628 */ f32 unk_628; /* 1 function */
    /* 0x62C */ f32 unk_62C; /* 1 function */
    /* 0x630 */ u8 unk_630[0x10];
    /* 0x640 */ f32 unk_640; /* 1 function */
    /* 0x644 */ u8 unk_644[0xC];
    /* 0x650 */ f32 unk_650; /* 1 function */
    /* 0x654 */ u8 unk_654[0x1C];
    /* 0x670 */ u16 unk_670; /* 4 functions */
    /* 0x672 */ u8 unk_672[0x2];
    /* 0x674 */ u16 unk_674; /* 2 functions */
    /* 0x676 */ u8 unk_676[0x2];
    /* 0x678 */ u16 unk_678; /* 1 function */
    /* 0x67A */ u8 unk_67A[0x12];
    /* 0x68C */ f32 unk_68C; /* 1 function */
    /* 0x690 */ u8 unk_690[0x4];
    /* 0x694 */ f32 unk_694; /* 1 function */
    /* 0x698 */ f32 unk_698; /* 1 function */
    /* 0x69C */ u8 unk_69C[0x5];
    /* 0x6A1 */ s8 unk_6A1; /* 2 functions */
    /* 0x6A2 */ s8 unk_6A2; /* 1 function */
    /* 0x6A3 */ u8 unk_6A3[0xD];
    /* 0x6B0 */ f32 unk_6B0; /* 1 function */
    /* 0x6B4 */ u8 unk_6B4[0x4];
    /* 0x6B8 */ s16 unk_6B8; /* 1 function */
    /* 0x6BA */ u8 unk_6BA[0x2];
    /* 0x6BC */ s16 unk_6BC; /* 1 function */
    /* 0x6BE */ u8 unk_6BE[0x3E];
    /* 0x6FC */ f32 unk_6FC; /* 1 function */
    /* 0x700 */ u8 unk_700[0x4];
    /* 0x704 */ s16 unk_704; /* 1 function */
    /* 0x706 */ u8 unk_706[0xA];
    /* 0x710 */ f32 unk_710; /* 1 function */
    /* 0x714 */ f32 unk_714; /* 1 function */
    /* 0x718 */ f32 unk_718; /* 2 functions */
    /* 0x71C */ f32 unk_71C; /* 1 function */
    /* 0x720 */ u16 unk_720; /* 2 functions */
    /* 0x722 */ u8 unk_722[0x2];
    /* 0x724 */ f32 unk_724; /* 2 functions */
    /* 0x728 */ f32 unk_728; /* 2 functions */
    /* 0x72C */ f32 unk_72C; /* 1 function */
    /* 0x730 */ f32 unk_730; /* 1 function */
    /* 0x734 */ f32 unk_734; /* 1 function */
    /* 0x738 */ f32 unk_738; /* 1 function */
    /* 0x73C */ f32 unk_73C; /* 1 function */
    /* 0x740 */ f32 unk_740; /* 1 function */
    /* 0x744 */ f32 unk_744; /* 1 function */
    /* 0x748 */ f32 unk_748; /* 1 function */
    /* 0x74C */ f32 unk_74C; /* 1 function */
    /* 0x750 */ u8 unk_750[0x30];
    /* 0x780 */ f32 unk_780; /* 1 function */
    /* 0x784 */ u8 unk_784[0xC];
    /* 0x790 */ f32 unk_790; /* 1 function */
    /* 0x794 */ u8 unk_794[0xC];
    /* 0x7A0 */ f32 unk_7A0; /* 1 function */
    /* 0x7A4 */ u8 unk_7A4[0xC];
    /* 0x7B0 */ f32 unk_7B0; /* 1 function */
    /* 0x7B4 */ u8 unk_7B4[0xC];
    /* 0x7C0 */ s16 unk_7C0; /* 1 function */
    /* 0x7C2 */ u8 unk_7C2[0x4];
    /* 0x7C6 */ s16 unk_7C6; /* 3 functions */
    /* 0x7C8 */ u8 unk_7C8[0x4];
    /* 0x7CC */ f32 unk_7CC; /* 2 functions */
    /* 0x7D0 */ u8 unk_7D0[0xC];
    /* 0x7DC */ f32 unk_7DC; /* 1 function */
    /* 0x7E0 */ u8 unk_7E0[0x10];
    /* 0x7F0 */ f32 unk_7F0; /* 2 functions */
    /* 0x7F4 */ f32 unk_7F4; /* 2 functions */
    /* 0x7F8 */ f32 unk_7F8; /* 2 functions */
    /* 0x7FC */ f32 unk_7FC; /* 4 functions */
    /* 0x800 */ f32 unk_800; /* 4 functions */
    /* 0x804 */ f32 unk_804; /* 4 functions */
    /* 0x808 */ f32 unk_808; /* 5 functions */
    /* 0x80C */ f32 unk_80C; /* 5 functions */
    /* 0x810 */ f32 unk_810; /* 5 functions */
    /* 0x814 */ u8 unk_814[0x24];
    /* 0x838 */ s16 unk_838; /* 3 functions */
    /* 0x83A */ s16 unk_83A; /* 2 functions */
    /* 0x83C */ s16 unk_83C; /* 5 functions */
    /* 0x83E */ s16 unk_83E; /* 3 functions */
    /* 0x840 */ s8 unk_840; /* 5 functions */
    /* 0x841 */ s8 unk_841; /* 1 function */
    /* 0x842 */ u8 unk_842; /* 3 functions */
    /* 0x843 */ s8 unk_843; /* 1 function */
    /* 0x844 */ s8 unk_844; /* 1 function */
    /* 0x845 */ u8 unk_845[0x1];
    /* 0x846 */ s16 unk_846; /* 2 functions */
    /* 0x848 */ s32 unk_848; /* 2 functions */
    /* 0x84C */ u8 unk_84C; /* 2 functions */
    /* 0x84D */ s8 unk_84D; /* 2 functions */
    /* 0x84E */ s16 unk_84E; /* 3 functions */
    /* 0x850 */ s16 unk_850; /* 4 functions */
    /* 0x852 */ s8 unk_852; /* 1 function */
    /* 0x853 */ u8 unk_853[0x1];
    /* 0x854 */ s16 unk_854; /* 1 function */
    /* 0x856 */ u8 unk_856[0x2];
    /* 0x858 */ f32 unk_858; /* 1 function */
    /* 0x85C */ u8 unk_85C; /* 2 functions */
    /* 0x85D */ u8 unk_85D[0x5];
    /* 0x862 */ u16 unk_862; /* 2 functions */
    /* 0x864 */ u16 unk_864; /* 1 function */
    /* 0x866 */ u16 unk_866; /* 1 function */
    /* 0x868 */ u16 unk_868; /* 1 function */
    /* 0x86A */ u8 unk_86A[0x2];
    /* 0x86C */ f32 unk_86C; /* 1 function */
    /* 0x870 */ f32 unk_870; /* 1 function */
    /* 0x874 */ f32 unk_874; /* 1 function */
    /* 0x878 */ f32 unk_878; /* 1 function */
    /* 0x87C */ f32 unk_87C; /* 1 function */
    /* 0x880 */ f32 unk_880; /* 1 function */
    /* 0x884 */ f32 unk_884; /* 1 function */
    /* 0x888 */ f32 unk_888; /* 1 function */
    /* 0x88C */ f32 unk_88C; /* 1 function */
    /* 0x890 */ s8 unk_890; /* 1 function */
    /* 0x891 */ u8 unk_891[0x3];
    /* 0x894 */ f32 unk_894; /* 1 function */
    /* 0x898 */ u8 unk_898[0xC];
    /* 0x8A4 */ f32 unk_8A4; /* 1 function */
    /* 0x8A8 */ u8 unk_8A8; /* 1 function */
    /* 0x8A9 */ u8 unk_8A9[0x3];
    /* 0x8AC */ f32 unk_8AC; /* 1 function */
    /* 0x8B0 */ f32 unk_8B0; /* 1 function */
} S_gRacerStates; /* at least 0x8B4 bytes */
```

```c
typedef struct S_gPendingSaveRecData {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s8 unk_10; /* 1 function */
    /* 0x11 */ s8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x1];
    /* 0x14 */ s32 unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ u16 unk_1C; /* 3 functions */
    /* 0x1E */ u8 unk_1E[0x29];
    /* 0x47 */ u8 unk_47; /* 3 functions */
    /* 0x48 */ u16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 2 functions */
    /* 0x4C */ u16 unk_4C; /* 3 functions */
    /* 0x4E */ u8 unk_4E[0x2];
    /* 0x50 */ s8 unk_50; /* 5 functions */
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x10];
    /* 0x64 */ u16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x397];
    /* 0x3FD */ s8 unk_3FD; /* 1 function */
    /* 0x3FE */ s8 unk_3FE; /* 4 functions */
    /* 0x3FF */ s8 unk_3FF; /* 5 functions */
    /* 0x400 */ s8 unk_400; /* 1 function */
    /* 0x401 */ u8 unk_401[0x4];
    /* 0x405 */ s8 unk_405; /* 1 function */
    /* 0x406 */ u8 unk_406[0x4];
    /* 0x40A */ s8 unk_40A; /* 5 functions */
    /* 0x40B */ u8 unk_40B[0x5];
    /* 0x410 */ s8 unk_410; /* 1 function */
    /* 0x411 */ s8 unk_411; /* 4 functions */
    /* 0x412 */ s8 unk_412; /* 4 functions */
    /* 0x413 */ s8 unk_413; /* 1 function */
    /* 0x414 */ u8 unk_414[0x4];
    /* 0x418 */ s8 unk_418; /* 1 function */
    /* 0x419 */ u8 unk_419[0x4];
    /* 0x41D */ s8 unk_41D; /* 4 functions */
    /* 0x41E */ u8 unk_41E[0x5];
    /* 0x423 */ s8 unk_423; /* 1 function */
    /* 0x424 */ s8 unk_424; /* 4 functions */
    /* 0x425 */ s8 unk_425; /* 4 functions */
    /* 0x426 */ s8 unk_426; /* 1 function */
    /* 0x427 */ u8 unk_427[0x4];
    /* 0x42B */ s8 unk_42B; /* 1 function */
    /* 0x42C */ u8 unk_42C[0x4];
    /* 0x430 */ s8 unk_430; /* 4 functions */
    /* 0x431 */ u8 unk_431[0x9];
    /* 0x43A */ s8 unk_43A; /* 2 functions */
    /* 0x43B */ s8 unk_43B; /* 1 function */
    /* 0x43C */ s8 unk_43C; /* 1 function */
    /* 0x43D */ u8 unk_43D[0xC3];
    /* 0x500 */ s32 unk_500; /* 3 functions */
    /* 0x504 */ u8 unk_504[0x1D];
    /* 0x521 */ s8 unk_521; /* 1 function */
    /* 0x522 */ u8 unk_522[0x1];
    /* 0x523 */ s8 unk_523; /* 4 functions */
    /* 0x524 */ s8 unk_524; /* 4 functions */
    /* 0x525 */ s8 unk_525; /* 1 function */
    /* 0x526 */ u8 unk_526[0x4];
    /* 0x52A */ s8 unk_52A; /* 1 function */
    /* 0x52B */ u8 unk_52B[0x4];
    /* 0x52F */ s8 unk_52F; /* 4 functions */
    /* 0x530 */ u8 unk_530[0x1];
    /* 0x531 */ s8 unk_531; /* 1 function */
    /* 0x532 */ u8 unk_532[0x4];
    /* 0x536 */ u16 unk_536; /* 3 functions */
    /* 0x538 */ u16 unk_538; /* 3 functions */
    /* 0x53A */ u8 unk_53A; /* 2 functions */
} S_gPendingSaveRecData; /* at least 0x53B bytes */
```

```c
typedef struct S_gLeadRows {
    /* 0x00 */ u8 unk_00; /* 20 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 2 functions */
    /* 0x09 */ s8 unk_09; /* 2 functions */
    /* 0x0A */ s8 unk_0A; /* 3 functions */
    /* 0x0B */ s8 unk_0B; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_gLeadRows_1C *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s8 unk_24; /* 2 functions */
    /* 0x25 */ s8 unk_25; /* 2 functions */
    /* 0x26 */ u8 unk_26; /* 1 function */
    /* 0x27 */ u8 unk_27; /* 1 function */
    /* 0x28 */ u8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29; /* 1 function */
    /* 0x2A */ u8 unk_2A; /* 1 function */
    /* 0x2B */ u8 unk_2B; /* 1 function */
    /* 0x2C */ u8 unk_2C; /* 2 functions */
    /* 0x2D */ u8 unk_2D[0x3];
    /* 0x30 */ u8 unk_30; /* 1 function */
} S_gLeadRows; /* at least 0x31 bytes */
```

```c
typedef struct S_resetRacerScaleState_arg0 {
    /* 0x00 */ struct S_updateWheelSlip_ret *unk_00; /* 7 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 4 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ u8 unk_4C[0x28];
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x8];
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0xC];
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x24];
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x8];
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x8];
    /* 0xD4 */ f32 unk_D4; /* 1 function */
    /* 0xD8 */ u8 unk_D8[0x8];
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x34];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ f32 unk_120; /* 1 function */
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ u8 unk_144[0x8];
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x8];
    /* 0x158 */ f32 unk_158; /* 1 function */
    /* 0x15C */ u8 unk_15C[0x8];
    /* 0x164 */ f32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x1CC];
    /* 0x334 */ f32 unk_334; /* 1 function */
    /* 0x338 */ u8 unk_338[0xC0];
    /* 0x3F8 */ f32 unk_3F8; /* 1 function */
    /* 0x3FC */ f32 unk_3FC; /* 1 function */
    /* 0x400 */ f32 unk_400; /* 2 functions */
    /* 0x404 */ f32 unk_404; /* 2 functions */
    /* 0x408 */ u8 unk_408[0xC];
    /* 0x414 */ f32 unk_414; /* 1 function */
    /* 0x418 */ f32 unk_418; /* 4 functions */
    /* 0x41C */ f32 unk_41C; /* 1 function */
    /* 0x420 */ f32 unk_420; /* 1 function */
    /* 0x424 */ u8 unk_424[0x10];
    /* 0x434 */ f32 unk_434; /* 1 function */
    /* 0x438 */ f32 unk_438; /* 3 functions */
    /* 0x43C */ s16 unk_43C; /* 3 functions */
    /* 0x43E */ s16 unk_43E; /* 1 function */
    /* 0x440 */ s16 unk_440; /* 1 function */
    /* 0x442 */ s16 unk_442; /* 7 functions */
    /* 0x444 */ s16 unk_444; /* 1 function */
    /* 0x446 */ u8 unk_446[0x2];
    /* 0x448 */ s32 unk_448; /* 1 function */
    /* 0x44C */ s32 unk_44C; /* 1 function */
    /* 0x450 */ s32 unk_450; /* 1 function */
    /* 0x454 */ u8 unk_454[0x4];
    /* 0x458 */ f32 unk_458; /* 2 functions */
    /* 0x45C */ f32 unk_45C; /* 5 functions */
    /* 0x460 */ s32 unk_460; /* 1 function */
    /* 0x464 */ s32 unk_464; /* 1 function */
    /* 0x468 */ f32 unk_468; /* 2 functions */
    /* 0x46C */ f32 unk_46C; /* 1 function */
    /* 0x470 */ f32 unk_470; /* 2 functions */
    /* 0x474 */ f32 unk_474; /* 3 functions */
    /* 0x478 */ f32 unk_478; /* 1 function */
    /* 0x47C */ f32 unk_47C; /* 1 function */
    /* 0x480 */ f32 unk_480; /* 1 function */
    /* 0x484 */ f32 unk_484; /* 2 functions */
    /* 0x488 */ f32 unk_488; /* 1 function */
    /* 0x48C */ u8 unk_48C[0x44];
    /* 0x4D0 */ f32 unk_4D0; /* 1 function */
    /* 0x4D4 */ u8 unk_4D4[0x80];
    /* 0x554 */ f32 unk_554; /* 1 function */
    /* 0x558 */ u8 unk_558[0x30];
    /* 0x588 */ f32 unk_588; /* 1 function */
    /* 0x58C */ u8 unk_58C[0x24];
    /* 0x5B0 */ f32 unk_5B0; /* 1 function */
    /* 0x5B4 */ u8 unk_5B4[0x30];
    /* 0x5E4 */ f32 unk_5E4; /* 1 function */
    /* 0x5E8 */ u8 unk_5E8[0x18];
    /* 0x600 */ s8 unk_600; /* 1 function */
    /* 0x601 */ u8 unk_601[0x3];
    /* 0x604 */ f32 unk_604; /* 1 function */
    /* 0x608 */ f32 unk_608; /* 1 function */
    /* 0x60C */ u8 unk_60C[0x4];
    /* 0x610 */ f32 unk_610; /* 1 function */
    /* 0x614 */ u8 unk_614[0x1C];
    /* 0x630 */ f32 unk_630; /* 1 function */
    /* 0x634 */ u8 unk_634[0x34];
    /* 0x668 */ s32 unk_668; /* 2 functions */
    /* 0x66C */ s32 unk_66C; /* 2 functions */
    /* 0x670 */ u8 unk_670[0x10];
    /* 0x680 */ f32 unk_680; /* 1 function */
    /* 0x684 */ u8 unk_684[0x4];
    /* 0x688 */ f32 unk_688; /* 1 function */
    /* 0x68C */ f32 unk_68C; /* 4 functions */
    /* 0x690 */ f32 unk_690; /* 1 function */
    /* 0x694 */ f32 unk_694; /* 3 functions */
    /* 0x698 */ u8 unk_698[0x8];
    /* 0x6A0 */ s8 unk_6A0; /* 1 function */
    /* 0x6A1 */ s8 unk_6A1; /* 2 functions */
    /* 0x6A2 */ s8 unk_6A2; /* 1 function */
    /* 0x6A3 */ u8 unk_6A3[0x1];
    /* 0x6A4 */ s16 unk_6A4; /* 1 function */
    /* 0x6A6 */ u8 unk_6A6[0x2];
    /* 0x6A8 */ f32 unk_6A8; /* 1 function */
    /* 0x6AC */ f32 unk_6AC; /* 2 functions */
    /* 0x6B0 */ u8 unk_6B0[0x4];
    /* 0x6B4 */ f32 unk_6B4; /* 4 functions */
    /* 0x6B8 */ s16 unk_6B8; /* 2 functions */
    /* 0x6BA */ u8 unk_6BA[0x2];
    /* 0x6BC */ s16 unk_6BC; /* 1 function */
    /* 0x6BE */ u8 unk_6BE[0x2];
    /* 0x6C0 */ f32 unk_6C0; /* 1 function */
    /* 0x6C4 */ f32 unk_6C4; /* 1 function */
    /* 0x6C8 */ f32 unk_6C8; /* 1 function */
    /* 0x6CC */ u8 unk_6CC[0x24];
    /* 0x6F0 */ f32 unk_6F0; /* 1 function */
    /* 0x6F4 */ f32 unk_6F4; /* 1 function */
    /* 0x6F8 */ f32 unk_6F8; /* 1 function */
    /* 0x6FC */ u8 unk_6FC[0xC];
    /* 0x708 */ s16 unk_708; /* 1 function */
    /* 0x70A */ s16 unk_70A; /* 1 function */
    /* 0x70C */ s16 unk_70C; /* 1 function */
    /* 0x70E */ u8 unk_70E[0x2];
    /* 0x710 */ f32 unk_710; /* 2 functions */
    /* 0x714 */ s32 unk_714; /* 1 function */
    /* 0x718 */ s32 unk_718; /* 1 function */
    /* 0x71C */ f32 unk_71C; /* 1 function */
    /* 0x720 */ s16 unk_720; /* 1 function */
    /* 0x722 */ u8 unk_722[0xA4];
    /* 0x7C6 */ u16 unk_7C6; /* 1 function */
    /* 0x7C8 */ u8 unk_7C8[0x70];
    /* 0x838 */ s16 unk_838; /* 1 function */
    /* 0x83A */ s16 unk_83A; /* 6 functions */
    /* 0x83C */ u8 unk_83C[0x2];
    /* 0x83E */ s16 unk_83E; /* 1 function */
    /* 0x840 */ s8 unk_840; /* 1 function */
    /* 0x841 */ u8 unk_841[0x5];
    /* 0x846 */ s16 unk_846; /* 2 functions */
    /* 0x848 */ u8 unk_848[0x6];
    /* 0x84E */ s16 unk_84E; /* 3 functions */
    /* 0x850 */ s16 unk_850; /* 3 functions */
    /* 0x852 */ u8 unk_852[0xE];
    /* 0x860 */ s8 unk_860; /* 1 function */
    /* 0x861 */ u8 unk_861[0x2F];
    /* 0x890 */ s8 unk_890; /* 1 function */
    /* 0x891 */ u8 unk_891[0x18];
    /* 0x8A9 */ s8 unk_8A9; /* 1 function */
} S_resetRacerScaleState_arg0; /* at least 0x8AA bytes */
```

```c
typedef struct S___seqpVoiceHandler_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S_timeToSamples_arg0 *unk_14; /* 3 functions */
    /* 0x18 */ struct S_getSeqCurrentTime_arg0 *unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S_getSeqCurrentTime_arg0 *unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ u8 unk_30[0x2];
    /* 0x32 */ s16 unk_32; /* 2 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
    /* 0x35 */ u8 unk_35[0x3];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ struct S_getSeqCurrentTime_arg0 *unk_3C; /* 1 function; also u8 at 0x3D */
    /* 0x40 */ struct S___seqpVoiceHandler_arg0_80 *unk_40; /* 1 function */
    /* 0x44 */ u32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ struct S___seqpVoiceHandler_arg0_50 *unk_50; /* 3 functions */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S___initFromBank_ret *unk_60; /* 7 functions */
    /* 0x64 */ struct S_func_800072E4_arg0 *unk_64; /* 5 functions */
    /* 0x68 */ struct S_func_800072E4_arg0 *unk_68; /* 2 functions */
    /* 0x6C */ struct S_func_800072E4_arg0 *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ struct S_getSeqCurrentTime_arg0 *unk_7C; /* 3 functions */
    /* 0x80 */ struct S___seqpVoiceHandler_arg0_80 *unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
} S___seqpVoiceHandler_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_racerBodies {
    /* 0x00 */ f32 unk_00; /* 15 functions */
    /* 0x04 */ f32 unk_04; /* 11 functions */
    /* 0x08 */ f32 unk_08; /* 16 functions */
} S_racerBodies; /* at least 0xC bytes */
```

```c
typedef struct S_buildDirBasis_arg1 {
    /* 0x00 */ f32 unk_00; /* 7 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 5 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 10 functions */
    /* 0x28 */ f32 unk_28; /* 10 functions */
    /* 0x2C */ f32 unk_2C; /* 11 functions */
} S_buildDirBasis_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_gTrackStartIndex {
    /* 0x00 */ s16 unk_00; /* 15 functions */
    /* 0x02 */ u8 unk_02[0x2C];
    /* 0x2E */ s16 unk_2E; /* 3 functions */
} S_gTrackStartIndex; /* at least 0x30 bytes */
```

```c
typedef struct S_gTrackHeader {
    /* 0x00 */ u16 unk_00; /* 15 functions */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ u8 unk_08; /* 1 function */
} S_gTrackHeader; /* at least 0x9 bytes */
```

```c
typedef struct S_gSaveSlotBuffers {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 1 function; 1 read it as s8 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u8 at 0x19; also u8 at 0x1A; also u8 at 0x1B */
    /* 0x1C */ s32 unk_1C; /* 1 function; also u8 at 0x1D; also u8 at 0x1E; also u8 at 0x1F */
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
    /* 0x22 */ u8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25; /* 1 function */
    /* 0x26 */ u8 unk_26; /* 1 function */
    /* 0x27 */ u8 unk_27; /* 1 function */
    /* 0x28 */ u8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29; /* 1 function */
    /* 0x2A */ u8 unk_2A; /* 1 function */
    /* 0x2B */ u8 unk_2B; /* 1 function */
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x4FC];
    /* 0x53C */ s32 unk_53C; /* 2 functions */
    /* 0x540 */ u8 unk_540[0x40];
    /* 0x580 */ s8 unk_580; /* 2 functions */
    /* 0x581 */ s8 unk_581; /* 2 functions */
    /* 0x582 */ u8 unk_582[0x1E];
    /* 0x5A0 */ s32 unk_5A0; /* 2 functions; 1 read it as s8; also u8 at 0x5A1 */
    /* 0x5A4 */ s32 unk_5A4; /* 2 functions */
    /* 0x5A8 */ s32 unk_5A8; /* 2 functions */
    /* 0x5AC */ s32 unk_5AC; /* 2 functions */
    /* 0x5B0 */ u8 unk_5B0[0xE];
    /* 0x5BE */ u8 unk_5BE; /* 1 function */
    /* 0x5BF */ u8 unk_5BF[0x1D];
    /* 0x5DC */ u8 unk_5DC; /* 1 function */
    /* 0x5DD */ u8 unk_5DD[0x3BF];
    /* 0x99C */ u8 unk_99C; /* 1 function */
    /* 0x99D */ u8 unk_99D[0x12];
    /* 0x9AF */ u8 unk_9AF; /* 1 function */
    /* 0x9B0 */ u8 unk_9B0[0x12];
    /* 0x9C2 */ u8 unk_9C2; /* 1 function */
    /* 0x9C3 */ u8 unk_9C3[0x15];
    /* 0x9D8 */ u8 unk_9D8; /* 1 function */
    /* 0x9D9 */ u8 unk_9D9[0xE7];
    /* 0xAC0 */ u8 unk_AC0; /* 1 function */
    /* 0xAC1 */ u8 unk_AC1[0x13];
    /* 0xAD4 */ u8 unk_AD4; /* 1 function */
} S_gSaveSlotBuffers; /* at least 0xAD5 bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_getSeqCurrentTime_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ struct S_restoreSeqLoopState_arg1_0 *unk_08; /* 4 functions */
    /* 0x0C */ struct S___setInstChanState_arg1 *unk_0C; /* 3 functions */
    /* 0x10 */ struct S_getSeqCurrentTime_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x2];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_getSeqCurrentTime_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 3 functions */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1];
    /* 0x33 */ u8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35[0x1];
    /* 0x36 */ u8 unk_36; /* 2 functions */
    /* 0x37 */ u8 unk_37; /* 2 functions */
} S_getSeqCurrentTime_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_gSceneNodePool {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ struct S_packRacerTransform_arg1 *unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_loadTextureTiles_arg3 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_emitPaletteLoad_arg1 *unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32; /* 1 function */
    /* 0x33 */ u8 unk_33; /* 1 function */
    /* 0x34 */ u8 unk_34; /* 1 function */
    /* 0x35 */ u8 unk_35; /* 1 function */
    /* 0x36 */ u8 unk_36; /* 1 function */
    /* 0x37 */ u8 unk_37; /* 1 function */
} S_gSceneNodePool; /* at least 0x38 bytes */
```

```c
typedef struct S_D_8015B420 {
    /* 0x00 */ struct S_getSeqpState_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_freeParamNode_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_D_8015B420; /* at least 0x4C bytes */
```

```c
typedef struct S_registerSlotTables_arg0 {
    /* 0x00 */ s32 unk_00; /* 6 functions; 2 read it as s16; also u16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 5 functions; 1 read it as s16; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 3 functions; 1 read it as s16 */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xDC];
    /* 0x100 */ s16 unk_100; /* 1 function */
    /* 0x102 */ u8 unk_102[0x23A];
    /* 0x33C */ s8 unk_33C; /* 1 function */
    /* 0x33D */ s8 unk_33D; /* 1 function */
} S_registerSlotTables_arg0; /* at least 0x33E bytes */
```

```c
typedef struct S_pakFileStates {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ s32 unk_08; /* 8 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x40];
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 5 functions */
    /* 0x60 */ s32 unk_60; /* 5 functions */
    /* 0x64 */ u8 unk_64; /* 5 functions */
    /* 0x65 */ u8 unk_65; /* 5 functions */
} S_pakFileStates; /* at least 0x66 bytes */
```

```c
typedef struct S_timeToSamples_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_timeToSamples_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 9 functions */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_timeToSamples_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_gLoadSlots {
    /* 0x00 */ u8 unk_00; /* 9 functions */
    /* 0x01 */ u8 unk_01; /* 5 functions */
    /* 0x02 */ s8 unk_02; /* 5 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ struct S_registerSlotTables_arg0 *unk_04; /* 8 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
} S_gLoadSlots; /* at least 0xC bytes */
```

```c
typedef struct S_screenMode {
    /* 0x00 */ u8 unk_00; /* 11 functions */
    /* 0x01 */ u8 unk_01[0x1A];
    /* 0x1B */ s32 unk_1B; /* 1 function */
} S_screenMode; /* at least 0x1F bytes */
```

```c
typedef struct S_D_800954D1 {
    /* 0x00 */ u8 unk_00; /* 11 functions */
    /* 0x01 */ u8 unk_01[0x1A];
    /* 0x1B */ s32 unk_1B; /* 1 function */
} S_D_800954D1; /* at least 0x1F bytes */
```

```c
typedef struct S_gfxDLBuffers {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ struct S_gSentOverrideColors *unk_04; /* 10 functions */
    /* 0x08 */ s32 unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 7 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_gfxDLBuffers; /* at least 0x38 bytes */
```

```c
typedef struct S_D_8001AFD0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_gTvConfigTable *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_8001AFD0; /* at least 0x30 bytes */
```

```c
typedef struct S_scEventLoop_arg0 {
    /* 0x00 */ u8 unk_00[0x260];
    /* 0x260 */ struct S_scEventLoop_arg0_260 *unk_260; /* 2 functions */
    /* 0x264 */ struct S_scHandleRdpTask_arg1 *unk_264; /* 3 functions */
    /* 0x268 */ struct S_scHandleRdpTask_arg1 *unk_268; /* 3 functions */
    /* 0x26C */ struct S_scHandleRdpTask_arg1 *unk_26C; /* 2 functions */
    /* 0x270 */ struct S_scHandleRdpTask_arg1 *unk_270; /* 3 functions */
    /* 0x274 */ struct S_scHandleRdpTask_arg1 *unk_274; /* 6 functions */
    /* 0x278 */ struct S_scHandleRdpTask_arg1 *unk_278; /* 5 functions */
    /* 0x27C */ s32 unk_27C; /* 3 functions */
    /* 0x280 */ s32 unk_280; /* 4 functions */
} S_scEventLoop_arg0; /* at least 0x284 bytes */
```

```c
typedef struct S_alSndpNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_alSndpNew_arg0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2C];
    /* 0x38 */ struct S_D_8015B420 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 9 functions */
    /* 0x40 */ struct S_alSndpNew_arg0_40 *unk_40; /* 10 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_alSndpNew_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_gTrackPathHeaders {
    /* 0x00 */ u16 unk_00; /* 10 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_gTrackPathHeaders_4 *unk_04; /* 1 function */
} S_gTrackPathHeaders; /* at least 0x8 bytes */
```

```c
typedef struct S_gConeRecords {
    /* 0x00 */ struct S_D_800785D0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_800E2BE0 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ u16 unk_4C; /* 4 functions */
    /* 0x4E */ u16 unk_4E; /* 4 functions */
    /* 0x50 */ u8 unk_50; /* 4 functions */
    /* 0x51 */ u8 unk_51; /* 4 functions */
    /* 0x52 */ u8 unk_52; /* 4 functions */
    /* 0x53 */ u8 unk_53; /* 3 functions */
} S_gConeRecords; /* at least 0x54 bytes */
```

```c
typedef struct S_D_8016D1E8 {
    /* 0x00 */ f32 unk_00; /* 8 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 6 functions */
    /* 0x0C */ u8 unk_0C[0xAC];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ u8 unk_BC[0x19C];
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ u8 unk_25C[0xB8];
    /* 0x314 */ f32 unk_314; /* 1 function */
    /* 0x318 */ u8 unk_318[0xC0];
    /* 0x3D8 */ f32 unk_3D8; /* 2 functions */
    /* 0x3DC */ f32 unk_3DC; /* 2 functions */
    /* 0x3E0 */ f32 unk_3E0; /* 2 functions */
    /* 0x3E4 */ struct S_D_8016D1E8_3E4 *unk_3E4; /* 1 function */
    /* 0x3E8 */ u8 unk_3E8[0x210];
    /* 0x5F8 */ u16 unk_5F8; /* 1 function */
    /* 0x5FA */ u8 unk_5FA[0x26];
    /* 0x620 */ f32 unk_620; /* 1 function */
    /* 0x624 */ u8 unk_624[0xC];
    /* 0x630 */ f32 unk_630; /* 1 function */
    /* 0x634 */ u8 unk_634[0xC];
    /* 0x640 */ f32 unk_640; /* 1 function */
    /* 0x644 */ u8 unk_644[0xC];
    /* 0x650 */ f32 unk_650; /* 1 function */
    /* 0x654 */ u8 unk_654[0xC];
    /* 0x660 */ s32 unk_660; /* 1 function */
    /* 0x664 */ u8 unk_664[0xC];
    /* 0x670 */ u16 unk_670; /* 2 functions */
    /* 0x672 */ u8 unk_672[0x6];
    /* 0x678 */ s16 unk_678; /* 2 functions */
    /* 0x67A */ u8 unk_67A[0x1E];
    /* 0x698 */ f32 unk_698; /* 1 function */
    /* 0x69C */ u8 unk_69C[0x1C3];
    /* 0x85F */ s8 unk_85F; /* 1 function */
    /* 0x860 */ s8 unk_860; /* 1 function */
    /* 0x861 */ u8 unk_861[0x7];
    /* 0x868 */ s16 unk_868; /* 1 function */
} S_D_8016D1E8; /* at least 0x86A bytes */
```

```c
typedef struct S_gPathRecords {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 4 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ s16 unk_24; /* 6 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ s16 unk_28; /* 6 functions */
} S_gPathRecords; /* at least 0x2A bytes */
```

```c
typedef struct S___osContPifRam {
    /* 0x00 */ s32 unk_00; /* 6 functions; 2 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 2 read it as s8; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
    /* 0x29 */ u8 unk_29[0x13];
    /* 0x3C */ s32 unk_3C; /* 4 functions */
} S___osContPifRam; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800E7C70 {
    /* 0x00 */ struct S_D_800E7C70 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_playSurfaceSound_arg0 *unk_10; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 5 functions */
} S_D_800E7C70; /* at least 0x1C bytes */
```

```c
typedef struct S_gTvConfigTable {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 5 functions */
    /* 0x30 */ s32 unk_30; /* 5 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 3 functions */
    /* 0x44 */ s32 unk_44; /* 3 functions */
} S_gTvConfigTable; /* at least 0x48 bytes */
```

```c
typedef struct S_spawnObjectTree_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x1];
    /* 0x06 */ u8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x2C];
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 3 functions */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 1 function */
} S_spawnObjectTree_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_gRacerSlotRoots {
    /* 0x00 */ s32 unk_00; /* 7 functions; also s16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function; also s16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xBC];
    /* 0xD4 */ s8 unk_D4; /* 1 function */
    /* 0xD5 */ u8 unk_D5[0x3];
    /* 0xD8 */ s32 unk_D8; /* 2 functions; also s16 at 0xDA */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
} S_gRacerSlotRoots; /* at least 0xE8 bytes */
```

```c
typedef struct S_osPfsChecker_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 4 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 4 functions */
    /* 0x60 */ s32 unk_60; /* 6 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 6 functions */
    /* 0x65 */ u8 unk_65; /* 6 functions */
} S_osPfsChecker_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_alSeqNew_arg0 {
    /* 0x00 */ struct S_alSeqNew_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_alSeqNew_arg1 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_alSeqNew_arg1 *unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 3 functions */
} S_alSeqNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_gTrackSegmentCount {
    /* 0x00 */ s16 unk_00; /* 8 functions */
    /* 0x02 */ u8 unk_02[0x24];
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1E];
    /* 0x50 */ f32 unk_50; /* 1 function */
} S_gTrackSegmentCount; /* at least 0x54 bytes */
```

```c
typedef struct S_probeTrackSegment_arg0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 4 functions */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ u16 unk_16; /* 3 functions */
} S_probeTrackSegment_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_gAnimAssetIds {
    /* 0x00 */ u16 unk_00; /* 8 functions */
    /* 0x02 */ u8 unk_02[0x52];
    /* 0x54 */ u16 unk_54; /* 1 function */
    /* 0x56 */ u8 unk_56[0x2];
    /* 0x58 */ u16 unk_58; /* 1 function */
} S_gAnimAssetIds; /* at least 0x5A bytes */
```

```c
typedef struct S_applyPushOffset_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xA8];
    /* 0xE8 */ f32 unk_E8; /* 3 functions */
    /* 0xEC */ u8 unk_EC[0x4];
    /* 0xF0 */ f32 unk_F0; /* 3 functions */
    /* 0xF4 */ f32 unk_F4; /* 2 functions */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x4];
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 2 functions */
    /* 0x110 */ u8 unk_110[0x4];
    /* 0x114 */ f32 unk_114; /* 2 functions */
    /* 0x118 */ u8 unk_118[0x4];
    /* 0x11C */ f32 unk_11C; /* 4 functions */
    /* 0x120 */ f32 unk_120; /* 4 functions */
    /* 0x124 */ f32 unk_124; /* 4 functions */
    /* 0x128 */ u8 unk_128[0x120];
    /* 0x248 */ f32 unk_248; /* 2 functions */
    /* 0x24C */ f32 unk_24C; /* 2 functions */
    /* 0x250 */ f32 unk_250; /* 2 functions */
    /* 0x254 */ u8 unk_254[0x1E4];
    /* 0x438 */ f32 unk_438; /* 2 functions */
    /* 0x43C */ u8 unk_43C[0x1D8];
    /* 0x614 */ f32 unk_614; /* 1 function */
    /* 0x618 */ f32 unk_618; /* 1 function */
    /* 0x61C */ u8 unk_61C[0x7C];
    /* 0x698 */ f32 unk_698; /* 1 function */
    /* 0x69C */ u8 unk_69C[0x14];
    /* 0x6B0 */ f32 unk_6B0; /* 3 functions */
    /* 0x6B4 */ u8 unk_6B4[0x84];
    /* 0x738 */ f32 unk_738; /* 1 function */
    /* 0x73C */ f32 unk_73C; /* 1 function */
    /* 0x740 */ f32 unk_740; /* 1 function */
    /* 0x744 */ u8 unk_744[0xC4];
    /* 0x808 */ f32 unk_808; /* 4 functions */
    /* 0x80C */ f32 unk_80C; /* 4 functions */
    /* 0x810 */ f32 unk_810; /* 4 functions */
    /* 0x814 */ u8 unk_814[0x24];
    /* 0x838 */ s16 unk_838; /* 1 function */
    /* 0x83A */ u8 unk_83A[0x6];
    /* 0x840 */ s8 unk_840; /* 1 function */
    /* 0x841 */ u8 unk_841[0x723];
    /* 0xF64 */ f32 unk_F64; /* 1 function */
    /* 0xF68 */ u8 unk_F68[0x154];
    /* 0x10BC */ f32 unk_10BC; /* 1 function */
    /* 0x10C0 */ f32 unk_10C0; /* 1 function */
    /* 0x10C4 */ f32 unk_10C4; /* 1 function */
    /* 0x10C8 */ u8 unk_10C8[0x28];
    /* 0x10F0 */ s16 unk_10F0; /* 1 function */
} S_applyPushOffset_arg0; /* at least 0x10F2 bytes */
```

```c
typedef struct S_setActorStateAsset_arg0 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_setActorStateAsset_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19; /* 2 functions */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ s16 unk_20; /* 2 functions */
    /* 0x22 */ s16 unk_22; /* 2 functions */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u16 unk_34; /* 2 functions */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S_setActorStateAsset_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_gDisplayEntries {
    /* 0x00 */ struct S_setDisplayEntryTransform_arg3 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_setDisplayEntryTransform_arg2 *unk_04; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 4 functions */
    /* 0x10 */ s16 unk_10; /* 3 functions */
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ u8 unk_14; /* 3 functions */
    /* 0x15 */ u8 unk_15; /* 3 functions */
    /* 0x16 */ s8 unk_16; /* 3 functions */
    /* 0x17 */ u8 unk_17[0x1];
    /* 0x18 */ s16 unk_18; /* 3 functions */
    /* 0x1A */ s16 unk_1A; /* 3 functions */
    /* 0x1C */ s16 unk_1C; /* 3 functions */
    /* 0x1E */ s16 unk_1E; /* 3 functions */
} S_gDisplayEntries; /* at least 0x20 bytes */
```

```c
typedef struct S_updateWheelSlip_ret {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8C];
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 2 functions */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 2 functions */
    /* 0xC4 */ u8 unk_C4[0x10];
    /* 0xD4 */ s16 unk_D4; /* 3 functions */
    /* 0xD6 */ u8 unk_D6[0x2];
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
} S_updateWheelSlip_ret; /* at least 0xE0 bytes */
```

```c
typedef struct S_scHandleRdpTask_arg1 {
    /* 0x00 */ struct S_scHandleRdpTask_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ u8 unk_2C[0x24];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ struct S_scHandleRdpTask_arg1_54 *unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x10];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
} S_scHandleRdpTask_arg1; /* at least 0x70 bytes */
```

```c
typedef struct S___initFromBank_ret {
    /* 0x00 */ struct S___setInstChanState_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 4 functions */
    /* 0x08 */ u8 unk_08; /* 4 functions */
    /* 0x09 */ u8 unk_09; /* 4 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
} S___initFromBank_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_setRecordField6_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x3];
    /* 0x1B */ s8 unk_1B; /* 2 functions */
} S_setRecordField6_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_findNearestTrackPoint_arg2 {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 7 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_findNearestTrackPoint_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_gSfxVoiceIds_0 {
    /* 0x00 */ s16 unk_00; /* 6 functions */
    /* 0x02 */ u8 unk_02[0x1C];
    /* 0x1E */ s16 unk_1E; /* 1 function */
} S_gSfxVoiceIds_0; /* at least 0x20 bytes */
```

```c
typedef struct S_gVoiceSoundBase {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_gVoiceSoundBase; /* at least 0x8 bytes */
```

```c
typedef struct S_gLapCount {
    /* 0x00 */ s16 unk_00; /* 7 functions; also u8 at 0x1 */
} S_gLapCount; /* at least 0x2 bytes */
```

```c
typedef struct S_gTintPalette {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ u8 unk_04[0x50];
    /* 0x54 */ s32 unk_54; /* 2 functions */
} S_gTintPalette; /* at least 0x58 bytes */
```

```c
typedef struct S_gSlotIndex {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x28];
    /* 0x2A */ s16 unk_2A; /* 1 function */
} S_gSlotIndex; /* at least 0x2C bytes */
```

```c
typedef struct S_func_800072E4_arg0 {
    /* 0x00 */ struct S_func_800072E4_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_func_800072E4_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ struct S_func_800072E4_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 4 functions */
    /* 0x32 */ u8 unk_32; /* 2 functions */
    /* 0x33 */ s8 unk_33; /* 2 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
    /* 0x35 */ u8 unk_35; /* 2 functions */
    /* 0x36 */ s8 unk_36; /* 1 function */
    /* 0x37 */ u8 unk_37; /* 2 functions */
} S_func_800072E4_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynAllocVoice_arg1_8 *unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ struct S_alSynAllocVoice_arg1_1C *unk_1C; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_alSynAllocVoice_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_D_8016D1C4 {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x10C];
    /* 0x13C */ s16 unk_13C; /* 1 function */
} S_D_8016D1C4; /* at least 0x13E bytes */
```

```c
typedef struct S_gSchedulerState {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x23E];
    /* 0x260 */ struct S_osScAddClient_arg1 *unk_260; /* 2 functions */
    /* 0x264 */ s32 unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ s32 unk_270; /* 1 function */
    /* 0x274 */ s32 unk_274; /* 1 function */
    /* 0x278 */ s32 unk_278; /* 1 function */
    /* 0x27C */ s32 unk_27C; /* 5 functions */
} S_gSchedulerState; /* at least 0x280 bytes */
```

```c
typedef struct S_gTrackSegmentTable {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x2];
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
} S_gTrackSegmentTable; /* at least 0x22 bytes */
```

```c
typedef struct S_advanceBoundedValue_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_startObjectSlot_arg0_28 *unk_04; /* 4 functions */
    /* 0x08 */ struct S_startObjectSlot_arg0_28 *unk_08; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 3 functions */
    /* 0x16 */ s16 unk_16; /* 2 functions */
} S_advanceBoundedValue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_gEntryTable {
    /* 0x00 */ struct S_startObjectSlot_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_advanceEntryLinks_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_advanceBoundedValue_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_gEntryTable; /* at least 0x1C bytes */
```

```c
typedef struct S_gNodePool {
    /* 0x00 */ struct S_gNodePool *unk_00; /* 4 functions */
    /* 0x04 */ struct S_gNodePool *unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_gNodePool_C *unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ u8 unk_1C; /* 2 functions */
} S_gNodePool; /* at least 0x1D bytes */
```

```c
typedef struct S_D_801410DC {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_801410DC; /* at least 0x4 bytes */
```

```c
typedef struct S_gPakFileIndices {
    /* 0x00 */ s16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_gPakFileIndices; /* at least 0x4 bytes */
```

```c
typedef struct S_getSeqpState_arg0 {
    /* 0x00 */ struct S_getSeqpState_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_getSeqpState_arg0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_D_8015B420 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x22];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_getSeqpState_arg0_60 *unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ struct S_getSeqpState_arg0_6C *unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
} S_getSeqpState_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_D_80134418 {
    /* 0x00 */ s32 unk_00; /* 2 functions; 1 read it as s16; 1 read it as s8; also s16 at 0x2 */
    /* 0x04 */ struct S_D_800D22E8 *unk_04; /* 2 functions; 1 read it as s16 */
    /* 0x08 */ s32 unk_08; /* 3 functions; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_D_80134418 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0xE];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0xFC];
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ u8 unk_144[0x57BC];
    /* 0x5900 */ s32 unk_5900; /* 1 function */
    /* 0x5904 */ s32 unk_5904; /* 1 function */
    /* 0x5908 */ s32 unk_5908; /* 1 function */
    /* 0x590C */ s32 unk_590C; /* 1 function */
    /* 0x5910 */ s32 unk_5910; /* 1 function */
    /* 0x5914 */ s32 unk_5914; /* 1 function */
    /* 0x5918 */ s32 unk_5918; /* 1 function */
    /* 0x591C */ s32 unk_591C; /* 1 function */
} S_D_80134418; /* at least 0x5920 bytes */
```

```c
typedef struct S_osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_osEPiRawStartDma_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_osEPiRawStartDma_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_D_800EC400 {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_D_800EC400; /* at least 0x40 bytes */
```

```c
typedef struct S_gObjectRecords {
    /* 0x00 */ struct S_gObjectRecords *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions; also s16 at 0x6 */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x20];
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x18];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ u8 unk_60; /* 2 functions */
    /* 0x61 */ u8 unk_61[0x1];
    /* 0x62 */ s16 unk_62; /* 2 functions */
} S_gObjectRecords; /* at least 0x64 bytes */
```

```c
typedef struct S_gDisplayConfig {
    /* 0x00 */ struct S_gTvConfigTable *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_gDisplayConfig; /* at least 0x18 bytes */
```

```c
typedef struct S_alSndpNew_arg0_40 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ struct S_alSndpAllocate_arg1 *unk_1C; /* 3 functions */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
} S_alSndpNew_arg0_40; /* at least 0x30 bytes */
```

```c
typedef struct S_gTrackData {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function; 1 read it as s16; also s16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1A];
    /* 0x2A */ s16 unk_2A; /* 1 function */
} S_gTrackData; /* at least 0x2C bytes */
```

```c
typedef struct S_gTrackMarkerSegment {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x22];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
} S_gTrackMarkerSegment; /* at least 0x2C bytes */
```

```c
typedef struct S_gSoundBankBlock {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
} S_gSoundBankBlock; /* at least 0x10 bytes */
```

```c
typedef struct S_gFrameElapsedTicks {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_osEPiRawStartDma_arg0 *unk_04; /* 3 functions */
} S_gFrameElapsedTicks; /* at least 0x8 bytes */
```

```c
typedef struct S_gSfxSlots {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
} S_gSfxSlots; /* at least 0x4 bytes */
```

```c
typedef struct S_gSfxGroupActive {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gSfxGroupActive; /* at least 0x8 bytes */
```

```c
typedef struct S_gPlayerTintModes {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gPlayerTintModes; /* at least 0x8 bytes */
```

```c
typedef struct S_initRacerPhysics_arg0 {
    /* 0x00 */ struct S_updateTurnRate_ret *unk_00; /* 2 functions; 1 read it as f32 */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x24];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x54];
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x1C];
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ u8 unk_140[0xC0];
    /* 0x200 */ s32 unk_200; /* 1 function */
    /* 0x204 */ s32 unk_204; /* 1 function */
    /* 0x208 */ s32 unk_208; /* 1 function */
    /* 0x20C */ u8 unk_20C[0xD8];
    /* 0x2E4 */ f32 unk_2E4; /* 1 function */
    /* 0x2E8 */ f32 unk_2E8; /* 1 function */
    /* 0x2EC */ f32 unk_2EC; /* 1 function */
    /* 0x2F0 */ f32 unk_2F0; /* 1 function */
    /* 0x2F4 */ u8 unk_2F4[0x4];
    /* 0x2F8 */ f32 unk_2F8; /* 1 function */
    /* 0x2FC */ f32 unk_2FC; /* 1 function */
    /* 0x300 */ u8 unk_300[0x4];
    /* 0x304 */ f32 unk_304; /* 1 function */
    /* 0x308 */ f32 unk_308; /* 1 function */
    /* 0x30C */ u8 unk_30C[0x4];
    /* 0x310 */ f32 unk_310; /* 1 function */
    /* 0x314 */ f32 unk_314; /* 1 function */
    /* 0x318 */ u8 unk_318[0xF0];
    /* 0x408 */ f32 unk_408; /* 1 function */
    /* 0x40C */ u8 unk_40C[0x10];
    /* 0x41C */ s32 unk_41C; /* 1 function */
    /* 0x420 */ u8 unk_420[0x4];
    /* 0x424 */ f32 unk_424; /* 1 function */
    /* 0x428 */ f32 unk_428; /* 1 function */
    /* 0x42C */ f32 unk_42C; /* 1 function */
    /* 0x430 */ f32 unk_430; /* 1 function */
    /* 0x434 */ u8 unk_434[0xA];
    /* 0x43E */ s16 unk_43E; /* 1 function */
    /* 0x440 */ s16 unk_440; /* 1 function */
    /* 0x442 */ u8 unk_442[0x2];
    /* 0x444 */ s16 unk_444; /* 1 function */
    /* 0x446 */ u8 unk_446[0x2];
    /* 0x448 */ s32 unk_448; /* 1 function */
    /* 0x44C */ s32 unk_44C; /* 1 function */
    /* 0x450 */ s32 unk_450; /* 1 function */
    /* 0x454 */ u8 unk_454[0x4];
    /* 0x458 */ s32 unk_458; /* 1 function */
    /* 0x45C */ u8 unk_45C[0x4];
    /* 0x460 */ s32 unk_460; /* 1 function */
    /* 0x464 */ s32 unk_464; /* 1 function */
    /* 0x468 */ s32 unk_468; /* 1 function */
    /* 0x46C */ f32 unk_46C; /* 1 function */
    /* 0x470 */ s32 unk_470; /* 1 function */
    /* 0x474 */ s32 unk_474; /* 1 function */
    /* 0x478 */ s32 unk_478; /* 1 function */
    /* 0x47C */ s32 unk_47C; /* 1 function */
    /* 0x480 */ s32 unk_480; /* 1 function */
    /* 0x484 */ s32 unk_484; /* 1 function */
    /* 0x488 */ f32 unk_488; /* 1 function */
    /* 0x48C */ u8 unk_48C[0xC];
    /* 0x498 */ f32 unk_498; /* 1 function */
    /* 0x49C */ u8 unk_49C[0x34];
    /* 0x4D0 */ f32 unk_4D0; /* 1 function */
    /* 0x4D4 */ u8 unk_4D4[0x20];
    /* 0x4F4 */ f32 unk_4F4; /* 1 function */
    /* 0x4F8 */ u8 unk_4F8[0x58];
    /* 0x550 */ f32 unk_550; /* 1 function */
    /* 0x554 */ f32 unk_554; /* 1 function */
    /* 0x558 */ u8 unk_558[0x54];
    /* 0x5AC */ f32 unk_5AC; /* 1 function */
    /* 0x5B0 */ u8 unk_5B0[0x50];
    /* 0x600 */ s8 unk_600; /* 1 function */
    /* 0x601 */ s8 unk_601; /* 1 function */
    /* 0x602 */ s8 unk_602; /* 1 function */
    /* 0x603 */ u8 unk_603[0x1];
    /* 0x604 */ f32 unk_604; /* 1 function */
    /* 0x608 */ f32 unk_608; /* 1 function */
    /* 0x60C */ f32 unk_60C; /* 1 function */
    /* 0x610 */ f32 unk_610; /* 2 functions */
    /* 0x614 */ f32 unk_614; /* 1 function */
    /* 0x618 */ f32 unk_618; /* 1 function */
    /* 0x61C */ f32 unk_61C; /* 2 functions */
    /* 0x620 */ s32 unk_620; /* 1 function */
    /* 0x624 */ u8 unk_624[0x74];
    /* 0x698 */ s32 unk_698; /* 1 function */
    /* 0x69C */ u8 unk_69C[0x14];
    /* 0x6B0 */ f32 unk_6B0; /* 1 function */
    /* 0x6B4 */ u8 unk_6B4[0x4C];
    /* 0x700 */ s32 unk_700; /* 1 function */
    /* 0x704 */ u8 unk_704[0x1C];
    /* 0x720 */ u16 unk_720; /* 1 function */
    /* 0x722 */ u8 unk_722[0x116];
    /* 0x838 */ s16 unk_838; /* 1 function */
    /* 0x83A */ u8 unk_83A[0x6];
    /* 0x840 */ s8 unk_840; /* 1 function */
    /* 0x841 */ u8 unk_841[0x1];
    /* 0x842 */ u8 unk_842; /* 1 function */
} S_initRacerPhysics_arg0; /* at least 0x843 bytes */
```

```c
typedef struct S_D_800E6470 {
    /* 0x00 */ struct S_D_800E6470_0 *unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 1 function */
} S_D_800E6470; /* at least 0x5C bytes */
```

```c
typedef struct S_gRacerSlots {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x8];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x8];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x94];
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x4];
    /* 0x130 */ s32 unk_130; /* 1 function */
} S_gRacerSlots; /* at least 0x134 bytes */
```

```c
typedef struct S_initSceneSlots_ret {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x8];
    /* 0x1A */ s8 unk_1A; /* 2 functions */
    /* 0x1B */ u8 unk_1B[0x33];
    /* 0x4E */ s16 unk_4E; /* 3 functions */
    /* 0x50 */ u8 unk_50[0x24];
    /* 0x74 */ u16 unk_74; /* 1 function */
    /* 0x76 */ u8 unk_76[0x58];
    /* 0xCE */ s16 unk_CE; /* 1 function */
    /* 0xD0 */ s16 unk_D0; /* 1 function */
    /* 0xD2 */ u8 unk_D2[0x3C];
    /* 0x10E */ s16 unk_10E; /* 1 function */
    /* 0x110 */ s16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x3C];
    /* 0x14E */ s16 unk_14E; /* 1 function */
    /* 0x150 */ s16 unk_150; /* 1 function */
    /* 0x152 */ u8 unk_152[0x3C];
    /* 0x18E */ s16 unk_18E; /* 1 function */
    /* 0x190 */ u8 unk_190[0x3E];
    /* 0x1CE */ s16 unk_1CE; /* 1 function */
    /* 0x1D0 */ u8 unk_1D0[0x3E];
    /* 0x20E */ s16 unk_20E; /* 1 function */
} S_initSceneSlots_ret; /* at least 0x210 bytes */
```

```c
typedef struct S_updateRacerSpeed_arg0 {
    /* 0x00 */ u8 unk_00[0x23C];
    /* 0x23C */ f32 unk_23C; /* 1 function */
    /* 0x240 */ f32 unk_240; /* 2 functions */
    /* 0x244 */ f32 unk_244; /* 1 function */
    /* 0x248 */ f32 unk_248; /* 1 function */
    /* 0x24C */ u8 unk_24C[0x4];
    /* 0x250 */ f32 unk_250; /* 1 function */
    /* 0x254 */ u8 unk_254[0x28C];
    /* 0x4E0 */ s8 unk_4E0; /* 1 function */
    /* 0x4E1 */ u8 unk_4E1[0x5B];
    /* 0x53C */ s8 unk_53C; /* 1 function */
    /* 0x53D */ u8 unk_53D[0x157];
    /* 0x694 */ f32 unk_694; /* 1 function */
    /* 0x698 */ u8 unk_698[0x78];
    /* 0x710 */ f32 unk_710; /* 1 function */
    /* 0x714 */ u8 unk_714[0x4];
    /* 0x718 */ f32 unk_718; /* 1 function */
    /* 0x71C */ f32 unk_71C; /* 1 function */
    /* 0x720 */ u8 unk_720[0x11A];
    /* 0x83A */ s16 unk_83A; /* 3 functions */
    /* 0x83C */ u8 unk_83C[0x1C];
    /* 0x858 */ f32 unk_858; /* 1 function */
} S_updateRacerSpeed_arg0; /* at least 0x85C bytes */
```

```c
typedef struct S_gTransformMatrix {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 4 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
} S_gTransformMatrix; /* at least 0x30 bytes */
```

```c
typedef struct S_packRacerTransform_arg1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
} S_packRacerTransform_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_freeParamNode_arg0 {
    /* 0x00 */ struct S_freeParamNode_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_freeParamNode_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_freeParamNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S___osInsertTimer_arg0 {
    /* 0x00 */ struct S___osInsertTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S___osInsertTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S___osInsertTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_gSentOverrideColors {
    /* 0x00 */ s8 unk_00; /* 3 functions; 1 read it as s32 */
    /* 0x01 */ u8 unk_01; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ s8 unk_04; /* 3 functions; 1 read it as s32 */
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
} S_gSentOverrideColors; /* at least 0x8 bytes */
```

```c
typedef struct S_sMenuSlots {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x6];
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4C];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
} S_sMenuSlots; /* at least 0x74 bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__loadOutputBuffer_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_updateTurnRate_ret {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ struct S_copyVec3Pair_arg0 *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x14];
    /* 0x74 */ f32 unk_74; /* 2 functions */
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ f32 unk_7C; /* 3 functions */
    /* 0x80 */ u8 unk_80[0x14];
    /* 0x94 */ f32 unk_94; /* 1 function */
} S_updateTurnRate_ret; /* at least 0x98 bytes */
```

```c
typedef struct S_gPakDataBlocks {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x55];
    /* 0x65 */ s8 unk_65; /* 1 function */
} S_gPakDataBlocks; /* at least 0x66 bytes */
```

```c
typedef struct S_gTrackZones {
    /* 0x00 */ s8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x27];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x5E];
    /* 0x92 */ u8 unk_92; /* 1 function */
} S_gTrackZones; /* at least 0x93 bytes */
```

```c
typedef struct S_alSeqNew_arg1 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_alSeqNew_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_gLeadSoundSlot {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 2 functions */
} S_gLeadSoundSlot; /* at least 0x7 bytes */
```

```c
typedef struct S_gRaceTimingBlock {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gRaceTimingBlock; /* at least 0x8 bytes */
```

```c
typedef struct S_gDisplayYScale {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gDisplayYScale; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80020AC0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_80020AC0; /* at least 0x8 bytes */
```

```c
typedef struct S_gSoundSlots {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_gSoundSlots; /* at least 0x4 bytes */
```

```c
typedef struct S_gSentOverrideOffsetX {
    /* 0x00 */ s16 unk_00; /* 4 functions; also u8 at 0x1 */
} S_gSentOverrideOffsetX; /* at least 0x2 bytes */
```

```c
typedef struct S_gSentOverrideOffsetY {
    /* 0x00 */ s16 unk_00; /* 4 functions; also u8 at 0x1 */
} S_gSentOverrideOffsetY; /* at least 0x2 bytes */
```

```c
typedef struct S_gPlayerClampObjs {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x3C];
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_gPlayerClampObjs; /* at least 0x44 bytes */
```

```c
typedef struct S_updateCarForces_arg0 {
    /* 0x00 */ struct S_updateCarForces_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x38];
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x2B4];
    /* 0x324 */ f32 unk_324; /* 1 function */
    /* 0x328 */ u8 unk_328[0x8];
    /* 0x330 */ f32 unk_330; /* 1 function */
    /* 0x334 */ u8 unk_334[0x8];
    /* 0x33C */ f32 unk_33C; /* 1 function */
    /* 0x340 */ u8 unk_340[0xB4];
    /* 0x3F4 */ f32 unk_3F4; /* 2 functions */
    /* 0x3F8 */ f32 unk_3F8; /* 1 function */
    /* 0x3FC */ f32 unk_3FC; /* 1 function */
    /* 0x400 */ f32 unk_400; /* 1 function */
    /* 0x404 */ f32 unk_404; /* 1 function */
    /* 0x408 */ u8 unk_408[0x10];
    /* 0x418 */ f32 unk_418; /* 1 function */
    /* 0x41C */ u8 unk_41C[0x1C];
    /* 0x438 */ f32 unk_438; /* 2 functions */
    /* 0x43C */ u8 unk_43C[0x1D0];
    /* 0x60C */ f32 unk_60C; /* 1 function */
    /* 0x610 */ f32 unk_610; /* 1 function */
    /* 0x614 */ f32 unk_614; /* 2 functions */
    /* 0x618 */ u8 unk_618[0x8];
    /* 0x620 */ f32 unk_620; /* 1 function */
    /* 0x624 */ f32 unk_624; /* 1 function */
    /* 0x628 */ f32 unk_628; /* 1 function */
    /* 0x62C */ f32 unk_62C; /* 1 function */
    /* 0x630 */ u8 unk_630[0x30];
    /* 0x660 */ s32 unk_660; /* 1 function */
    /* 0x664 */ s32 unk_664; /* 1 function */
    /* 0x668 */ s32 unk_668; /* 1 function */
    /* 0x66C */ s32 unk_66C; /* 1 function */
    /* 0x670 */ u8 unk_670[0x1C];
    /* 0x68C */ f32 unk_68C; /* 1 function */
    /* 0x690 */ f32 unk_690; /* 1 function */
    /* 0x694 */ f32 unk_694; /* 2 functions */
    /* 0x698 */ f32 unk_698; /* 1 function */
} S_updateCarForces_arg0; /* at least 0x69C bytes */
```

```c
typedef struct S_D_8001C160 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x2C];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
} S_D_8001C160; /* at least 0x70 bytes */
```

```c
typedef struct S___setInstChanState_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ struct S___setInstChanState_arg1_C *unk_0C; /* 1 function; 1 read it as s16; also s16 at 0xE */
} S___setInstChanState_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S__loadOutputBuffer_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S__filterBuffer_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__loadOutputBuffer_arg1_24 *unk_24; /* 2 functions */
} S__loadOutputBuffer_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_initWindowFlagMask_arg0 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0xA];
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D[0x7];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x3DF];
    /* 0x3FD */ u8 unk_3FD; /* 1 function */
    /* 0x3FE */ u8 unk_3FE[0x12];
    /* 0x410 */ u8 unk_410; /* 1 function */
    /* 0x411 */ u8 unk_411[0x12];
    /* 0x423 */ u8 unk_423; /* 1 function */
    /* 0x424 */ u8 unk_424[0x15];
    /* 0x439 */ u8 unk_439; /* 1 function */
    /* 0x43A */ u8 unk_43A[0xE7];
    /* 0x521 */ u8 unk_521; /* 1 function */
} S_initWindowFlagMask_arg0; /* at least 0x522 bytes */
```

```c
typedef struct S_gObjectZones {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ struct S_gObjectRecords *unk_2C; /* 2 functions */
    /* 0x30 */ struct S_gObjectRecords *unk_30; /* 1 function */
} S_gObjectZones; /* at least 0x34 bytes */
```

```c
typedef struct S_playSurfaceSound_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function; also s16 at 0x6 */
    /* 0x08 */ u8 unk_08[0x48];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 2 functions */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s8 unk_60; /* 1 function */
    /* 0x61 */ u8 unk_61[0x1];
    /* 0x62 */ u16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_playSurfaceSound_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_gAnimGroupTable {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
} S_gAnimGroupTable; /* at least 0x7 bytes */
```

```c
typedef struct S_updateSlotEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_updateSlotEntry_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_loadTextureTiles_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ struct S_D_80134418 *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_loadTextureTiles_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_gDefaultPresets {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 3 functions */
    /* 0x05 */ s8 unk_05; /* 3 functions */
} S_gDefaultPresets; /* at least 0x6 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800E1EE0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_D_800E1EE0; /* at least 0xF bytes */
```

```c
typedef struct S_gDmaCachePool {
    /* 0x00 */ struct S_gDmaCachePool *unk_00; /* 3 functions */
    /* 0x04 */ struct S_gDmaCachePool *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_gDmaCachePool; /* at least 0x14 bytes */
```

```c
typedef struct S_gRacerSlotEntries {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
} S_gRacerSlotEntries; /* at least 0x7 bytes */
```

```c
typedef struct S_gOverrideLevel {
    /* 0x00 */ f32 unk_00; /* 3 functions; also u8 at 0x1; also u8 at 0x2; also u8 at 0x3 */
} S_gOverrideLevel; /* at least 0x4 bytes */
```

```c
typedef struct S_gPaintColor {
    /* 0x00 */ f32 unk_00; /* 3 functions; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_gPaintColor; /* at least 0xC bytes */
```

```c
typedef struct S_D_800E2BE0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
} S_D_800E2BE0; /* at least 0x8 bytes */
```

```c
typedef struct S_gEntryPool {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_gEntryPool; /* at least 0x8 bytes */
```

```c
typedef struct S_gOverrideCmdBuf {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_gOverrideCmdBuf; /* at least 0x3 bytes */
```

```c
typedef struct S_setActorFrameIndex_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_setActorFrameIndex_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_probeTrackSegment_arg2 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_probeTrackSegment_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_computeTyreForce_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_computeTyreForce_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_800EAE0C {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x24];
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_D_800EAE0C; /* at least 0x30 bytes */
```

```c
typedef struct S_emitPaletteLoad_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ struct S_gSentOverrideColors *unk_14; /* 3 functions */
} S_emitPaletteLoad_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_viCountTotal {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_viCountTotal; /* at least 0x8 bytes */
```

```c
typedef struct S_gPadStickRangeX {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_gPadStickRangeX; /* at least 0x2 bytes */
```

```c
typedef struct S_gSoundSlotFade {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u8 at 0x3 */
} S_gSoundSlotFade; /* at least 0x4 bytes */
```

```c
typedef struct S_gDmaCacheUsed {
    /* 0x00 */ struct S_gDmaCachePool *unk_00; /* 3 functions */
    /* 0x04 */ struct S_gDmaCachePool *unk_04; /* 1 function */
} S_gDmaCacheUsed; /* at least 0x8 bytes */
```

```c
typedef struct S_gLastTextureRectKey {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_gLastTextureRectKey; /* at least 0x8 bytes */
```

```c
typedef struct S_standingsSortBuf {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_standingsSortBuf; /* at least 0x24 bytes */
```

```c
typedef struct S_D_800E8784 {
    /* 0x00 */ s32 unk_00; /* 2 functions; also s16 at 0x2 */
} S_D_800E8784; /* at least 0x4 bytes */
```

```c
typedef struct S_findVertexInBox_arg1 {
    /* 0x00 */ u8 unk_00[0xB8];
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x24];
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x4];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0x30];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x120];
    /* 0x248 */ f32 unk_248; /* 2 functions */
    /* 0x24C */ f32 unk_24C; /* 2 functions */
    /* 0x250 */ f32 unk_250; /* 2 functions */
    /* 0x254 */ f32 unk_254; /* 1 function */
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ f32 unk_25C; /* 1 function */
    /* 0x260 */ u8 unk_260[0x24];
    /* 0x284 */ f32 unk_284; /* 1 function */
    /* 0x288 */ f32 unk_288; /* 1 function */
    /* 0x28C */ f32 unk_28C; /* 1 function */
    /* 0x290 */ u8 unk_290[0xA4];
    /* 0x334 */ f32 unk_334; /* 1 function */
    /* 0x338 */ u8 unk_338[0x4];
    /* 0x33C */ f32 unk_33C; /* 1 function */
    /* 0x340 */ f32 unk_340; /* 1 function */
    /* 0x344 */ f32 unk_344; /* 1 function */
    /* 0x348 */ u8 unk_348[0x9C];
    /* 0x3E4 */ s32 unk_3E4; /* 1 function */
    /* 0x3E8 */ u8 unk_3E8[0x22C];
    /* 0x614 */ f32 unk_614; /* 1 function */
    /* 0x618 */ u8 unk_618[0x48];
    /* 0x660 */ s32 unk_660; /* 1 function */
    /* 0x664 */ u8 unk_664[0x34];
    /* 0x698 */ f32 unk_698; /* 1 function */
    /* 0x69C */ u8 unk_69C[0x16C];
    /* 0x808 */ f32 unk_808; /* 1 function */
    /* 0x80C */ f32 unk_80C; /* 1 function */
    /* 0x810 */ f32 unk_810; /* 1 function */
    /* 0x814 */ u8 unk_814[0x4B];
    /* 0x85F */ u8 unk_85F; /* 1 function */
    /* 0x860 */ u8 unk_860; /* 1 function */
    /* 0x861 */ u8 unk_861[0x1];
    /* 0x862 */ s16 unk_862; /* 1 function */
} S_findVertexInBox_arg1; /* at least 0x864 bytes */
```

```c
typedef struct S_gGfxTasks {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ struct S_D_80134418 *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ s32 unk_94; /* 2 functions */
} S_gGfxTasks; /* at least 0x98 bytes */
```

```c
typedef struct S_D_800D22E8 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06[0xA];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0xA];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0xA];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0xA];
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ u8 unk_46[0xA];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ u8 unk_56[0xA];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0xA];
    /* 0x70 */ s16 unk_70; /* 2 functions */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 2 functions */
} S_D_800D22E8; /* at least 0x76 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_freeParamNode_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_gSlotRingEnabled {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_gSlotRingEnabled; /* at least 0x54 bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_matrixAdjugate4x4_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_matrixAdjugate4x4_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_matrixAdjugate4x4_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
} S_matrixAdjugate4x4_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_packRacerTransform_arg2 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S_packRacerTransform_arg2; /* at least 0x40 bytes */
```

```c
typedef struct S_gRectSlots {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_gRectSlots_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_gRectSlots_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_gRectSlots_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_gRectSlots_18 *unk_18; /* 1 function */
    /* 0x1C */ struct S_gRectSlots_1C *unk_1C; /* 1 function */
} S_gRectSlots; /* at least 0x20 bytes */
```

```c
typedef struct S_transformVecDelta_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x24];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x20];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
} S_transformVecDelta_arg0; /* at least 0x7C bytes */
```

```c
typedef struct S_gSlotPool {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u32 unk_18; /* 1 function; also u8 at 0x19; also u8 at 0x1A; also u8 at 0x1B */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_gSlotPool; /* at least 0x24 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_gNodePool_C {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ u8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B[0xD];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ s16 unk_3C; /* 1 function */
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_gNodePool_C; /* at least 0x54 bytes */
```

```c
typedef struct S__decodeChunk_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S__decodeChunk_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_gWheelSprayPool {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
} S_gWheelSprayPool; /* at least 0x28 bytes */
```

```c
typedef struct S_D_80069D74 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 2 functions */
    /* 0x06 */ s8 unk_06; /* 2 functions */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_D_80069D74_C *unk_0C; /* 2 functions */
} S_D_80069D74; /* at least 0x10 bytes */
```

```c
typedef struct S_gColorActorBatch_0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x3C];
    /* 0x4E */ u16 unk_4E; /* 1 function */
    /* 0x50 */ u16 unk_50; /* 1 function */
    /* 0x52 */ u8 unk_52[0x3C];
    /* 0x8E */ u16 unk_8E; /* 2 functions */
    /* 0x90 */ u8 unk_90[0x3E];
    /* 0xCE */ s16 unk_CE; /* 1 function */
    /* 0xD0 */ u8 unk_D0[0x3E];
    /* 0x10E */ s16 unk_10E; /* 1 function */
    /* 0x110 */ u8 unk_110[0x3E];
    /* 0x14E */ s16 unk_14E; /* 1 function */
} S_gColorActorBatch_0; /* at least 0x150 bytes */
```

```c
typedef struct S_gFrameSwapTicks {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x101C];
    /* 0x1020 */ s32 unk_1020; /* 1 function */
    /* 0x1024 */ u8 unk_1024[0x4];
    /* 0x1028 */ u64 unk_1028; /* 1 function */
    /* 0x1030 */ u8 unk_1030[0x30];
    /* 0x1060 */ u64 unk_1060; /* 1 function */
    /* 0x1068 */ u64 unk_1068; /* 1 function */
    /* 0x1070 */ u64 unk_1070; /* 1 function */
    /* 0x1078 */ u8 unk_1078[0xA8];
    /* 0x1120 */ u64 unk_1120; /* 1 function */
} S_gFrameSwapTicks; /* at least 0x1128 bytes */
```

```c
typedef struct S_alInit_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_alInit_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_quadtreeDescend_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
} S_quadtreeDescend_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_resolveWheelTrackContact_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x280];
    /* 0x284 */ f32 unk_284; /* 1 function */
    /* 0x288 */ f32 unk_288; /* 1 function */
    /* 0x28C */ f32 unk_28C; /* 1 function */
    /* 0x290 */ u8 unk_290[0x154];
    /* 0x3E4 */ s32 unk_3E4; /* 1 function */
    /* 0x3E8 */ u8 unk_3E8[0x458];
    /* 0x840 */ s8 unk_840; /* 1 function */
} S_resolveWheelTrackContact_arg0; /* at least 0x841 bytes */
```

```c
typedef struct S_gPlayerTints {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x51];
    /* 0x54 */ u8 unk_54; /* 1 function */
    /* 0x55 */ u8 unk_55; /* 1 function */
    /* 0x56 */ u8 unk_56; /* 1 function */
} S_gPlayerTints; /* at least 0x57 bytes */
```

```c
typedef struct S_D_80142718 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_D_80142718_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
} S_D_80142718; /* at least 0x15 bytes */
```

```c
typedef struct S_updateSaveChecksum_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x17];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x51A];
    /* 0x536 */ s16 unk_536; /* 1 function */
    /* 0x538 */ s16 unk_538; /* 1 function */
    /* 0x53A */ s8 unk_53A; /* 1 function */
} S_updateSaveChecksum_arg0; /* at least 0x53B bytes */
```

```c
typedef struct S_gLoadRequest {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_gLoadRequest; /* at least 0xC bytes */
```

```c
typedef struct S_gSceneSlotObjs_0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
} S_gSceneSlotObjs_0; /* at least 0x14 bytes */
```

```c
typedef struct S_gVertexBlockPtrs_0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
} S_gVertexBlockPtrs_0; /* at least 0x18 bytes */
```

```c
typedef struct S_gEventMesgTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x38];
    /* 0x40 */ struct S_gEventMesgTable_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_gEventMesgTable; /* at least 0x48 bytes */
```

```c
typedef struct S_func_800072E4_arg0_20 {
    /* 0x00 */ struct S_type456 *unk_00; /* 1 function */
    /* 0x04 */ struct S_type455 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
} S_func_800072E4_arg0_20; /* at least 0xD bytes */
```

```c
typedef struct S_startObjectSlot_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x1];
    /* 0x23 */ s8 unk_23; /* 1 function */
    /* 0x24 */ struct S_buildSceneEntry_arg1 *unk_24; /* 1 function */
    /* 0x28 */ struct S_startObjectSlot_arg0_28 *unk_28; /* 1 function */
} S_startObjectSlot_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_gCarRecordColor {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 2 functions */
    /* 0x03 */ s8 unk_03; /* 2 functions */
} S_gCarRecordColor; /* at least 0x4 bytes */
```

```c
typedef struct S_gRacerExtents {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
} S_gRacerExtents; /* at least 0x10 bytes */
```

```c
typedef struct S_gPlate3Block {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_gPlate3Block; /* at least 0x10 bytes */
```

```c
typedef struct S_gPlate4Block {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_gPlate4Block; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801426D4 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_801426D4; /* at least 0xC bytes */
```

```c
typedef struct S_gContPifBuf {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x37];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S_gContPifBuf; /* at least 0x40 bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_stopAllSfx_ret {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ struct S_stopAllSfx_ret_4 *unk_04; /* 2 functions */
} S_stopAllSfx_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_gSeqFile_0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_gSeqFile_0; /* at least 0xC bytes */
```

```c
typedef struct S_advanceEntryLinks_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_advanceEntryLinks_arg0; /* at least 0x7 bytes */
```

```c
typedef struct S_gTextWindowPresets {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
} S_gTextWindowPresets; /* at least 0x6 bytes */
```

```c
typedef struct S_volumeBarActor_0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
} S_volumeBarActor_0; /* at least 0x14 bytes */
```

```c
typedef struct S_updateActorDisplayState_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x13];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
} S_updateActorDisplayState_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_applyWheelContactForce_arg1 {
    /* 0x00 */ struct S_probeTrackSegment_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_applyWheelContactForce_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_gCarouselEntries {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x32];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_gCarouselEntries; /* at least 0x3C bytes */
```

```c
typedef struct S_D_800E6470_0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s8 unk_1C; /* 1 function */
} S_D_800E6470_0; /* at least 0x1D bytes */
```

```c
typedef struct S_gTimingPeriod {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gTimingPeriod; /* at least 0x8 bytes */
```

```c
typedef struct S_gMenuPageItems {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gMenuPageItems; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8016D194 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x154];
    /* 0x158 */ s32 unk_158; /* 1 function */
} S_D_8016D194; /* at least 0x15C bytes */
```

```c
typedef struct S_D_800D6210 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_800D6210; /* at least 0xC bytes */
```

```c
typedef struct S_D_800E47C0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x8];
    /* 0x09 */ s8 unk_09; /* 1 function */
} S_D_800E47C0; /* at least 0xA bytes */
```

```c
typedef struct S_gBoundsVertCount {
    /* 0x00 */ u16 unk_00; /* 2 functions; also s8 at 0x1 */
} S_gBoundsVertCount; /* at least 0x2 bytes */
```

```c
typedef struct S_gPurpleRecordSetIndex {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
} S_gPurpleRecordSetIndex; /* at least 0x4 bytes */
```

```c
typedef struct S_gJumpSetIndex {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
} S_gJumpSetIndex; /* at least 0x4 bytes */
```

```c
typedef struct S_gGreenSetIndex {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
} S_gGreenSetIndex; /* at least 0x4 bytes */
```

```c
typedef struct S_setActorStateAsset_arg0_8 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_setActorStateAsset_arg0_8; /* at least 0x14 bytes */
```

```c
typedef struct S_getBankEntryFloat_ret {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
} S_getBankEntryFloat_ret; /* at least 0x16 bytes */
```

```c
typedef struct S_integrateCarPosition_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x30];
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ f32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x30];
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ f32 unk_120; /* 1 function */
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0xD8];
    /* 0x200 */ f32 unk_200; /* 1 function */
    /* 0x204 */ f32 unk_204; /* 1 function */
    /* 0x208 */ f32 unk_208; /* 1 function */
    /* 0x20C */ u8 unk_20C[0xDC];
    /* 0x2E8 */ f32 unk_2E8; /* 1 function */
    /* 0x2EC */ u8 unk_2EC[0x28];
    /* 0x314 */ f32 unk_314; /* 1 function */
    /* 0x318 */ u8 unk_318[0x28];
    /* 0x340 */ f32 unk_340; /* 1 function */
    /* 0x344 */ u8 unk_344[0xD4];
    /* 0x418 */ f32 unk_418; /* 1 function */
    /* 0x41C */ u8 unk_41C[0x1F4];
    /* 0x610 */ f32 unk_610; /* 1 function */
    /* 0x614 */ u8 unk_614[0xC];
    /* 0x620 */ f32 unk_620; /* 1 function */
    /* 0x624 */ u8 unk_624[0x1A2];
    /* 0x7C6 */ u16 unk_7C6; /* 1 function */
    /* 0x7C8 */ u8 unk_7C8[0x70];
    /* 0x838 */ s16 unk_838; /* 1 function */
    /* 0x83A */ u8 unk_83A[0x28];
    /* 0x862 */ u16 unk_862; /* 1 function */
    /* 0x864 */ u16 unk_864; /* 1 function */
    /* 0x866 */ u8 unk_866[0x2A];
    /* 0x890 */ s8 unk_890; /* 1 function */
} S_integrateCarPosition_arg0; /* at least 0x891 bytes */
```

```c
typedef struct S_updateCarPhysicsFrame_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x34];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x1F0];
    /* 0x23C */ f32 unk_23C; /* 1 function */
    /* 0x240 */ f32 unk_240; /* 1 function */
    /* 0x244 */ f32 unk_244; /* 1 function */
    /* 0x248 */ f32 unk_248; /* 1 function */
    /* 0x24C */ f32 unk_24C; /* 1 function */
    /* 0x250 */ f32 unk_250; /* 1 function */
    /* 0x254 */ u8 unk_254[0xD0];
    /* 0x324 */ f32 unk_324; /* 1 function */
    /* 0x328 */ f32 unk_328; /* 1 function */
    /* 0x32C */ f32 unk_32C; /* 1 function */
    /* 0x330 */ f32 unk_330; /* 1 function */
    /* 0x334 */ f32 unk_334; /* 1 function */
    /* 0x338 */ f32 unk_338; /* 1 function */
    /* 0x33C */ f32 unk_33C; /* 1 function */
    /* 0x340 */ f32 unk_340; /* 1 function */
    /* 0x344 */ f32 unk_344; /* 1 function */
    /* 0x348 */ u8 unk_348[0x90];
    /* 0x3D8 */ f32 unk_3D8; /* 1 function */
    /* 0x3DC */ f32 unk_3DC; /* 1 function */
    /* 0x3E0 */ f32 unk_3E0; /* 1 function */
    /* 0x3E4 */ u8 unk_3E4[0x24C];
    /* 0x630 */ f32 unk_630; /* 1 function */
    /* 0x634 */ u8 unk_634[0xC];
    /* 0x640 */ f32 unk_640; /* 1 function */
    /* 0x644 */ u8 unk_644[0x30];
    /* 0x674 */ s32 unk_674; /* 1 function */
    /* 0x678 */ u8 unk_678[0x14];
    /* 0x68C */ f32 unk_68C; /* 1 function */
    /* 0x690 */ u8 unk_690[0x4];
    /* 0x694 */ f32 unk_694; /* 1 function */
    /* 0x698 */ u8 unk_698[0x1A0];
    /* 0x838 */ s16 unk_838; /* 1 function */
    /* 0x83A */ u8 unk_83A[0x32];
    /* 0x86C */ f32 unk_86C; /* 1 function */
    /* 0x870 */ f32 unk_870; /* 1 function */
    /* 0x874 */ f32 unk_874; /* 1 function */
    /* 0x878 */ f32 unk_878; /* 1 function */
    /* 0x87C */ f32 unk_87C; /* 1 function */
    /* 0x880 */ f32 unk_880; /* 1 function */
    /* 0x884 */ u8 unk_884[0xC];
    /* 0x890 */ s8 unk_890; /* 1 function */
    /* 0x891 */ u8 unk_891[0x17];
    /* 0x8A8 */ u8 unk_8A8; /* 1 function */
    /* 0x8A9 */ u8 unk_8A9; /* 1 function */
} S_updateCarPhysicsFrame_arg0; /* at least 0x8AA bytes */
```

```c
typedef struct S_applyWheelContactForce_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x6C];
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x24];
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0x154];
    /* 0x248 */ f32 unk_248; /* 1 function */
    /* 0x24C */ f32 unk_24C; /* 1 function */
    /* 0x250 */ f32 unk_250; /* 1 function */
    /* 0x254 */ f32 unk_254; /* 1 function */
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ f32 unk_25C; /* 1 function */
    /* 0x260 */ u8 unk_260[0x24];
    /* 0x284 */ f32 unk_284; /* 1 function */
    /* 0x288 */ f32 unk_288; /* 1 function */
    /* 0x28C */ f32 unk_28C; /* 1 function */
    /* 0x290 */ u8 unk_290[0x24];
    /* 0x2B4 */ f32 unk_2B4; /* 1 function */
    /* 0x2B8 */ f32 unk_2B8; /* 1 function */
    /* 0x2BC */ f32 unk_2BC; /* 1 function */
    /* 0x2C0 */ u8 unk_2C0[0x7C];
    /* 0x33C */ f32 unk_33C; /* 1 function */
    /* 0x340 */ f32 unk_340; /* 1 function */
    /* 0x344 */ f32 unk_344; /* 1 function */
    /* 0x348 */ u8 unk_348[0x2CC];
    /* 0x614 */ f32 unk_614; /* 1 function */
    /* 0x618 */ u8 unk_618[0x80];
    /* 0x698 */ f32 unk_698; /* 1 function */
    /* 0x69C */ u8 unk_69C[0x16C];
    /* 0x808 */ f32 unk_808; /* 1 function */
    /* 0x80C */ f32 unk_80C; /* 1 function */
    /* 0x810 */ f32 unk_810; /* 1 function */
    /* 0x814 */ u8 unk_814[0x4E];
    /* 0x862 */ s16 unk_862; /* 1 function */
} S_applyWheelContactForce_arg0; /* at least 0x864 bytes */
```

```c
typedef struct S_advanceColorCycle_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x1];
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0x3E8];
    /* 0x3FD */ u8 unk_3FD; /* 1 function */
    /* 0x3FE */ s8 unk_3FE; /* 1 function */
    /* 0x3FF */ s8 unk_3FF; /* 1 function */
    /* 0x400 */ s8 unk_400; /* 1 function */
    /* 0x401 */ u8 unk_401[0x4];
    /* 0x405 */ s8 unk_405; /* 1 function */
    /* 0x406 */ u8 unk_406[0x4];
    /* 0x40A */ s8 unk_40A; /* 1 function */
    /* 0x40B */ u8 unk_40B[0x5];
    /* 0x410 */ s8 unk_410; /* 1 function */
    /* 0x411 */ s8 unk_411; /* 1 function */
    /* 0x412 */ s8 unk_412; /* 1 function */
    /* 0x413 */ s8 unk_413; /* 1 function */
    /* 0x414 */ u8 unk_414[0x4];
    /* 0x418 */ s8 unk_418; /* 1 function */
    /* 0x419 */ u8 unk_419[0x4];
    /* 0x41D */ s8 unk_41D; /* 1 function */
    /* 0x41E */ u8 unk_41E[0x5];
    /* 0x423 */ s8 unk_423; /* 1 function */
    /* 0x424 */ s8 unk_424; /* 1 function */
    /* 0x425 */ s8 unk_425; /* 1 function */
    /* 0x426 */ s8 unk_426; /* 1 function */
    /* 0x427 */ u8 unk_427[0x4];
    /* 0x42B */ s8 unk_42B; /* 1 function */
    /* 0x42C */ u8 unk_42C[0x4];
    /* 0x430 */ s8 unk_430; /* 1 function */
    /* 0x431 */ u8 unk_431[0x8];
    /* 0x439 */ s8 unk_439; /* 1 function */
    /* 0x43A */ s8 unk_43A; /* 1 function */
    /* 0x43B */ s8 unk_43B; /* 1 function */
    /* 0x43C */ s8 unk_43C; /* 1 function */
    /* 0x43D */ u8 unk_43D[0xE4];
    /* 0x521 */ s8 unk_521; /* 1 function */
    /* 0x522 */ s8 unk_522; /* 1 function */
    /* 0x523 */ s8 unk_523; /* 1 function */
    /* 0x524 */ s8 unk_524; /* 1 function */
    /* 0x525 */ s8 unk_525; /* 1 function */
    /* 0x526 */ u8 unk_526[0x4];
    /* 0x52A */ s8 unk_52A; /* 1 function */
    /* 0x52B */ u8 unk_52B[0x4];
    /* 0x52F */ s8 unk_52F; /* 1 function */
} S_advanceColorCycle_arg0; /* at least 0x530 bytes */
```

```c
typedef struct S_placeRacerPoints_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x244];
    /* 0x248 */ f32 unk_248; /* 1 function */
    /* 0x24C */ f32 unk_24C; /* 1 function */
    /* 0x250 */ f32 unk_250; /* 1 function */
    /* 0x254 */ f32 unk_254; /* 1 function */
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ f32 unk_25C; /* 1 function */
    /* 0x260 */ u8 unk_260[0x24];
    /* 0x284 */ f32 unk_284; /* 1 function */
    /* 0x288 */ f32 unk_288; /* 1 function */
    /* 0x28C */ f32 unk_28C; /* 1 function */
    /* 0x290 */ u8 unk_290[0x24];
    /* 0x2B4 */ f32 unk_2B4; /* 1 function */
    /* 0x2B8 */ f32 unk_2B8; /* 1 function */
    /* 0x2BC */ f32 unk_2BC; /* 1 function */
    /* 0x2C0 */ u8 unk_2C0[0x70];
    /* 0x330 */ f32 unk_330; /* 1 function */
    /* 0x334 */ f32 unk_334; /* 1 function */
    /* 0x338 */ f32 unk_338; /* 1 function */
    /* 0x33C */ u8 unk_33C[0x9C];
    /* 0x3D8 */ f32 unk_3D8; /* 1 function */
    /* 0x3DC */ f32 unk_3DC; /* 1 function */
    /* 0x3E0 */ f32 unk_3E0; /* 1 function */
    /* 0x3E4 */ u8 unk_3E4[0x23C];
    /* 0x620 */ s32 unk_620; /* 1 function */
    /* 0x624 */ u8 unk_624[0xC];
    /* 0x630 */ s32 unk_630; /* 1 function */
    /* 0x634 */ u8 unk_634[0x2C];
    /* 0x660 */ s32 unk_660; /* 1 function */
    /* 0x664 */ u8 unk_664[0xC];
    /* 0x670 */ s16 unk_670; /* 1 function */
    /* 0x672 */ u8 unk_672[0x6];
    /* 0x678 */ s16 unk_678; /* 1 function */
    /* 0x67A */ u8 unk_67A[0x46];
    /* 0x6C0 */ f32 unk_6C0; /* 1 function */
    /* 0x6C4 */ f32 unk_6C4; /* 1 function */
    /* 0x6C8 */ f32 unk_6C8; /* 1 function */
    /* 0x6CC */ u8 unk_6CC[0x78];
    /* 0x744 */ f32 unk_744; /* 1 function */
    /* 0x748 */ f32 unk_748; /* 1 function */
    /* 0x74C */ f32 unk_74C; /* 1 function */
} S_placeRacerPoints_arg0; /* at least 0x750 bytes */
```

```c
typedef struct S_updateCarDriveInputs_arg0 {
    /* 0x00 */ u8 unk_00[0x334];
    /* 0x334 */ f32 unk_334; /* 1 function */
    /* 0x338 */ u8 unk_338[0xBC];
    /* 0x3F4 */ f32 unk_3F4; /* 1 function */
    /* 0x3F8 */ f32 unk_3F8; /* 1 function */
    /* 0x3FC */ u8 unk_3FC[0xC];
    /* 0x408 */ f32 unk_408; /* 1 function */
    /* 0x40C */ u8 unk_40C[0x8];
    /* 0x414 */ f32 unk_414; /* 1 function */
    /* 0x418 */ f32 unk_418; /* 1 function */
    /* 0x41C */ f32 unk_41C; /* 1 function */
    /* 0x420 */ u8 unk_420[0x4];
    /* 0x424 */ f32 unk_424; /* 1 function */
    /* 0x428 */ u8 unk_428[0x10];
    /* 0x438 */ f32 unk_438; /* 1 function */
    /* 0x43C */ s16 unk_43C; /* 1 function */
    /* 0x43E */ u8 unk_43E[0x4];
    /* 0x442 */ s16 unk_442; /* 1 function */
    /* 0x444 */ s16 unk_444; /* 1 function */
    /* 0x446 */ u8 unk_446[0x8A];
    /* 0x4D0 */ f32 unk_4D0; /* 1 function */
    /* 0x4D4 */ u8 unk_4D4[0x140];
    /* 0x614 */ f32 unk_614; /* 1 function */
    /* 0x618 */ u8 unk_618[0x7C];
    /* 0x694 */ f32 unk_694; /* 1 function */
    /* 0x698 */ f32 unk_698; /* 1 function */
    /* 0x69C */ u8 unk_69C[0x64];
    /* 0x700 */ f32 unk_700; /* 1 function */
    /* 0x704 */ u8 unk_704[0xC];
    /* 0x710 */ f32 unk_710; /* 1 function */
    /* 0x714 */ f32 unk_714; /* 1 function */
    /* 0x718 */ f32 unk_718; /* 1 function */
    /* 0x71C */ f32 unk_71C; /* 1 function */
    /* 0x720 */ u16 unk_720; /* 1 function */
    /* 0x722 */ u8 unk_722[0x116];
    /* 0x838 */ s16 unk_838; /* 1 function */
} S_updateCarDriveInputs_arg0; /* at least 0x83A bytes */
```

```c
typedef struct S_sumCarWheelTorque_arg0 {
    /* 0x00 */ struct S_sumCarWheelTorque_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x54];
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x70];
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ u8 unk_140[0xC0];
    /* 0x200 */ f32 unk_200; /* 1 function */
    /* 0x204 */ f32 unk_204; /* 1 function */
    /* 0x208 */ f32 unk_208; /* 1 function */
    /* 0x20C */ u8 unk_20C[0x414];
    /* 0x620 */ f32 unk_620; /* 1 function */
    /* 0x624 */ u8 unk_624[0x3C];
    /* 0x660 */ s32 unk_660; /* 1 function */
    /* 0x664 */ s32 unk_664; /* 1 function */
    /* 0x668 */ s32 unk_668; /* 1 function */
    /* 0x66C */ s32 unk_66C; /* 1 function */
    /* 0x670 */ u8 unk_670[0x239];
    /* 0x8A9 */ u8 unk_8A9; /* 1 function */
} S_sumCarWheelTorque_arg0; /* at least 0x8AA bytes */
```

```c
typedef struct S_audioSendFrameTask_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x1C];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_alAudioFrame_arg0 *unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_audioSendFrameTask_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_recordRaceResultsToSave_arg0 {
    /* 0x00 */ u8 unk_00[0x13];
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16[0x36];
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ u8 unk_4E[0x3B0];
    /* 0x3FE */ s8 unk_3FE; /* 1 function */
    /* 0x3FF */ s8 unk_3FF; /* 1 function */
    /* 0x400 */ u8 unk_400[0xA];
    /* 0x40A */ s8 unk_40A; /* 1 function */
    /* 0x40B */ u8 unk_40B[0x6];
    /* 0x411 */ s8 unk_411; /* 1 function */
    /* 0x412 */ s8 unk_412; /* 1 function */
    /* 0x413 */ u8 unk_413[0xA];
    /* 0x41D */ s8 unk_41D; /* 1 function */
    /* 0x41E */ u8 unk_41E[0x6];
    /* 0x424 */ s8 unk_424; /* 1 function */
    /* 0x425 */ s8 unk_425; /* 1 function */
    /* 0x426 */ u8 unk_426[0xA];
    /* 0x430 */ s8 unk_430; /* 1 function */
    /* 0x431 */ u8 unk_431[0x9];
    /* 0x43A */ u8 unk_43A; /* 1 function */
    /* 0x43B */ u8 unk_43B[0xC5];
    /* 0x500 */ s32 unk_500; /* 1 function */
    /* 0x504 */ u8 unk_504[0x1F];
    /* 0x523 */ s8 unk_523; /* 1 function */
    /* 0x524 */ s8 unk_524; /* 1 function */
    /* 0x525 */ u8 unk_525[0xA];
    /* 0x52F */ s8 unk_52F; /* 1 function */
} S_recordRaceResultsToSave_arg0; /* at least 0x530 bytes */
```

```c
typedef struct S_matrixDeterminant4x4_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_matrixDeterminant4x4_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_guMtxCatF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guMtxCatF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_guMtxCatF_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guMtxCatF_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_guMtxCatF_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guMtxCatF_arg2; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxMultiply4x4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxMultiply4x4_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_refreshActorDisplay_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_setDisplayEntryTransform_arg3 *unk_04; /* 1 function */
    /* 0x08 */ struct S_setDisplayEntryTransform_arg2 *unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B[0x1];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ u16 unk_34; /* 1 function */
} S_refreshActorDisplay_arg0; /* at least 0x36 bytes */
```

```c
typedef struct S_swapGfxState_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_gSentOverrideColors *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_gSentOverrideColors *unk_30; /* 1 function */
    /* 0x34 */ struct S_gfxDLBuffers *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38; /* 1 function */
} S_swapGfxState_arg0; /* at least 0x39 bytes */
```

```c
typedef struct S_buildLookAtMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
} S_buildLookAtMatrix_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_updateActorAnimState_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x6];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x1];
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B[0x1];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_updateActorAnimState_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_integrateObjectState_arg0 {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
} S_integrateObjectState_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_D_800F8268 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_D_800F8268; /* at least 0x30 bytes */
```

```c
typedef struct S_initCarObject_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x30];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x50];
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x90];
    /* 0x158 */ s32 unk_158; /* 1 function; also s16 at 0x15A */
    /* 0x15C */ s32 unk_15C; /* 1 function; also s16 at 0x15E */
} S_initCarObject_arg0; /* at least 0x160 bytes */
```

```c
typedef struct S_gBankEntryTransforms {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_gBankEntryTransforms; /* at least 0x30 bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type1048 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type1047 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_type685 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_type685; /* at least 0x1C bytes */
```

```c
typedef struct S_updateHighlightActorState_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x1];
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B[0x1];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_updateHighlightActorState_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_spawnActorBatch_ret {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_spawnActorBatch_ret; /* at least 0x30 bytes */
```

```c
typedef struct S_getSeqpState_arg0_60 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_getSeqpState_arg0_60; /* at least 0x10 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_updateMenuArrowActor_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_updateMenuArrowActor_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_invertMatrix3x3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_invertMatrix3x3_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_invertMatrix3x3_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_invertMatrix3x3_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_setYRotationMatrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_setYRotationMatrix_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_buildLookBasis_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_buildLookBasis_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_gSpeedSoundCurves {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
} S_gSpeedSoundCurves; /* at least 0x28 bytes */
```

```c
typedef struct S_correctCarGroundContact_arg0 {
    /* 0x00 */ struct S_correctCarGroundContact_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x244];
    /* 0x248 */ f32 unk_248; /* 1 function */
    /* 0x24C */ f32 unk_24C; /* 1 function */
    /* 0x250 */ f32 unk_250; /* 1 function */
    /* 0x254 */ u8 unk_254[0xDC];
    /* 0x330 */ f32 unk_330; /* 1 function */
    /* 0x334 */ u8 unk_334[0x8];
    /* 0x33C */ f32 unk_33C; /* 1 function */
    /* 0x340 */ u8 unk_340[0x2F0];
    /* 0x630 */ f32 unk_630; /* 1 function */
    /* 0x634 */ u8 unk_634[0x60];
    /* 0x694 */ f32 unk_694; /* 1 function */
    /* 0x698 */ u8 unk_698[0x1A0];
    /* 0x838 */ s16 unk_838; /* 1 function */
} S_correctCarGroundContact_arg0; /* at least 0x83A bytes */
```

```c
typedef struct S_quatToRotMatrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_quatToRotMatrix_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_wrapRecordToRect_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_wrapRecordToRect_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_unpackS16Matrix_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_unpackS16Matrix_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_unpackS16Matrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_unpackS16Matrix_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_copyMatrix3x3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_copyMatrix3x3_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_copyMatrix3x3_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_copyMatrix3x3_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_transformVec3Triple_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_transformVec3Triple_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_mulMat3Vec3_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_mulMat3Vec3_arg2; /* at least 0x24 bytes */
```

```c
typedef struct S_multiplyVec3ByMat3_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_multiplyVec3ByMat3_arg2; /* at least 0x24 bytes */
```

```c
typedef struct S_transformVec3ByMat3_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_transformVec3ByMat3_arg2; /* at least 0x24 bytes */
```

```c
typedef struct S_setSlotObjEntries_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_setSlotObjEntries_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_alSeqNextEvent_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_alSeqNextEvent_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_alSeqpNew_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSeqpNew_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_gRectSlots_C {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_gRectSlots *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x6];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0xF];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_gRectSlots_C; /* at least 0x30 bytes */
```

```c
typedef struct S_resetRacerTrackState_arg0 {
    /* 0x00 */ u8 unk_00[0xC0];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x58];
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x20];
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ u8 unk_144[0x8];
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x8];
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ u8 unk_15C[0x8];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ u8 unk_168[0x27C];
    /* 0x3E4 */ struct S_quadtreeDescend_arg0 *unk_3E4; /* 1 function */
    /* 0x3E8 */ u8 unk_3E8[0x210];
    /* 0x5F8 */ s16 unk_5F8; /* 1 function */
} S_resetRacerTrackState_arg0; /* at least 0x5FA bytes */
```

```c
typedef struct S_initRacerRecord_ret {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ s16 unk_3C; /* 1 function */
    /* 0x3E */ s16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_initRacerRecord_ret; /* at least 0x54 bytes */
```

```c
typedef struct S_guOrthoF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guOrthoF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_D_8001FBA0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_8001FBA0; /* at least 0x40 bytes */
```

```c
typedef struct S_gMainInitThread {
    /* 0x00 */ u8 unk_00[0x1B0];
    /* 0x1B0 */ s32 unk_1B0; /* 1 function */
    /* 0x1B4 */ s32 unk_1B4; /* 1 function */
    /* 0x1B8 */ s32 unk_1B8; /* 1 function */
    /* 0x1BC */ s32 unk_1BC; /* 1 function */
    /* 0x1C0 */ u8 unk_1C0[0x18];
    /* 0x1D8 */ s8 unk_1D8; /* 1 function */
    /* 0x1D9 */ u8 unk_1D9[0xF];
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
    /* 0x1EC */ s32 unk_1EC; /* 1 function */
} S_gMainInitThread; /* at least 0x1F0 bytes */
```

```c
typedef struct S_osPiStartDma_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osPiStartDma_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type1048 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xC];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type1048; /* at least 0x30 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_alResamplePull_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_guPerspectiveF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_guPerspectiveF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_setLowPassCoefs_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_setLowPassCoefs_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_alFilterNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alFilterNew_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S__filterBuffer_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S__filterBuffer_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_buildSceneEntry_arg1 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 1 function */
    /* 0x1F */ u8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
} S_buildSceneEntry_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_appendMenuText_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_appendMenuText_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800E3E38 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x26];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x30];
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x30];
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x30];
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x30];
    /* 0xF8 */ f32 unk_F8; /* 1 function */
} S_D_800E3E38; /* at least 0xFC bytes */
```

```c
typedef struct S_updateCountdownFadeActor_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_updateCountdownFadeActor_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0xF];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_updateCountdownFadeActor_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_copyVec3Pair_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_copyVec3Pair_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_type4891 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4891; /* at least 0x66 bytes */
```

```c
typedef struct S_type4897 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4897; /* at least 0x66 bytes */
```

```c
typedef struct S_type4907 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4907; /* at least 0x66 bytes */
```

```c
typedef struct S_type4923 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4923; /* at least 0x66 bytes */
```

```c
typedef struct S_type4929 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4929; /* at least 0x66 bytes */
```

```c
typedef struct S_buildChannelCurveTable_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x7C];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0xF6];
    /* 0x178 */ s16 unk_178; /* 1 function */
    /* 0x17A */ u8 unk_17A[0x42];
    /* 0x1BC */ s16 unk_1BC; /* 1 function */
    /* 0x1BE */ s16 unk_1BE; /* 1 function */
} S_buildChannelCurveTable_arg0; /* at least 0x1C0 bytes */
```

```c
typedef struct S_updateEffectRecord_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_updateEffectRecord_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_gBankMotion {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_gBankMotion; /* at least 0x18 bytes */
```

```c
typedef struct S_gPlacedMatrices {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_gPlacedMatrices; /* at least 0x30 bytes */
```

```c
typedef struct S_rotateMatrixXSinCos_arg2 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_rotateMatrixXSinCos_arg2; /* at least 0x24 bytes */
```

```c
typedef struct S_rotateMatrixZSinCos_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_rotateMatrixZSinCos_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_setDisplayEntryTransform_arg2 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ struct S_gSentOverrideColors *unk_18; /* 1 function */
} S_setDisplayEntryTransform_arg2; /* at least 0x1C bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S__bnkfPatchWaveTable_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S__bnkfPatchWaveTable_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S___handleMetaMsg_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S___handleMetaMsg_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_type678 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type678; /* at least 0x10 bytes */
```

```c
typedef struct S_type699 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type699; /* at least 0x14 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_alEvtqNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alEvtqNew_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_updateCarSlotLabel_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x12];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_updateCarSlotLabel_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_D_8008197C {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
} S_D_8008197C; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800D6A64 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_D_800D6A64; /* at least 0xF bytes */
```

```c
typedef struct S_D_800D6A94 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_D_800D6A94; /* at least 0xF bytes */
```

```c
typedef struct S_dmaEntryIfIndexChanged_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_dmaEntryIfIndexChanged_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_updateRacerSlotActor_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0xF];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_updateRacerSlotActor_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_type4903 {
    /* 0x00 */ u8 unk_00[0x52];
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4903; /* at least 0x66 bytes */
```

```c
typedef struct S_type4913 {
    /* 0x00 */ u8 unk_00[0x52];
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4913; /* at least 0x66 bytes */
```

```c
typedef struct S_type4914 {
    /* 0x00 */ u8 unk_00[0x52];
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4914; /* at least 0x66 bytes */
```

```c
typedef struct S_type4915 {
    /* 0x00 */ u8 unk_00[0x52];
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4915; /* at least 0x66 bytes */
```

```c
typedef struct S_type4919 {
    /* 0x00 */ u8 unk_00[0x52];
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_type4919; /* at least 0x66 bytes */
```

```c
typedef struct S_vsprintfCore_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_vsprintfCore_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_writeExponent_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_writeExponent_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S__bnkfPatchBank_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x5];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S__bnkfPatchBank_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S__bnkfPatchSound_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S__bnkfPatchSound_arg0; /* at least 0xF bytes */
```

```c
typedef struct S_D_80134808 {
    /* 0x00 */ struct S_alSeqNew_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_D_80134808; /* at least 0xE bytes */
```

```c
typedef struct S_gAudioHeap {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gAudioHeap; /* at least 0x10 bytes */
```

```c
typedef struct S___handleMIDIMsg_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S___handleMIDIMsg_arg1; /* at least 0xB bytes */
```

```c
typedef struct S__sndpVoiceHandler_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x1E];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S__sndpVoiceHandler_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type659 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type659; /* at least 0x14 bytes */
```

```c
typedef struct S_type694 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type694; /* at least 0x10 bytes */
```

```c
typedef struct S_type706 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type706; /* at least 0x10 bytes */
```

```c
typedef struct S_type711 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type711; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80009470_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80009470_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_bzero_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_bzero_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8001BFB0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8001BFB0; /* at least 0x10 bytes */
```

```c
typedef struct S_type1237 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1237; /* at least 0x10 bytes */
```

```c
typedef struct S__filterBuffer_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2F */
} S__filterBuffer_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S___osCheckId_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D[0x58];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osCheckId_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_addToEntryList_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x1];
    /* 0x23 */ s8 unk_23; /* 1 function */
    /* 0x24 */ u8 unk_24[0x28];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_addToEntryList_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_D_800D288C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D288C; /* at least 0x10 bytes */
```

```c
typedef struct S_measureMenuTextItem_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_measureMenuTextItem_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_normalizeVec3Unit_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_normalizeVec3Unit_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_normalizeVec3Scaled_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_normalizeVec3Scaled_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_mtxMultiply4x4_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_mtxMultiply4x4_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_mtxMultiply4x4_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_mtxMultiply4x4_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_gCreditsNames {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gCreditsNames; /* at least 0x10 bytes */
```

```c
typedef struct S_sPlateTemplateA {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_sPlateTemplateA; /* at least 0x10 bytes */
```

```c
typedef struct S_sPlateTemplateB {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_sPlateTemplateB; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D43E8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D43E8; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D466C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D466C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D469C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D469C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D46D4 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D46D4; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8014B6FC_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8014B6FC_0; /* at least 0x10 bytes */
```

```c
typedef struct S_setIdentityMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x20];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_setIdentityMatrix_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800E3F8C_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800E3F8C_0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D6A24 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
} S_D_800D6A24; /* at least 0xD bytes */
```

```c
typedef struct S_D_800D6A84 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
} S_D_800D6A84; /* at least 0xD bytes */
```

```c
typedef struct S_D_800D6AB4 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D6AB4; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D771C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D771C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D7830 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D7830; /* at least 0x10 bytes */
```

```c
typedef struct S_actorStepAnimGroup_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0xF];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_actorStepAnimGroup_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_updateMinimapMarker_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x16];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_updateMinimapMarker_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_quatToRotMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_quatToRotMatrix_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_wrapRecordToRect_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_wrapRecordToRect_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D8A58 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D8A58; /* at least 0x10 bytes */
```

```c
typedef struct S_subtractNodeChainOffsets_arg0 {
    /* 0x00 */ u8 unk_00[0x6];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x24];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
} S_subtractNodeChainOffsets_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_updateRacerRecord_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_setRecordField6_arg0 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_updateRacerRecord_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_updateRacerPart_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_updateRacerPart_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800DD4E4 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800DD4E4; /* at least 0x10 bytes */
```

```c
typedef struct S_quatSlerp_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_quatSlerp_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_quatSlerp_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_quatSlerp_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800DD5A0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
} S_D_800DD5A0; /* at least 0xB bytes */
```

```c
typedef struct S_matrixFloatToFixed_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x18];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_matrixFloatToFixed_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_loadTextureTiles_arg3 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_loadTextureTiles_arg3; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800785D0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_D_800D22E8 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800785D0; /* at least 0x10 bytes */
```

```c
typedef struct S_gDefaultGfxState {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gDefaultGfxState; /* at least 0x10 bytes */
```

```c
typedef struct S_type119 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_type119; /* at least 0x3 bytes */
```

```c
typedef struct S_func_80003958_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
} S_func_80003958_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_alBnkfNew_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_alBnkfNew_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S__bnkfPatchInst_arg0 {
    /* 0x00 */ u8 unk_00[0x3];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0xA];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S__bnkfPatchInst_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_restoreSeqLoopState_arg1 {
    /* 0x00 */ struct S_restoreSeqLoopState_arg1_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S___setInstChanState_arg1 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ u16 unk_0C; /* 1 function */
} S_restoreSeqLoopState_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_copyEntryFields_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xA];
    /* 0x1A */ u16 unk_1A; /* 1 function */
} S_copyEntryFields_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_copyEntryFields_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_copyEntryFields_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_alHeapDBAlloc_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alHeapDBAlloc_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_type651 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ struct S_restoreSeqLoopState_arg1_0 *unk_0C; /* 1 function */
} S_type651; /* at least 0x10 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_alSynAllocVoice_arg2; /* at least 0x5 bytes */
```

```c
typedef struct S_type660 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type660; /* at least 0xA bytes */
```

```c
typedef struct S_type673 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type673; /* at least 0xA bytes */
```

```c
typedef struct S_osContGetInitData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_osContGetInitData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_pfsInitInodeCache_arg1 {
    /* 0x00 */ u8 unk_00[0x100];
    /* 0x100 */ s8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
    /* 0x102 */ u8 unk_102[0xFE];
    /* 0x200 */ s8 unk_200; /* 1 function */
} S_pfsInitInodeCache_arg1; /* at least 0x201 bytes */
```

```c
typedef struct S_pfsCheckInodePage_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xFE];
    /* 0x100 */ u8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
} S_pfsCheckInodePage_arg2; /* at least 0x102 bytes */
```

```c
typedef struct S___osPfsGetOneChannelData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osPfsGetOneChannelData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osEnqueueThread_arg1 {
    /* 0x00 */ struct S___osEnqueueThread_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S___osEnqueueThread_arg0 *unk_08; /* 1 function */
} S___osEnqueueThread_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_type1047 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type1047; /* at least 0x28 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg2 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg2; /* at least 0x4C bytes */
```

```c
typedef struct S___osCheckPackId_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1A];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osCheckPackId_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S___osPfsSelectBank_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsSelectBank_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_contParseStatus_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_contParseStatus_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8015B1F0_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x74];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ struct S_D_8015B1F0_0 *unk_7C; /* 1 function */
} S_D_8015B1F0_0; /* at least 0x80 bytes */
```

```c
typedef struct S_type1756 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
} S_type1756; /* at least 0x8 bytes */
```

```c
typedef struct S_buildLookAtMatrix_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_buildLookAtMatrix_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_buildLookAtMatrix_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_buildLookAtMatrix_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_buildLookAtMatrix_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_buildLookAtMatrix_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_D_800D2488 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_800D2488; /* at least 0xC bytes */
```

```c
typedef struct S_encodeMenuText_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_encodeMenuText_arg0; /* at least 0x3 bytes */
```

```c
typedef struct S_D_800D295C {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
} S_D_800D295C; /* at least 0xB bytes */
```

```c
typedef struct S_copyTaggedString_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_copyTaggedString_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_copyTaggedString_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_copyTaggedString_arg0; /* at least 0x3 bytes */
```

```c
typedef struct S_appendMenuText_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_appendMenuText_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_normalizeVec3Dir_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_normalizeVec3Dir_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_normalizeVec3ToLength_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_normalizeVec3ToLength_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_rotateVec3AroundX_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_rotateVec3AroundX_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_rotateVec3AroundX_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_rotateVec3AroundX_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_rotateVec3AroundY_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_rotateVec3AroundY_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_rotateVec3AroundY_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_rotateVec3AroundY_arg2; /* at least 0xC bytes */
```
