typedef struct { s16 v[5]; s8 n[3]; s8 q; } E; typedef struct { s32 a[3]; E *e; } O; typedef struct {f32 x,y,z;} V;

/* Unpacks the signed-byte normal at the given index of the table into normal, scaled to the range -1 to 1. */
void getPackedNormalEntry(O *table, s32 index, V *normal) {
    E *entry = table->e;
    entry += index;
    normal->x = entry->n[0] * (1.0f / 127.0f);
    normal->y = entry->n[1] * (1.0f / 127.0f);
    normal->z = entry->n[2] * (1.0f / 127.0f);
}
