typedef struct { f32 x, y, z; } V3;
/* Copies a 3-float vector into the object at offset 0x14. */ void setVec3At14(u8 *obj, V3 *vec) {
    *(V3 *)(obj + 0x14) = *vec;
}
