typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 unk0, unk2, unk4; char p[10]; } ShortVec3Entry;
typedef struct { char pad[0xC]; ShortVec3Entry* entries; } EntryOwner;

/* Reads the three s16 values of entry index into out as floats. The inverse of storeShortVec3Entry. */
void loadShortVec3Entry(EntryOwner* self, s32 index, Vec3f* out) {
    out->x = (f32)self->entries[index].unk0;
    out->y = (f32)self->entries[index].unk2;
    out->z = (f32)self->entries[index].unk4;
}
