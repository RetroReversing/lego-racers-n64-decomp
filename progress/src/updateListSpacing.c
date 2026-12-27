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

/* Computes the first and last item positions and the spacing between items from the list's bounds and item count. */ void updateListSpacing(void *list) {
    f32 spacing;
    s32 endPos;
    s32 itemCount;
    void *bounds;

    bounds = list + 0x61C;
    M2C_FIELD(list, s32 *, 0x6C4) = (s32) (M2C_FIELD(list, s32 *, 0x1E4) + ((s32) (M2C_FIELD(bounds, s32 *, 8) - M2C_FIELD(list, s32 *, 0x61C)) >> 1));
    endPos = M2C_FIELD(list, s32 *, 0x3F8) - ((s32) (M2C_FIELD(bounds, s32 *, 8) - M2C_FIELD(list, s32 *, 0x61C)) >> 1);
    M2C_FIELD(list, s32 *, 0x6C8) = endPos;
    itemCount = M2C_FIELD(list, s32 *, 0x6BC);
    spacing = (f32) (endPos - M2C_FIELD(list, s32 *, 0x6C4));
    M2C_FIELD(list, f32 *, 0x6CC) = spacing;
    if (itemCount >= 3) {
        M2C_FIELD(list, f32 *, 0x6CC) = (f32) (spacing / (f32) (itemCount - 1));
    }
}
