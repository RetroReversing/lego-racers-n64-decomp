extern f32 kApproxExp2OfZero;
extern f64 kExp2RationalCoef1;
extern f64 kExp2RationalCoef2;
extern f64 kExp2RationalCoef3;
extern f64 kExp2RationalCoef4;
extern f64 kExp2RationalCoef5;
extern f64 kExp2RationalCoef6;
extern f64 kF64One;
extern f64 kF64Ln2Coef1;
extern f64 kExp2NumeratorCoef2;
extern f64 kExp2CubicCoef;
extern f64 kExp2NumeratorCoef4;
extern f64 kF64Exp2PolyCoef5;
extern f64 kExp2NumeratorCoef6;
extern f64 kF64ExpConstTerm;

/* Approximates 2^x: a degree-6 polynomial in x*ln2 for x > 0, and 1 over the same polynomial at -x for x < 0. */
f32 approxExp2(f32 x) {
    f32 xSq;
    f32 xQuad;
    f32 negX;
    f32 negXSq;
    f32 negXQuad;

    if (x == 0.0f) {
        return kApproxExp2OfZero;
    }
    if (x > 0.0f) {
        xSq = x * x;
        xQuad = xSq * xSq;
        return (f32) (((f64) x * kF64Ln2Coef1) + kF64ExpConstTerm + ((f64) xSq * kExp2NumeratorCoef2) + ((f64) (xSq * x) * kExp2CubicCoef) + ((f64) xQuad * kExp2NumeratorCoef4) + ((f64) (xQuad * x) * kF64Exp2PolyCoef5) + ((f64) (xQuad * xSq) * kExp2NumeratorCoef6));
    }
    negX = -x;
    negXSq = negX * negX;
    negXQuad = negXSq * negXSq;
    return (f32) (kF64One / (((f64) negX * kExp2RationalCoef1) + kF64One + ((f64) negXSq * kExp2RationalCoef2) + ((f64) (negXSq * negX) * kExp2RationalCoef3) + ((f64) negXQuad * kExp2RationalCoef4) + ((f64) (negXQuad * negX) * kExp2RationalCoef5) + ((f64) (negXQuad * negXSq) * kExp2RationalCoef6)));
}
