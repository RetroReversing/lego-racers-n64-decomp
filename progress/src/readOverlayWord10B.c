/* Returns the 32-bit word stored at offset 0x10 of the object. */
s32 readOverlayWord10B(void *obj) {
    return *(s32 *)((s8 *)obj + 0x10);
}
