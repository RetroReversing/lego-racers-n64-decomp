typedef struct { void *vt; } S;
extern char buildRingArc[];
extern char D_800CE100[];
void initRacerBaseObject(S *); void initObjectSubobject(char *); void initNodeWithVtable(char *); void initActorVtblObject(char *); void initSubObjectBase(char *); void initNodeObject(char *); void clearObjectStateFields(S *); void func_80107810(char *); void func_80111090(char *); void func_800F73C0(char *); void func_800F6858(S *);

/* Constructs a derived racer object: base init, its own vtable, and the sub-objects it owns. */
S *initDerivedRacerObject(S *obj) {
    char *sub;
    char *slot;
    int i;

    initRacerBaseObject(obj);
    obj->vt = D_800CE100;
    initObjectSubobject((char *)obj + 0x368);
    initNodeWithVtable((char *)obj + 0x3C4);
    initNodeObject((char *)obj + 0x43C);

    sub = (char *)obj + 0xE30;
    initSubObjectBase(sub);
    *(char **)(sub + 0x54) = buildRingArc + 0x798;

    slot = (char *)obj + 0xEC4;
    i = 9;
    do {
        initNodeWithVtable(slot);
        i--;
        slot += 0x78;
    } while (i != -1);

    initActorVtblObject((char *)obj + 0x1374);
    clearObjectStateFields(obj);
    return obj;
}
