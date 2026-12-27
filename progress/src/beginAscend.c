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

/* Starts the ascend phase of an animated part: sets its timer to 2500 minus the time carried over from the previous phase, and switches the phase flags to ascend (bit 2). */ void beginAscend(void *anim, s32 carryOver) {
    M2C_FIELD(anim, s32 *, 0x264) = (s32) (0x9C4 - carryOver);
    M2C_FIELD(anim, u8 *, 0x278) = (u8) ((M2C_FIELD(anim, u8 *, 0x278) | 4) & 0xFC);
}
