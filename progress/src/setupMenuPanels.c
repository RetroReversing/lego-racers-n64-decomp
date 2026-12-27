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

void fitWindowToParent(void *, s32);
M2C_UNK setStatusLabel(s32, M2C_UNK);
M2C_UNK setWidgetTextById(void *, M2C_UNK, M2C_UNK);
M2C_UNK refreshMenuPanel(void *, M2C_UNK);

/* Sets the redraw flag (0x40000000, at +0x18) on six menu panels, refreshes the first one, sets the title text, fits its window to the parent and updates the status label. */
void setupMenuPanels(s32 menu) {
    void *firstPanel;
    void *secondPanel;
    void *thirdPanel;
    void *fourthPanel;
    void *fifthPanel;
    void *sixthPanel;
    void *titleWindow;

    firstPanel = (void *) (menu + 0x448);
    secondPanel = (void *) (menu + 0x738);
    M2C_FIELD(firstPanel, s32 *, 0x18) = (s32) (M2C_FIELD(firstPanel, s32 *, 0x18) | 0x40000000);
    M2C_FIELD(secondPanel, s32 *, 0x18) = (s32) (M2C_FIELD(secondPanel, s32 *, 0x18) | 0x40000000);
    thirdPanel = (void *) (menu + 0xA28);
    M2C_FIELD(thirdPanel, s32 *, 0x18) = (s32) (M2C_FIELD(thirdPanel, s32 *, 0x18) | 0x40000000);
    fourthPanel = (void *) (menu + 0xD18);
    M2C_FIELD(fourthPanel, s32 *, 0x18) = (s32) (M2C_FIELD(fourthPanel, s32 *, 0x18) | 0x40000000);
    fifthPanel = (void *) (menu + 0x12F8);
    M2C_FIELD(fifthPanel, s32 *, 0x18) = (s32) (M2C_FIELD(fifthPanel, s32 *, 0x18) | 0x40000000);
    sixthPanel = (void *) (menu + 0x1008);
    M2C_FIELD(sixthPanel, s32 *, 0x18) = (s32) (M2C_FIELD(sixthPanel, s32 *, 0x18) | 0x40000000);
    refreshMenuPanel(firstPanel, 4);
    titleWindow = (void *) (menu + 0x3D0);
    setWidgetTextById(titleWindow, 0x10, 1);
    fitWindowToParent(titleWindow, 0x1E);
    setStatusLabel(menu + 0x18D8, 2);
}
