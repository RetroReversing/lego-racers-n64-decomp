/* Returns the s32 field at offset 0x10 of an object. */
s32 getObjField10(void *obj) {
    return *(s32 *)((s8 *)obj + 0x10);
}
