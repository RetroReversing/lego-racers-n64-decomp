typedef struct { f32 x, y, z; } MirrorVertex;
typedef struct { s8 a, b, c, d; } MirrorPacked;
typedef struct { u32 vertexCount; u32 packedCount; u8 pad[4]; MirrorVertex *vertices; MirrorPacked *packed; } MirrorData;

/* Negates the Y component of every vertex and, for the packed entries, the Y and the fourth byte. */
void mirrorYData(MirrorData *data) {
    u32 i;
    for (i = 0; i < data->vertexCount; i++) data->vertices[i].y = -data->vertices[i].y;
    for (i = 0; i < data->packedCount; i++) { data->packed[i].b = -data->packed[i].b; data->packed[i].d = -data->packed[i].d; }
}
