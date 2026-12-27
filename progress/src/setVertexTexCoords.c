typedef struct { s16 pos[3]; u16 flag; s16 tc[2]; u8 rgba[4]; } VertexEntry;
typedef struct { s32 unused[3]; VertexEntry *verts; } VertexList;
/* Sets the texture coordinates of vertex i from the first two components of unit vector v, in 1/32 texel units (127 * 32). */
void setVertexTexCoords(VertexList *list, s32 i, f32 *v) {
    ((VertexEntry *)(i * sizeof(VertexEntry) + (u32)list->verts))->tc[0] = v[0] * 127.0f * 32.0f;
    ((VertexEntry *)(i * sizeof(VertexEntry) + (u32)list->verts))->tc[1] = v[1] * 127.0f * 32.0f;
}
