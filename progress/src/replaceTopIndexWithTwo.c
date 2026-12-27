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

M2C_UNK pushIndex(s32, M2C_UNK);  /* extern */
M2C_UNK popIndex(s32);           /* extern */

/* Sets the flag at +0xC4 -> +0x41, replaces the top index of the stack at +0x358 with 2
 * (pop, then push), and calls the child at +0x64C through its method at vtable +0x1EC. */
void replaceTopIndexWithTwo(void *owner) {
    void *child;
    void *childObj;

    M2C_FIELD(M2C_FIELD(owner, M2C_UNK **, 0xC4), s8 *, 0x41) = 1;
    popIndex(M2C_FIELD(owner, s32 *, 0x354) + 4);
    pushIndex(M2C_FIELD(owner, s32 *, 0x354) + 4, 2);
    child = M2C_FIELD(owner, M2C_UNK **, 0x64C);
    if (child != NULL) {
        childObj = M2C_FIELD(child, M2C_UNK **, 0x12C);
        M2C_FIELD(childObj, M2C_UNK (**)(void *), 0x1EC)(child + M2C_FIELD(childObj, s16 *, 0x1E8));
    }
}
