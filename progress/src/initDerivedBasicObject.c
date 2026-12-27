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

M2C_UNK initBasicObject();                            /* extern */
extern M2C_UNK D_8003E820;

/* Initializes a derived object: runs initBasicObject, installs the derived vtable at 0x8, and clears the fields at 0x0C, 0x10 and 0x14. */
s32 initDerivedBasicObject(void *obj) {
    initBasicObject();
    M2C_FIELD(obj, M2C_UNK **, 0x8) = &D_8003E820;
    M2C_FIELD(obj, s32 *, 16) = 0;
    M2C_FIELD(obj, s32 *, 20) = 0;
    M2C_FIELD(obj, s32 *, 0xC) = 0;
    return (s32) obj;
}
