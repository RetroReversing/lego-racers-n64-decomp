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

void *getSlotObject(void *, s32);     /* extern */

/* For each slot object below obj->0x60, calls its update method with obj's value at +0x20, a flag of 2, and values derived from the scale at obj->0xC4->0x30. */ void updateSlotObjects(void *obj) {
    s32 scale;
    s32 twiceScale;
    s32 i;
    void *item;
    void *itemVtbl;

    scale = M2C_FIELD(M2C_FIELD(obj, M2C_UNK **, 0xC4), s32 *, 0x30);
    i = 0;
    if (M2C_FIELD(obj, s32 *, 0x60) > 0) {
        twiceScale = scale * 2;
        do {
            item = getSlotObject(obj, i);
            itemVtbl = M2C_FIELD(item, M2C_UNK **, 0x3C);
            M2C_FIELD(itemVtbl, M2C_UNK (**)(void *, s32, M2C_UNK, s32, s32, s32, s32), 0x4C)(item + M2C_FIELD(itemVtbl, s16 *, 0x48), M2C_FIELD(obj, s32 *, 0x20), 2, twiceScale + scale, scale, 0x64, 5);
            i += 1;
        } while (i < M2C_FIELD(obj, s32 *, 0x60));
    }
}
