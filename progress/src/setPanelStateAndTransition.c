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

s32 runPanelTransition();                  /* extern */
s32 isSubpanelReady(void *, s32);          /* extern */
M2C_UNK setScreenMode(void *, s32, M2C_UNK, M2C_UNK); /* extern */

/* Stores a panel's state (offset 0x370), runs its transition and, if that ran and the subpanel isn't ready, switches the screen mode. Returns 0 when there was no transition to run. */
s32 setPanelStateAndTransition(void *panel, s32 state) {
    M2C_FIELD(panel, s32 *, 0x370) = (s32) (state + 0x2624);
    if (runPanelTransition() == 0) {
        return 0;
    }
    if (isSubpanelReady(panel, state) == 0) {
        setScreenMode(panel, state, 0, 1);
    }
    return 1;
}
