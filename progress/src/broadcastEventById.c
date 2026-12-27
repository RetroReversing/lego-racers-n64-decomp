typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { VE *vt; s32 b, id, st; } E; typedef struct { u32 n; E **e; } O; extern void forwardIfActive(E *, s32);
#define A (*(E **)(i * 4 + (u32)o->e))
static __inline__ s32 is(E *e, s32 id) { s32 r = 0; if (e->id != -1) r = e->id == id; return r; }
/* Sends an event to every entry in the list: entries whose id matches are forwarded if active, then each entry's vtable slot 11 is called with the id and code. */ void broadcastEventById(O *o, s32 id, s32 c) { u32 i = 0; while (1) { if (i >= o->n) break; if (is(A, id)) forwardIfActive(A, 0); A->vt[11].f((char *)A + A->vt[11].d, id, c); i++; } }
