typedef struct { s16 thisOffset; s16 unk2; s32 (*fn)(void *, ...); } VTableEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 a[3]; VTableEntry *vt; } Joint;
typedef struct { s32 a[2]; VTableEntry *vt; } Ref;
typedef struct { char unk0[0x34]; f32 scale34; } ModelScale;
typedef struct { char unk0[0x24]; VTableEntry *vt; char unk28[0x30]; f32 scale58; char unk5C[0x1c]; ModelScale *scale; } Model;
typedef struct { char unk0[0x14]; s32 state; s32 unk18, unk1C; Model *modelA; Model *modelB; s32 extra; } Object;

extern void runDeferredUpdate(Object *);
#define VFN(o, k) ((o)->vt[k].fn)
#define VTHIS(o, k) ((char *)(o) + (o)->vt[k].thisOffset)

static __inline__ void scale(Vec3 *v, f32 s, Vec3 *r) {
    r->x = v->x * s;
    r->y = v->y * s;
    r->z = v->z * s;
}

/* Runs a node's deferred update, then applies its transform calls to the model pair. */
void updateTransformChain(Object *o) {
    Vec3 a, b, c, d, e, f;
    Model *m;
    Ref *r;
    Joint *n;

    if (o->state == 1) return;
    runDeferredUpdate(o);
    if (o->modelA == 0) return;
    m = o->modelB;
    VFN(m, 24)(VTHIS(m, 24), 0);
    m = o->modelB;
    r = (Ref *)VFN(m, 23)(VTHIS(m, 23), 0);
    n = (Joint *)VFN(r, 7)(VTHIS(r, 7), o->extra);
    VFN(n, 17)(VTHIS(n, 17), &e);
    VFN(n, 13)(VTHIS(n, 13), &a);
    VFN(n, 15)(VTHIS(n, 15), &b);
    {
        f32 k = o->modelB->scale->scale34;
        scale(&e, o->modelB->scale58 * k, &e);
    }
    m = o->modelB;
    VFN(m, 12)(VTHIS(m, 12), &e, &f);
    m = o->modelB;
    VFN(m, 14)(VTHIS(m, 14), &a, &c);
    m = o->modelB;
    VFN(m, 14)(VTHIS(m, 14), &b, &d);
    m = o->modelA;
    VFN(m, 3)(VTHIS(m, 3), &f);
    m = o->modelA;
    VFN(m, 16)(VTHIS(m, 16), &c, &d);
}
