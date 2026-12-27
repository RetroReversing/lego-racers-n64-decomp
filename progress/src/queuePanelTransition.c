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

s32 runPanelTransition(void *, void *, void *); /* extern */

/* Stops the panel's active handler if one is set, stores the game's value in the panel, clears the scene's busy flag, then runs the transition. */ s32 queuePanelTransition(void *panel, void *game, void *scene) {
    void *vtbl;

    if (M2C_FIELD(panel, s32 *, 4) != 0) {
        vtbl = M2C_FIELD(panel, M2C_UNK **, 0);
        M2C_FIELD(vtbl, M2C_UNK (**)(void *), 0xF4)(panel + M2C_FIELD(vtbl, s16 *, 0xF0));
    }
    M2C_FIELD(panel, s32 *, 0x76C) = (s32) M2C_FIELD(game, s32 *, 0x4620);
    M2C_FIELD(M2C_FIELD(scene, M2C_UNK **, 0x24), s8 *, 0x41) = 0;
    return runPanelTransition(panel, game, scene) != 0;
}
