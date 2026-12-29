# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 22: `guLookAt`, `__osTimerServicesInit`, `alSeqNewMarker`, `alSeqpLoop`, `alSeqpNew`, … | 5,240 bytes |
| libultra C library | libultra 2.0J–2.0L | 21: `func_800052E0`, `func_80005AC8`, `func_80005AF8`, `readVarLen`, `alUnlink`, … | 1,960 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `osGetCount`, `func_8000EAD0`, `__osRestoreInt`, `__osSetCompare`, `func_8000EB30`, … | 368 bytes |
| libultra |  | 6: [osContInit](../progress/src/osContInit.c "[[osContInit]]"), [\_\_osPfsReleasePages](../progress/src/__osPfsReleasePages.c "[[__osPfsReleasePages]]"), [osPfsRepairId](../progress/src/osPfsRepairId.c "[[osPfsRepairId]]"), `__osDispatchThread`, [\_\_osPackRamWriteData](../progress/src/__osPackRamWriteData.c "[[__osPackRamWriteData]]"), … | 2,236 bytes |
| libultra C library | libultra 2.0J | 5: `guMtxF2L`, `func_80003958`, `guMtxIdentF`, `func_80003A50`, `func_8000E0D8` | 676 bytes |
| decompals/ultralib e24c836796df |  | 4: `__seqpVoiceHandler`, `__postNextSeqEvent`, `__handleNextSeqEvent`, `__handleMIDIMsg` | 4,112 bytes |
| libultra 2.0D |  | 3: `osSetIntMask`, `osInitialize`, `__osEnqueueAndYield` | 952 bytes |
| libultra C library | libultra 2.0H | 3: `__osContAddressCrc`, `func_80012A58`, `func_80013250` | 228 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 2: `func_80014B88`, `func_80014C84` | 452 bytes |
| n64-runtime-assembly 1 |  | 2: `doubleToInt64`, `int64ToDouble` | 532 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `func_80004510` | 40 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 1: `osCreatePiManager` | 400 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | libultra 2.0I | 1: `__osDisableInt` | 32 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| naudio |  | 1: [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") | 428 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80003530` | `guLookAt` | `guLookAt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x800038C0` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80003958` | `func_80003958` | `guMtxL2F` | libultra C library |  | Exact bytes |
| `0x80003A00` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80003A50` | `func_80003A50` | `guMtxIdent` | libultra C library |  | Exact bytes |
| `0x800042E0` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x80004390` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80004470` | `osSetIntMask` | `osSetIntMask` | libultra 2.0D | Sets the CPU and RCP interrupt mask; returns the previous mask. | Exact bytes |
| `0x80004510` | `func_80004510` | `osWritebackDCacheAll` | libultra handwritten assembly |  | Exact bytes |
| `0x800046D0` | `osInitialize` | `osInitialize` | libultra 2.0D | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Exact bytes |
| `0x80004FE0` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x800052E0` | `func_800052E0` | `alSeqFileNew` | libultra C library |  | Exact bytes |
| `0x80005960` | `alSeqNewMarker` | `alSeqNewMarker` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Fills in a marker for a given tick position in a type 0 MIDI sequence, for looping or seeking. | Exact bytes |
| `0x80005AC8` | `func_80005AC8` | `read16` | libultra C library |  | Exact bytes |
| `0x80005AF8` | `func_80005AF8` | `read32` | libultra C library |  | Exact bytes |
| `0x80005B48` | `readVarLen` | `readVarLen` | libultra C library | Reads a MIDI variable-length quantity (such as a delta time) from a sequence stream and returns its value. | Exact bytes |
| `0x80005C1C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x80005C90` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x80005CF0` | `alSeqpLoop` | `alSeqpLoop` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets loop start and end markers and a loop count on a sequence player. | Exact bytes |
| `0x80005E20` | `alSeqpNew` | `alSeqpNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a sequence player from a configuration and attaches it to the synthesizer as a client. | Exact bytes |
| `0x80005FA4` | `__seqpVoiceHandler` | `__seqpVoiceHandler` | decompals/ultralib e24c836796df | Sequence player callback that processes due events (MIDI, tempo, notes) and returns the time to the next one. | Exact bytes |
| `0x800064E4` | `__postNextSeqEvent` | `__postNextSeqEvent` | decompals/ultralib e24c836796df | Schedules the sequence player's next sequence event. | Exact bytes |
| `0x800065B4` | `__handleNextSeqEvent` | `__handleNextSeqEvent` | decompals/ultralib e24c836796df | Reads the next MIDI event and dispatches it for the sequence player. | Exact bytes |
| `0x80006738` | `__handleMIDIMsg` | `__handleMIDIMsg` | decompals/ultralib e24c836796df | Handles one MIDI channel message (note on/off, program change, controllers, pitch bend) for the sequence player. | Exact bytes |
| `0x800070D4` | `func_800070D4` | `__lookupVoice` | libultra C library |  | Exact bytes |
| `0x80007258` | `func_80007258` | `__vsVol` | libultra C library |  | Exact bytes |
| `0x800072E4` | `func_800072E4` | `__vsPan` | libultra C library |  | Exact bytes |
| `0x80007328` | `__seqpReleaseVoice` | `__seqpReleaseVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sequence player helper: puts a voice into release, starting its envelope decay and scheduling its end. | Exact bytes |
| `0x800075A8` | `__setInstChanState` | `__setInstChanState` | libultra C library | Sequence player helper: sets a channel's instrument and resets its pan, volume and effect settings from it. | Exact bytes |
| `0x800075FC` | `__resetPerfChanState` | `__resetPerfChanState` | libultra C library | Resets one channel's performance state (controllers, pitch bend) in a sequence player. | Exact bytes |
| `0x8000767C` | `func_8000767C` | `__initChanState` | libultra C library |  | Exact bytes |
| `0x80007860` | `alSndpNew` | `alSndpNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a sound player for playing individual sound effects and adds it to the synthesizer as a client. | Exact bytes |
| `0x80007988` | `_sndpVoiceHandler` | `_sndpVoiceHandler` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sound player callback that processes due sound events and returns the time to the next. | Exact bytes |
| `0x80007A0C` | `_handleEvent` | `_handleEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Synthesizer helper: applies one queued voice event (start, stop, pitch, volume, pan) to a physical voice. | Exact bytes |
| `0x80007FB0` | `alSndpAllocate` | `alSndpAllocate` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Allocates a sound in a sound player for a given sound; returns its id or -1. | Exact bytes |
| `0x80008070` | `func_80008070` | `alSndpDeallocate` | libultra C library |  | Exact bytes |
| `0x800080D0` | `alSndpPlay` | `alSndpPlay` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts playing the sound player's current target sound. | Exact bytes |
| `0x80008130` | `alSndpStop` | `alSndpStop` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops the sound player's current target sound. | Exact bytes |
| `0x80008180` | `func_80008180` | `alSndpGetState` | libultra C library |  | Exact bytes |
| `0x800081A0` | `alSndpSetPitch` | `alSndpSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of the sound player's current target sound. | Exact bytes |
| `0x800081F0` | `alSndpSetVol` | `alSndpSetVol` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the volume of the sound player's current target sound. | Exact bytes |
| `0x80008240` | `alSndpSetPan` | `alSndpSetPan` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the stereo pan of the sound player's current target sound. | Exact bytes |
| `0x80008290` | `alSndpSetFXMix` | `alSndpSetFXMix` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the effects (wet/dry) mix of the sound player's current target sound. | Exact bytes |
| `0x800089D0` | `alSynFreeVoice` | `alSynFreeVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x80008D70` | `alSynStartVoiceParams` | `alSynStartVoiceParams` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts a synthesizer voice playing a wavetable with its pitch, volume, pan and FX mix set in one call. | Exact bytes |
| `0x80009470` | `func_80009470` | `osDpGetCounters` | libultra C library |  | Exact bytes |
| `0x8000A460` | [osContInit](../progress/src/osContInit.c "[[osContInit]]") | `osContInit` | libultra | Initialises the serial interface and controllers, reporting which are present. | Its name |
| `0x8000B69C` | [\_\_osPfsReleasePages](../progress/src/__osPfsReleasePages.c "[[__osPfsReleasePages]]") | `__osPfsReleasePages` | libultra | Frees a file's pages in the Controller Pak's inode table. | Its name |
| `0x8000C3F0` | [osPfsRepairId](../progress/src/osPfsRepairId.c "[[osPfsRepairId]]") | `osPfsRepairId` | libultra | Repairs a Controller Pak's ID area from its backup copies. | Its name |
| `0x8000D090` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x8000DB30` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x8000DE50` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8000DF98` | `__ull_to_d` | `__ull_to_d` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Converts an unsigned 64-bit integer to double; compiler runtime helper. | Exact bytes |
| `0x8000E018` | `__ull_to_f` | `__ull_to_f` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Converts an unsigned 64-bit integer to float; compiler runtime helper. | Exact bytes |
| `0x8000E0D8` | `func_8000E0D8` | `strlen` | libultra C library |  | Exact bytes |
| `0x8000E0FC` | `func_8000E0FC` | `memcpy` | libultra C library |  | Exact bytes |
| `0x8000E7D4` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra 2.0D | Saves the running thread's context, queues it and dispatches the next thread. | Exact bytes |
| `0x8000E8DC` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8000E924` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8000E934` | `__osDispatchThread` | `__osDispatchThread` | libultra | Restores the highest-priority ready thread's context and resumes it. | Its name |
| `0x8000EAC0` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x8000EAD0` | `func_8000EAD0` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8000EAE0` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x8000EB00` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8000EB20` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x8000EB30` | `func_8000EB30` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x8000EB40` | `func_8000EB40` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8000EB50` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x8000EBD0` | `func_8000EBD0` | `osMapTLBRdb` | libultra handwritten assembly |  | Exact bytes |
| `0x8000FF20` | [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") | `alLoadParam` | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x80010250` | `func_80010250` | `alAuxBusPull` | libultra C library |  | Exact bytes |
| `0x80010D60` | `func_80010D60` | `_ldexpf` | libultra C library |  | Exact bytes |
| `0x800111A4` | `alEvtqPostEvent` | `alEvtqPostEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Adds an event to an event queue, to happen a given time from now. | Exact bytes |
| `0x800112B0` | `alEvtqFlush` | `alEvtqFlush` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes all events from an event queue. | Exact bytes |
| `0x80011400` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80012530` | `copyBytes` | `alCopy` | libultra C library |  | Exact bytes |
| `0x80012A10` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x80012A58` | `func_80012A58` | `__osContDataCrc` | libultra C library |  | Exact bytes |
| `0x800130B0` | [\_\_osPackRamWriteData](../progress/src/__osPackRamWriteData.c "[[__osPackRamWriteData]]") | `__osPackRamWriteData` | libultra | Builds the joybus command block to write Controller Pak memory. | Its name |
| `0x80013250` | `func_80013250` | `__osSumcalc` | libultra C library |  | Exact bytes |
| `0x80013288` | `func_80013288` | `__osIdCheckSum` | libultra C library |  | Exact bytes |
| `0x80013E5C` | [\_\_osPfsRequestData](../progress/src/__osPfsRequestData.c "[[__osPfsRequestData]]") | `__osPfsRequestData` | libultra | Builds the joybus query for Controller Pak status. | Its name |
| `0x80014A20` | `func_80014A20` | `__osProbeTLB` | libultra handwritten assembly |  | Exact bytes |
| `0x80014B88` | `func_80014B88` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x80014C84` | `func_80014C84` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x80014F20` | `doubleToInt64` | `f64ToFixed60` | n64-runtime-assembly 1 |  | Its name |
| `0x80015040` | `int64ToDouble` | `fixed60ToF64` | n64-runtime-assembly 1 |  | Its name |
