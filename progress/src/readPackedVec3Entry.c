typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 unk0, unk2, unk4; char p[10]; } E;
typedef struct { char pad[0xC]; E* unkC; } Wombat;
/* Reads the index-th 16-byte entry of the owner's table as three s16 values and stores them as floats in out. */ void readPackedVec3Entry(Wombat* owner, s32 index, Vec3f* out) {
    out->x = (f32)owner->unkC[index].unk0;
    out->y = (f32)owner->unkC[index].unk2;
    out->z = (f32)owner->unkC[index].unk4;
}
