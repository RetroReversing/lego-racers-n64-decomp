void copyFixedString(void *, void *, s32);

typedef struct { u8 b[8]; } NameEntry;
typedef struct { u8 pad[0x741]; NameEntry e[1]; } NameTable;

/* Copies the 8-byte name at index i of the name table into dst. */
void copyNameTableEntry(NameTable *table, s32 i, void *dst) {
    copyFixedString(dst, &table->e[i], 8);
}
