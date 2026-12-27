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

M2C_UNK clearAllEntryLinks(s32);           /* extern */
s32 updatePanelTransition();                  /* extern */
M2C_UNK refreshMenuPanelWithSubpanels(s32, M2C_UNK);  /* extern */

/* Runs the panel transition if it is ready, refreshes the panel at +0x458, clears the entry links, and returns the field at +4. */ s32 finishPanelTransition(void *panel) {
    if (updatePanelTransition() == 0) {
        return 0;
    }
    refreshMenuPanelWithSubpanels(panel + 0x458, 4);
    clearAllEntryLinks(M2C_FIELD(panel, s32 *, 0x354) + 0x10);
    return M2C_FIELD(panel, s32 *, 4);
}
