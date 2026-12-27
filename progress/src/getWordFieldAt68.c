/* identical to func_80147614 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_80170DFC in BATTLEZONE (matched), with its names changed by decompdecomp */
/* identical to func_800277C0 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
/* Returns the 32-bit word stored at offset 0x68 of an object. */
s32 getWordFieldAt68(void *obj) {
    return *(s32 *)((s8 *)obj + 0x68);
}
