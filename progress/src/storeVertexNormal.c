typedef struct { s16 v[5]; s8 n[3]; u8 q; } VertexEntry;
typedef struct { s32 a[3]; VertexEntry *e; } VertexTable;
typedef struct { f32 x, y, z; } Vec3;
/* Stores a unit normal into entry i of the table as three signed bytes (scaled by 127), with the flag byte set to 0xFF. */
void storeVertexNormal(VertexTable *table, s32 i, Vec3 *normal) {
    VertexEntry *e = &table->e[i];
    e->n[0] = normal->x * 127.0f;
    e->n[1] = normal->y * 127.0f;
    e->n[2] = normal->z * 127.0f;
    e->q = 0xFF;
}
