/* identical to func_80036E64 in PAPERBOY (matched), with its names changed by decompdecomp */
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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
/* Waits for queued messages on the owner's queue until the sentinel at +0x15C arrives, then decrements the pending count at +0x17C. */ void waitForQueuedMessage(void *owner) {
    s32 msg;
    void *queue;

    if ((u32) M2C_FIELD(owner, u32 *, 0x17C) >= 2U) {
        queue = owner + 0x180;
        do {
            osRecvMesg(queue, &msg, 1);
            queue = owner + 0x180;
        } while (msg != (owner + 0x15C));
        M2C_FIELD(owner, u32 *, 0x17C) = (u32) (M2C_FIELD(owner, u32 *, 0x17C) - 1);
    }
}
