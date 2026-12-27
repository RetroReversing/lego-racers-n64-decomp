typedef struct { s16 d, i; s32 (*f)(); } VEntry;
typedef struct { char p[0x9c]; VEntry *vt; } NameTable;
typedef struct { s32 a; NameTable *b; } NameRef;
typedef struct { s32 index; s32 owner; s32 entry; s32 value; void *buf; } PanelArgs;
extern void copyNameToTable(void *, void *, s32), copyBufferName(void *, void *), setupSegmentFromInfo(void *, void *);
extern s32 findNamedEntry(s32, void *);
/* Looks up the panel's named entry, fills in the panel arguments and passes them to the panel loader. */
void loadNamedEntryPanel(char *o) {
    PanelArgs args;
    s32 name[2];
    NameTable *table;

    copyNameToTable(o + 0x474C, o + 0x47A0, 0x3F);
    copyBufferName(o + 0x47A0, name);
    args.index = *(s32 *)(o + 0x473C);
    args.owner = *(s32 *)(o + 0x4740);
    args.entry = findNamedEntry(*(s32 *)(o + 0x4740), name);
    table = (*(NameRef **)(o + 4))->b;
    args.value = table->vt[14].f((char *)table + table->vt[14].d);
    args.buf = o + 0x21C;
    setupSegmentFromInfo(o + 0x46DC, &args);
}
