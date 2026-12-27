/* Restarts the motion segment: samples the object's position and scale, toggles the segment flip, resets the motion counters and places the segment at its start offset. */
typedef struct { s16 d, i; s32 (*f)(void *, ...); } VE; typedef struct { VE n[20]; } VT;
typedef struct { f32 x, y, z; } V;
typedef struct { s32 v; } R; typedef struct { char p[0x20]; R *r; char q[0x10]; f32 x34; s32 x38; VT *vt; } O4;
typedef struct { char p[8]; s32 x8; } I;
typedef struct S { s32 x0; O4 *o; s32 x8, xc; char m[0x90]; s32 a0, a4, a8, ac, b0, b4, b8, bc, c0, c4, c8; char q[0x24]; V f0, fc; f32 x108; V x10c; char r[0x14]; s32 x12c, x130; } S;
void setObjectPosition(void *, V *); void buildEnvMatrix(S *);
static __inline__ void mul(V *o, V *a, f32 k) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; }
static __inline__ void go(O4 *o, u32 a) { o->r->v = 0x40000000; o->r->v |= a & 0xFFFFFF; o->x38 = 1; }

void beginSegmentMotion(S *p, O4 *o) {
    V pos;
    I *sample;
    f32 invScale;

    o->vt->n[11].f((char *)o + o->vt->n[11].d, &p->x12c);
    o->vt->n[13].f((char *)o + o->vt->n[13].d, &sample);
    p->x130 = sample->x8;
    p->o->vt->n[11].f((char *)p->o + p->o->vt->n[11].d, &p->x8);
    p->o->vt->n[13].f((char *)p->o + p->o->vt->n[13].d, &sample);
    p->xc = sample->x8;
    p->c4 = p->c8;
    p->b0 = p->c8;
    p->a8 = p->c8;
    if (p->c8 == 0) p->c8 = p->a0; else p->c8 = 0;
    p->b4 = 0;
    p->ac = 0;
    p->bc = 0;
    p->c0 = 0;
    go(p->o, 0);
    p->b8 = 1;
    pos.x = p->f0.x + p->x10c.x;
    pos.y = p->f0.y + p->x10c.y;
    pos.z = p->f0.z + p->x10c.z;
    setObjectPosition((char *)p + 0x10, &pos);
    invScale = 1.0f / o->x34;
    p->x108 = invScale;
    mul(&p->fc, &p->f0, invScale);
    p->o->x34 = o->x34 * 0.03125f;
    buildEnvMatrix(p);
}
