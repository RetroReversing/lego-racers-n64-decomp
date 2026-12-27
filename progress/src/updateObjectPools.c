typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->fl & 1; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void sweepObjectPools(O *, s32);
static __inline__ s32 vis(A *a) { return aon(a) && a->vt[4].f((u8 *)a + a->vt[4].d); }

/* Sweeps the pools, then runs the update slot on every visible object in the list and every enabled slot in the array. */
void updateObjectPools(O *pools, s32 step) {
    u32 i;
    A *a;

    sweepObjectPools(pools, step);
    a = pools->al;
    while (1) {
        if (a == 0) break;
        if (vis(a)) a->vt[7].f((u8 *)a + a->vt[7].d, step);
        a = a->next;
    }
    i = 0;
    while (1) {
        s32 r;
        if (i >= 48) break;
        r = 0;
        if (aon(&pools->as[i])) r = pools->as[i].vt[4].f((u8 *)&pools->as[i] + pools->as[i].vt[4].d) != 0;
        if (r) pools->as[i].vt[7].f((u8 *)&pools->as[i] + pools->as[i].vt[7].d, step);
        i++;
    }
}
