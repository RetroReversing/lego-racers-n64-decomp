#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f64 kF64TicksToSamplesDivisor;
extern f64 kF64TicksRoundBias;

/* Converts a time to a sample position using the rate at +0x44, rounded down to a multiple of 16. */
s32 _timeToSamples(void *source, s32 ticks) {
    return (s32) (f32) (((f64) ((f32) ticks * (f32) M2C_FIELD(source, s32 *, 0x44)) / kF64TicksToSamplesDivisor) + kF64TicksRoundBias) & ~0xF;
}
