typedef struct { s16 d, i; s32 (*f)(); } VE;
/* Token reader: its vtable at 0x28, and the current string at 0x44. */
typedef struct { u8 p[0x28]; VE *vt; u8 q[0x18]; char curName[0x40]; } Reader;
/* Name table slot holder: slots start at 0x48 and are indexed by an entry's index. */
typedef struct { u8 p[0x48]; void *slots[1]; } NameSlots;
/* Named entry: loaded flag, four 8-byte name fields, the table it registers in, an index, a flag, the id and a 16-bit value. */
typedef struct {
    s32 loaded;
    char name04[8];
    char name0C[8];
    char name14[8];
    char name1C[8];
    NameSlots *table;
    s32 index;
    s32 flag2C;
    s32 id;
    s16 value;
} NamedEntryObj;

extern char D_800CBF70[];
void clearNamedEntryThunk(NamedEntryObj *);
void copyFixedString(char *, char *, s32);
s32 readInt(Reader *);
NameSlots *findNameTableEntry(void *, char *);
void fatalError(void *, s32, s32, s32);

#define SKIP_NEXT_TOKEN { VE *e = &reader->vt[20]; e->f((char *)reader + e->d); }

/* Reads one named entry from the token stream up to token 6. Tokens set the index, the name fields and the value. A table-name token looks up the table to register in (a missing table is fatal). The entry is then stored in that table's slot at its index. */
void readNamedEntry(NamedEntryObj *entry, Reader *reader, void *nameTable, char *name, s32 id) {
    char tableName[8];
    s32 token;

    if (entry->loaded) clearNamedEntryThunk(entry);
    entry->id = id;
    copyFixedString(entry->name04, name, 8);
    entry->loaded = 1;
    while (1) {
        VE *e = &reader->vt[20];
        token = e->f((char *)reader + e->d);
        if (token == 6) break;
        switch (token) {
        case 0x28: entry->index = readInt(reader); break;
        case 0x29: SKIP_NEXT_TOKEN copyFixedString(entry->name0C, reader->curName, 8); break;
        case 0x2A:
            SKIP_NEXT_TOKEN copyFixedString(tableName, reader->curName, 8);
            entry->table = findNameTableEntry(nameTable, tableName);
            if (entry->table == 0) fatalError(D_800CBF70, 0, 0, 0);
            break;
        case 0x2B: entry->value = readInt(reader); break;
        case 0x2D: SKIP_NEXT_TOKEN copyFixedString(entry->name14, reader->curName, 8); break;
        case 0x2E: SKIP_NEXT_TOKEN copyFixedString(entry->name1C, reader->curName, 8); break;
        case 0x2C: entry->flag2C = 1; break;
        default: {
            VE *e = &reader->vt[19];
            e->f((char *)reader + e->d, 0);
        } break;
        }
    }
    if (entry->table) entry->table->slots[entry->index] = entry;
}
