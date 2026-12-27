void mat3_to_quat(f32 m[3][3], void *q);
/* Reads the 3x3 rotation matrix stored in an object (rows at +0x10, +0x20, +0x30) and converts it to a quaternion. */
void objectRotationToQuat(u8 *obj, void *quat) {
    f32 m[3][3]; f32 pad[2];
    m[0][0] = *(f32 *)(obj + 0x10); m[0][1] = *(f32 *)(obj + 0x14); m[0][2] = *(f32 *)(obj + 0x18);
    m[1][0] = *(f32 *)(obj + 0x20); m[1][1] = *(f32 *)(obj + 0x24); m[1][2] = *(f32 *)(obj + 0x28);
    m[2][0] = *(f32 *)(obj + 0x30); m[2][1] = *(f32 *)(obj + 0x34); m[2][2] = *(f32 *)(obj + 0x38);
    mat3_to_quat(m, quat);
}
