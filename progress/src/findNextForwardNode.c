#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
typedef struct { u8 p0[0x5C]; u8 *x5c; u8 p00[0xCE4 - 0x60]; u32 xce4; u32 xce8; u32 t[80]; } E; typedef struct { u8 pad[0x140]; E *e; u32 n; u8 p1[0x29C - 0x148]; u8 x29c; } T;
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
static __inline__ f32 d2(V3 *a, V3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void sub(V3 *d, V3 *a, V3 *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
void func_80003C98(V3 *, V3 *);
E *findNextForwardNode(T *a, E *self, V3 *p, V3 *dir, f32 lo, f32 hi, f32 c) { V3 v, d; s32 i = 0; while (1) { if (!(i < (s32)a->n)) break; if (self < &a->e[i]) { f32 l; gp(a->e[i].x5c, &v); l = d2(&v, p); if (!(l < lo) && !(hi < l)) { d.x = v.x - p->x; d.y = v.y - p->y; d.z = v.z - p->z; func_80003C98(&d, &d); if (!(dot(&d, dir) < c)) return &a->e[i]; } } i++; } return 0; }
