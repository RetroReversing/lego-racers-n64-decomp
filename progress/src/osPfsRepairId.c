/* identical to osPfsRepairId in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F7F0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060A20 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsRepairId in South Park Rally (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsRepairId in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsRepairId in NUCLEARSTRIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsRepairId in monopoly (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045B10_program_80000400 in Madden NFL 2002 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsRepairId in wcw-nwo-revenge (local match library) (matched), with its names changed by decompdecomp */
/* Repairs a Controller Pak's ID area from its backup copies: reads the ID when bits 0 or 2 of the state word are set, clears bit 2 on success, and returns the error code (5 if no repair was needed). */ s32 osPfsRepairId(s32 *state){s32 result;if(*state&5){result=__osGetId(state);if(result==0)*state&=~4;}else result=5;return result;}
