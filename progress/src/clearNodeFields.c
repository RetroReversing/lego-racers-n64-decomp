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

/* Clears the node's pointer fields at 0x4C and 0x50, then the eight 8-byte entries at 0x54 (two groups of four, 32 bytes apart). */ void clearNodeFields(void *node) {
    s32 groupOffset;
    u32 entryIndex;
    u32 groupIndex;
    void *entry;

    groupIndex = 0;
    M2C_FIELD(node, s32 *, 0x4C) = 0;
    M2C_FIELD(node, s32 *, 0x50) = 0;
    entryIndex = 0;
    do {
        groupOffset = groupIndex << 5;
loop_2:
        entry = node + groupOffset;
        entryIndex += 1;
        M2C_FIELD(entry, s32 *, 0x54) = 0;
        M2C_FIELD(entry, s32 *, 0x58) = 0;
        groupOffset += 8;
        if (entryIndex < 4U) {
            goto loop_2;
        }
        groupIndex += 1;
        entryIndex = 0;
    } while (groupIndex < 2U);
}
