/* identical to func_8007166C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086C6C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C65C in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A650C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042B0C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F4CC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK scAppendList(void *, s32);                /* extern */
M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scYield(void *);                          /* extern */
s32 osRecvMesg(void *, s32 *, M2C_UNK);             /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */

typedef struct { unsigned char pad[636]; int value; } __repair_field_27C;
/* Scheduler retrace handler: counts the frame, drains the retrace message queue into the task list, runs or yields the next task, then notifies each registered client. */ void __scHandleRetrace(void *sched) {
    s32 msg;
    s32 rspTask;
    s32 rdpTask;
    s32 flags;
    void *retraceMsgQ;
    void *client;

    rspTask = 0;
    rdpTask = 0;
    ((__repair_field_27C *)sched)->value = (s32) (((__repair_field_27C *)sched)->value + 1);
    while (osRecvMesg((retraceMsgQ = sched + 0x78), &msg, 0) != -1) {
        scAppendList(sched, msg);
        retraceMsgQ = sched + 0x78;
    }
    if (M2C_FIELD(sched, s32 *, 0x280) != 0) {
        if (M2C_FIELD(sched, s32 *, 0x274) != 0) {
            __scYield(sched);
        } else {
            goto block_7;
        }
    } else {
block_7:
        flags = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
        if (M2C_FIELD(sched, s32 *, 0x278) == 0) {
            flags |= 1;
        }
        if (__scSchedule(sched, &rspTask, &rdpTask, flags) != flags) {
            __scExec(sched, rspTask, rdpTask);
        }
    }
    client = M2C_FIELD(sched, void **, 0x260);
    if (client != NULL) {
        do {
            osSendMesg(M2C_FIELD(client, s32 *, 4), sched, 0);
            client = M2C_FIELD(client, void **, 0);
        } while (client != NULL);
    }
}
