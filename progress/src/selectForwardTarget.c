typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { char p[0x24]; VE *vt; } O; typedef struct { f32 x, y, z; } V; typedef struct { char p[0xCC4]; V *t; } G;
typedef struct { char p[8]; O *o; char p1[0x9C-0xC]; G *g; char p2[0xA8-0xA0]; char xa8[0xB4-0xA8]; s32 xb4; char p3[0xD0-0xB8]; V xd0; char p4[0xE8-0xDC]; s32 xe8; V *xec; s32 xf0; } S;
static __inline__ void cp(V *d, V *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static __inline__ f32 dot(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static __inline__ f32 dov(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
/* Looks up the current target and keeps it as the forward target only when it lies ahead of the reference vector. */ void selectForwardTarget(S *p) { V target; VC(p->o, 2), p->xa8); p->xb4 = 0; p->xe8 = 0; p->xf0 = 0; VC(p->o, 17), &p->xd0, &target); p->xf0 = 0; if (p->g) { p->xec = p->g->t; if (!p->xec) return; cp(&target, p->xec); if (!(dot(&target.x, &p->xd0.x) > 0.0f)) return; } p->xec = 0; }
