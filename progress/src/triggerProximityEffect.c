typedef struct { s16 d, i; s32 (*f)(); } VTableEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 a[3]; VTableEntry *vt; } Node;
typedef struct { Node *target; } Scene;
typedef struct { char p[0x24]; VTableEntry *vt; char q[0x5c]; f32 radius; } EffectDef;
typedef struct { char p[0x7c]; void *x7c; char q[0x70]; Vec3 xf0; char r[0x20]; f32 x11c, x120, x124; char s[0xc]; char x134[0xc]; s32 x140; } Effect;
typedef struct { s32 a[3]; s32 xc; char x10[0x28]; EffectDef *effectDef; s32 b[2]; Effect effect; s32 c[2]; u8 flags; } GameObject;

extern void getObjectPosition(void *, Vec3 *);
extern void setEffectBasis(Effect *, Vec3 *, Vec3 *);
extern void drawBoundingBox(Effect *, s32);

static __inline__ s32 withinRadius(Vec3 *a, Vec3 *b, f32 r) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z) < r; }
static __inline__ void setEffectSize(Effect *e, f32 a, f32 b, f32 c) { e->x11c = a; e->x120 = b; e->x124 = c; }
static __inline__ void setEffectPos(Effect *e, Vec3 *v) { e->xf0.x = v->x; e->xf0.y = v->y; e->xf0.z = v->z; }

/* Starts the object's effect once: when the scene target comes within the effect radius, the effect is sized, placed at the object, aimed at the target's spawn direction and triggered. Does nothing if the object is hidden or already triggered. */
void triggerProximityEffect(GameObject *o, Scene *s) {
    Vec3 a, b, c, d;
    Node *n;
    if (o->xc == 1) return;
    if (o->flags & 1) return;
    getObjectPosition(o->x10, &a);
    n = s->target;
    n->vt[17].f((char *)n + n->vt[17].d, &b);
    if (withinRadius(&a, &b, o->effectDef->radius)) {
        Effect *k = &o->effect;
        EffectDef *m;
        setEffectSize(k, 13.0f, 13.0f, 15.0f);
        setEffectPos(k, &a);
        m = o->effectDef;
        o->effect.x7c = o->effect.x134;
        m->vt[17].f((char *)m + m->vt[17].d, &c, &d);
        d.x = 0.0f;
        d.y = 0.0f;
        d.z = -1.0f;
        setEffectBasis(k, &d, &c);
        drawBoundingBox(k, o->effect.x140);
        o->flags |= 1;
    }
}
