/* Returns the s32 field at offset 0x10 of an object. Same body as getObjField10, for a different owner. */
s32 getObjField10Alt2(void *obj) {
    return *(s32 *)((s8 *)obj + 0x10);
}
