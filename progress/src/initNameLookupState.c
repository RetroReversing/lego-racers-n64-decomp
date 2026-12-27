typedef struct { s32 count; } NameTable;
void *findNameTableEntry(NameTable *, char *);
static __inline__ void *findName(char *name, NameTable *t) { if (!t->count) return 0; return findNameTableEntry(t, name); }
typedef struct { char pad[0xBC]; NameTable names; } Group;
extern char D_800CC2E0[], D_800CC2E8[];
typedef struct { char pad[0xC]; s32 mode; char p1[0x14-0x10]; Group *group; char p2[0x1C-0x18]; s32 field1C; char p3[0x2C-0x20]; NameTable *sourceNames; } Source;
typedef struct { s32 a; s32 sourceMode; s32 slots; s32 ready; s32 sourceField1C; Group *group; s32 x18; void *groupLookup; void *sourceLookup; } State;
void resetNameLookupState(State *);

/* Binds a lookup state to a source record and its group: resets any previous binding,
 * then looks up two names, one in the source's name table and one in the group's. */
void initNameLookupState(State *s, Source *src) {
    if (s->ready) resetNameLookupState(s);
    s->slots = 12;
    s->sourceMode = src->mode;
    s->sourceField1C = src->field1C;
    s->group = src->group;
    s->sourceLookup = findName(D_800CC2E0, src->sourceNames);
    s->groupLookup = findName(D_800CC2E8, &s->group->names);
    s->ready = 1;
}
