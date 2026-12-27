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

/* Calls the hook at vtable slot 0x9C of every object in objectList, passing param. */ void callObjectListHook(void *objectList, M2C_UNK param) {
    u32 i;
    void *obj;
    void *vtable;

    i = 0;
    if (M2C_FIELD(objectList, u32 *, 0x30) != 0) {
        do {
            obj = *(s32 *)((i * 4) + M2C_FIELD(objectList, s32 *, 0x34));
            vtable = M2C_FIELD(obj, M2C_UNK **, 0x24);
            M2C_FIELD(vtable, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(obj + M2C_FIELD(vtable, s16 *, 0x98), param);
            i += 1;
        } while (i < (u32) M2C_FIELD(objectList, u32 *, 0x30));
    }
}
