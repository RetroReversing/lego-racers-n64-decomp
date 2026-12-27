/* identical to func_8013141C in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_8002D430 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* Returns the 32-bit word stored at offset 0x118 of an object. */
s32 getWordFieldAt118(void *obj) {
    return *(s32 *)((s8 *)obj + 0x118);
}
