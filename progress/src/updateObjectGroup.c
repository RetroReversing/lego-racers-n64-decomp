typedef struct { s16 offset; s16 id; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[60]; } ObjVtbl;
#define CALL_VFN(o, vt, k) (o)->vt->e[k].fn((char *)(o) + (o)->vt->e[k].offset
typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0x24]; ObjVtbl *vtbl; } GameObj;
typedef struct { char pad0[0xc]; f32 unk0C; char pad1[8]; Vec3 vel; char pad2[0xc]; u32 count; GameObj **objs; } ObjGroup;

/* Updates each child object, moves its position by the group velocity times dt, then sets unk0C to -1. */
void updateObjectGroup(ObjGroup *group, s32 dt) {
    u32 i;
    Vec3 pos, step;
    for (i = 0; ({ s32 z = i < group->count; z; }); i++) {
        Vec3 *vel = &group->vel, *posPtr;
        f32 f;
        CALL_VFN(group->objs[i], vtbl, 4), dt);
        CALL_VFN(group->objs[i], vtbl, 2), &pos);
        f = dt;
        step.x = group->vel.x * f;
        step.y = vel->y * f;
        step.z = vel->z * f;
        posPtr = &pos;
        pos.x += step.x;
        posPtr->y += step.y;
        posPtr->z += step.z;
        CALL_VFN(group->objs[i], vtbl, 3), posPtr);
    }
    group->unk0C = -1.0f;
}
