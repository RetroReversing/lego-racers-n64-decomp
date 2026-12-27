/* Copies the slot's 16-bit name characters into the 8-byte name buffer, stopping at a zero character and terminating it. */ void copySlotName(u8 *slot, u8 *name) {
    u8 *chars = slot + 0x14;
    u8 *nameEnd = name + 8;
    do {
        u32 ch = chars[0] | (chars[1] << 8);
        if (ch == 0) {
            *name = 0;
            return;
        }
        *name++ = ch;
        chars += 2;
    } while (name < nameEnd);
}
