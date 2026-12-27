typedef struct ScaleRecord { char pad[0x10]; s32 num; s32 den; char pad2[0x68-0x18]; f32 scale; } ScaleRecord;

/* Stores in record->scale the ratio (num * den) / (width * height), multiplied by scale. */
void setRatioScale(ScaleRecord *record, s32 width, s32 height, f32 scale) {
    f32 area = width * height;
    record->scale = (f32)(record->num * record->den) / area * scale;
}
