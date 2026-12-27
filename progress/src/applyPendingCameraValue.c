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

/* If the camera has a pending value at 0x84, passes it to the owner's first vtable method and then calls its second. */
void applyPendingCameraValue(void *cam) {
    s32 value;
    void *owner;
    void *ownerTable;
    void *owner2;
    void *ownerTable2;

    value = M2C_FIELD(cam, s32 *, 0x84);
    if (value != 0) {
        owner = M2C_FIELD(cam, M2C_UNK **, 0x20);
        ownerTable = M2C_FIELD(owner, M2C_UNK **, 0x12C);
        M2C_FIELD(ownerTable, M2C_UNK (**)(void *, s32), 0x4C)(owner + M2C_FIELD(ownerTable, s16 *, 0x48), value);
        owner2 = M2C_FIELD(cam, M2C_UNK **, 0x20);
        ownerTable2 = M2C_FIELD(owner2, M2C_UNK **, 0x12C);
        M2C_FIELD(ownerTable2, M2C_UNK (**)(void *), 0xC4)(owner2 + M2C_FIELD(ownerTable2, s16 *, 0xC0));
    }
}
