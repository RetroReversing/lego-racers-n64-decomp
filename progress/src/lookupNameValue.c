typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef struct { char name[12]; s32 value; } NameEntry;
typedef struct { u8 pad[0x1C]; s32 n; NameEntry *e; } NameTable;
s32 strncmp(char *, char *, s32);

/* Binary-searches a table sorted by name for the first 10 characters of name; returns the
 * matching entry's value, or -1 when the name is not in the table. */
s32 lookupNameValue(NameTable *table, char *name) {
    s32 high = table->n, low = 0, middle = high >> 1, cmp;
    while ((cmp = strncmp(table->e[middle].name, name, 10)) != 0) {
        if (middle == high) return -1;
        if (cmp < 0) low = middle;
        else high = middle;
        middle = (low + high) >> 1;
    }
    return table->e[middle].value;
}
