typedef f32 Mtx[16];

/* Concatenates two 4x4 affine matrices into dst (dst = lhs * rhs in the game's element layout). */
void mtxConcatAffine(Mtx lhs, Mtx rhs, Mtx dst) {
    dst[0] = lhs[0] * rhs[0] + lhs[1] * rhs[4] + lhs[2] * rhs[8];
    dst[1] = lhs[0] * rhs[1] + lhs[1] * rhs[5] + lhs[2] * rhs[9];
    dst[2] = lhs[0] * rhs[2] + lhs[1] * rhs[6] + lhs[2] * rhs[10];
    dst[4] = lhs[4] * rhs[0] + lhs[5] * rhs[4] + lhs[6] * rhs[8];
    dst[5] = lhs[4] * rhs[1] + lhs[5] * rhs[5] + lhs[6] * rhs[9];
    dst[6] = lhs[4] * rhs[2] + lhs[5] * rhs[6] + lhs[6] * rhs[10];
    dst[8] = lhs[8] * rhs[0] + lhs[9] * rhs[4] + lhs[10] * rhs[8];
    dst[9] = lhs[8] * rhs[1] + lhs[9] * rhs[5] + lhs[10] * rhs[9];
    dst[10] = lhs[8] * rhs[2] + lhs[9] * rhs[6] + lhs[10] * rhs[10];
    dst[12] = lhs[12] * rhs[0] + lhs[13] * rhs[4] + lhs[14] * rhs[8] + rhs[12];
    dst[13] = lhs[12] * rhs[1] + lhs[13] * rhs[5] + lhs[14] * rhs[9] + rhs[13];
    dst[14] = lhs[12] * rhs[2] + lhs[13] * rhs[6] + lhs[14] * rhs[10] + rhs[14];
}
