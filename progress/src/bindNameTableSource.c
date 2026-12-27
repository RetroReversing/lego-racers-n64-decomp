/* identical to func_80028D50 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void pushEntryOntoOwnerList(void *, void *); /* matched callee */
M2C_UNK allocNameTableEntries(void *, s32);                 /* extern */

/* Replaces the table's source object (releasing the old one) and sets its entry count, then runs the table's refresh hook. */
void bindNameTableSource(void *table, void *source, s32 count) {
    void *temp_v0;
    void *temp_v0_2;

    if (M2C_FIELD(table, M2C_UNK **, 0xC) != NULL) {
        temp_v0 = M2C_FIELD(table, M2C_UNK **, 8);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *), 0x1C)(table + M2C_FIELD(temp_v0, s16 *, 0x18));
    }
    M2C_FIELD(table, M2C_UNK **, 0xC) = source;
    pushEntryOntoOwnerList(source, table);
    M2C_FIELD(table, s32 *, 0x18) = count;
    allocNameTableEntries(table, count);
    temp_v0_2 = M2C_FIELD(table, M2C_UNK **, 8);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x34)(table + M2C_FIELD(temp_v0_2, s16 *, 0x30));
}
