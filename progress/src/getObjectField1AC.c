/* Returns the address of the object's 0x1AC field. Reached through a vtable, so the owning type is not yet known. */
s32 getObjectField1AC(s32 obj) {
    return obj + 0x1AC;
}
