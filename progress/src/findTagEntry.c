void copyFixedString(void *, void *, s32);
s32 findNameTableEntry(void *, char *);
/* Copies the first 8 bytes of name into a local buffer and returns the name-table entry index it matches, as findNameTableEntry does. */ s32 findTagEntry(void *table, void *name) {
    char buf[8];

    copyFixedString(buf, name, 8);
    return findNameTableEntry(table, buf);
}
