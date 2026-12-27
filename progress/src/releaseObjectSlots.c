typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { s32 a, b; VEnt *vt; } O;
typedef struct { VEnt *vt; } P;
typedef struct T { char p0[0x473c]; P *mgr; s32 pad; O *a; O *b; } T;
/* Releases the two object slots (a and b) held by the state: each is destroyed through its own table, then unregistered from the manager and cleared. */ void releaseObjectSlots(T *state) {
    if (state->a != 0) {
        ((void (*)(void *))state->a->vt[3].fn)((char *)state->a + state->a->vt[3].d);
        ((void (*)(void *, O *))state->mgr->vt[27].fn)((char *)state->mgr + state->mgr->vt[27].d, state->a);
        state->a = 0;
    }
    if (state->b != 0) {
        ((void (*)(void *))state->b->vt[3].fn)((char *)state->b + state->b->vt[3].d);
        ((void (*)(void *, O *))state->mgr->vt[28].fn)((char *)state->mgr + state->mgr->vt[28].d, state->b);
        state->b = 0;
    }
}
