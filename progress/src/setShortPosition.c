typedef struct { s16 x, y, z; s16 pad[5]; } ShortPos;
typedef struct { f32 x, y, z; } Vec3f;

/* Stores a float position as s16 x, y and z into element index of the object's ShortPos array at +0xC. */
void setShortPosition(u8 *obj, s32 index, Vec3f *pos) {
    (*(ShortPos **)(obj + 0xC))[index].x = (s16)pos->x;
    (*(ShortPos **)(obj + 0xC))[index].y = (s16)pos->y;
    (*(ShortPos **)(obj + 0xC))[index].z = (s16)pos->z;
}
