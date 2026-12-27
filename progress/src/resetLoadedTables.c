/* identical to func_801421F4 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void * memset(void *, int, unsigned); /* matched callee */
/* Clears the loaded-table state to zero and sets two default counters to 30. */ void resetLoadedTables(void *tables) {
    M2C_FIELD(tables, s32 *, 0) = 0;
    M2C_FIELD(tables, s32 *, 4) = 0;
    M2C_FIELD(tables, s32 *, 8) = 0;
    M2C_FIELD(tables, s32 *, 0xC) = 0;
    M2C_FIELD(tables, s32 *, 0x10) = 0;
    M2C_FIELD(tables, s32 *, 0x14) = 0;
    M2C_FIELD(tables, s32 *, 0x18) = 0;
    M2C_FIELD(tables, s32 *, 0x1C) = 0;
    M2C_FIELD(tables, s32 *, 0x20) = 0;
    M2C_FIELD(tables, s32 *, 0x24) = 0;
    M2C_FIELD(tables, s32 *, 0x28) = 0;
    M2C_FIELD(tables, s32 *, 0x2C) = 0;
    M2C_FIELD(tables, s32 *, 0x30) = 0;
    M2C_FIELD(tables, s32 *, 0x34) = 0;
    M2C_FIELD(tables, s32 *, 0x38) = 0;
    M2C_FIELD(tables, s32 *, 0x3C) = 0;
    M2C_FIELD(tables, s32 *, 0x40) = 0;
    M2C_FIELD(tables, s32 *, 0x44) = 0;
    M2C_FIELD(tables, s32 *, 0x4C) = 0;
    M2C_FIELD(tables, s32 *, 0x48) = 0;
    M2C_FIELD(tables, s32 *, 0x50) = 0;
    M2C_FIELD(tables, s32 *, 0x54) = 0x1E;
    M2C_FIELD(tables, s32 *, 0x58) = 0x1E;
    M2C_FIELD(tables, s32 *, 0x94) = 0;
    M2C_FIELD(tables, s32 *, 0x5C) = 0;
    memset(tables + 0x60, 0, 0x20U);
    M2C_FIELD(tables, s32 *, 0x80) = 0;
    M2C_FIELD(tables, s32 *, 0x84) = 0;
    memset(tables + 0x88, 0, 0xCU);
    M2C_FIELD(tables, s32 *, 0xA4) = 0;
    M2C_FIELD(tables, s32 *, 0x9C) = 0;
    M2C_FIELD(tables, s32 *, 0x98) = 0;
    M2C_FIELD(tables, s32 *, 0xA0) = 0;
}
