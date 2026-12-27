/* Returns 1 when bit 0x20 of the halfword at obj+0x3C is set, otherwise 0. */ s32 isFlag20At3CSet(void *obj) {
    if (*(u16 *)((u8 *)obj + 0x3C) & 0x20) {
        return 1;
    }
    return 0;
}
