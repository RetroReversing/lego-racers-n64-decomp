/* adapted from similar verified C in func_8004D078 in Starshot (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8004ADD4 in Supercross (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800134D4 in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* identical to func_80070504 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8001B228 in TARZAN (matched), with its names changed by decompdecomp */
/* identical to func_80052ED8 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003EA18 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK freeMemBlock(s32);                         /* extern */

/* Frees the auxiliary buffer at owner+0x8 if it is set, then clears the pointer. */ void freeAuxBuffer(void *owner) {
    s32 buffer;

    buffer = M2C_FIELD(owner, s32 *, 8);
    if (buffer != 0) {
        freeMemBlock(buffer);
        M2C_FIELD(owner, s32 *, 8) = 0;
    }
}
