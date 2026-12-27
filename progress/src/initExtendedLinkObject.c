/* draft from the matched look-alike initObjectSubobject (100% similar), tried by autopilot */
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

void clearExtendedLinkFields(void *); /* matched callee */
M2C_UNK initLinkObject();              /* extern */
extern M2C_UNK D_800D02E8;

/* Initializes a link object as an extended link: base link init, sets the extended vtable at +0x8, and clears the extended fields. */ void *initExtendedLinkObject(void *object) {
    initLinkObject();
    M2C_FIELD(object, M2C_UNK **, 8) = (void *) (&D_800D02E8 + 0x2fe);
    clearExtendedLinkFields(object);
    return object;
}
