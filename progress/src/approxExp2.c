extern f32 D_80000F68;
extern f64 D_80000F70;
extern f64 D_80000F78;
extern f64 D_80000F80;
extern f64 D_80000F88;
extern f64 D_80000F90;
extern f64 D_80000F98;
extern f64 D_80000FA0;
extern f64 D_80000FA8;
extern f64 D_80000FB0;
extern f64 D_80000FB8;
extern f64 D_80000FC0;
extern f64 D_80000FC8;
extern f64 D_80000FD0;
extern f64 D_80000FD8;

/* Approximates 2^x: a degree-6 polynomial in x*ln2 for x > 0, and 1 over the same polynomial at -x for x < 0. */
f32 approxExp2(f32 x) {
    f32 xSq;
    f32 xQuad;
    f32 negX;
    f32 negXSq;
    f32 negXQuad;

    if (x == 0.0f) {
        return D_80000F68;
    }
    if (x > 0.0f) {
        xSq = x * x;
        xQuad = xSq * xSq;
        return (f32) (((f64) x * D_80000FA8) + D_80000FD8 + ((f64) xSq * D_80000FB0) + ((f64) (xSq * x) * D_80000FB8) + ((f64) xQuad * D_80000FC0) + ((f64) (xQuad * x) * D_80000FC8) + ((f64) (xQuad * xSq) * D_80000FD0));
    }
    negX = -x;
    negXSq = negX * negX;
    negXQuad = negXSq * negXSq;
    return (f32) (D_80000FA0 / (((f64) negX * D_80000F70) + D_80000FA0 + ((f64) negXSq * D_80000F78) + ((f64) (negXSq * negX) * D_80000F80) + ((f64) negXQuad * D_80000F88) + ((f64) (negXQuad * negX) * D_80000F90) + ((f64) (negXQuad * negXSq) * D_80000F98)));
}
