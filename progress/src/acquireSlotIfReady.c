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

/* Marks the owner as busy and returns it, or returns NULL when its queue is full or the owner's flag at 0x2CC is clear. */ void *acquireSlotIfReady(void *owner) {
    void *queue;

    queue = M2C_FIELD(owner, M2C_UNK **, 0x2B0);
    if (((queue != NULL) && ((u32) M2C_FIELD(queue, u32 *, 0x48) < (u32) M2C_FIELD(queue, u32 *, 0x58))) || (M2C_FIELD(owner, s32 *, 0x2CC) == 0)) {
        return NULL;
    }
    M2C_FIELD(owner, s32 *, 0x2C8) = 1;
    return owner;
}
