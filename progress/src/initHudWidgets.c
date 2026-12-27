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

void fitWindowToParent(void *, s32); /* matched callee */
M2C_UNK initHudSubsystems();              /* extern */
M2C_UNK spawnTemplateItem(s32, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK spawnTemplateItemKind(s32, void *, M2C_UNK, M2C_UNK, s32); /* extern */

/* Sets up the HUD widget slots for a screen: each slot gets its id, position and text, and two text labels are sized at the end. */
void initHudWidgets(s32 screen) {
    void *textWidgetA;
    void *textWidgetB;

    initHudSubsystems();
    spawnTemplateItem(screen, screen + 0x2AD4, 0xD0, 0xD0);
    spawnTemplateItem(screen, screen + 0x2B30, 0xD3, 0xD3);
    spawnTemplateItem(screen, screen + 0x2B8C, 0xC2, 0xC2);
    spawnTemplateItem(screen, screen + 0x2BE8, 0xC3, 0xC2);
    spawnTemplateItem(screen, screen + 0x2C44, 0xC4, 0xC2);
    spawnTemplateItem(screen, screen + 0x2CA0, 0xC5, 0xC5);
    spawnTemplateItem(screen, screen + 0x2CFC, 0xD1, 0xD1);
    spawnTemplateItem(screen, screen + 0x2D58, 0xD2, 0xD2);
    spawnTemplateItem(screen, screen + 0x2DB4, 0xC7, 0xC7);
    spawnTemplateItem(screen, screen + 0x2E10, 0xC8, 0xC8);
    spawnTemplateItem(screen, screen + 0x2E6C, 0xC9, 0xC9);
    spawnTemplateItem(screen, screen + 0x2EC8, 0xCA, 0xCA);
    spawnTemplateItemKind(screen, screen + 0x2F24, 0xCB, 0x40, 0x3E);
    textWidgetA = screen + 0x2F9C;
    spawnTemplateItemKind(screen, textWidgetA, 0xCC, 0x40, 0x3F);
    spawnTemplateItemKind(screen, screen + 0x3014, 0xCD, 0x40, 0x3F);
    spawnTemplateItemKind(screen, screen + 0x308C, 0xCE, 0x40, 0x40);
    textWidgetB = screen + 0x3104;
    spawnTemplateItemKind(screen, textWidgetB, 0xCF, 0x40, 0x41);
    fitWindowToParent(textWidgetA, 0x118);
    fitWindowToParent(textWidgetB, 0x2D);
}
