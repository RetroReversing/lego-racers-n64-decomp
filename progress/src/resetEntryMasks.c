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
void *memset();

/* Sets the entry's flag byte and its word at 0x74, and fills the 0x18-byte mask block at 0x52 with ones. The first argument is unused. */
void resetEntryMasks(s32 unused, void *entry) {
    M2C_FIELD(entry, s8 *, 0x38) = 1;
    M2C_FIELD(entry, s32 *, 0x74) = 1;
    memset((u8 *)entry + 0x52, 0xFF, 0x18U);
}
