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

void freeMemBlock(void *);
M2C_UNK resetViewState(void *);                      /* extern */
M2C_UNK resetEntryPoolState(void *);                      /* extern */

/* Releases the pool: frees its memory block, resets its view state, has the owner object release its slot, then resets the pool state. */ void releaseEntryPool(void *pool) {
    s32 count;
    void **object;
    void *vtable;

    if (M2C_FIELD(pool, s32 *, 0xAC) != 0) {
        freeMemBlock(M2C_FIELD(pool, void **, 0xAC));
        M2C_FIELD(pool, s32 *, 0xAC) = 0;
    }
    resetViewState(pool + 0x10);
    object = M2C_FIELD(pool, void ***, 0);
    if (object != NULL) {
        count = M2C_FIELD(pool, s32 *, 4);
        if (count != 0) {
            vtable = *object;
            M2C_FIELD(vtable, M2C_UNK (**)(void *, s32), 0x9C)((s8 *)object + M2C_FIELD(vtable, s16 *, 0x98), count);
            M2C_FIELD(pool, s32 *, 4) = 0;
        }
        M2C_FIELD(pool, void ***, 0) = NULL;
    }
    resetEntryPoolState(pool);
}
