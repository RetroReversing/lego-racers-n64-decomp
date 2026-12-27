#define AT(o) ((char *)p + (o))
#define LOOP(fn, off, cnt, size) { char *e = AT(off); int n = cnt; do { fn(e); n--; e += size; } while (n != -1); }

extern char D_800CCB90[];
extern char buildRingArc[];
void initRacerBaseObject(ObjectBase *);
void initObjectSubobject(char *);
void initNodeWithVtable(char *);
void initActorVtblObject(char *);
void initSubObjectBase(char *);
void initNodeObject(char *);
void initItemB(char *);
void resetNameDisplay(ObjectBase *);

/* Sets the object's vtable, initializes each subsystem sub-object at its fixed offset, then runs the final setup. */
ObjectBase *initObjectSubsystems(ObjectBase *p) {
    initRacerBaseObject(p);
    p->vt = D_800CCB90;
    initObjectSubobject(AT(0x3A8));
    initNodeWithVtable(AT(0x404));
    initActorVtblObject(AT(0x47C));
    {
        char *m = AT(0x780);
        initSubObjectBase(m);
        *(char **)(m + 0x54) = buildRingArc + 0x798;
    }
    initNodeObject(AT(0x814));
    LOOP(initObjectSubobject, 0x1208, 4, 0x5C)
    initNodeWithVtable(AT(0x13D4));
    LOOP(initActorVtblObject, 0x144C, 8, 0x2F0)
    LOOP(initNodeWithVtable, 0x2EBC, 8, 0x78)
    LOOP(initItemB, 0x32F4, 8, 0xC)
    resetNameDisplay(p);
    return p;
}
