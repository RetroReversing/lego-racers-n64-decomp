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

void * acquireFreeEntry(void *, s32, s32, s32, s32); /* matched callee */
s32 hasFlaggedEntry(void *); /* matched callee */
M2C_UNK func_80115F00(s32, s32);                    /* extern */

void func_80107F60(void *arg0) {
    s32 temp_a0;
    void *temp_s1;

    temp_s1 = arg0 + 0x27D0;
    if (((u32) M2C_FIELD(arg0, u32 *, 0x3304) >= 0xFA1U) && (hasFlaggedEntry(temp_s1) == 0)) {
        acquireFreeEntry(temp_s1, 0x3E8, 0, 0, 0);
    }
    if (((u32) M2C_FIELD(arg0, u32 *, 0x3304) >= 0x1388U) || (temp_a0 = M2C_FIELD(arg0, s32 *, 0x18), (temp_a0 == 0))) {
        M2C_FIELD(arg0, u32 *, 0x3304) = 0U;
        M2C_FIELD(arg0, s32 *, 0x330C) = 0;
        return;
    }
    func_80115F00(temp_a0, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), s32 *, 0x90));
}
