typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VTEntry;
typedef struct { VTEntry e[90]; } VTable;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0x24]; VTable *vt; } Owner;
typedef struct { char pad0[0x5C]; f32 spinRate; s32 active; char pad1[0x68 - 0x64]; Owner *owner; char pad2[0x70 - 0x6C]; Vec3 axis; } SpinState;
void rotateVectorAroundAxis(Vec3 *, Vec3 *, void *, f32);
/* Advances a spinning object by dt: runs the owner's active update, then rotates the axis by spinRate * dt. */
s32 updateSpin(SpinState *spin, s32 dt) {
    Vec3 vecA, vecB;
    f32 angle;
    if (!spin->owner) return 1;
    if (spin->active) spin->owner->vt->e[4].f((char *)spin->owner + spin->owner->vt->e[4].d, dt);
    if (spin->spinRate != 0.0f) {
        angle = (f32)dt * spin->spinRate;
        spin->owner->vt->e[17].f((char *)spin->owner + spin->owner->vt->e[17].d, &vecA, &vecB);
        rotateVectorAroundAxis(&vecA, &vecB, &spin->axis, angle);
        spin->owner->vt->e[16].f((char *)spin->owner + spin->owner->vt->e[16].d, &vecB, &spin->axis);
    }
    return 1;
}
