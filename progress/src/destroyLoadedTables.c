typedef struct { s16 d, i; s32 (*f)(); } VE;
#define E(n, z) typedef struct { char p[0x1c]; VE *vt; char q[z - 0x20]; } E##n;
E(1, 0x34) E(2, 0x68) E(3, 0x44) E(4, 0x38) E(5, 0x44)
typedef struct { s32 a[2]; E1 *e1; s32 b; E2 *e2; s32 c; E3 *e3; s32 d; E4 *e4; s32 e; E5 *e5; s32 f; void *x30; s32 g; void *x38; } O; extern void freeMemBlock(void *), resetLoadedTables(O *);
/* Frees the five entry pools (each entry's destructor runs first, and the count sits in the header before the array) and the two raw buffers, then runs the base teardown. */
#define FREE_POOL(Type, field) if (tables->field) { Type *p = tables->field + ((s32 *)tables->field)[-2]; while (tables->field != p) { p--; p->vt[1].f((char *)p + p->vt[1].d, 2); } freeMemBlock((char *)tables->field - 8); }
void destroyLoadedTables(O *tables) { if (tables->x30) freeMemBlock(tables->x30); if (tables->x38) freeMemBlock(tables->x38); FREE_POOL(E1, e1) FREE_POOL(E2, e2) FREE_POOL(E3, e3) FREE_POOL(E4, e4) FREE_POOL(E5, e5) resetLoadedTables(tables); }
