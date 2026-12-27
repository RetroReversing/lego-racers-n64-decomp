typedef struct { s16 pad0[3]; s16 x; s16 y; s16 pad1[2]; } PointEntry;
typedef struct { s32 a[3]; PointEntry *e; } PointTable;
typedef struct { f32 x, y; } Vec2;

/* Stores a 2D vector into entry index of the table as 12-bit fixed point (x and y times 4096). */
void setEntryFixedPoint2D(PointTable *table, s32 index, Vec2 *vec) {
    PointEntry *entry = &table->e[index];
    entry->x = vec->x * 4096.0f;
    entry->y = vec->y * 4096.0f;
}
