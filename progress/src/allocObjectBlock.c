/* identical to func_8003909C in PAPERBOY (matched), with its names changed by decompdecomp */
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

s32 initDerivedEntryObject(void *); /* matched callee */
M2C_UNK fatalError(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK popMemRegion();                            /* extern */
M2C_UNK pushMemRegion(s32);                         /* extern */
void *allocInMemRegion(M2C_UNK);                       /* extern */
extern M2C_UNK D_8003F610;
extern s32 gObjectMemRegion;

/* Allocates a 0x54-byte block from the object memory region, initializes it, and stops with a fatal error if allocation fails. */ s32 allocObjectBlock(void) {
    s32 block;

    pushMemRegion(gObjectMemRegion);
    block = initDerivedEntryObject(allocInMemRegion(0x54));
    popMemRegion();
    if (block == 0) {
        fatalError(&D_8003F610, 0, 0, 0);
    }
    return block;
}
