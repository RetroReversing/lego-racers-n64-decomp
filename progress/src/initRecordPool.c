typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { VE e[40]; } VT;
typedef struct { s32 a, b; } R;
typedef struct { char p[8]; void *v; s32 c, d; R r[100]; s32 x, y; } S;
void *initBasicObject(void *); void *func_800419D0(void *); extern s32 D_8003BDD0[];
static __inline__ S *resetCounters(S *o) { o->c = 0; o->d = 0; o->x = 0; o->y = 0; return o; }
/* Sets up a record pool: base init, installs its vtable, initialises all 100 records and resets the counters. */
S *initRecordPool(S *o) { s32 i; R *r; initBasicObject(o); o->v = D_8003BDD0; r = o->r; i = 99; do { func_800419D0(r); i--; r++; } while (i != -1); resetCounters(o); return o; }
