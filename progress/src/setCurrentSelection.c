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

/* Sets the current selection at +0x35C. Choosing the built-in entry at +0x47C also sets the state word at +0x360 to 8 and +0x364 to 1. */
void setCurrentSelection(void *self, s32 selection) {
    if (selection == ((s32)self + 0x47C)) {
        M2C_FIELD(self, s16 *, 0x360) = 8;
        M2C_FIELD(self, s32 *, 0x364) = 1;
    }
    M2C_FIELD(self, s32 *, 0x35C) = selection;
}
