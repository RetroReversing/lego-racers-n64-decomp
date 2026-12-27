typedef struct { void *body; s32 mass; f32 gravity; s32 d, e, f, g; f32 h; s32 maxSpeed, j; } PhysicsParams;
typedef struct { s32 a, b, c, d, e; f32 f; s32 g; } EffectParams;
typedef struct { s32 id, x4, boxCount, xc; char x10[0x28]; char x38[0xa8]; char xe0[12]; char xec[0x20]; s32 x10c; s32 q[3]; s32 x11c, x120; } Vehicle;
extern void setBoxCenter(void *, void *), func_80103468(void *, PhysicsParams *, void *), copyPhysicsParams(s32, void *), updateEntriesById(s32, s32, s32, void *); extern s32 acquireFreeSlot(s32, EffectParams *); extern char D_80132160[];

/* Sets up a vehicle's physics body and its effect entry, then refreshes the entries tied to its id. */
void initVehiclePhysics(Vehicle *v) {
    PhysicsParams physics;
    EffectParams effect;
    v->xc = 2;
    setBoxCenter(v->x10, v->xe0);
    physics.mass = v->x10c;
    physics.gravity = -32.1759987f;
    physics.d = 0;
    physics.e = 0;
    physics.f = 0;
    physics.g = 0;
    physics.h = 180.0f;
    physics.maxSpeed = 3000;
    physics.j = 0;
    physics.body = v->x10;
    func_80103468(v->x38, &physics, v->xec);
    effect.a = 300;
    effect.b = 4;
    effect.d = 1;
    effect.e = 0;
    effect.g = 0;
    effect.c = 4;
    effect.f = 0.1f;
    v->x120 = acquireFreeSlot(v->x11c, &effect);
    if (v->x120) copyPhysicsParams(v->x120, D_80132160);
    updateEntriesById(v->x4, 6, 6, v->xe0);
}
