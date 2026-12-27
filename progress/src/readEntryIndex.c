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

s32 readInt(void *);
M2C_UNK allocNameTableEntries(void *, s32);

/* Reads this table's entry count from its stream, stores it in the table and allocates that
   many entries. The stream first gets command 0x13 unless its status query returns 0x27. */
s32 readEntryIndex(void *table) {
    void *stream;
    void *streamVtbl;
    s32 count;

    stream = M2C_FIELD(table, M2C_UNK **, 0x10);
    streamVtbl = M2C_FIELD(stream, M2C_UNK **, 0x28);
    if (M2C_FIELD(streamVtbl, s32 (**)(void *), 0xA4)(stream + M2C_FIELD(streamVtbl, s16 *, 0xA0)) != 0x27) {
        stream = M2C_FIELD(table, M2C_UNK **, 0x10);
        streamVtbl = M2C_FIELD(stream, M2C_UNK **, 0x28);
        M2C_FIELD(streamVtbl, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(stream + M2C_FIELD(streamVtbl, s16 *, 0x98), 0x13);
    }
    count = readInt(M2C_FIELD(table, M2C_UNK **, 0x10));
    M2C_FIELD(table, s32 *, 0x1C) = count;
    allocNameTableEntries(table, count);
    return M2C_FIELD(table, s32 *, 0x1C);
}
