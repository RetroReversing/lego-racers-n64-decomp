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

M2C_UNK loadModelFile(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 computeCommandListSize(void *, M2C_UNK, s32);            /* extern */

/* Loads a model file into this model object, first running the old model's teardown hook if it has one, then refreshes the command list size. */
void loadModelObject(void *model, M2C_UNK device, M2C_UNK path, M2C_UNK parser) {
    void *vtbl;
    void *vtbl2;

    if (M2C_FIELD(model, s32 *, 0x20) != 0) {
        vtbl = M2C_FIELD(model, M2C_UNK **, 0x3C);
        M2C_FIELD(vtbl, M2C_UNK (**)(void *), 0x54)(model + M2C_FIELD(vtbl, s16 *, 0x50));
    }
    loadModelFile(model, device, path, parser);
    if (M2C_FIELD(model, s32 *, 0x40) != 0) {
        vtbl2 = M2C_FIELD(model, M2C_UNK **, 0x3C);
        M2C_FIELD(vtbl2, M2C_UNK (**)(void *, void *, void *, s32), 0x7C)(model + M2C_FIELD(vtbl2, s16 *, 0x78), model + 0x24, model + 0x30, M2C_FIELD(model, s32 *, 0x34));
    }
    M2C_FIELD(model, s32 *, 0x44) = computeCommandListSize(model, 0, M2C_FIELD(model, s32 *, 0x1C));
}
