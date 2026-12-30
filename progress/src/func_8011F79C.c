typedef struct { s32 x, y, z; } V3;
void func_8011F79C(u8 *o, s32 i, V3 *out) {
    o += i * 12;
    *out = *(V3 *)(o + 0x374);
}
