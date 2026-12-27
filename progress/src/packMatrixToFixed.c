typedef struct { u8 pad[0x230]; f32 m[4][4]; } MatrixOwner;

/* Packs owner's 4x4 float matrix into N64 fixed-point form: the integer halves go to mtxInt (first 8 words), the fractional halves to mtxFrac (next 8 words). */
void packMatrixToFixed(MatrixOwner *owner, s32 *mtxInt) {
    s32 *mtxFrac = mtxInt + 8;
    s32 i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            s32 fixedA = owner->m[i][j * 2] * 65536.0f;
            s32 fixedB = owner->m[i][j * 2 + 1] * 65536.0f;
            *mtxInt++ = (fixedA & 0xFFFF0000) | ((u32)fixedB >> 16);
            *mtxFrac++ = ((fixedA << 16) & 0xFFFF0000) | (fixedB & 0xFFFF);
        }
    }
}
