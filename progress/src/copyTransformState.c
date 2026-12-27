extern f32 D_8003D1F8;

typedef struct { s32 x, y, z; } IVec3;
typedef struct {
    u8 pad0[0xC];
    f32 scale;
    u8 pad1[0x18];
    f32 matrix[9];
    IVec3 offset;
} TransformState;

/* Copies the 3x3 matrix and the offset from src to dest, and sets dest->scale to a fixed value. */
void copyTransformState(TransformState *dest, TransformState *src) {
    f32 fillValue = D_8003D1F8;
    dest->matrix[0] = src->matrix[0]; dest->matrix[1] = src->matrix[1]; dest->matrix[2] = src->matrix[2];
    dest->matrix[3] = src->matrix[3]; dest->matrix[4] = src->matrix[4]; dest->matrix[5] = src->matrix[5];
    dest->matrix[6] = src->matrix[6]; dest->matrix[7] = src->matrix[7]; dest->matrix[8] = src->matrix[8];
    dest->offset = src->offset;
    dest->scale = fillValue;
}
