/* adapted from similar verified C in initDerivedEntryObject (matched), with its names changed by decompdecomp */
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

M2C_UNK initPlacedObjectBase();                            /* extern */
extern M2C_UNK D_800CAA50;

/* Initialises one placed-object entry: base init, entry vtable at 0x1C, and clears the fields at 0x20, 0x24 and 0x28. */ s32 initPlacedObjectEntry(void *entry) {
    initPlacedObjectBase();
    M2C_FIELD(entry, M2C_UNK **, 0x1C) = &D_800CAA50;
    M2C_FIELD(entry, s32 *, 32) = 0;
    M2C_FIELD(entry, s32 *, 36) = 0;
    M2C_FIELD(entry, s32 *, 0x28) = 0;
    return (s32) entry;
}
