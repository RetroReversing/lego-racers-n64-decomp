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

void *loadEntryCount(void *, s32);     /* extern */
void *lookupNameTableValue(void *, s32);     /* extern */

/* Widens the panel's two column-width fields to the widest entry in each of its two item lists. */ void computePanelColumnWidths(void *panel) {
    s32 w;
    s32 w2;
    s32 i;
    s32 j;

    i = 0;
loop_1:
    if (i < M2C_FIELD(M2C_FIELD(panel, M2C_UNK **, 0x20), s32 *, 0x50)) {
        w = M2C_FIELD(lookupNameTableValue(panel, i), s32 *, 4);
        if (M2C_FIELD(panel, s32 *, 0x50) < w) {
            M2C_FIELD(panel, s32 *, 0x50) = w;
        }
        i += 1;
        goto loop_1;
    }
    j = 0;
loop_6:
    if (j < M2C_FIELD(M2C_FIELD(panel, M2C_UNK **, 0x34), s32 *, 4)) {
        w2 = M2C_FIELD(loadEntryCount(panel, j), s32 *, 4);
        if (M2C_FIELD(panel, s32 *, 0x54) < w2) {
            M2C_FIELD(panel, s32 *, 0x54) = w2;
        }
        j += 1;
        goto loop_6;
    }
}
