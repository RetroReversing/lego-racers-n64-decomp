/* identical to func_8004AAF0 in PAPERBOY (matched), with its names changed by decompdecomp */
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

/* Initialises a command entry: writes its first word from the type and offset, then zeroes the three words after it. */ void initCommandEntry(void *entry) {
    s32 *words;
    s32 *cursor;
    s32 *wordPtr;

    words = M2C_FIELD(entry, s32 **, 0);
    M2C_FIELD(entry, s32 *, 8) = 0;
    M2C_FIELD(entry, s32 **, 0x14) = words;
    *words = (*words & 0xFE000000) | (M2C_FIELD(entry, s32 *, 4) & 0x01FFFFFF);
    wordPtr = M2C_FIELD(entry, s32 **, 0x14);
    M2C_FIELD(wordPtr, s32 *, 0) &= 0xFDFFFFFF;
    cursor = M2C_FIELD(entry, s32 **, 0x14);
    M2C_FIELD(cursor, s32 *, 0) = (M2C_FIELD(cursor, s32 *, 0) & 0x03FFFFFF) | (M2C_FIELD(entry, s32 *, 0x10) << 0x1A);
    M2C_FIELD(M2C_FIELD(entry, s32 **, 0x14), s32 *, 4) = 0;
    M2C_FIELD(M2C_FIELD(entry, s32 **, 0x14), s32 *, 8) = 0;
    M2C_FIELD(M2C_FIELD(entry, s32 **, 0x14), s32 *, 0xC) = 0;
}
