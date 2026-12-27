typedef struct { void *vt; } S;
#define AT(o) ((char *)p + (o))
#define LOOP(fn, off, cnt, size) { char *e = AT(off); int n = cnt; do { fn(e); n--; e += size; } while (n != -1); }
extern char buildRingArc[]; extern char D_800CCED8[];
void initRacerBaseObject(S *); void initObjectSubobject(char *); void initNodeWithVtable(char *); void initActorVtblObject(char *); void initSubObjectBase(char *); void initNodeObject(char *); void initActorWithSubobject(char *); void initBoundHandle(char *); void constructRangeObject(char *); void setupNodeObject(char *); void initStateRecord(char *); void resetGameObjectState(S *);

/* Constructor: sets the vtable, then initializes each embedded sub-object at its fixed offset and runs the final init. */
S *initGameObject(S *p) {
    initRacerBaseObject(p);
    p->vt = D_800CCED8;
    initObjectSubobject(AT(0x368)); initNodeWithVtable(AT(0x3C4)); initActorWithSubobject(AT(0x43C));
    initActorVtblObject(AT(0x914)); initActorVtblObject(AT(0xC04)); initActorVtblObject(AT(0xEF4)); initActorVtblObject(AT(0x11E4)); initActorVtblObject(AT(0x14D4));
    initActorVtblObject(AT(0x17C4)); initActorVtblObject(AT(0x1AB4)); initActorVtblObject(AT(0x1DA4)); initActorVtblObject(AT(0x2094));
    { char *subObject = AT(0x2384); initSubObjectBase(subObject); *(char **)(subObject + 0x54) = buildRingArc + 0x798; }
    initNodeObject(AT(0x2418)); initNodeWithVtable(AT(0x2E0C));
    LOOP(initObjectSubobject, 0x2E84, 11, 0x5C)
    initBoundHandle(AT(0x34D8)); constructRangeObject(AT(0x3528)); setupNodeObject(AT(0x3628)); initStateRecord(AT(0x36C8));
    resetGameObjectState(p);
    return p;
}
