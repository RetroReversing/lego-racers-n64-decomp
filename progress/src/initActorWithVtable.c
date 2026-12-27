void initActorWithBase(void *);
void initObjectSubobject(void *);
void initNodeWithVtable(void *);
void resetActorSubObjects(void *);
extern u8 buildRingLoop[];
typedef struct { u8 b[0x5C]; } M;
typedef struct { u8 pad[0x54]; void *vt; u8 p2[0x22C - 0x58]; M m[3]; u8 x[4]; } O;
/* Sets up an actor: runs the base init, installs its vtable, initialises its three sub-objects and resets the sub-objects. */
O *initActorWithVtable(O *o) {
    M *p;
    s32 i;
    initActorWithBase(o);
    o->vt = buildRingLoop + 0x450;
    p = o->m;
    i = 2;
    do { initObjectSubobject(p); i--; p++; } while (i != -1);
    initNodeWithVtable(o->x);
    resetActorSubObjects(o);
    return o;
}
