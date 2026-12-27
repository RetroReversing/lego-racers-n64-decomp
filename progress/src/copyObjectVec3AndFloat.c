typedef struct { f32 x, y, z; } V3;

/* Copies the object's 3-float vector at +0x24 into outVec, and its float at +0x30 into outValue. */
void copyObjectVec3AndFloat(u8 *obj, V3 *outVec, f32 *outValue) {
    *outVec = *(V3 *)(obj + 0x24);
    *outValue = *(f32 *)(obj + 0x30);
}
