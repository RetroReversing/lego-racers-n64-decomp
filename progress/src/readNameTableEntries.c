typedef struct { s16 offset, index; s32 (*fn)(); } VTableEntry;
typedef struct { char body[0xA8]; } NameEntry;
typedef struct { s32 unk[9]; u32 count; NameEntry *entries; } NameTableData;
typedef struct { char pad[0x28]; VTableEntry *vtbl; char gap[0x18]; char stringValue[1]; } Parser;

extern char D_800CB640[];
extern void *gOverlayMemRegion;
extern void readNameEntryBody(NameEntry *, NameTableData *, Parser *), allocNameTableEntries(NameTableData *, u32), addName(NameTableData *, char *, NameEntry *), copyFixedString(char *, char *, s32);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32);
extern s32 readArrayCount(void *);
extern void *allocMemBlock(u32);
extern void resetTableSlot(NameEntry *);

static __inline__ s32 *setArrayCount(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }

static __inline__ NameEntry *allocNameEntries(s32 n) {
    s32 *v = (s32 *)allocMemBlock(n * sizeof(NameEntry) + 8);
    s32 i;
    NameEntry *entry, *cursor;

    entry = (NameEntry *)setArrayCount(v, n);
    cursor = entry;
    i = n - 1;
    if (i >= 0) {
        do {
            resetTableSlot(cursor);
            i--;
            cursor++;
        } while (i != -1);
    }
    return entry;
}

/* Reads a counted list of named entries: each entry's name is read, added to the name table, then its body is read by func_800E8FEC. The list ends at token 6. */
void readNameTableEntries(NameTableData *table, Parser *p) {
    char name[8];
    u32 i;

    allocNameTableEntries(table, table->count = readArrayCount(p));
    pushMemRegion(gOverlayMemRegion);
    table->entries = allocNameEntries(table->count);
    popMemRegion();
    if (table->entries == 0) {
        fatalError(D_800CB640, 0, 0, 0);
    }
    i = 0;
    while (1) {
        if (i >= table->count) {
            break;
        }
        expectToken(p, 0x27);
        p->vtbl[20].fn((char *)p + p->vtbl[20].offset);
        copyFixedString(name, p->stringValue, 8);
        addName(table, name, &table->entries[i]);
        readNameEntryBody(&table->entries[i], table, p);
        i++;
    }
    expectToken(p, 6);
}
