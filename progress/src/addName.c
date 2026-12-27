int strncmp(const char *, const char *, unsigned);
void copyFixedString(void *, const void *, s32);
void appendString(char *, const char *);
void fatalError(const char *, s32, s32, s32);
extern char D_8003D4F0[], D_8003D4F4[];

static __inline__ u32 hashName(NameTable *table, const char *name) {
    u32 i;
    u32 shift;
    u32 value = 0;
    shift = 0;
    for (i = 0; i < 8 && name[i] != 0; i++) {
        value += name[i] << shift;
        shift = (shift + 7) & 31;
    }
    return value % table->capacity;
}

/* Adds an 8-character name to a linear-probing hash table. A duplicate name or a full table is a fatal error. */
void addName(NameTable *table, const char *name, void *value) {
    u32 slot = hashName(table, name);
    u32 start = slot;
    char buf[40];
    while (1) {
        if (table->entries[slot].value == 0) {
            break;
        }
        if (strncmp(table->entries[slot].name, name, 8) == 0) {
            copyFixedString(buf, name, 8);
            buf[8] = 0;
            appendString(buf, D_8003D4F4);
            fatalError(D_8003D4F0, 0, 0, 0);
        }
        slot++;
        if (slot >= table->capacity) {
            slot = 0;
        }
        if (slot == start) {
            fatalError(D_8003D4F0, 0, 0, 0);
        }
    }
    copyFixedString(table->entries[slot].name, name, 8);
    table->entries[slot].value = value;
}
