/* Sets bit 0x8 and clears bit 0x10 of the u16 flags at +0x3C of obj. */
void setFlag8ClearFlag10(void *obj) {
    *(u16 *)((s8 *)obj + 0x3C) = (u16)((*(u16 *)((s8 *)obj + 0x3C) & 0xFFEF) | 8);
}
