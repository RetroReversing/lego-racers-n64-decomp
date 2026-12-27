typedef struct { s16 d, i; s32 (*f)(); } VtEntry;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct AttachNode { struct AttachNode *next; s32 a[2]; VtEntry *vt; } AttachNode;
typedef struct { s32 a[2]; VtEntry *vt; } AttachList;
typedef struct { char pad00[0x34]; f32 scale; } ModelScale;
typedef struct { char pad00[0x24]; VtEntry *vt; char pad28[0x30]; f32 scaleFactor; char pad5C[0x1c]; ModelScale *modelScale; } AttachSource;
typedef struct { void *effect; } EffectHandle;
typedef struct {
    u8 pad00[0x14];
    s32 state;              /* 0x14: 1 once the effect has finished */
    u8 flags;               /* 0x18: bit 0x20 means the handle is spawned */
    u8 pad19[7];
    void *tableA, *tableB;  /* 0x20, 0x24: name tables to spawn from */
    char name[8];           /* 0x28 */
    EffectHandle *handle;   /* 0x30 */
    AttachSource *source;   /* 0x34 */
    s32 sourceIndex;        /* 0x38 */
    Vec3f vecA, vecB, vecC; /* 0x3C, 0x48, 0x54: passed to spawnNamedEffect */
    s32 spawnedFromA;       /* 0x60 */
} AttachedEffect;

#define VCALL1(o,k,a) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d, a)
#define VCALL2(o,k,a,b) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d, a, b)

void setEffectPosition(void *, Vec3f *);
s32 hasNameTableEntry(void *, char *);
void runDeferredUpdate(AttachedEffect *);
EffectHandle *spawnNamedEffect(void *, char *, Vec3f *, Vec3f *, Vec3f *);

static __inline__ void scaleVec3(Vec3f *v, f32 s, Vec3f *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
static __inline__ void setEffectHandlePos(EffectHandle *h, Vec3f *v) { if (h->effect) setEffectPosition(h->effect, v); }

/* Keeps an attached effect on its source. The effect is spawned once from whichever name table holds its name.
   Each frame the source's attachment offsets are summed along its list, scaled, and the effect is moved there. */
void updateAttachedEffect(AttachedEffect *fx) {
    runDeferredUpdate(fx);
    if (fx->state == 1) return;
    if (!(fx->flags & 0x20)) {
        if (hasNameTableEntry(fx->tableA, fx->name)) {
            fx->spawnedFromA = 1;
            fx->handle = spawnNamedEffect(fx->tableA, fx->name, &fx->vecA, &fx->vecB, &fx->vecC);
        } else if (hasNameTableEntry(fx->tableB, fx->name)) {
            fx->spawnedFromA = 0;
            fx->handle = spawnNamedEffect(fx->tableB, fx->name, &fx->vecA, &fx->vecB, &fx->vecC);
        }
        if (fx->handle) fx->flags |= 0x20;
    }
    if (fx->source && fx->handle) {
        Vec3f prev, total;
        AttachNode *n;

        VCALL1(fx->source, 24, 0);
        {
            AttachSource *b = fx->source;
            AttachList *list = (AttachList *)VCALL1(b, 23, 0);
            n = (AttachNode *)VCALL1(list, 7, fx->sourceIndex);
        }

        total.x = 0.0f;
        total.y = 0.0f;
        total.z = 0.0f;
        do {
            prev = total;
            VCALL2(n, 2, &prev, &total);
            n = n->next;
        } while (n);

        {
            f32 k = fx->source->modelScale->scale;
            scaleVec3(&total, fx->source->scaleFactor * k, &total);
        }
        {
            AttachSource *b = fx->source;
            VCALL2(b, 12, &total, &prev);
        }
        setEffectHandlePos(fx->handle, &prev);
    }
}
