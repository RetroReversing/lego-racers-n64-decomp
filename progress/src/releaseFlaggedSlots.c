/* identical to func_80146960 in PAPERBOY (matched), with its names changed by decompdecomp */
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

/* Calls each flagged slot's release handler from the owner's handler table at +0xEC, passing the slot's data and the owner's first word. */ void releaseFlaggedSlots(void *obj) {
    void *table;
    void *tableB;
    void *tableC;
    void *tableD;

    if (M2C_FIELD(obj, s32 *, 0x58) != 0) {
        table = M2C_FIELD(obj, M2C_UNK **, 0xEC);
        M2C_FIELD(table, M2C_UNK (**)(void *, s32), 0x44)(obj + M2C_FIELD(table, s16 *, 0x40), M2C_FIELD(obj, s32 *, 0));
    }
    if (M2C_FIELD(obj, s32 *, 0x50) != 0) {
        tableB = M2C_FIELD(obj, M2C_UNK **, 0xEC);
        M2C_FIELD(tableB, M2C_UNK (**)(void *, s32), 0x54)(obj + M2C_FIELD(tableB, s16 *, 0x50), M2C_FIELD(obj, s32 *, 0));
    }
    if (M2C_FIELD(obj, s32 *, 0x48) != 0) {
        tableC = M2C_FIELD(obj, M2C_UNK **, 0xEC);
        M2C_FIELD(tableC, M2C_UNK (**)(void *, s32), 0x4C)(obj + M2C_FIELD(tableC, s16 *, 0x48), M2C_FIELD(obj, s32 *, 0));
    }
    if (M2C_FIELD(obj, s32 *, 0x68) != 0) {
        tableD = M2C_FIELD(obj, M2C_UNK **, 0xEC);
        M2C_FIELD(tableD, M2C_UNK (**)(void *, s32), 0x5C)(obj + M2C_FIELD(tableD, s16 *, 0x58), M2C_FIELD(obj, s32 *, 0));
    }
}
