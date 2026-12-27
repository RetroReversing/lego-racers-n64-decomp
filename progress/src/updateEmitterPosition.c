typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { f32 x, y, z; } V;
typedef struct N { struct N *next; s32 a[2]; VE *vt; } N;
typedef struct { s32 a[2]; VE *vt; } R;
typedef struct { char p[0x34]; f32 x34; } K;
typedef struct { char p[0x24]; VE *vt; char q[0x30]; f32 x58; char r[0x1c]; K *x78; } M;
typedef struct { char p[0x14]; V x14; } Z;
typedef struct { char p[0x20]; Z *x20; s32 a; M *x28; s32 x2c; V x30; } O;
static __inline__ void scale(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }

/* Sums the offsets along the source's node chain, scales the total by the body's scale factor, transforms it into the owner's position and copies it to the attached object. */
void updateEmitterPosition(O *owner) {
    V prev, total;
    M *body = owner->x28;
    R *source = (R *)body->vt[23].f((char *)body + body->vt[23].d, 0);
    N *node = (N *)source->vt[7].f((char *)source + source->vt[7].d, owner->x2c);

    total.x = 0.0f;
    total.y = 0.0f;
    total.z = 0.0f;
    do {
        prev = total;
        node->vt[2].f((char *)node + node->vt[2].d, &prev, &total);
        node = node->next;
    } while (node);
    {
        f32 k = owner->x28->x78->x34;
        scale(&total, owner->x28->x58 * k, &total);
    }
    body = owner->x28;
    body->vt[12].f((char *)body + body->vt[12].d, &total, &owner->x30);
    if (owner->x20) owner->x20->x14 = owner->x30;
}
