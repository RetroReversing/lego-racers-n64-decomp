/* Clears bit 0x4 of the flags word at +0x5C of obj. */
void clearFlag4(void *obj) {
    *(s32 *)((s8 *)obj + 0x5C) = (s32)(*(s32 *)((s8 *)obj + 0x5C) & ~4);
}
