typedef struct { s16 d, i; s32 (*f)(); } VSlot;
typedef struct { char p[0xec]; VSlot *vt; } Entry;
typedef struct { VSlot *vt; } Manager;
typedef struct { char p[0xa8]; } Element;
typedef struct {
    s32 unk00[4];
    Manager *manager;
    s32 unk14;
    u32 count;
    Entry **entries;
    void *buffer;
    s32 unk24;
    Element *elements;
} EntryTable;

extern void freeMemBlock(void *), destroyLoadedTableBlock(Element *, s32), freeAndClearBlock(EntryTable *), clearEntryTableFields(EntryTable *);

/* Destroys an entry table: releases each entry through its manager, frees the entry array, buffer and elements, then runs the base cleanup. */
void destroyEntryTable(EntryTable *table) {
    u32 i;
    if (table->entries) {
        if (table->manager) {
            for (i = 0; i < table->count; i++) {
                Entry *entry = table->entries[i];
                if (entry) {
                    Manager *m;
                    entry->vt[7].f((char *)entry + entry->vt[7].d);
                    m = table->manager;
                    m->vt[16].f((char *)m + m->vt[16].d, table->entries[i]);
                }
            }
        }
        if (table->entries) freeMemBlock(table->entries);
    }
    if (table->buffer) freeMemBlock(table->buffer);
    if (table->elements) {
        Element *p = table->elements + ((s32 *)table->elements)[-2];
        while (table->elements != p) {
            p--;
            destroyLoadedTableBlock(p, 2);
        }
        freeMemBlock((u8 *)table->elements - 8);
    }
    freeAndClearBlock(table);
    clearEntryTableFields(table);
}
