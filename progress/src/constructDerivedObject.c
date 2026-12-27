typedef struct { void *vt; } S;
#define AT(o) ((char *)object + (o))
#define LOOP(fn, off, cnt, size) { char *e = AT(off); int n = cnt; do { fn(e); n--; e += size; } while (n != -1); }
extern char buildRingLoop[];
void initRacerBaseObject(S *); void initObjectSubobject(char *); void initAltRunStateObject(char *); void initNodeWithVtable(char *); void initActorWithNode(char *); void initActorVtblObject(char *); void initItemB(char *); void clearDerivedState(S *);

/* Constructor for the derived object: runs the base init, installs this class's vtable, then initialises each sub-object at its fixed offset. */
S *constructDerivedObject(S *object) {
    initRacerBaseObject(object);
    object->vt = buildRingLoop + 0xD0;
    initObjectSubobject(AT(0x368)); initObjectSubobject(AT(0x3C4)); initObjectSubobject(AT(0x420)); initAltRunStateObject(AT(0x47C));
    LOOP(initNodeWithVtable, 0x4F4, 4, 0x78)
    LOOP(initNodeWithVtable, 0x74C, 4, 0x78)
    initNodeWithVtable(AT(0x9A4)); initNodeWithVtable(AT(0xA1C)); initNodeWithVtable(AT(0xA94)); initAltRunStateObject(AT(0xB0C));
    initActorWithNode(AT(0xB84)); initActorWithNode(AT(0xDA0));
    initActorVtblObject(AT(0xFBC)); initActorVtblObject(AT(0x12AC)); initActorVtblObject(AT(0x159C)); initActorVtblObject(AT(0x188C));
    initItemB(AT(0x1B7C)); initItemB(AT(0x1B88));
    clearDerivedState(object);
    return object;
}
