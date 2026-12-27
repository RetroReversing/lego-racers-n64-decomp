typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 unk0; Vec3f* unk4; } G;
/* Copies the x, y and z of vec into the owner's position array at index. */ void copyVec3ToEntry(G* owner, s32 index, Vec3f* vec) {
    owner->unk4[index].x = vec->x;
    owner->unk4[index].y = vec->y;
    owner->unk4[index].z = vec->z;
}
