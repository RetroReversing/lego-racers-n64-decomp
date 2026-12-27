typedef struct { s16 x, y, z; s16 pad[5]; } PositionEntry;
typedef struct { f32 x, y, z; } Vec3f;

/* Writes pos's x, y and z, truncated to s16, into entry index of the 16-byte-stride table at obj+0xC. */
void setPositionEntry(u8 *obj, s32 index, Vec3f *pos) {
    (*(PositionEntry **)(obj + 0xC))[index].x = (s16)pos->x;
    (*(PositionEntry **)(obj + 0xC))[index].y = (s16)pos->y;
    (*(PositionEntry **)(obj + 0xC))[index].z = (s16)pos->z;
}
