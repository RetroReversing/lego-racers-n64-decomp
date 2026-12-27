/* identical to func_80134338 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void freeEntry(void *); /* matched callee */
/* Walks a table of 0x18-byte entries (count at +4, entries at +0) and frees each entry whose flag bit 1 at +0x14 is set. */ void freeFlaggedEntries(void *table) {
    s32 entryOffset;
    u32 entryIndex;
    void *entry;

    entryIndex = 0;
    entryOffset = 0;
loop_1:
    if (entryIndex < (u32) M2C_FIELD(table, u32 *, 4)) {
        entry = entryOffset + M2C_FIELD(table, s32 *, 0);
        entryOffset += 0x18;
        if (M2C_FIELD(entry, u8 *, 0x14) & 1) {
            freeEntry(entry);
        }
        entryIndex += 1;
        goto loop_1;
    }
}
