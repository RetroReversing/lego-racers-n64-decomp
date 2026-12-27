/* Sets a vertex's normal from the float vector v (each component scaled to signed bytes) and makes its alpha fully opaque. */
void setVertexNormal(VertexList *list, s32 i, f32 *v) {
    ((Vertex *)(i * sizeof(Vertex) + (u32)list->verts))->nx = v[0] * 127.0f;
    ((Vertex *)(i * sizeof(Vertex) + (u32)list->verts))->ny = v[1] * 127.0f;
    ((Vertex *)(i * sizeof(Vertex) + (u32)list->verts))->nz = v[2] * 127.0f;
    ((Vertex *)(i * sizeof(Vertex) + (u32)list->verts))->alpha = 0xFF;
}
