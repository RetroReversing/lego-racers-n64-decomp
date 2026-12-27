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
M2C_UNK countIdleItems(void *, void *); /* extern */

/* Records the panel's previous state, marks the request as handled, picks the transition target and runs the transition; returns nonzero if it completed. */ s32 startPanelTransition(void *panel, void *session, void *request) {
    M2C_FIELD(panel, u16 *, 0x362) = (u16) M2C_FIELD(request, u16 *, 0x28);
    M2C_FIELD(request, u16 *, 0x28) = 0x35U;
    if (M2C_FIELD(panel, u16 *, 0x362) == 0x36) {
        M2C_FIELD(panel, s32 *, 0x570) = (s32) M2C_FIELD(session, s32 *, 0x2CA0);
    } else {
        M2C_FIELD(panel, s32 *, 0x570) = 4;
    }
    countIdleItems(panel, session);
    return runPanelTransition(panel, session, request) != 0;
}
