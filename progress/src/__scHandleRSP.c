/* identical to __scHandleRSP in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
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

s32 osSpTaskYielded(void *); /* matched callee */
M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scTaskComplete(void *, void *);           /* extern */

typedef struct {
    char pad0[0x268];
    void *gfxListHead;
    char pad26C[0x4];
    void *gfxListTail;
    void *curRspTask;
    s32 pendingAudio;
} Scheduler;
typedef struct {
    void *next;
    s32 flags;
    s32 state;
} SchedTask;

/* RSP-done handler: a yielded graphics task goes back on the gfx list to resume, otherwise the task is completed; then the next task is scheduled and run. */
void __scHandleRSP(Scheduler *sc) {
    SchedTask *task;
    s32 spTaskPtr;
    s32 dpTaskPtr;
    s32 schedFlags;

    task = sc->curRspTask;
    sc->curRspTask = NULL;
    spTaskPtr = 0;
    dpTaskPtr = 0;
    if ((task->flags & 0x10) && (osSpTaskYielded((char *)task + 0x10) != 0)) {
        task->flags = (s32) (task->flags | 0x20);
        if ((task->state & 7) == 3) {
            task->next = sc->gfxListHead;
            sc->gfxListHead = task;
            if (sc->gfxListTail == NULL) {
                sc->gfxListTail = task;
            }
        }
    } else {
        task->flags = (s32) (task->flags & ~2);
        __scTaskComplete(sc, task);
    }
    schedFlags = (sc->curRspTask == NULL) * 2;
    if (sc->pendingAudio == 0) {
        schedFlags |= 1;
    }
    if (__scSchedule(sc, &spTaskPtr, &dpTaskPtr, schedFlags) != schedFlags) {
        __scExec(sc, spTaskPtr, dpTaskPtr);
    }
}
