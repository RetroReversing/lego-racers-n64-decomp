typedef struct { char x[0x74c]; } E;
typedef struct EntryOwner { u8 pad00[0x8C]; E *entries; u8 pad90[0xC]; s32 count; } EntryOwner;
/* Returns the last entry of the owner's counted entry array, or NULL when it is empty. */
E *getLastEntry(void *self) {
    s32 n = ((EntryOwner *)self)->count;
    if (n != 0) {
        return &((EntryOwner *)self)->entries[n - 1];
    }
    return 0;
}
