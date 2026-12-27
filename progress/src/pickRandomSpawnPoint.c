typedef struct { f32 x, y, z; } V;
static __inline__ void scale(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
typedef struct { s32 a; s32 groupId; char p[0xd8]; V pos, dir; char q[0x2c]; V *points; s32 *ids; V *dirs; s32 unused130; u32 pointCount, dirCount, dirIndex; } O;
extern void updateEntriesById(s32, s32, s32, V *);
extern void initVehiclePhysics(O *, s32);
extern s32 randomTableIndex; extern u16 randomTable[];
static __inline__ u32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
/* Picks a random point and direction from the object's tables, applies the point's entry if the object has a group, then runs the follow-up step. */
void pickRandomSpawnPoint(O *o) {
    u32 k = rnd() % o->pointCount;
    o->dirIndex = rnd() % o->dirCount;
    o->pos = o->points[k];
    o->dir = o->dirs[o->dirIndex];
    if (o->groupId) updateEntriesById(o->groupId, o->ids[k], o->ids[k], &o->pos);
    initVehiclePhysics(o, 0);
}
