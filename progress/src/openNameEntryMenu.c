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

s32 enterNameTableMenu();                  /* extern */
M2C_UNK refreshMenuPanel(void *, M2C_UNK); /* extern */

/* Opens the name-entry menu for racer, saving the caller's state in ctx and switching it to state 6. Returns 0 if the name table can't be entered. */
s32 openNameEntryMenu(void *menu, void **racer, void *ctx) {
    void *vt;

    M2C_FIELD(menu, u16 *, 0x362) = (u16) M2C_FIELD(ctx, u16 *, 0x28);
    M2C_FIELD(ctx, u16 *, 0x28) = 6U;
    M2C_FIELD(menu, s32 *, 0x1FBC) = (s32) M2C_FIELD(*racer, s32 *, 0x104);
    if (enterNameTableMenu() == 0) {
        return 0;
    }
    vt = M2C_FIELD(menu, M2C_UNK **, 0);
    M2C_FIELD(vt, M2C_UNK (**)(void *, void *), 0x94)(menu + M2C_FIELD(vt, s16 *, 0x90), menu + 0xBE8);
    refreshMenuPanel(menu + 0x19DC, 0);
    M2C_FIELD(menu, s32 *, 0x2E08) = 0x9C4;
    return 1;
}
