typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { s32 d8; struct { s32 a, b, c; } e[5]; s32 x40, x44, x48; } R;
typedef struct { s32 x0, x4; u8 p[0x90]; u8 x98; s32 x9c[14]; u8 d[4]; R r[6]; } S;
/* Clears a load state: resets its counters, marks the four table entries empty (0xFF) and zeroes the six record slots. */
void resetLoadState(S *state) {
    u32 slot, entry;
    state->x0 = 0; state->x4 = 0; state->x98 = 0; state->x9c[0] = 0; state->x9c[1] = 0; state->x9c[2] = 0; state->x9c[3] = 0; state->x9c[4] = 0; state->x9c[5] = 0; state->x9c[6] = 0;
    state->x9c[7] = 0; state->x9c[8] = 0; state->x9c[9] = 0; state->x9c[10] = 0; state->x9c[11] = 0; state->x9c[12] = 0; state->x9c[13] = 0;
    state->d[0] = 0xFF; state->d[1] = 0xFF; state->d[2] = 0xFF; state->d[3] = 0xFF;
    for (slot = 0; slot < 6; slot++) {
        state->r[slot].d8 = 0; state->r[slot].x40 = 0; state->r[slot].x44 = 0; state->r[slot].x48 = 0;
        for (entry = 0; entry < 5; entry++) { state->r[slot].e[entry].a = 0; state->r[slot].e[entry].b = 0; state->r[slot].e[entry].c = 0; }
    }
}
