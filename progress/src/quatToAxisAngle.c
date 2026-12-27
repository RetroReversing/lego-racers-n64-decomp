extern f32 acosTable[];
f32 sinf32(f32);
/* Converts quaternion quat (x, y, z, w) to a unit rotation axis and an angle in radians. Near identity the
 * axis is set to +X and the angle to zero. */
void quatToAxisAngle(f32 *quat, f32 *axis, f32 *angle) {
    f32 halfAngle;
    f32 invSin;
    f32 w = quat[3];
    f32 absW = w;
    if (w < 0.0f) {
        absW = -w;
    }
    if (absW < 0.99999f) {
        s32 index = (s32)((w + 1.0f) * 511.5f);
        halfAngle = acosTable[index & 0x3FF];
        invSin = 1.0f / sinf32(halfAngle);
        axis[0] = quat[0] * invSin;
        axis[1] = quat[1] * invSin;
        axis[2] = quat[2] * invSin;
        *angle = halfAngle + halfAngle;
        return;
    }
    *angle = 0.0f;
    axis[1] = 0.0f;
    axis[2] = 0.0f;
    axis[0] = 1.0f;
}
