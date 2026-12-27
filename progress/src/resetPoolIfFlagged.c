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

M2C_UNK buildFreeList();                            /* extern */

/* If the pool's flags at 0xB8 request a reset (bit 2), rebuilds its free list, clears the state fields at 0xD0-0xE4, and clears flag bits 1-4. */
void resetPoolIfFlagged(void *pool) {
    if (M2C_FIELD(pool, s32 *, 0xB8) & 2) {
        buildFreeList();
        M2C_FIELD(pool, s32 *, 0xD0) = 0;
        M2C_FIELD(pool, s32 *, 0xD4) = 0;
        M2C_FIELD(pool, s32 *, 0xD8) = 0;
        M2C_FIELD(pool, s32 *, 0xDC) = 0;
        M2C_FIELD(pool, s32 *, 0xE0) = 0;
        M2C_FIELD(pool, s32 *, 0xE4) = 0;
        M2C_FIELD(pool, s32 *, 0xB8) = (s32) (M2C_FIELD(pool, s32 *, 0xB8) & ~0x1E);
    }
}
