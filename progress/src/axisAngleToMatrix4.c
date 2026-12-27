/* Builds the 4x4 rotation matrix (row-major) for a rotation of angle radians about the unit axis (Rodrigues form). The translation column and bottom row are zeroed. */
f32 cosf32(f32); f32 sinf32(f32);

void axisAngleToMatrix4(f32 *axis, f32 angle, f32 *out) {
    f32 sinA, cosA, oneMinusCos, xx, yy, zz, xy, xz, yz, xSin, ySin, zSin;
    sinA = sinf32(angle);
    cosA = cosf32(angle);
    xx = axis[0] * axis[0];
    yy = axis[1] * axis[1];
    zz = axis[2] * axis[2];
    oneMinusCos = 1.0f - cosA;
    xy = axis[0] * axis[1] * oneMinusCos;
    xz = axis[0] * axis[2] * oneMinusCos;
    yz = axis[1] * axis[2] * oneMinusCos;
    xSin = axis[0] * sinA;
    ySin = axis[1] * sinA;
    zSin = axis[2] * sinA;
    out[0] = xx + (1.0f - xx) * cosA;
    out[1] = xy - zSin;
    out[2] = xz + ySin;
    out[4] = xy + zSin;
    out[5] = yy + (1.0f - yy) * cosA;
    out[6] = yz - xSin;
    out[8] = xz - ySin;
    out[9] = yz + xSin;
    out[10] = zz + (1.0f - zz) * cosA;
    out[12] = 0.0f;
    out[13] = 0.0f;
    out[14] = 0.0f;
}
