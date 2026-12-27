/* identical to func_80041CE8 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_80013D84 in GOLDEN NUGGET 64 (matched), with its names changed by decompdecomp */
/* identical to func_80014B44 (matched), with its names changed by decompdecomp */
/* Returns the 32-bit word stored at offset 0x44 of an object. */
s32 getWordFieldAt44B(void *obj) {
    return *(s32 *)((s8 *)obj + 0x44);
}
