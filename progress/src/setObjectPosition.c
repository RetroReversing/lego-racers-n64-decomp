typedef unsigned char u8;
typedef float f32;

/* Sets an object's position at +0x4C and clears the marker at +0x0C to -1.0f. */
void setObjectPosition(u8 *obj, f32 *pos) {
    *(f32 *)(obj + 0x4C) = pos[0];
    *(f32 *)(obj + 0x50) = pos[1];
    *(f32 *)(obj + 0x54) = pos[2];
    *(f32 *)(obj + 0xC) = -1.0f;
}
