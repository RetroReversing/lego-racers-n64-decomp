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

s32 closeMenuItemChain();

/* Releases the actor with the given flags, then releases its two subobjects (at 0x1AC and 0x3C8) if the first one's flag word has bit 31 set. */
void releaseActorSubobjects(s32 actor, s32 flags) {
    void *subobjectA;

    closeMenuItemChain(actor, flags & 0xFF);
    subobjectA = actor + 0x1AC;
    if (M2C_FIELD(subobjectA, s32 *, 0x18) < 0) {
        closeMenuItemChain((s32) subobjectA, 2);
        closeMenuItemChain(actor + 0x3C8, 2);
    }
}
