typedef struct { s8 x, y, z, w; } PackedVec4;
/* Reads entry index of the packed signed-byte vector table at obj+0x10 and writes its four components to out, scaled from [-127, 127] to about [-1, 1]. */
void readPackedVec4(u8 *obj, s32 index, f32 *out) {
    f32 scale = 1.0f / 127.0f;
    out[0] = (*(PackedVec4 **)(obj + 0x10))[index].x * scale;
    out[1] = (*(PackedVec4 **)(obj + 0x10))[index].y * scale;
    out[2] = (*(PackedVec4 **)(obj + 0x10))[index].z * scale;
    out[3] = (*(PackedVec4 **)(obj + 0x10))[index].w * scale;
}
