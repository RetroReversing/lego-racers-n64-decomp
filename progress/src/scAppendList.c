/* identical to scAppendList in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000175C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to scAppendList in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80290A8C in Armorines Project S. (matched), with its names changed by decompdecomp */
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

/* Appends a node to one of two scheduler queues (type 2 goes to the first queue and sets a flag), then clears its next pointer and stores its priority from the low two bits of its flags. */ void scAppendList(void *sched, M2C_UNK *node) {
    M2C_UNK *tail;
    M2C_UNK *tail2;

    if (M2C_FIELD(node, s32 *, 0x10) == 2) {
        tail = M2C_FIELD(sched, M2C_UNK **, 0x26C);
        if (tail != NULL) {
            *tail = node;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x264) = node;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x26C) = node;
        M2C_FIELD(sched, s32 *, 0x280) = 1;
    } else {
        tail2 = M2C_FIELD(sched, M2C_UNK **, 0x270);
        if (tail2 != NULL) {
            *tail2 = node;
        } else {
            M2C_FIELD(sched, M2C_UNK **, 0x268) = node;
        }
        M2C_FIELD(sched, M2C_UNK **, 0x270) = node;
    }
    M2C_FIELD(node, M2C_UNK **, 0) = NULL;
    M2C_FIELD(node, s32 *, 4) = (s32) (M2C_FIELD(node, s32 *, 8) & 3);
}
