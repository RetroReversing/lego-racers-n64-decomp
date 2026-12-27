/* Returns the s32 field at offset 0x10 of an object. Same body as getObjWord10, for a different owner. */
s32 getObjWord10Alt2(void *obj) {
    return *(s32 *)((s8 *)obj + 0x10);
}
