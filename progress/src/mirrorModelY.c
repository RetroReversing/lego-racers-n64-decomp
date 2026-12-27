typedef struct { s16 dataOffset; s16 aux; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry slot[15]; } ModelVtbl;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u16 count; u8 pad[6]; ModelVtbl *vtbl; } VertexBuf;
typedef struct { u8 v0, v1, v2, v3; } FaceIndices;
typedef struct { u32 count; u8 pad[4]; FaceIndices *indices; } FaceBuf;
typedef struct { u8 pad[0x3C]; ModelVtbl *vtbl; } Model;

/* Mirrors a model across the Y axis: negates each vertex's Y and swaps two indices of
   every face to flip its winding. Works through the model's vtable slots. */
void mirrorModelY(Model *self) {
    FaceBuf *faces = 0;
    VertexBuf *verts = 0;
    u32 count;
    u32 i;
    Vec3f tmp;
    FaceIndices *entry;
    u8 a, b;
    self->vtbl->slot[11].fn((char *)self + self->vtbl->slot[11].dataOffset, &verts);
    count = verts->count;
    i = 0;
    if (count != 0) {
        do {
            verts->vtbl->slot[6].fn((char *)verts + verts->vtbl->slot[6].dataOffset, i, &tmp);
            tmp.y = -tmp.y;
            verts->vtbl->slot[10].fn((char *)verts + verts->vtbl->slot[10].dataOffset, i, &tmp);
            i++;
        } while (i < count);
    }
    self->vtbl->slot[12].fn((char *)self + self->vtbl->slot[12].dataOffset, 1, 1);
    self->vtbl->slot[13].fn((char *)self + self->vtbl->slot[13].dataOffset, &faces);
    count = faces->count;
    i = 0;
    while (1) {
        if (i >= count) {
            break;
        }
        entry = &faces->indices[i];
        a = entry->v2;
        b = entry->v3;
        entry->v2 = b;
        entry->v3 = a;
        i++;
    }
    self->vtbl->slot[14].fn((char *)self + self->vtbl->slot[14].dataOffset, 1);
}
