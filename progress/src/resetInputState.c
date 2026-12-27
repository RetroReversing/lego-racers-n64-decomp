/* identical to func_80047E6C in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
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

void * memset(void *, int, unsigned); /* matched callee */
M2C_UNK clearInputBase(void *);                      /* extern */

/* Clears the input state's two buffers and flag words, sets the ready flag at 0x58, then clears the input base. */ void resetInputState(void *input) {
    memset(input + 0x5C, 0, 0x10U);
    memset(input + 0x4238, 0, 0x30U);
    M2C_FIELD(input, s32 *, 0x80) = 0;
    M2C_FIELD(input, s32 *, 0x54) = 0;
    M2C_FIELD(input, s32 *, 0x58) = 1;
    M2C_FIELD(input, s32 *, 0x7C) = 0;
    clearInputBase(input);
}
