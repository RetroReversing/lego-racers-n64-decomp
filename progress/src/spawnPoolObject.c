typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    s32 unk00;
    f32 unk04;
    u8 pad08[0xC];
    Vec3f pos;
    u8 pad20[0xC];
    f32 radiusSq;
    f32 radiusSq2;
    VtblEntry *vt;
    void *owner;
    s32 unk3C;
    s32 unk40;
    void *ownerCopy;
    s32 unk48;
    u32 flags;
    u8 pad50[0x18];
} PoolObject;
typedef struct { s32 unk00; u32 count; u8 pad[0x790]; PoolObject objects[48]; } ObjectPool;

void initListObject(PoolObject *, u32);
void setObjectScale(PoolObject *, f32);
static __inline__ u32 isInUse(PoolObject *a) { return a->flags & 1; }
static __inline__ void setPosition(PoolObject *a, Vec3f *p) { a->pos = *p; }
static __inline__ void setOwner(PoolObject *a, void *o) { a->owner = o; a->ownerCopy = o; }
static __inline__ void setUnk04(PoolObject *a, f32 o) { a->unk04 = o; }
static __inline__ void setRadiusSquares(PoolObject *a, f32 r, f32 q) { a->radiusSq = r * r; a->radiusSq2 = q * q; }

/* Claims the first free object in the pool: initialises it for kind k at pos,
   sets its radii and scale, and runs its two setup calls. Does nothing if the
   kind is out of range or the pool is full. */
void spawnPoolObject(ObjectPool *pool, u32 kind, Vec3f *pos, f32 radius, f32 radius2, f32 scale, f32 unk04Value) {
    u32 i;
    if (kind < pool->count) {
        i = 0;
        while (1) {
            if (i >= 48) break;
            if (!isInUse(&pool->objects[i])) {
                setOwner(&pool->objects[i], pool);
                initListObject(&pool->objects[i], kind);
                setPosition(&pool->objects[i], pos);
                setRadiusSquares(&pool->objects[i], radius, radius2);
                VC(&pool->objects[i], 6), 0);
                setUnk04(&pool->objects[i], unk04Value);
                setObjectScale(&pool->objects[i], scale);
                VC(&pool->objects[i], 2), 0);
                return;
            }
            i++;
        }
    }
}
