/* Returns the s32 field at offset 0x30 of an object. Same body as getObjField30, for a different owner. */
s32 getObjField30Alt2(void *obj) {
    return *(s32 *)((s8 *)obj + 0x30);
}
