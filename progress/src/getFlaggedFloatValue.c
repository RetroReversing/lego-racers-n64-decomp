/* Returns the float at +0xD4 when flag 0x20000 is set in the flags word at +0x5C, else the float at +0xB8. */ f32 getFlaggedFloatValue(u8 *obj) {
    if (!(*(s32 *)(obj + 0x5C) & 0x20000)) return *(f32 *)(obj + 0xB8);
    return *(f32 *)(obj + 0xD4);
}
