typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { VE *vt; } A; typedef struct { s32 state; s32 value; s32 x8; s32 slot; s32 index; s32 count; char p[0x6c]; } E; typedef struct { A *source; s32 x4; s32 n; s32 b[2]; E *e; } O; extern void *allocMemBlock(s32); extern void fatalError(void *, s32, s32, s32); extern char D_800CB930[];

/* Allocates one batch entry per count, and initialises each from the source object. */
void allocBatchEntries(O *o) {
    E *e, *z;
    o->e = allocMemBlock(o->n * sizeof(E));
    if (o->e == 0) fatalError(D_800CB930, 0, 0, 0);
    e = o->e;
    z = &e[o->n];
    for (; e < z; e++) {
        A *a;
        e->state = 0;
        a = o->source;
        e->value = a->vt[13].f((char *)a + a->vt[13].d);
        e->slot = -1;
        e->index = -1;
        e->count = 0;
    }
}
