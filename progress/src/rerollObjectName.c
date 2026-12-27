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

void snapToPathStart(s32, s32); /* matched callee */
s32 pickRandomNameIndex(s32);               /* extern */

/* Picks a new random name index for the object, retrying until it differs from the name currently in use, then applies it and marks the name as updated. */ void rerollObjectName(s32 object) {
    s32 newIndex;
    u16 currentId;
    void *nameState;

    nameState = object + 0x4BFC;
    do {
        newIndex = pickRandomNameIndex(object);
        if (M2C_FIELD(nameState, s32 *, 0x5C) & 0x20000) {
            currentId = M2C_FIELD(nameState, u16 *, 0xD8);
        } else {
            currentId = M2C_FIELD(nameState, u16 *, 0xBC);
        }
    } while (newIndex == currentId);
    snapToPathStart((s32) nameState, newIndex);
    M2C_FIELD(nameState, s32 *, 0x5C) = (s32) ((M2C_FIELD(nameState, s32 *, 0x5C) | 0x10000) & 0xFFFBFFFF);
}
