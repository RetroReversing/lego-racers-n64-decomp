char *copyFixedString(char *, char *, s32);

typedef struct { u8 pad[0x572]; char names[16][8]; } EntryNameTable;

/* Copies the 8-byte name at index in the entry name table into dst. */
void copyEntryName(EntryNameTable *table, s32 index, char *dst) {
    copyFixedString(dst, table->names[index], 8);
}
