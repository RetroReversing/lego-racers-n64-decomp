/* Approximates atan(x) with a short odd power series for |x| <= 1, and uses atan(x) = +/-pi/2 - atan(1/x) for larger |x|. */
f32 approxArctan(f32 x) {
    f32 result, power;

    if (x >= 1.0f) result = 1.5707964f;
    else if (x <= -1.0f) result = -1.5707964f;
    else {
        f32 term3, term5, term7;
        result = x;
        power = result * (x * x);
        term3 = power * 0.33333334f;
        power *= result;
        power *= result;
        term5 = power * 0.2f;
        power *= result;
        power *= result;
        term7 = power * 0.14285715f;
        result -= term3;
        result += term5;
        return result - term7;
    }
    {
        f32 t, term3, term7;
        t = 1.0f / x;
        power = t * (t * t);
        term3 = power * 0.33333334f;
        power *= t;
        power *= t;
        term7 = power * 0.2f;
        result -= t;
        result += term3;
        return result - term7;
    }
}
