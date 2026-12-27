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

/* Adds an item to a menu: wires the item to the menu, bumps the menu's item count, and on the first item tells the menu to start. */ void registerMenuItem(void *menu, void *item) {
    void *itemVt;
    void *itemVt2;
    void *menuVt2;
    void *menuVt;

    itemVt = M2C_FIELD(item, M2C_UNK **, 0x54);
    M2C_FIELD(itemVt, M2C_UNK (**)(void *, void *), 0x24)(item + M2C_FIELD(itemVt, s16 *, 0x20), menu);
    itemVt2 = M2C_FIELD(item, M2C_UNK **, 0x54);
    M2C_FIELD(itemVt2, M2C_UNK (**)(void *, s32), 0x34)(item + M2C_FIELD(itemVt2, s16 *, 0x30), menu + 0x28);
    menuVt = M2C_FIELD(menu, M2C_UNK **, 0x54);
    M2C_FIELD(menu, s32 *, 0x68) = (s32) (M2C_FIELD(menu, s32 *, 0x68) + 1);
    M2C_FIELD(menuVt, M2C_UNK (**)(void *, void *), 0xC4)(menu + M2C_FIELD(menuVt, s16 *, 0xC0), item);
    if (M2C_FIELD(menu, s32 *, 0x68) == 1) {
        menuVt2 = M2C_FIELD(menu, M2C_UNK **, 0x54);
        M2C_FIELD(menuVt2, M2C_UNK (**)(void *, s32), 0xAC)(menu + M2C_FIELD(menuVt2, s16 *, 0xA8), M2C_FIELD(menu, s32 *, 0x6C));
    }
}
