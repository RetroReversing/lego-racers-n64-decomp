/* identical to func_80024C1C in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK copyFixedString(s8 *, void *, M2C_UNK, u32);  /* extern */

/* Copies the name of the table entry whose key field equals key into outName, or writes an empty string if none matches. */ void findNameByValue(void *table, s32 key, s8 *outName) {
    u32 byteOffset;
    u32 index;
    void *entry;

    index = 0;
    if (M2C_FIELD(table, u32 *, 4) != 0) {
        byteOffset = 0;
loop_2:
        entry = byteOffset + M2C_FIELD(table, s32 *, 0);
        index += 1;
        if (M2C_FIELD(entry, s32 *, 8) == key) {
            copyFixedString(outName, entry, 8, byteOffset);
            return;
        }
        byteOffset += 0xC;
        if (index >= (u32) M2C_FIELD(table, u32 *, 4)) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    *outName = 0;
}
