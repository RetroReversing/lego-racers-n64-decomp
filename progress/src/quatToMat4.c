/* Converts a quaternion (x, y, z, w) into a 4x4 rotation matrix, normalizing it first. Writes the matrix in row order. */
void quatToMat4(f32* quaternion, f32* matrix) {
    f32 qx = quaternion[0];
    f32 qy = quaternion[1];
    f32 qz = quaternion[2];
    f32 qw = quaternion[3];

    f32 normalizationFactor = 2.0f / ((qx * qx) + (qy * qy) + (qz * qz) + (qw * qw));

    f32 nqx = qx * normalizationFactor;
    f32 nqy = qy * normalizationFactor;
    f32 nqz = qz * normalizationFactor;

    f32 qwnqx = qw * nqx;
    f32 qwnqy = qw * nqy;
    f32 qwnqz = qw * nqz;
    f32 nqxqx = qx * nqx;
    f32 nqxqy = qx * nqy;
    f32 nqxqz = qx * nqz;
    f32 nqyqy = qy * nqy;
    f32 nqyqz = qy * nqz;
    f32 nqzqz = qz * nqz;

    matrix[0] = 1.0f - (nqyqy + nqzqz);
    matrix[1] = nqxqy - qwnqz;
    matrix[2] = nqxqz + qwnqy;
    matrix[3] = 0;
    matrix[4] = nqxqy + qwnqz;
    matrix[5] = 1.0f - (nqxqx + nqzqz);
    matrix[6] = nqyqz - qwnqx;
    matrix[7] = 0;
    matrix[8] = nqxqz - qwnqy;
    matrix[9] = nqyqz + qwnqx;
    matrix[10] = 1.0f - (nqxqx + nqyqy);
    matrix[11] = 0;
    matrix[15] = 1.0f;
}
