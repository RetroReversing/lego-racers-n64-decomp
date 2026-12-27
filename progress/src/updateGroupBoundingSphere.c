typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct { f32 x, y, z; } V; typedef struct { char p[0x2c]; f32 x2c; u32 n; void **a; } T; f32 func_8001AF20(f32); f32 sqrtf(f32); void getObjectPosition(void *, V *); f32 getObjectRadius(void *); void setBoxCenter(T *, V *); void setBoundRadius(T *, f32);
static __inline__ void vadd(V *o, V *a) { o->x += a->x; o->y += a->y; o->z += a->z; } static __inline__ void vsub(V *o, V *a) { o->x -= a->x; o->y -= a->y; o->z -= a->z; } static __inline__ void vsc(V *o, f32 f) { o->x *= f; o->y *= f; o->z *= f; } static __inline__ f32 dist(V *a, V *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return sqrtf(x * x + y * y + z * z); }

/* Recomputes a group's bounding sphere: the center is the mean offset of its objects from the first one, the radius reaches the farthest object's radius plus its distance from that mean. */
void updateGroupBoundingSphere(T *group) {
    V mean, offset, origin;
    u32 i;
    f32 maxRadius;
    mean.x = mean.y = mean.z = 0.0f;
    getObjectPosition(group->a[0], &origin);
    for (i = 0; ({ s32 z = i < group->n; z; }); i++) {
        getObjectPosition(group->a[i], &offset);
        vsub(&offset, &origin);
        vadd(&mean, &offset);
    }
    vsc(&mean, group->x2c);
    maxRadius = 0.0f;
    for (i = 0; ({ s32 z = i < group->n; z; }); i++) {
        f32 d;
        getObjectPosition(group->a[i], &offset);
        vsub(&offset, &origin);
        d = dist(&offset, &mean);
        { f32 r = getObjectRadius(group->a[i]); r += d; if (maxRadius < r) maxRadius = r; }
    }
    vadd(&mean, &origin);
    setBoxCenter(group, &mean);
    setBoundRadius(group, maxRadius);
}
