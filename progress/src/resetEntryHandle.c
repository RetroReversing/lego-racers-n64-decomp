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

void markCheckpointTarget(s32, s32); /* matched callee */
M2C_UNK func_80103928(s32);                         /* extern */

/* Resets the entry's sub-object at +0x38, releases the handle at +0x120 if one is held, and marks the entry reset. */
void resetEntryHandle(void *entry) {
    s32 handle;

    func_80103928(entry + 0x38);
    handle = M2C_FIELD(entry, s32 *, 0x120);
    if (handle != 0) {
        markCheckpointTarget(M2C_FIELD(entry, s32 *, 0x11C), handle);
        M2C_FIELD(entry, s32 *, 0x120) = 0;
    }
    M2C_FIELD(entry, s32 *, 0xC) = 1;
}
