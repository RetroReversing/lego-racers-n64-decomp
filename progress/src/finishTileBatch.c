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

M2C_UNK flushTileLoads();        /* extern */

/* Ends a tile batch: flushes pending tile loads if the cursor is dirty (writing a command word at the current command index and setting the list's dirty flag), then calls the owner's two end hooks. */
void finishTileBatch(void *state) {
    void *owner;
    void *hooks;
    void *owner2;
    void *hooks2;
    void *temp_a0;

    if (M2C_FIELD(state, s32 *, 0xC8) != 0) {
        flushTileLoads();
        temp_a0 = M2C_FIELD(state, M2C_UNK **, 4);
        *(s32 *)((M2C_FIELD(state, s32 *, 0xCC) * 4) + M2C_FIELD(temp_a0, s32 *, 0x20)) = 0x60000000;
        M2C_FIELD(temp_a0, s32 *, 0x38) = 1;
        M2C_FIELD(state, s32 *, 0x140) = (s32) (M2C_FIELD(state, s32 *, 0x140) | 1);
    }
    owner = M2C_FIELD(state, M2C_UNK **, 4);
    hooks = M2C_FIELD(owner, M2C_UNK **, 0x3C);
    M2C_FIELD(hooks, M2C_UNK (**)(void *, M2C_UNK), 0x74)(owner + M2C_FIELD(hooks, s16 *, 0x70), 0);
    owner2 = M2C_FIELD(state, M2C_UNK **, 4);
    hooks2 = M2C_FIELD(owner2, M2C_UNK **, 0x3C);
    M2C_FIELD(hooks2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(owner2 + M2C_FIELD(hooks2, s16 *, 0x60), 0, 0);
}
