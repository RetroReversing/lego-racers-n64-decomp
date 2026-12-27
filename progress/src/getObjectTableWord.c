/* Returns entry `index` of the word table that obj points to at +0x20. */
s32 getObjectTableWord(void *obj, s32 index) {
    return *(s32 *)((s8 *)*(s32 **)((s8 *)obj + 0x20) + index * 4);
}
