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

M2C_UNK listInsertFront(void *, void *); /* extern */

/* Links an item into a list, notifies the list's first callback, bumps the owner's count at 0x68, then runs the owner's update callbacks, passing the new count when the owner is first or already active. */
void linkItemIntoList(void *item, void *list) {
    s32 temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    listInsertFront(list, item);
    temp_v0 = M2C_FIELD(list, M2C_UNK **, 0x54);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, void *), 0x34)(list + M2C_FIELD(temp_v0, s16 *, 0x30), item + 0x28);
    temp_v1 = M2C_FIELD(item, M2C_UNK **, 0x54);
    M2C_FIELD(item, s32 *, 0x68) = (s32) (M2C_FIELD(item, s32 *, 0x68) + 1);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, void *), 0xC4)(item + M2C_FIELD(temp_v1, s16 *, 0xC0), list);
    temp_a1 = M2C_FIELD(item, s32 *, 0x6C);
    if ((temp_a1 != 0) || (M2C_FIELD(item, s32 *, 0x68) == 1)) {
        temp_v0_2 = M2C_FIELD(item, M2C_UNK **, 0x54);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, s32), 0xAC)(item + M2C_FIELD(temp_v0_2, s16 *, 0xA8), temp_a1 + 1);
    }
}
