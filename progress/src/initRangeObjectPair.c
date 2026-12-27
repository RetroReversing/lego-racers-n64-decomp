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

M2C_UNK initRangeObject(void *);                      /* extern */
M2C_UNK resetEntryState(void *);  /* extern */
M2C_UNK resetRangeSlot();        /* extern */
extern M2C_UNK D_800CA860;

/* Sets the object's vtable, runs its base init, initialises two range objects inside it, then runs its final init. Returns the object. */ void *initRangeObjectPair(void *obj) {
    s32 remaining;
    void *range;

    M2C_FIELD(obj, M2C_UNK **, 0x348) = &D_800CA860;
    resetRangeSlot();
    range = obj + 0x134;
    remaining = 2;
    do {
        initRangeObject(range + 4);
        remaining -= 1;
        range += 0x9C;
    } while (remaining != -1);
    resetEntryState(obj);
    return obj;
}
