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

M2C_UNK broadcastStateChange(void *, s32, M2C_UNK); /* extern */
M2C_UNK selectNamedEntry(void *, void *, s32); /* extern */

/* Applies the owner's pending flag bits to its child's flags, then moves the owner to state 5. */
void updateStateFromFlags(FlagOwner *owner) {
    FlagChild *child;

    if (owner->flag24 != 0) {
        selectNamedEntry(owner->child, &owner->flag24, owner->x2C);
    }
    if (owner->pendingFlags & 1) {
        child = owner->child;
        child->flags = (u8)(child->flags & 0xFE);
    }
    if (owner->pendingFlags & 2) {
        child = owner->child;
        child->flags = (u8)(child->flags | 1);
    }
    if (owner->pendingFlags & 4) {
        child = owner->child;
        child->flags = (u8)(child->flags & 0xFD);
    }
    if (owner->pendingFlags & 8) {
        child = owner->child;
        child->flags = (u8)(child->flags | 2);
    }
    broadcastStateChange(owner, owner->state, 1);
    owner->state = 5;
}
