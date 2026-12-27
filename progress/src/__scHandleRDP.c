/* identical to __scHandleRDP in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000E70 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __scTaskComplete();
s32 __scExec();
s32 __scSchedule();

/* RDP-done handler: clears the current RDP task, completes it, then schedules the next tasks and starts them if anything was queued. */ void __scHandleRDP(void *sched) {
    s32 spTaskOut;
    s32 dpTaskOut;
    s32 freeFlags;
    void *rdpTask;

    rdpTask = M2C_FIELD(sched, s32 **, 0x278);
    spTaskOut = 0;
    dpTaskOut = 0;
    M2C_FIELD(sched, s32 **, 0x278) = NULL;
    M2C_FIELD(rdpTask, s32 *, 4) &= ~1;
    __scTaskComplete(sched, rdpTask);
    freeFlags = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
    if (M2C_FIELD(sched, s32 **, 0x278) == NULL) {
        freeFlags |= 1;
    }
    if (__scSchedule(sched, &spTaskOut, &dpTaskOut, freeFlags) != freeFlags) {
        __scExec(sched, spTaskOut, dpTaskOut);
    }
}
