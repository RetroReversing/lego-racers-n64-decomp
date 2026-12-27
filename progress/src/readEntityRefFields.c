typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { char p[0x28]; VE *vt; char p2[0x34 - 0x2C]; s32 tag; char p3[0x44 - 0x38]; char name[8]; } TokenReader;
typedef struct { char p[0x10]; TokenReader *o; void *names; } ReaderState;
typedef struct { char p[0x90]; s32 refs[6]; } EntityRecord;

s32 findNamedEntry(void *, char *);
void readEntityBlock(ReaderState *, void *);
static __inline__ s32 nextToken(TokenReader *o) { return o->vt[20].f((char *)o + o->vt[20].d); }

/* Reads an entity's field list up to its closing token: a nested block (0x3A) is read by readEntityBlock, a 0x28 tag stores six named references into refs, and any other tag is an error. */
void readEntityRefFields(ReaderState *p, EntityRecord *e) {
    s32 i, t;
    if (nextToken(p->o) != 5) p->o->vt[19].f((char *)p->o + p->o->vt[19].d, 5);
    while ((t = nextToken(p->o)) != 6) {
        switch (p->o->tag) {
        case 0x3A:
            readEntityBlock(p, e);
            break;
        case 0x28:
            for (i = 0; ({ s32 z = i; z < 6; }); i++) {
                TokenReader *q = p->o;
                t = nextToken(q);
                e->refs[i] = findNamedEntry(p->names, q->name);
            }
            break;
        default:
            t = p->o->vt[19].f((char *)p->o + p->o->vt[19].d, 0x13);
            break;
        }
    }
}
