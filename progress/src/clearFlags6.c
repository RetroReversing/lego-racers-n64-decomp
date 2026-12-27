/* Clears bits 0x2 and 0x4 of the flags word at +0x38 of obj. */
void clearFlags6(void *obj) {
    *(s32 *)((s8 *)obj + 0x38) = (s32)(*(s32 *)((s8 *)obj + 0x38) & ~6);
}
