typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x34 - 0x2C]; unsigned int tag; char p3[0x44 - 0x38]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
typedef struct { char p[0x78]; int x78; char p2[8]; int x84[6]; int x9c[6]; int xb4[6]; char xcc[4]; char xd0[8]; int xd8; int xdc; } E;
static __inline__ unsigned int getTag(O *o) { return o->tag; }
#define TYPE(o) ((o)->vt->ea0.f((char *)(o) + (o)->vt->ea0.d))
#define SKIP(o, a) ((o)->vt->e98.f((char *)(o) + (o)->vt->e98.d, a))
void resetEntryMasks(S *, E *); int findNamedEntry(void *, char *); void parseEntryTagFields(S *, E *);

/* Reads tagged entries until the end marker (6): tag 0x28 blocks fill the six-slot x84 table by name, other tags go to parseEntryTagFields. */
void parseTaggedEntries(S *reader, E *entry) {
    resetEntryMasks(reader, entry);
    if (TYPE(reader->o) != 5) SKIP(reader->o, 5);
    while (({ int t = TYPE(reader->o); t; }) != 6) {
        int i;
        if (getTag(reader->o) == 0x28) {
            i = 0;
            while (({ int t = i; t < 6; })) { O *q = reader->o; TYPE(q); entry->x84[i] = findNamedEntry(reader->x14, q->name); i++; }
        } else parseEntryTagFields(reader, entry);
    }
}
