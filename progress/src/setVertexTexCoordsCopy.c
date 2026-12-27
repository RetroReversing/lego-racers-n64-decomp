/* identical to setVertexTexCoords (matched), with its names changed by decompdecomp */
typedef struct { u8 p[8]; s16 x, y; u8 q[4]; } E;
/* Sets the texture coordinates of vertex index from the first two components of unitVec, scaled to 1/32 texel units (127 * 32). */ void setVertexTexCoordsCopy(u8 *list, s32 index, f32 *unitVec) {
    ((E *)(index * sizeof(E) + *(u32 *)(list + 0xC)))->x = unitVec[0] * 127.0f * 32.0f;
    ((E *)(index * sizeof(E) + *(u32 *)(list + 0xC)))->y = unitVec[1] * 127.0f * 32.0f;
}
