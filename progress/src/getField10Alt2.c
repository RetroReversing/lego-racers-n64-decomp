/* Returns the word stored at offset 0x10 of an object (field not yet named). */
s32 getField10Alt2(void *obj) {
    return *(s32 *)((s8 *)obj + 0x10);
}
