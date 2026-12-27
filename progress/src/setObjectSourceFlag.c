/* Stores src at offset 0x11C of the object and sets bit 0x8000 in the object's first word (flags). */
void setObjectSourceFlag(u32 *obj, void *src) {
    *(void **)((u8 *)obj + 0x11C) = src;
    *obj |= 0x8000;
}
