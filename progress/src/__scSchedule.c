/* identical to func_80071C78 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

s32 readViCounter();                                /* extern */
s32 readViNextCounter();                                /* extern */

/* Scheduler step: hands the next queued task to the SP/DP outputs, advancing the queue, and recurses while work remains. */ s32 __scSchedule(void *sched, s32 **spTaskOut, s32 **dpTaskOut, s32 state) {
    s32 * __repair_hoisted;

    s32 *curTask;
    s32 *nextCurTask;
    s32 *nextCurTask2;
    s32 *nextQueued;
    s32 *nextCurTask3;
    s32 queryA;
    s32 initialState;
    s32 taskType;
    s32 curTaskFlags;
    s32 pending;
    s32 isCurrent;

    pending = state;
    initialState = pending;
    curTask = (*(s32 **)((s8 *)sched + 0x268));
    __repair_hoisted = (*(s32 **)((s8 *)sched + 0x264));
    if (((*(s32 *)((s8 *)sched + 0x280)) != 0) && (pending & 2)) {
        if ((curTask == NULL) || !((*(s32 *)((s8 *)curTask + 8)) & 0x10)) {
            *spTaskOut = __repair_hoisted;
            (*(s32 *)((s8 *)sched + 0x280)) = 0;
            nextQueued = *(*(s32 **)((s8 *)sched + 0x264));
            pending &= ~2;
            (*(s32 **)((s8 *)sched + 0x264)) = nextQueued;
            if (nextQueued == NULL) {
                (*(s32 *)((s8 *)sched + 0x26C)) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (curTask != NULL) {
            queryA = readViCounter();
            isCurrent = (s32) curTask & -(queryA == readViNextCounter());
        } else {
            isCurrent = 0;
        }
        if (isCurrent != 0) {
            taskType = (*(s32 *)((s8 *)curTask + 8)) & 7;
            switch (taskType) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if ((*(s32 *)((s8 *)curTask + 4)) & 0x20) {
                    if (pending & 2) {
                        *spTaskOut = curTask;
                        pending &= ~2;
                        if ((*(s32 *)((s8 *)curTask + 4)) & 1) {
do {
                            *dpTaskOut = curTask;
                            pending &= ~1;
} while (0);
}
                        nextCurTask = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                        (*(s32 **)((s8 *)sched + 0x268)) = nextCurTask;
                        if (nextCurTask == NULL) {
                            (*(s32 *)((s8 *)sched + 0x270)) = 0;
                        }
                    }
                } else if (pending == 3) {
                    *dpTaskOut = curTask;
                    *spTaskOut = curTask;
                    nextCurTask2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                    pending = 0;
                    (*(s32 **)((s8 *)sched + 0x268)) = nextCurTask2;
                    if (nextCurTask2 == NULL) {
                        (*(s32 *)((s8 *)sched + 0x270)) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                curTaskFlags = (*(s32 *)((s8 *)curTask + 4));
                if (curTaskFlags & 2) {
                    if (pending & 2) {
block_24:
                        *spTaskOut = curTask;
                        pending &= ~2;
                    }
                } else if ((curTaskFlags & 1) && (pending & 1)) {
                    *dpTaskOut = curTask;
                    nextCurTask3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)sched + 0x268)) + 0));
                    pending &= ~1;
                    (*(s32 **)((s8 *)sched + 0x268)) = nextCurTask3;
                    if (nextCurTask3 == NULL) {
                        (*(s32 *)((s8 *)sched + 0x270)) = 0;
                    }
                }
                break;
            }
        }
    }
    if (pending != initialState) {
        pending = __scSchedule(sched, spTaskOut, dpTaskOut, pending);
    }
    return pending;
}
