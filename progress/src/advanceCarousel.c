/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 startCarouselStep();
extern f32 D_800CC5F8;

/* If the carousel is idle, rounds its current position to the nearest of 8 slots (wrapping 8 to 0) and starts a step toward it when it differs from the index or is off-slot. */ void advanceCarousel(void *carousel) {
    f32 position;
    s32 target;
    s8 index;

    if (!(M2C_FIELD(carousel, s32 *, 0x248) & 1)) {
        position = M2C_FIELD(carousel, f32 *, 0x2C8);
        target = (s32) (position + D_800CC5F8);
        if (target == 8) {
            target = 0;
        }
        index = M2C_FIELD(carousel, s8 *, 0x298);
        if (target == index) {
            if (position != (f32) target) {
                goto block_7;
            }
            return;
        }
block_7:
        startCarouselStep(carousel, target - index, 0);
    }
}
