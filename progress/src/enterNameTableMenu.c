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

void detachVehicleAndFreeBuffers(void *); /* matched callee */
s32 prepareMenuEntry(void *, void *, M2C_UNK); /* extern */
M2C_UNK setupNamedPanel(void *, s32, M2C_UNK); /* extern */
M2C_UNK showNameTableStatus(void *);        /* extern */

/* Starts the name table menu: clears its state, prepares the menu entry, and sets up the name table panel and status. */
s32 enterNameTableMenu(void *menu, void *gameState, M2C_UNK request) {
    M2C_FIELD(menu, s32 *, 0x1904) = 0;
    detachVehicleAndFreeBuffers(gameState + 0x2CF8);
    if (prepareMenuEntry(menu, gameState, request) == 0) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(menu, M2C_UNK **, 0xC4), s8 *, 0x41) = 1;
    if (M2C_FIELD(gameState, s32 *, 0x459C) == 0) {
        setupNamedPanel(menu, M2C_FIELD(menu, s32 *, 0x354), 0);
    }
    showNameTableStatus(menu);
    M2C_FIELD(menu, s32 *, 0x634) = 0;
    return 1;
}
