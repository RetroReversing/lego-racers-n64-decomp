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

/* Copies the four bytes at +0xC..+0xF of 16-byte table entry `index` (table at obj+0xC) into out[0..3]. */
void copyTableEntryQuad(void *obj, s32 index, void *out) {
    s32 offset;

    offset = index * 0x10;
    M2C_FIELD(out, u8 *, 0) = (u8) M2C_FIELD((offset + M2C_FIELD(obj, s32 *, 0xC)), u8 *, 0xC);
    M2C_FIELD(out, u8 *, 1) = (u8) M2C_FIELD((offset + M2C_FIELD(obj, s32 *, 0xC)), u8 *, 0xD);
    M2C_FIELD(out, u8 *, 2) = (u8) M2C_FIELD((offset + M2C_FIELD(obj, s32 *, 0xC)), u8 *, 0xE);
    M2C_FIELD(out, u8 *, 3) = (u8) M2C_FIELD((offset + M2C_FIELD(obj, s32 *, 0xC)), u8 *, 0xF);
}
