typedef struct { s32 w[15]; } Transform;

/* Copies the 60-byte transform stored at obj+0x30 into out. */
void getObjectTransform(u8 *obj, Transform *out) {
    *out = *(Transform *)(obj + 0x30);
}
