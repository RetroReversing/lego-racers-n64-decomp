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

void resetEntryHandles(void *); /* matched callee */
/* Copies a source record into dst, sets the flag bits from the source's nonzero fields, and links dst to its owner. */ void initRecordFromSource(void *dst, void *src) {
    s32 word;
    u32 i;
    void *owner;
    void *srcWord;
    void *dstWord;

    if (M2C_FIELD(dst, s32 *, 0x14) != 0) {
        resetEntryHandles(dst);
    }
    i = 0;
    srcWord = src;
    dstWord = dst;
    M2C_FIELD(dst, s32 *, 0x10) = (s32) M2C_FIELD(src, s32 *, 0);
    do {
        word = M2C_FIELD(srcWord, s32 *, 4);
        srcWord += 4;
        i += 1;
        M2C_FIELD(dstWord, s32 *, 4) = word;
        dstWord += 4;
    } while (i < 3U);
    M2C_FIELD(dst, s32 *, 0) = (s32) M2C_FIELD(src, s32 *, 0x10);
    M2C_FIELD(dst, M2C_UNK **, 0x20) = (void *) M2C_FIELD(src, M2C_UNK **, 0x14);
    M2C_FIELD(dst, s32 *, 0x24) = (s32) M2C_FIELD(src, s32 *, 0x18);
    M2C_FIELD(dst, s32 *, 0x28) = (s32) M2C_FIELD(src, s32 *, 0x1C);
    M2C_FIELD(dst, s32 *, 0x2C) = (s32) M2C_FIELD(src, s32 *, 0x20);
    M2C_FIELD(dst, s32 *, 0x30) = (s32) M2C_FIELD(src, s32 *, 0x24);
    if (M2C_FIELD(src, s32 *, 0x28) != 0) {
        M2C_FIELD(dst, u8 *, 0x18) = (u8) (M2C_FIELD(dst, u8 *, 0x18) | 1);
    }
    if (M2C_FIELD(src, s32 *, 0x2C) != 0) {
        M2C_FIELD(dst, u8 *, 0x18) = (u8) (M2C_FIELD(dst, u8 *, 0x18) | 2);
    }
    if (M2C_FIELD(src, s32 *, 0x30) != 0) {
        M2C_FIELD(dst, u8 *, 0x18) = (u8) (M2C_FIELD(dst, u8 *, 0x18) | 4);
    }
    if (M2C_FIELD(src, s32 *, 0x34) != 0) {
        M2C_FIELD(dst, u8 *, 0x18) = (u8) (M2C_FIELD(dst, u8 *, 0x18) | 8);
    }
    if (M2C_FIELD(src, s32 *, 0x38) != 0) {
        M2C_FIELD(dst, u8 *, 0x18) = (u8) (M2C_FIELD(dst, u8 *, 0x18) | 0x10);
    }
    owner = M2C_FIELD(dst, M2C_UNK **, 0x20);
    M2C_FIELD(owner, s32 *, 0x5C) = (s32) (M2C_FIELD(owner, s32 *, 0x5C) | 0x200000);
    M2C_FIELD(dst, s32 *, 0x14) = 1;
}
