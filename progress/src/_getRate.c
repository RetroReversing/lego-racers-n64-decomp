extern double D_800015E0,gRateScale2Pow30,D_800015F0,D_800015F8,D_80001600,D_80001608,D_80001610,D_80001618,D_80001620,D_80001628;
extern double D_800015A0[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_800015F0; absvalue *= D_800015F8) ++*(eptr); for (; absvalue < D_80001600; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `frames` frames into a per-frame rate: the ratio
 * end/start is raised to 1/frames with a table-based log/exp approximation. The fractional
 * part of the result is written to *fracOut. With no frames, the rate is either the
 * maximum (start <= end) or zero. */
s32 _getRate(double startVal, double endVal, s32 frames, u16 *fracOut) {
    double table[8], mantissa, base, result, stepRate;
    s32 frexpExp;
    s32 powerCount;
    s16 wholeRate;

    stepRate = D_800015E0 / (double)frames;
    if (!frames) {
        if (startVal <= endVal) {
            *fracOut = -1;
            return 32767;
        }
        *fracOut = 0;
        return 0;
    }
    if (endVal < D_800015E0) endVal = D_800015E0;
    if (startVal <= 0.0) startVal = D_800015E0;
    __builtin_memcpy(table, D_800015A0, 64);
    powerCount = (s32)(stepRate * gRateScale2Pow30);
    mantissa = FREXP(endVal / startVal, &frexpExp);
    base = (table[(s32)(mantissa * D_80001608) - 8] + (double)frexpExp) * D_80001610 / D_80001618;
    result = D_80001620;
    base += result;
    while (powerCount) {
        if (powerCount & 1) result *= base;
        powerCount >>= 1;
        base *= base;
    }
    result *= result;
    result *= result;
    result *= result;
    wholeRate = (s16)(s32)result;
    *fracOut = (s16)(s32)((result - (double)(float)wholeRate) * D_80001628);
    return wholeRate;
}
