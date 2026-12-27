typedef struct { s16 thisOffset, id; s32 (*fn)(); } VTableSlot;
typedef struct { char text[8]; } EntryName;
typedef struct { s32 unk0[11]; VTableSlot *vt; s16 unk2C[3]; u16 type; EntryName name; } NamedEntry;
typedef struct { s32 unk0[2]; VTableSlot *vt; } NameTable;
typedef struct { char unk0[0x5AC]; VTableSlot *vt; } Parent;
typedef struct { s32 unk0, nextIndex; s32 unk8[4]; s32 initArg; NameTable *names; } Builder;
extern void memset(char *, s32, s32), copyFixedString(char *, EntryName *, s32), appendString(char *, char *), addName(NameTable *, EntryName *, NamedEntry *);
extern char D_800CAB54[];

/* Creates the next named entry from a builder: the entry is initialised, registered under its 8-char name, and the parent is finished. */
void createNamedEntry(Builder *builder, EntryName *name, Parent *parent) {
    char label[13];
    NamedEntry *entry;
    NameTable *table = builder->names;

    entry = (NamedEntry *)table->vt[11].fn((char *)table + table->vt[11].thisOffset, builder->nextIndex++);
    memset(label, 0, 13);
    copyFixedString(label, name, 8);
    appendString(label, D_800CAB54);
    parent->vt[3].fn((char *)parent + parent->vt[3].thisOffset, label);
    entry->name = *name;
    entry->type = 4;
    entry->vt[16].fn((char *)entry + entry->vt[16].thisOffset, builder->initArg, parent);
    addName(builder->names, name, entry);
    parent->vt[4].fn((char *)parent + parent->vt[4].thisOffset);
}
