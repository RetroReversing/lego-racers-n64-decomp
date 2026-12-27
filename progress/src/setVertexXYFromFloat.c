typedef struct { u8 p[8]; s16 x, y; u8 q[4]; } Vertex;
/* Stores vertex i's x and y as s16 fixed-point (value * 127 * 32) from a float pair. */
void setVertexXYFromFloat(u8 *vtxArray, s32 i, f32 *v) {
    ((Vertex *)(i * sizeof(Vertex) + *(u32 *)(vtxArray + 0xC)))->x = v[0] * 127.0f * 32.0f;
    ((Vertex *)(i * sizeof(Vertex) + *(u32 *)(vtxArray + 0xC)))->y = v[1] * 127.0f * 32.0f;
}
