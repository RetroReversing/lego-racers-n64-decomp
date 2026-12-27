void clearPoolEntry(void *);
typedef struct { s32 a, b; } S;

/* Releases each of the 16 slots (0x18 bytes each, starting at offset 0xC) whose in-use word is set, then clears the pool's counters a and b. */
void heapReset(S *pool) {
    u32 i = 0; s32 entryOffset = 0xC; s32 flagOffset = i;
loop:
    if (i < 16) {
        if (*(s32 *)(flagOffset + (s32)pool + 0x10) != 0) clearPoolEntry((u8 *)pool + entryOffset);
        entryOffset += 0x18;
        flagOffset += 0x18;
        i++;
        goto loop;
    }
    pool->a = 0;
    pool->b = 0;
}
