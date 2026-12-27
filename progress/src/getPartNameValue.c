typedef struct { s32 n; } NameTable;
void *findNameTableEntry(NameTable *, char *);
static __inline__ void *findNameInTable(char *name, NameTable *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
void buildEntryNames(s32, s32, char *, char *);
typedef struct { char pad[0xB0]; NameTable names; } PartTable;
typedef struct { char pad[0x78]; s32 value78; } PartRecord;
typedef struct { char pad[8]; s32 tableRef; s32 unk0C; PartTable *table; } PartSlotSet;

/* Builds the lookup key for an index, finds its part record in the table, and returns the record's value at 0x78. */
s32 getPartNameValue(PartSlotSet *s, s32 index) {
    char key[8];
    char scratch[8];
    buildEntryNames(s->tableRef, index, key, scratch);
    return ((PartRecord *)findNameInTable(key, &s->table->names))->value78;
}
