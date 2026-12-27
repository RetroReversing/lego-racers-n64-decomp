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

/* Points the camera from eye toward target, with the up vector negated, then sets its position. */ void setCameraLookAt(void **camera, void *eye, void *target, void *up) {
    f32 sp10[3];
    f32 sp20[3];
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    sp10[0] = M2C_FIELD(target, f32 *, 0) - M2C_FIELD(eye, f32 *, 0);
    sp10[1] = M2C_FIELD(target, f32 *, 4) - M2C_FIELD(eye, f32 *, 4);
    sp10[2] = M2C_FIELD(target, f32 *, 8) - M2C_FIELD(eye, f32 *, 8);
    sp20[0] = -M2C_FIELD(up, f32 *, 0);
    sp20[1] = -M2C_FIELD(up, f32 *, 4);
    sp20[2] = -M2C_FIELD(up, f32 *, 8);
    temp_v0 = *camera;
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0xC);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, f32 *, f32 *), 0x54)(temp_v0 + M2C_FIELD(temp_v1, s16 *, 0x50), sp10, sp20);
    temp_v1_2 = *camera;
    temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0xC);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, void *), 0x94)(temp_v1_2 + M2C_FIELD(temp_v0_2, s16 *, 0x90), eye);
}
