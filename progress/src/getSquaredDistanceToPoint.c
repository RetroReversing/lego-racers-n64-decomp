/* Returns the squared distance from the object's position (+0x40) to point. */
f32 getSquaredDistanceToPoint(u8 *object, f32 *point) {
    f32 dx = *(f32 *)(object + 0x40) - point[0];
    f32 dy = *(f32 *)(object + 0x44) - point[1];
    f32 dz = *(f32 *)(object + 0x48) - point[2];
    return dx * dx + dy * dy + dz * dz;
}
