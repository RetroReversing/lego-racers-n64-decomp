typedef long double ldouble;
/* Splits a long double into a binary exponent (stored in *exponent) and a mantissa rescaled into [1, 2). Returns 1 for infinity, 2 for NaN, 0 for zero, and -1 for a finite value. */
short _Ldunscale(short *exponent, ldouble *value) {
    unsigned short *words = (unsigned short *)value;
    short xchar = (words[0] & (0x7fff & ~((1 << 4) - 1))) >> 4;
    if (xchar == ((1 << (15 - 4)) - 1)) {
        *exponent = 0;
        return (words[0] & ((1 << 4) - 1)) || words[1] || words[2] || words[3] ? 2 : 1;
    } else if (xchar > 0) {
        words[0] = (words[0] & ~(0x7fff & ~((1 << 4) - 1))) | 0x3FF0;
        *exponent = xchar - 0x3FE;
        return -1;
    } else if (xchar < 0) {
        return 2;
    } else {
        *exponent = 0;
        return 0;
    }
}
