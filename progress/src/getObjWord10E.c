/* Returns the 32-bit word stored at offset 16 of an object. */
s32 getObjWord10E(char *obj) {
    return *(s32 *)(obj + 0x10);
}
