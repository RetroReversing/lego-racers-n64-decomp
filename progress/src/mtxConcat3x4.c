/* Multiplies two 3x4 affine matrices stored as flat row-major float arrays: out = lhs * rhs.
 * The translation is the last row of rhs added to the 4th column of lhs. */
void mtxConcat3x4(f32 *lhs, f32 *rhs, f32 *out) {
    out[0] = lhs[0] * rhs[0] + lhs[1] * rhs[3] + lhs[2] * rhs[6];
    out[1] = lhs[0] * rhs[1] + lhs[1] * rhs[4] + lhs[2] * rhs[7];
    out[2] = lhs[0] * rhs[2] + lhs[1] * rhs[5] + lhs[2] * rhs[8];
    out[3] = lhs[3] * rhs[0] + lhs[4] * rhs[3] + lhs[5] * rhs[6];
    out[4] = lhs[3] * rhs[1] + lhs[4] * rhs[4] + lhs[5] * rhs[7];
    out[5] = lhs[3] * rhs[2] + lhs[4] * rhs[5] + lhs[5] * rhs[8];
    out[6] = lhs[6] * rhs[0] + lhs[7] * rhs[3] + lhs[8] * rhs[6];
    out[7] = lhs[6] * rhs[1] + lhs[7] * rhs[4] + lhs[8] * rhs[7];
    out[8] = lhs[6] * rhs[2] + lhs[7] * rhs[5] + lhs[8] * rhs[8];
    out[9] = lhs[9] * rhs[0] + lhs[10] * rhs[3] + lhs[11] * rhs[6] + rhs[9];
    out[10] = lhs[9] * rhs[1] + lhs[10] * rhs[4] + lhs[11] * rhs[7] + rhs[10];
    out[11] = lhs[9] * rhs[2] + lhs[10] * rhs[5] + lhs[11] * rhs[8] + rhs[11];
}
