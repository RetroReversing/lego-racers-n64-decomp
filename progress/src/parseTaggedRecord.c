typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x34 - 0x2C]; unsigned int tag; char p3[0x44 - 0x38]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
typedef struct { char p[0x22]; char x22[10]; unsigned int flags; char p2[8]; int entryIndex; } E;

static __inline__ unsigned int getTag(O *o) { return o->tag; }
static __inline__ int readType(O *o) { return o->vt->ea0.f((char *)o + o->vt->ea0.d); }
static __inline__ void skipTo(O *o, int token) { o->vt->e98.f((char *)o + o->vt->e98.d, token); }

void parseSubRecord(S *, E *); int findNamedEntry(void *, char *); void readFourBytes(S *, char *);

/* Reads a record's tagged fields until the closing token, dispatching on each tag. Tag 0x2A sets flag 0x40000000. */
void parseTaggedRecord(S *p, E *e) {
    if (readType(p->o) != 5) skipTo(p->o, 5);
    while (({ int t = readType(p->o); t; }) != 6) {
        O *o = p->o;
        switch (getTag(o)) {
        case 0x36: parseSubRecord(p, e); break;
        case 0x28: readType(o); e->entryIndex = findNamedEntry(p->x14, o->name); break;
        case 0x2A: readFourBytes(p, e->x22); e->flags |= 0x40000000; break;
        default: skipTo(p->o, 0xD); break;
        }
    }
}
