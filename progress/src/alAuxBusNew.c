/* identical to func_803D00D0_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800673F0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alMainBusNew in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 initAlNode();
extern s32 alAuxBusPull;
extern s32 synCommandAppend;

/* Initializes an aux bus with its pull callback and the given id and output bus, and clears its link field. */ void alAuxBusNew(void *bus, s32 busId, s32 outBus) {
    initAlNode(bus, &alAuxBusPull, &synCommandAppend, 6);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = outBus;
    M2C_FIELD(bus, s32 *, 0x1C) = busId;
}
