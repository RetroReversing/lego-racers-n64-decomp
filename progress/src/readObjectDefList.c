extern void *recordMemRegion;
extern char D_800CB5E0[];
extern void readObjectDef(ObjectDef *, void *);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32);
extern s32 readArrayCount(void *);
extern void *allocMemBlock(u32);
extern void initDerivedRecord(ObjectDef *);

/* Stores n in the 8-byte header in front of a block, then returns the block. */
static __inline__ s32 *cook(s32 *v, s32 n) {
    v += 2;
    v[-2] = n;
    return v;
}

/* Allocates and initializes an array of n object definitions. */
static __inline__ ObjectDef *newObjectDefArray(s32 n) {
    s32 *v = (s32 *)allocMemBlock(n * sizeof(ObjectDef) + 8);
    s32 i;
    ObjectDef *e, *p;

    e = (ObjectDef *)cook(v, n);
    p = e;
    i = n - 1;
    if (i >= 0) {
        do {
            initDerivedRecord(p);
            i--;
            p++;
        } while (i != -1);
    }
    return e;
}

/* Reads a counted list of object definitions from the stream, then expects the closing token. */
void readObjectDefList(ObjectDefList *list, void *stream) {
    u32 i;

    list->n = readArrayCount(stream);
    pushMemRegion(recordMemRegion);
    list->e = newObjectDefArray(list->n);
    popMemRegion();
    if (list->e == 0) {
        fatalError(D_800CB5E0, 0, 0, 0);
    }
    for (i = 0; i < list->n; i++) {
        readObjectDef(&list->e[i], stream);
    }
    expectToken(stream, 6);
}
