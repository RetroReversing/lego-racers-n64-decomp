typedef struct VtEntry { s16 d; s16 i; s32 (*f)(void *, ...); } VtEntry;
typedef struct VTable { VtEntry e[90]; } VTable;
#define VCALL0(o, k) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d))
#define VCALL1(o, k, a) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d, (a)))

typedef struct Obj { char p[0x28]; VTable *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } Obj;
typedef struct Parser { char p[0x10]; Obj *o; void *list; } Parser;
typedef struct Entry { char p[0x22]; char x22[10]; u32 fl; char p2[8]; s32 x38[8]; char x58[4]; s32 x5c; } Entry;

static __inline__ u32 getTag(Obj *o) { return o->tag; }

void parseSubRecord(Parser *, Entry *);
s32 findNamedEntry(void *, char *);
void readFourBytes(Parser *, char *);
s32 readInt(Obj *);

/* Parses the sub-records of an entry: a tagged loop that runs until the object's state (vtable slot 20) reports 6, dispatching on each tag. */
void parseEntryRecord(Parser *p, Entry *e) {
    e->x5c = 1;
    if (VCALL0(p->o, 20) != 5) VCALL1(p->o, 19, 5);
    while (VCALL0(p->o, 20) != 6) {
        Obj *o = p->o;
        switch (getTag(o)) {
        case 0x36:
            parseSubRecord(p, e);
            break;
        case 0x33:
            e->x5c = readInt(o);
            break;
        case 0x28: {
            s32 i = 0;
            while (1) {
                Obj *q;
                if (i >= 8) break;
                q = p->o;
                VCALL0(q, 20);
                e->x38[i] = findNamedEntry(p->list, q->name);
                i++;
            }
            break;
        }
        case 0x2a:
            readFourBytes(p, e->x22);
            readFourBytes(p, e->x58);
            e->fl |= 0x40000000;
            break;
        default:
            VCALL1(p->o, 19, 0xd);
            break;
        }
    }
}
