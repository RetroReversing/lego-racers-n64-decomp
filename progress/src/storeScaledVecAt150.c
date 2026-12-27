#define D_8003BD04 1000.0f
typedef struct { f32 x, y, z; } V3;
/* Stores src scaled by 1000 into the object's vector at 0x150. */ void storeScaledVecAt150(u8 *obj, V3 *src) {
    f32 scale = D_8003BD04;
    V3 *dst = (V3 *)(obj + 0x150);
    dst->x = src->x * scale;
    dst->y = src->y * scale;
    dst->z = src->z * scale;
}
