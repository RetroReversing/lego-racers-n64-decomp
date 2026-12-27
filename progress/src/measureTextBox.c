/* identical to func_80133418 in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK measureString(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK measureTextWidth(s32, void *, M2C_UNK, M2C_UNK); /* extern */

/* Measures the box's text with its font: a C string stored at 0x64 if set, otherwise the text buffer embedded at 0x58. */ void measureTextBox(void *box, M2C_UNK width, M2C_UNK height) {
    s32 text;

    text = M2C_FIELD(box, s32 *, 0x64);
    if (text != 0) {
        measureString(M2C_FIELD(box, s32 *, 0x68), text, width, height);
        return;
    }
    measureTextWidth(M2C_FIELD(box, s32 *, 0x68), box + 0x58, width, height);
}
