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

/* Sends message 3 to the sub-object at obj's vtable at +0x12C, using the offset and slot in that table. reserved is unused. */
void forwardMessageToSubobjectB(s32 reserved, void *obj) {
    void *vt;

    if (obj != NULL) {
        vt = M2C_FIELD(obj, void **, 0x12C);
        M2C_FIELD(vt, void (**)(void *, s32), 0x1C)((s8 *)obj + M2C_FIELD(vt, s16 *, 0x18), 3);
    }
}
