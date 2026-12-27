# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 20: `__osDisableInt`, `osAiSetFrequency`, `_Printf`, `_Litob`, `_Ldtob`, … | 9,736 bytes |
| libultra C library | libultra 2.0J–2.0L | 14: `alAuxBusPull`, `_ldexpf`, `alMainBusPull`, `alSavePull`, `alLink`, … | 1,428 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 10: `__osRestoreInt`, `osGetCount`, `__osSetCompare`, `__osProbeTLB`, `osUnmapTLBAll`, … | 448 bytes |
| libultra C library | libultra 2.0J | 5: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent`, `strlen` | 676 bytes |
| libultra 2.0D |  | 4: `setInterruptState`, `__osEPiRawStartDma`, `osCartRomInit`, `__osEnqueueAndYield` | 1,292 bytes |
| libgcc C runtime | libgcc build A | 3: `func_80024070`, `func_80024660`, `func_80024BF0` | 4,196 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 2: `osCreateThread`, `osStartThread` | 488 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 1: `osCreatePiManager` | 400 bytes |
| naudio |  | 1: [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]") | 884 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libultra handwritten assembly | period GNU assembler: move -> addu | 1: `bcmp` | 272 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80015AA0` | `setInterruptState` | `osSetIntMask` | libultra 2.0D |  | Exact bytes |
| `0x80015B40` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x80015CD0` | `__osDisableInt` | `__osDisableInt` | decompals/ultralib e24c836796df | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x80015D40` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80015E30` | `__osEPiRawStartDma` | `__osEPiRawStartDma` | libultra 2.0D | Starts a PI DMA for a device given its handle, setting its bus timings, without locking. | Exact bytes |
| `0x800160E0` | `osCartRomInit` | `osCartRomInit` | libultra 2.0D | Initialises and returns the PI handle for the cartridge ROM. | Exact bytes |
| `0x80016B50` | `osAiSetFrequency` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x80018070` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x80018B08` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x80018E50` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80019270` | [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]") | `alFxPull` | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x80019E10` | `alSavePull` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x80019F3C` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80019F5C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x80019FD0` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x8001A020` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x8001A648` | `__nextSampleTime` | `__nextSampleTime` | libultra C library | Computes the sample time of the synthesizer's next client callback. | Exact bytes |
| `0x8001A750` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8001A800` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x8001A880` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x8001A900` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8001B300` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8001B398` | `guMtxL2F` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x8001B440` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x8001B490` | `guMtxIdent` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x8001B720` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8001B7F8` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x8001B81C` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x8001B8E0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x8001C310` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x8001C560` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x8001C720` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x8001D98C` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra 2.0D | Saves the running thread's context, queues it and dispatches the next thread. | Exact bytes |
| `0x8001DA94` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8001DADC` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8001DEE0` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8001E1D0` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x8001ED54` | `__scExec` | `__scExec` | decompals/ultralib e24c836796df | Scheduler helper: starts a task on the RSP (and RDP, for graphics) and marks those units busy. | Exact bytes |
| `0x8001F2D0` | `osCreateThread` | `osCreateThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Exact bytes |
| `0x8001F3A0` | `osDestroyThread` | `osDestroyThread` | decompals/ultralib e24c836796df | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Exact bytes |
| `0x8001F570` | `osStartThread` | `osStartThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Exact bytes |
| `0x8001F870` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x8001FC20` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x8001FC30` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x8001FCF0` | `osUnmapTLBAll` | `osUnmapTLBAll` | libultra handwritten assembly | Invalidates all TLB entries. | Exact bytes |
| `0x80020C80` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x80020F8C` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x800210B0` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x8002125C` | `__osPfsReleasePages` | `__osPfsReleasePages` | libultra C library | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x800212D0` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x80021710` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x800218B0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80021D50` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x80021F60` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x80022230` | `bcmp` | `bcmp` | libultra handwritten assembly | Compares two byte buffers of a given length, returning zero if they are equal. | Exact bytes |
| `0x800227A0` | `corrupted_init` | `corrupted_init` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80022BB0` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | decompals/ultralib e24c836796df | Builds the joybus query for one channel's Controller Pak status. | Exact bytes |
| `0x80022D40` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x80022D74` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x800237D0` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x800239C0` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x80023F10` | `__osGetCause` | `__osGetCause` | libultra handwritten assembly |  | Exact bytes |
| `0x80023F20` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80023F30` | `__osSetFpcCsr` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80023F40` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80024010` | `osMapTLBRdb` | `osMapTLBRdb` | libultra handwritten assembly | Maps a TLB entry over the rdb debug port's address range for host communication. | Exact bytes |
| `0x80024070` | `func_80024070` | `__divdi3` | libgcc C runtime |  | Exact bytes |
| `0x80024660` | `func_80024660` | `__udivdi3` | libgcc C runtime |  | Exact bytes |
| `0x80024BF0` | `func_80024BF0` | `__umoddi3` | libgcc C runtime |  | Exact bytes |
