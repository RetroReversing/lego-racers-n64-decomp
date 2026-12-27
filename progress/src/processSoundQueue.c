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

M2C_UNK dispatchSoundEvent(s32);
extern s32 sSoundQueueHead;
extern s32 sSoundQueueTail;
extern s32 sSoundQueueLen;
extern s32 sSoundQueueBuf;

/* Runs every queued sound command, advancing the head with wrap-around until it reaches the tail. */
void processSoundQueue(void) {
    s32 nextHead;

    if (sSoundQueueHead != sSoundQueueTail) {
        do {
            dispatchSoundEvent(sSoundQueueBuf + (sSoundQueueHead * 8));
            nextHead = sSoundQueueHead + 1;
            sSoundQueueHead = nextHead;
            if (nextHead == sSoundQueueLen) {
                sSoundQueueHead = 0;
            }
        } while (sSoundQueueHead != sSoundQueueTail);
    }
}
