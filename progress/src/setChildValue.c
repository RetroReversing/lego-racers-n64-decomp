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

typedef struct SlotChild { char pad[0x3C]; s16 value3C; } SlotChild;
typedef struct SlotEntry { s16 offset; s16 index; SlotChild *(*fn)(void *, ...); } SlotEntry;
typedef struct SlotVtable { SlotEntry entries[10]; } SlotVtable;
typedef struct SlotOwner { char pad[8]; SlotVtable *vt; } SlotOwner;

/* Asks vtable slot 9 for the child object of key, then stores value in the child's 16-bit field at 0x3C. */
void setChildValue(SlotOwner *self, void *key, s16 value) {
    SlotChild *child = self->vt->entries[9].fn((char *)self + self->vt->entries[9].offset, key);
    child->value3C = value;
}
