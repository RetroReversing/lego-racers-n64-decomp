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

s32 freeHeapBlock();
extern char D_8003C5C8[];

/* Points the object's slot at +0x11C to the shared sentinel D_8003C5C8; if flags bit 0 is set, also frees the object. */
void resetObjectSlot(void *object, s32 flags) {
    s32 freeBit;

    freeBit = flags & 1;
    M2C_FIELD(object, s32 **, 284) = D_8003C5C8;
    if (freeBit != 0) {
        freeHeapBlock(object, freeBit);
    }
}
