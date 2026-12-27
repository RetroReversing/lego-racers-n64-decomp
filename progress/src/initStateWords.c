typedef struct { s16 d, i; void (*f)(); } VE;
extern VE stateObjectVtable[];
typedef struct {
    s32 x0, x4, x8, xC, x10;
    VE *vt;
} S;

/* Gives a state object its vtable and zeroes its five state words. */
S *initStateWords(S *s) {
    s->vt = stateObjectVtable;
    s->x0 = 0;
    s->x4 = 0;
    s->x8 = 0;
    s->xC = 0;
    s->x10 = 0;
    return s;
}
