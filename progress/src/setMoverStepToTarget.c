#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { f32 x, y, z; } Vec3;

/* Sets the mover's per-step offset (at 0x18) to the vector from its current position (from vtable slot 2) to target, divided by steps, and stores steps at 0x98 of owner. Does nothing if mover is null. */
void setMoverStepToTarget(void *owner, void *mover, Vec3 *target, s32 steps) {
    Vec3 delta, step, position;
    if (mover) {
        VCO(mover,0x24,2), &position);
        delta.x = target->x - position.x;
        delta.y = target->y - position.y;
        delta.z = 0.0f;
        step.x = delta.x / (f32)steps;
        step.y = delta.y / (f32)steps;
        step.z = delta.z;
        F(f32,mover,0x18) = step.x;
        F(f32,mover,0x1c) = step.y;
        F(f32,mover,0x20) = step.z;
        I(owner,0x98) = steps;
    }
}
