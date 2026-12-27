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
M2C_UNK setNameSpan(void *, void *, M2C_UNK);     /* extern */
M2C_UNK clearObjectStateFields(void *);        /* extern */

/* Zeroes a screen's three counters and two name buffers, then sets up both name spans and clears the state fields. */ void resetScreenNameBuffers(void *screen) {
    void *nameBufB;
    void *nameBufA;

    nameBufA = screen + 0x2E14;
    M2C_FIELD(screen, s32 *, 0x2E08) = 0;
    M2C_FIELD(screen, s32 *, 0x2E0C) = 0;
    M2C_FIELD(screen, s32 *, 0x2E10) = 0;
    memset(nameBufA, 0, 0x1EU);
    nameBufB = screen + 0x2E32;
    memset(nameBufB, 0, 0x14U);
    setNameSpan(screen + 0x2E48, nameBufA, 0xE);
    setNameSpan(screen + 0x2E54, nameBufB, 9);
    clearObjectStateFields(screen);
}
