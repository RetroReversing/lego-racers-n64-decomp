typedef struct { u8 pad[0x14]; u8 f; } E;
typedef struct { u8 *e; u32 n; } S;

/* Returns 1 if any 0x18-byte entry in the list has bit 0 set in its flags byte at +0x14, else 0. */
s32 hasFlaggedEntry(S *list) {
    u32 index = 0;
    u32 count = list->n;
    s32 offset = index;
loop:
    if (index < count) {
        if (*(u8 *)(offset + (s32)list->e + 0x14) & 1) return 1;
        offset += 0x18;
        index++;
        goto loop;
    }
    return 0;
}
