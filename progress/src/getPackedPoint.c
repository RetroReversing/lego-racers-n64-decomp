typedef struct { s16 x, y; } PackedPoint;
typedef struct { s32 unk00[11]; PackedPoint *points; } PointTable;

/* Reads point `index` from the table and converts it from 1/1024 fixed point to floats. */
void getPackedPoint(PointTable *table, s32 index, f32 *outX, f32 *outY) {
    PackedPoint *point = &table->points[index];

    *outX = point->x * 0.0009765625f;
    *outY = point->y * 0.0009765625f;
}
