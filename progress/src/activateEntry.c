void releaseEntryUse(void *);

/* Starts an entry from a source record, releasing any previous use first. */
void activateEntry(u8 *entry, u8 *src) {
    if (*(s32 *)(entry + 0xC) != 0) {
        releaseEntryUse(entry);
    }
    *(s32 *)(entry + 0x10) = *(s32 *)(src + 0x38);
    *(s32 *)(entry + 8) = 0;
    *(s32 *)(entry + 0x14) = *(s32 *)(src + 0x40);
    *(s32 *)(entry + 0xC) = 1;
}
