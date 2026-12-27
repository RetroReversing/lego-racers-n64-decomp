typedef struct { u8 pad[0x10]; f32 m[4][4]; } T;
/* Converts a quaternion (x, y, z, w) to the upper-left 3x3 rotation matrix of a 4x4 matrix, normalising by its length. */
void quaternionToMatrix(T *matrix, f32 *quat) {
    f32 x = quat[0];
    f32 y = quat[1];
    f32 z = quat[2];
    f32 w = quat[3];
    f32 scale = 2.0f / ((x * x) + (y * y) + (z * z) + (w * w));
    f32 xs = x * scale;
    f32 ys = y * scale;
    f32 zs = z * scale;
    f32 wx = w * xs;
    f32 wy = w * ys;
    f32 wz = w * zs;
    f32 xx = x * xs;
    f32 xy = x * ys;
    f32 xz = x * zs;
    f32 yy = y * ys;
    f32 zz = z * zs;
    f32 yz = y * zs;

    matrix->m[0][0] = 1.0f - (yy + zz);
    matrix->m[0][1] = xy - wz;
    matrix->m[0][2] = xz + wy;
    matrix->m[1][0] = xy + wz;
    matrix->m[1][1] = 1.0f - (xx + zz);
    matrix->m[1][2] = yz - wx;
    matrix->m[2][0] = xz - wy;
    matrix->m[2][1] = yz + wx;
    matrix->m[2][2] = 1.0f - (xx + yy);
}
