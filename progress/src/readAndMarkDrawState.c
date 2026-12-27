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

typedef struct { char p0[0x18]; s32 unk18; char p1[0x20 - 0x1C]; u16 unk20; u16 flags; } DrawState;

/* Reads the state's two output fields and sets its dirty bit (2). Mode bit 1 also sets 0x8, mode bit 2 also sets 0x10. */
void readAndMarkDrawState(DrawState *state, s32 *outA, s32 *outB, s32 mode) {
    u16 oldFlags;

    *outB = (s32) state->unk20;
    *outA = state->unk18;
    oldFlags = state->flags;
    state->flags = (u16) (oldFlags | 2);
    if (mode & 1) {
        state->flags = (u16) (oldFlags | 0xA);
    }
    if (mode & 2) {
        state->flags = (u16) (state->flags | 0x10);
    }
}
