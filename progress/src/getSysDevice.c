/* identical to func_80047398 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D3FC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
typedef struct { char b[336]; } Dev;
typedef struct { char pad[0x4268]; Dev devices[4]; } Sys;
/* Returns the device slot at the given index in the system's device array (4 slots of 336 bytes). */ Dev* getSysDevice(Sys* sys, s32 index) {
    return &sys->devices[index];
}
