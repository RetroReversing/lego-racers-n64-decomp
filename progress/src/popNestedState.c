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

M2C_UNK pushIndex(void *, M2C_UNK); /* extern */
M2C_UNK popIndex(s32);           /* extern */
s32 peekStackTop(s32);               /* extern */

typedef struct {
    char pad0[0x354];
    void *m354;
} Rec_func_800F9D28_code_800D4070_arg0;

/* Pops the top index off the owner's state stack and clears its field at +0xC; re-pushes 2 if the new top is 2. */ void popNestedState(void *owner) {
    popIndex((((Rec_func_800F9D28_code_800D4070_arg0 *) owner)->m354) + 4);
    if ((peekStackTop((((Rec_func_800F9D28_code_800D4070_arg0 *) owner)->m354) + 4) & 0xFFFF) == 2) {
        M2C_FIELD((((Rec_func_800F9D28_code_800D4070_arg0 *) owner)->m354), s32 *, 0xC) = 0;
        pushIndex((((Rec_func_800F9D28_code_800D4070_arg0 *) owner)->m354) + 4, 2);
        return;
    }
    M2C_FIELD((((Rec_func_800F9D28_code_800D4070_arg0 *) owner)->m354), s32 *, 0xC) = 0;
}
