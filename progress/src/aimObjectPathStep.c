#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define VCO(o,off,k) F(ObjMethodTable*,o,off)->e[k].fn((char*)(o) + F(ObjMethodTable*,o,off)->e[k].dataOffset

/* Aims an object's step vector at a path node: steps from the object toward the node's point, spread over `steps` frames. If turnAngle is nonzero, the step is turned around the object's axis. */
void aimObjectPathStep(void *obj, void *path, f32 turnAngle, s32 steps) {
    Vec3f delta, step, pathPoint;

    if (path) {
        VCO(path, 0x24, 2), &pathPoint);
        delta.x = F(f32, obj, 0x48) - pathPoint.x;
        delta.y = F(f32, obj, 0x4c) - pathPoint.y;
        delta.z = 0.0f;
        step.x = delta.x / (f32)steps;
        step.y = delta.y / (f32)steps;
        step.z = 0.0f;
        I(obj, 0x94) = steps;
        F(f32, path, 0x18) = step.x;
        F(f32, path, 0x1c) = step.y;
        F(f32, path, 0x20) = step.z;
        if (turnAngle != 0.0f) {
            delta.x = 1.0f;
            delta.y = delta.z = 0.0f;
        }
        rotateVectorAroundAxis(&delta, &step, (char *)obj + 0x70, turnAngle);
        VCO(path, 0x24, 16), &step, (char *)obj + 0x70);
    }
}
