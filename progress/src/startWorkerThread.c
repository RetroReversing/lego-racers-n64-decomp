/* identical to func_80047C28 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void * memset(void *, int, unsigned); /* matched callee */
void osCreateMesgQueue(void *, s32, s32); /* matched callee */
void pushNodeAtomic(void *, void *, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK osCreateThread(void *, M2C_UNK, M2C_UNK *, void *, void *, s32); /* extern */
extern s32 D_80087550;
extern M2C_UNK gRequestQueue;
extern M2C_UNK D_800CA0D0;
extern M2C_UNK gReplyQueue;
extern M2C_UNK D_800CA128;
extern M2C_UNK D_800CA170;
extern M2C_UNK serviceControllerRequests;

/* Clears the worker state, creates its two message queues and its thread (entry serviceControllerRequests, priority 0x33), starts the thread, and sets D_80087550 to 1. */ void startWorkerThread(void *arg0) {
    void *temp_s0;

    memset(&D_800CA170, 0, 8U);
    osCreateMesgQueue(&gRequestQueue, (s32) &D_800CA0D0, 0x10);
    osCreateMesgQueue(&gReplyQueue, (s32) &D_800CA128, 1);
    pushNodeAtomic(M2C_FIELD(arg0, M2C_UNK **, 0x47AC), &D_800CA170, (s32) &gRequestQueue);
    temp_s0 = arg0 + 0x88;
    osCreateThread(temp_s0, 2, &serviceControllerRequests, arg0, arg0 + 0x4238, 0x33);
    osStartThread(temp_s0);
    D_80087550 = 1;
}
