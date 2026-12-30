extern double kF64OneStepNumerator,gRateScale2Pow30,kF64OneFrexpHigh,kF64FrexpHalfScale,kF64HalfFrexpLow,kF64MantissaToIndex,kF64Ln2,kF64Pow30Divisor,kF64OneResultBias,kF64FracToU16Scale;
extern double gRateTableInit[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= kF64OneFrexpHigh; absvalue *= kF64FrexpHalfScale) ++*(eptr); for (; absvalue < kF64HalfFrexpLow; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `frames` frames into a per-frame rate: the ratio
 * end/start is raised to 1/frames with a table-based log/exp approximation. The fractional
 * part of the result is written to *fracOut. With no frames, the rate is either the
 * maximum (start <= end) or zero. */
s32 _getRate(double startVal, double endVal, s32 frames, u16 *fracOut) {
    double table[8], mantissa, base, result, stepRate;
    s32 frexpExp;
    s32 powerCount;
    s16 wholeRate;

    stepRate = kF64OneStepNumerator / (double)frames;
    if (!frames) {
        if (startVal <= endVal) {
            *fracOut = -1;
            return 32767;
        }
        *fracOut = 0;
        return 0;
    }
    if (endVal < kF64OneStepNumerator) endVal = kF64OneStepNumerator;
    if (startVal <= 0.0) startVal = kF64OneStepNumerator;
    __builtin_memcpy(table, gRateTableInit, 64);
    powerCount = (s32)(stepRate * gRateScale2Pow30);
    mantissa = FREXP(endVal / startVal, &frexpExp);
    base = (table[(s32)(mantissa * kF64MantissaToIndex) - 8] + (double)frexpExp) * kF64Ln2 / kF64Pow30Divisor;
    result = kF64OneResultBias;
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
    *fracOut = (s16)(s32)((result - (double)(float)wholeRate) * kF64FracToU16Scale);
    return wholeRate;
}
