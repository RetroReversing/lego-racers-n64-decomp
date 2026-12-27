typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { f32 x, y, z; } Vec3f;
/* Source of trail points: count of points, spawn interval, spawn chance byte (0-255), per-node life and the emitter life (-1 means no end). */
typedef struct { char p[4]; u32 count; char q[0xc]; u32 spawnInterval; u8 spawnChance; char r[0x17]; s32 nodeLife; s32 life; } Src;
/* Trail emitter: its source, a node pool at 0x8, its position and velocity, three axis vectors, a spawn timer and its age. */
typedef struct {
    Src *source;
    s32 unk04;
    char pool[0x148];
    Vec3f pos, vel;
    Vec3f axisX, axisY, axisZ;
    u32 spawnTimer;
    u32 age;
} TrailEmitter;

extern s32 randomTableIndex;
extern u16 randomTable[];

void func_800417AC(TrailEmitter *);
void func_8004292C(Src *, Vec3f *, u32);
void func_8005A860(void *, Vec3f *, Vec3f *, s32);
void func_8005AA2C(void *, s32);

static __inline__ u32 nextRandomByte(void) { u32 i = (randomTableIndex + 1) & 0x3ff; randomTableIndex = i; return randomTable[i] & 0xff; }
static __inline__ u32 nextRandomHalf(void) { u32 i = (randomTableIndex + 1) & 0x3ff; randomTableIndex = i; return randomTable[i]; }
static __inline__ s32 shouldSpawn(Src *s) { return nextRandomByte() >= s->spawnChance; }
static __inline__ s32 isEmitterDone(TrailEmitter *t, Src *s) { s32 r = 0; s32 l = s->life; if (l >= 0) r = t->age >= (u32)l; return r; }

/* Advances a trail emitter by dt: ages it, and ends it when its source life runs out. On each spawn interval, with a random chance, it spawns a node at a random source point, transformed by the emitter's axes and offset by its position. Then the pool's nodes are aged by dt. */
void stepTrailEmitter(TrailEmitter *t, s32 dt) {
    t->spawnTimer += dt;
    t->age += dt;
    {
        Src *s = t->source;
        if (s != 0) {
            if (isEmitterDone(t, s)) {
                func_800417AC(t);
                return;
            }
            if (s->spawnInterval <= t->spawnTimer) {
                if (shouldSpawn(s)) {
                    Vec3f v, o;
                    {
                        Src *w = t->source;
                        u32 n = w->count;
                        func_8004292C(w, &v, nextRandomHalf() % n);
                    }
                    o.x = t->axisX.x * v.x + t->axisY.x * v.y + t->axisZ.x * v.z;
                    o.y = t->axisX.y * v.x + t->axisY.y * v.y + t->axisZ.y * v.z;
                    o.z = t->axisX.z * v.x + t->axisY.z * v.y + t->axisZ.z * v.z;
                    o.x += t->pos.x;
                    o.y += t->pos.y;
                    o.z += t->pos.z;
                    func_8005A860(t->pool, &t->vel, &o, t->source->nodeLife);
                }
                t->spawnTimer = 0;
            }
        }
    }
    func_8005AA2C(t->pool, dt);
}
