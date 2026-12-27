typedef struct { s16 d; s16 i; void (*f)(); } VSlot;
typedef struct { void *entries; } NameTable;
void *findNameTableEntry(NameTable *, char *);
static __inline__ void *find(char *name, NameTable *t) { if (!t->entries) return 0; return findNameTableEntry(t, name); }
typedef struct { char p[0xB0]; NameTable a; char q[0xBC-0xB4]; NameTable b; } NameGroup;
typedef struct { char p[0xC]; s32 count; NameGroup *first; NameGroup *second; } NamePool;
typedef struct { char p[0x28]; VSlot *vt; char q[0x44-0x2C]; char name[8]; } Reader;
typedef struct { s32 unk0; s32 count; s32 targetIndex; s32 loaded; void *target; f32 valueA, valueB; } Entry;

void clearEntry(Entry *);
void copyFixedString(void *, void *, s32);
f32 readFloat(Reader *);

/* Loads one named entry: looks its name up in the two name groups of the pool, then reads its two float values. */
void loadNamedEntry(Entry *p, NamePool *q, Reader *r) {
    char buf[8];
    if (p->loaded) clearEntry(p);
    p->targetIndex = -1;
    p->count = q->count;
    r->vt[20].f((char *)r + r->vt[20].d);
    copyFixedString(buf, r->name, 8);
    if (!(p->target = find(buf, &q->first->a)) && !(p->target = find(buf, &q->first->b)) && !(p->target = find(buf, &q->second->a))) p->target = find(buf, &q->second->b);
    p->valueA = readFloat(r);
    p->valueB = readFloat(r);
    p->loaded = 1;
}
