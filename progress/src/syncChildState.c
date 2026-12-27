typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct Child { u8 p0[0x50]; s32 flag50; VT *subVt; u8 p1[0x6C - 0x58]; s32 x6c; } Child;
typedef struct State { u8 p0[0x170]; void *target; u8 p1[0x9E8 - 0x174]; Child *child; u8 p2[0x9F0 - 0x9EC]; s32 dirty; } State;
static __inline__ s32 isNegative(s32 x) { s32 z = 0; return x < z; }

/* When not dirty, runs the child's update, notifies the target if the child's counter changed, then marks the state dirty when the child's flag is negative. */
void syncChildState(State *s) {
    s32 prevCounter;
    void *q;
    if (s->dirty == 0) {
        q = s->child;
        prevCounter = ((Child *)q)->x6c;
        ((Child *)q)->subVt->e[23].f((char *)q + ((Child *)q)->subVt->e[23].d);
        if (prevCounter != s->child->x6c) {
            q = s->target;
            if (q) ((VT *)*(void **)q)->e[18].f((char *)q + ((VT *)*(void **)q)->e[18].d, s);
        }
        s->dirty = isNegative(s->child->flag50);
    }
}
