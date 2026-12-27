/* identical to func_800E779C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D868 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025B90 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0EA8 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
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

/* Clears obj+0xD2, stores the next source byte at obj+0xD3, and returns the source pointer advanced past it. */ void *readObjectByteFromStream(void *obj, const u8 *src) {
    M2C_FIELD(obj, s8 *, 0xD2) = 0;
    M2C_FIELD(obj, u8 *, 0xD3) = (u8) *src;
    return src + 1;
}
