typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
void resetEntryMasks(S *, void *); void parseTaggedEntries(S *, void *); void parseEntryTagFields(S *, void *); s32 findNamedEntry(void *, void *);
static __inline__ s32 getObjState(O *o) { return o->vt->e[20].f((char *)o + o->vt->e[20].d); }
static __inline__ void setObjState(O *o, s32 state) { o->vt->e[19].f((char *)o + o->vt->e[19].d, state); }
static __inline__ u32 getTag(O *o) { return o->tag; }
/* Opens the entry, then parses its tagged sub-entries until the object reaches state 6. */
void parseEntryStream(S *p, char *e) {
    O *o;
    if (getObjState(p->o) != 5) setObjState(p->o, 5);
    resetEntryMasks(p, e);
    while (getObjState(p->o) != 6) {
        o = p->o;
        switch (getTag(o)) {
        case 0x3b:
            parseTaggedEntries(p, e);
            break;
        case 0x28:
            getObjState(o);
            *(s32 *)(e + 0x9c) = findNamedEntry(p->x14, o->name);
            break;
        default:
            parseEntryTagFields(p, e);
            break;
        }
    }
}
