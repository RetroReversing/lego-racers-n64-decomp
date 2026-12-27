/* Clears flag bit 0x08000000 in the flags word at obj+0x18. */
void clearObjectFlag27(void *obj) {
    *(s32 *)((s8 *)obj + 0x18) = *(s32 *)((s8 *)obj + 0x18) & 0xF7FFFFFF;
}
