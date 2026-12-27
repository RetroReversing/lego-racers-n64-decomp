void copyFixedString(char *, char *, s32);

/* Copies the name of the entry that order[i] points to into a, and the name of entry i + 2 into b. Each name is at most 8 characters. */
void copyNameEntries(NameTable *table, s32 i, char *a, char *b) {
    copyFixedString(a, table->names[table->order[i]].s, 8);
    copyFixedString(b, table->names[i + 2].s, 8);
}
