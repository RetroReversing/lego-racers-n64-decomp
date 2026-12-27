void *resetEntryHeader(void *);
void *memset(void *, int, unsigned);
extern u8 copyFourBytesToField128Thunk[];
typedef struct { u8 pad[4]; void *vt; s32 a, b; u8 m[0x68]; } O;
/* Initialises one entry slot of an array: runs the base-class init, sets the vtable, zeroes the two counters and clears the 0x68-byte state block. */ O *initEntrySlot(O *entry) {
    resetEntryHeader(entry);
    entry->vt = copyFourBytesToField128Thunk + 0x14;
    entry->a = 0;
    entry->b = 0;
    memset(entry->m, 0, 0x68);
    return entry;
}
