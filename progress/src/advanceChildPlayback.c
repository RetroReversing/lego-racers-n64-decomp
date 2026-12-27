/* identical to func_80141AB4 in PAPERBOY (matched), with its names changed by decompdecomp */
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

/* Calls the playback method of every child in the owner's child list, passing each child its share of the frame count. */ void advanceChildPlayback(void *owner, M2C_UNK frames) {
    void *childClass;
    void *child;

    child = M2C_FIELD(owner, M2C_UNK **, 0x40);
loop_1:
    if (child != NULL) {
        childClass = M2C_FIELD(child, M2C_UNK **, 0x1C);
        M2C_FIELD(childClass, M2C_UNK (**)(void *, M2C_UNK), 0x14)(child + M2C_FIELD(childClass, s16 *, 0x10), frames);
        child = M2C_FIELD(child, M2C_UNK **, 0x18);
        goto loop_1;
    }
}
