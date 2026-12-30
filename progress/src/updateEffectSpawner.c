typedef struct Vec3 { f32 x, y, z; } Vec3;

/* Position, velocity and spread that an effect spawner is attached to. */
typedef struct EffectAnchor {
    IntVec3 pos;                /* 0x00 */
    Vec3 velocity;              /* 0x0C: copied to the child's velocity */
    Vec3 spread;                /* 0x18: scaled by a random 0-49 to offset spawns */
} EffectAnchor;

/* Effect object driven by the spawner. */
typedef struct EffectChild {
    u8 pad00[4];
    f32 alpha;                  /* 0x04 */
    u8 pad08[0xC];
    IntVec3 pos;                /* 0x14 */
    Vec3 velocity;              /* 0x20 */
} EffectChild;

typedef struct EffectSpawner {
    u8 pad00[4];
    s32 state;                  /* 0x04: 2 fades in, 3 spawns, 4 fades out */
    s32 fadeTimer;              /* 0x08 */
    u8 pad0C[4];
    s32 owner;                  /* 0x10: target of sendCarEventAt */
    u8 pad14[0x234 - 0x14];
    s32 spawnTimer;             /* 0x234 */
    u8 pad238[8];
    EffectChild *child;         /* 0x240 */
    EffectAnchor *anchor;       /* 0x244 */
} EffectSpawner;

void sendCarEventAt(s32, s32, Vec3 *, f32, f32, f32, f32);
extern u32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
static __inline__ void setChildVelocity(EffectChild *child, Vec3 *v) { child->velocity.x = v->x; child->velocity.y = v->y; child->velocity.z = v->z; }
static __inline__ void vecAdd(Vec3 *a, Vec3 *b, Vec3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
static __inline__ void vecScale(Vec3 *a, f32 k, Vec3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; }

/* Keeps the child effect on its anchor, fades its alpha by the spawner state, and while
 * spawning sends event 0x45 to the owner at a random point along the spread. */
void updateEffectSpawner(EffectSpawner *fx, u32 dt) {
    if (fx->child) {
        fx->child->pos = fx->anchor->pos;
        setChildVelocity(fx->child, &fx->anchor->velocity);
        switch (fx->state) {
        case 2: fx->child->alpha = 1.0f - (f32)fx->fadeTimer * 0.1f / 500.0f; break;
        case 3: fx->child->alpha = 1.0f; break;
        case 4: fx->child->alpha = 1.0f - (f32)(500 - fx->fadeTimer) * 0.1f / 500.0f; break;
        }
    }
    if (fx->state == 3) {
        if ((u32)fx->spawnTimer < dt) {
            Vec3 p, w;
            f32 r;
            *(IntVec3 *)&p = fx->anchor->pos;
            r = (f32)(u16)(rnd() % 50);
            vecScale(&fx->anchor->spread, r, &w);
            vecAdd(&p, &w, &p);
            sendCarEventAt(fx->owner, 0x45, &p, 30.0f, 300.0f, 1.0f, 1.0f);
            fx->spawnTimer = (u16)(rnd() % 300) + 200;
        } else {
            fx->spawnTimer -= dt;
        }
    }
}
