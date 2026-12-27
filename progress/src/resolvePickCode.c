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

void toRectLocalPoint(void *, s32 *, s32 *); /* matched callee */
s32 hitTestRectPair(void *, s32, s32, s32); /* extern */
s32 pointInBounds(void *, s32, s32);  /* extern */

/* Keeps a 0x2xxxxxxx pick code when the point lies in the panel's main rect; otherwise asks hitTestRectPair which panel region was hit. */ s32 resolvePickCode(void *panel, s32 code, s32 x, s32 y) {
    s32 localX;
    s32 localY;
    s32 inRect;
    void *rect;

    if ((code & 0xF0000000) == 0x20000000) {
        rect = panel + 0x5EC;
        localX = x;
        localY = y;
        toRectLocalPoint(rect, &localX, &localY);
        inRect = 0;
        if (!(M2C_FIELD(panel, u8 *, 0x12C) & 4)) {
            inRect = pointInBounds(rect, localX, localY) != 0;
        }
        if (inRect == 0) {
            return hitTestRectPair(panel, code, x, y);
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return code;
    }
    return code;
}
