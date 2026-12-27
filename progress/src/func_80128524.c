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

void func_80128524(void *arg0) {
    u32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
    M2C_FIELD(var_a0, s32 *, 0) = 0;
    M2C_FIELD(var_a0, s32 *, 4) = 0;
    M2C_FIELD(var_a0, s32 *, 0x28) = 0;
    M2C_FIELD(var_a0, s32 *, 0x30) = 0;
    M2C_FIELD(var_a0, s32 *, 0x34) = 0;
    M2C_FIELD(var_a0, s32 *, 0x2C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x38) = 0;
    M2C_FIELD(var_a0, s32 *, 0x74) = 0;
    M2C_FIELD(var_a0, s32 *, 0x68) = 0;
    M2C_FIELD(var_a0, s32 *, 0x6C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x3C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x40) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1958) = 0;
    M2C_FIELD(var_a0, s32 *, 0x195C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1960) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1964) = 0;
    M2C_FIELD(var_a0, s32 *, 0x78) = 0;
    M2C_FIELD(var_a0, s32 *, 0x7C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x80) = 0;
    M2C_FIELD(var_a0, s32 *, 0x84) = 0;
    M2C_FIELD(var_a0, s32 *, 0x88) = 0;
    M2C_FIELD(var_a0, s32 *, 0x8C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x90) = 0;
    M2C_FIELD(var_a0, s32 *, 0x94) = 0;
    M2C_FIELD(var_a0, s32 *, 0x98) = 0;
    M2C_FIELD(var_a0, s32 *, 0x9C) = 0;
    M2C_FIELD(var_a0, s32 *, 0xA0) = 0;
    M2C_FIELD(var_a0, s32 *, 0x199C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x19A0) = 0;
    M2C_FIELD(var_a0, s32 *, 0x64) = 0;
    M2C_FIELD(var_a0, s32 *, 0x70) = 0;
    M2C_FIELD(var_a0, s32 *, 0x48) = 0;
    M2C_FIELD(var_a0, s32 *, 0x60) = 0;
    M2C_FIELD(var_a0, s8 *, 0x1884) = 0;
    M2C_FIELD(var_a0, s8 *, 0x1885) = 0;
    M2C_FIELD(var_a0, s8 *, 0x1886) = 0;
    M2C_FIELD(var_a0, s8 *, 0x1887) = 0;
    M2C_FIELD(var_a0, s8 *, 0x1888) = 0;
    M2C_FIELD(var_a0, s8 *, 0x1889) = 0;
    M2C_FIELD(var_a0, s8 *, 0x188A) = 0;
    M2C_FIELD(var_a0, s8 *, 0x188B) = 0;
    M2C_FIELD(var_a0, s8 *, 0x188C) = 0;
    M2C_FIELD(var_a0, s8 *, 0x188D) = 0;
    M2C_FIELD(var_a0, s8 *, 0x188E) = 0;
    M2C_FIELD(var_a0, s8 *, 0x194C) = 0;
    M2C_FIELD(var_a0, s8 *, 0x194D) = 0;
    M2C_FIELD(var_a0, s32 *, 0x193C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1940) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1944) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1948) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1998) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1950) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1954) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1890) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1894) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1898) = 0;
    M2C_FIELD(var_a0, s32 *, 0x189C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x18A0) = 0;
    M2C_FIELD(var_a0, s32 *, 0x18A4) = 0;
    M2C_FIELD(var_a0, s32 *, 0x18A8) = 0;
    M2C_FIELD(var_a0, s32 *, 0x18AC) = 0;
    M2C_FIELD(var_a0, s32 *, 0x18B0) = 0;
    M2C_FIELD(var_a0, s32 *, 0x18B4) = 0;
    M2C_FIELD(var_a0, s32 *, 0x18B8) = 0;
    M2C_FIELD(var_a0, s32 *, 0x4C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x50) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1878) = 0;
    M2C_FIELD(var_a0, s32 *, 0x187C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x54) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1968) = 0;
    M2C_FIELD(var_a0, s32 *, 0x196C) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1970) = 0;
    M2C_FIELD(var_a0, s32 *, 0x1974) = 0;
    do {
        M2C_FIELD(var_a0, s32 *, 0x1978) = 0;
        var_v1 += 1;
        var_a0 += 4;
    } while (var_v1 < 8U);
}
