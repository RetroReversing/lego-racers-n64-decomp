typedef struct { s16 x, y, z; } E;
typedef struct { s32 a[7]; E *points; } O;
/* Reads entry i of the object's point table and returns it as floats, dividing each s16 by 256 (8.8 fixed point). */
void getFixedPointEntry(O *o, s32 i, f32 *x, f32 *y, f32 *z) {
    E *e = o->points;
    e += i;
    *x = e->x * 0.00390625f;
    *y = e->y * 0.00390625f;
    *z = e->z * 0.00390625f;
}
