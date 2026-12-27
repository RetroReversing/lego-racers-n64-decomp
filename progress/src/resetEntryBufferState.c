extern void freeMemBlock(void *);
extern void func_800E6C28(void *);
extern void func_800E0E74(void *);

/* Clears the buffer header at offset 0x58, frees the block at 0x64, then resets the object's other state. */
void resetEntryBufferState(u8 *entry) {
    u8 *bufferHeader = entry + 0x58;
    *(s32 *)bufferHeader = 0;
    *(s16 *)(bufferHeader + 8) = 0;
    *(s16 *)(bufferHeader + 6) = 0;
    *(s16 *)(bufferHeader + 4) = 0;
    if (*(void **)(entry + 0x64) != 0) {
        freeMemBlock(*(void **)(entry + 0x64));
    }
    func_800E6C28(entry);
    func_800E0E74(entry);
}
