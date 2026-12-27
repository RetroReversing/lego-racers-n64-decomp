/* Stores the squares of the two radii at +0x2C and +0x30, so later distance checks can compare squared values. */
void setSquaredRadii(void *obj, f32 radiusA, f32 radiusB) {
    *(f32 *)((u8 *)obj + 0x2C) = (f32) (radiusA * radiusA);
    *(f32 *)((u8 *)obj + 0x30) = (f32) (radiusB * radiusB);
}
