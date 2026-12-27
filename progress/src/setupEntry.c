typedef struct { s32 count; } NameTable;
typedef struct { char pad[0xbc]; NameTable table; } TableOwner;
typedef struct { s32 a[3]; s32 xc; TableOwner *x10; s32 b[2]; s32 x1c; s32 c[8]; s32 x40; } SetupSource;
typedef struct { s32 a, x4, x8, xc, x10, x14, x18, x1c; } Entry;
extern s32 findNameTableEntry(NameTable *, char *);
extern void unbindEntry(Entry *);
extern char D_800CC810[];
static __inline__ s32 lookupName(char *s, NameTable *t) { if (t->count == 0) return 0; return findNameTableEntry(t, s); }
/* Fills an entry from the setup block, unbinding any previous contents first, and looks up its name in the owner's table. */
void setupEntry(Entry *o, SetupSource *s) {
    if (o->xc) unbindEntry(o);
    o->x8 = 10;
    o->x4 = s->xc;
    o->x14 = s->x1c;
    o->x1c = s->x40;
    o->x10 = lookupName(D_800CC810, &s->x10->table);
    o->xc = 1;
}
