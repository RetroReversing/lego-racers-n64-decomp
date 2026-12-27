extern f32 D_8003F7FC;
extern f32 D_8003F800;

typedef struct { f32 x; f32 y; } PointF;
typedef struct { char pad[0xC]; s32 records; } RecordTable;

/* Reads the 16-bit x and y of record `index` (16 bytes each) and stores them in out, scaled by D_8003F7FC / D_8003F800. */
void readScaledRecordPoint(RecordTable *table, s32 index, PointF *out) {
    s32 offset;

    offset = index * 0x10;
    out->x = (f32)(((f32)*(s16 *)(offset + table->records + 8) * D_8003F7FC) / D_8003F800);
    out->y = (f32)(((f32)*(s16 *)(offset + table->records + 0xA) * D_8003F7FC) / D_8003F800);
}
