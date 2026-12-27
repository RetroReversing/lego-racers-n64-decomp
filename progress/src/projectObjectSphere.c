typedef struct { f32 x, y, z; } V; static __inline__ void scale(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; } typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x24]; VE *vt; } K; typedef struct { s32 a[3]; VE *vt; } N; typedef struct { N *x0; s32 a, b; f32 xc; s32 c; f32 x14; char p[0x11c - 0x18]; VE *vt; } S; typedef struct { char p[0x68]; f32 x68; } F; typedef struct { K *x0; s32 a, x8, b[4]; V x1c, x28, x34, x40, x4c, x58, x64, x70; f32 x7c; s32 x80; } E; typedef struct { s32 a[3]; s32 xc; F *x10; s32 b[2]; S *x1c; char x20[0xcc]; f32 xec; } O; extern void func_80059690(K *, V *), vec3Normalize(V *, V *); extern f32 func_80059714(K *);
static __inline__ void add(V *a, V *b, V *r) { r->x = a->x + b->x; r->y = a->y + b->y; r->z = a->z + b->z; }
static __inline__ void neg(V *a, V *r) { r->x = -a->x; r->y = -a->y; r->z = -a->z; }
static __inline__ void c1(N *n, s32 k, V *v) { n->vt[k].f((char *)n + n->vt[k].d, v); }
static __inline__ f32 gr(K *k) { return func_80059714(k); } static __inline__ void gs(K *k, f32 *r) { *r = func_80059714(k); } static __inline__ void c2(S *q, V *v) { q->x0->vt[17].f((char *)q->x0 + q->x0->vt[17].d, v); }
#define RC(d, a) do { f32 z_ = a; d = 1.0f / z_; } while (0)
static __inline__ f32 rc(f32 z) { return 1.0f / z; } static __inline__ f32 rc2(V *v) { f32 z = v->z; return 1.0f / z; }
/* Projects object e's bounding sphere onto the screen as a circle (x, y, radius) for its marker, hides it when that is too small, and picks the LOD level from the distance table. */
void projectObjectSphere(O *o, E *e) {
    V center, target, dir, negDir;
    s32 probe[2];
    V offset;
    f32 screenRadius, invDepth, spare1, radius, spare2, diameter, spare3;
    V *n;
    s32 lod;
    e->x0->vt[6].f((char *)e->x0 + e->x0->vt[6].d, o->x20, probe);
    if ((e->x8 = probe[0]) == 0) return;
    func_80059690(e->x0, &center);
    radius = func_80059714(e->x0);
    c1(o->x1c->x0, 17, &target);
    dir.x = target.x - center.x;
    dir.y = target.y - center.y;
    dir.z = target.z - center.z;
    vec3Normalize(&dir, &dir);
    n = &e->x4c;
    o->x1c->x0->vt[14].f((char *)o->x1c->x0 + o->x1c->x0->vt[14].d, n);
    neg(n, n);
    e->x1c = dir;
    neg(&dir, &negDir);
    e->x0->vt[15].f((char *)e->x0 + e->x0->vt[15].d, &negDir, &e->x34);
    scale(&dir, radius, &offset);
    add(&center, &offset, &e->x58);
    o->x1c->vt[8].f((char *)o->x1c + o->x1c->vt[8].d, &e->x58, &e->x64);
    {
        f32 screenX;
        diameter = radius + radius;
        invDepth = 1.0f / e->x64.z;
        screenX = e->x64.x * o->x1c->xc * invDepth;
        screenRadius = diameter * o->x1c->xc * invDepth;
        e->x70.x = screenX;
        {
            f32 focal = o->x1c->xc, screenY = e->x64.y;
            e->x70.y = screenY * focal * invDepth;
        }
        e->x70.z = screenRadius;
    }
    if (screenRadius < o->x1c->x14 * 0.01f) {
        e->x8 = 0;
        return;
    }
    e->x7c = screenRadius * (screenRadius / o->xec);
    lod = 0;
    while (1) {
        if (lod >= o->xc) break;
        if (o->x10[lod].x68 > e->x7c) {
            e->x80 = lod;
            return;
        }
        lod++;
    }
    e->x80 = -1;
}
