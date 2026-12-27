/* Drops the link at +0x1C to a pool entry once that entry is no longer in use (bit 0 of its flags at +0x14 is clear). */
void clearFreedPoolLink(void *owner) {
    void *entry;

    entry = *(void **)((u8 *)owner + 0x1C);
    if ((entry != NULL) && !(*(u8 *)((u8 *)entry + 0x14) & 1)) {
        *(void **)((u8 *)owner + 0x1C) = NULL;
    }
}
