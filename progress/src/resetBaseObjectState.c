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

void * memset(void *, int, unsigned);
/* Zeroes the base object's state fields and its embedded buffers; called from initBaseObject. */
void resetBaseObjectState(void *self) {
    M2C_FIELD(self, s32 *, 0x30) = 0;
    M2C_FIELD(self, s32 *, 0x34) = 0;
    M2C_FIELD(self, s8 *, 0x44) = 0;
    M2C_FIELD(self, s8 *, 0x84) = 0;
    M2C_FIELD(self, s32 *, 0x1A4) = 0;
    memset(self + 0x1EC, 0, 5U);
    M2C_FIELD(self, s32 *, 0x1F4) = 0;
    M2C_FIELD(self, s32 *, 0x1F8) = 0;
    M2C_FIELD(self, s32 *, 0x1FC) = 0;
    M2C_FIELD(self, s32 *, 0x200) = 0;
    M2C_FIELD(self, s32 *, 0x204) = 0;
    M2C_FIELD(self, s32 *, 0x208) = 0;
    memset(self + 0x20C, 0, 0x400U);
    memset(self + 0x60C, 0, 0x40U);
    M2C_FIELD(self, s32 *, 0x64C) = 0;
}
