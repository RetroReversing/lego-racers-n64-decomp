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

extern s32 D_80132104;
extern M2C_UNK D_80132108;

/* Runs the flagged begin and end hooks on the target, then dispatches the node's draw slot. */
void dispatchFlaggedDraw(void *node, void *target, M2C_UNK arg2) {
    u8 sp10[0x28];
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;

    if (M2C_FIELD(node, s32 *, 0x14) & D_80132104) {
        temp_v0 = M2C_FIELD(target, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x94)(target + M2C_FIELD(temp_v0, s16 *, 0x90), sp10);
        temp_v0_2 = M2C_FIELD(target, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK *), 0x9C)(target + M2C_FIELD(temp_v0_2, s16 *, 0x98), &D_80132108);
    }
    temp_v0_3 = M2C_FIELD(node, M2C_UNK **, 4);
    temp_v1 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x12C);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, void *, void *, M2C_UNK), 0x13C)(temp_v0_3 + M2C_FIELD(temp_v1, s16 *, 0x138), target, node, arg2);
    if (M2C_FIELD(node, s32 *, 0x14) & D_80132104) {
        temp_v0_4 = M2C_FIELD(target, M2C_UNK **, 0x24);
        M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK *), 0x9C)(target + M2C_FIELD(temp_v0_4, s16 *, 0x98), sp10);
    }
}
