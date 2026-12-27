typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 x, y, z; char pad[10]; } PositionEntry;
typedef struct { char pad[0xC]; PositionEntry *entries; } PositionTable;

/* Reads entry index of the position table at self+0xC into out, widening each s16 to f32. */
void getPositionEntry(PositionTable *self, s32 index, Vec3f *out) {
    out->x = (f32)self->entries[index].x;
    out->y = (f32)self->entries[index].y;
    out->z = (f32)self->entries[index].z;
}
