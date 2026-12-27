/* Builds the rotation matrix for a rotation of angle radians about the unit axis (Rodrigues form). Writes 3x3 row-major values, then zeros for the translation column. */
f32 cosf32(f32); f32 sinf32(f32);

void axisAngleToMatrix(f32 *axis, f32 angle, f32 *out) {
    f32 sinA = sinf32(angle), cosA = cosf32(angle);
    f32 x = axis[0], y = axis[1], z = axis[2];
    f32 xx = x * x, yy = y * y, zz = z * z;
    f32 oneMinusCos = 1.0f - cosA;
    f32 xy = x * y * oneMinusCos, xz = x * z * oneMinusCos, yz = y * z * oneMinusCos;
    f32 xSin = x * sinA, ySin = y * sinA, zSin = z * sinA;
    out[0] = xx + (1.0f - xx) * cosA;
    out[1] = xy - zSin;
    out[2] = xz + ySin;
    out[3] = xy + zSin;
    out[4] = yy + (1.0f - yy) * cosA;
    out[5] = yz - xSin;
    out[6] = xz - ySin;
    out[7] = yz + xSin;
    out[8] = zz + (1.0f - zz) * cosA;
    out[9] = 0;
    out[10] = 0;
    out[11] = 0;
}
