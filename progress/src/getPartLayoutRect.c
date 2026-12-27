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

/* Fills a 4-value rect from the state's layout box: each edge is a position plus its length, with a fixed margin. */ void getPartLayoutRect(void *state, void *rect) {
    s32 scratch[2];
    s32 pos2;
    s32 len2;
    s32 pos0;
    s32 len0;
    s32 pos1;
    s32 len1;
    s32 len3;
    s32 pos3;
    void *layout;
    void *layoutB;
    void *layoutC;
    void *layoutD;

    layout = M2C_FIELD(state, M2C_UNK **, 0x38);
    pos1 = M2C_FIELD(layout, s32 *, 0x40);
    len1 = M2C_FIELD(layout, s32 *, 0x44);
    M2C_FIELD(rect, s32 *, 0) = (s32) (pos1 + len1 + 9);
    layoutB = M2C_FIELD(state, M2C_UNK **, 0x38);
    pos0 = M2C_FIELD(layoutB, s32 *, 0x38);
    len0 = M2C_FIELD(layoutB, s32 *, 0x3C);
    M2C_FIELD(rect, s32 *, 4) = (s32) (pos0 + len0 + 9);
    layoutC = M2C_FIELD(state, M2C_UNK **, 0x38);
    pos2 = M2C_FIELD(layoutC, s32 *, 0x48);
    len2 = M2C_FIELD(layoutC, s32 *, 0x4C);
    M2C_FIELD(rect, s32 *, 8) = (s32) (pos2 + len2 + 0xA);
    layoutD = M2C_FIELD(state, M2C_UNK **, 0x38);
    pos3 = M2C_FIELD(layoutD, s32 *, 0x50);
    len3 = M2C_FIELD(layoutD, s32 *, 0x54);
    scratch[0] = pos1;
    scratch[1] = len1;
    scratch[0] = pos0;
    scratch[1] = len0;
    scratch[0] = pos2;
    scratch[1] = len2;
    scratch[0] = pos3;
    scratch[1] = len3;
    M2C_FIELD(rect, s32 *, 0xC) = (s32) (pos3 + len3 + 2);
}
