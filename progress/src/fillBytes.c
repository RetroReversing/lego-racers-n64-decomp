/* identical to func_80266C5C_code_8024E5F0 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80164540 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1600 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800906B0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80267B8C in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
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

/* Sets count bytes starting at dst to value. Does nothing when count is 0. */ void fillBytes(s8 *dst, s8 value, s32 count) {
    s32 remaining;
    s8 *p;

    p = dst;
    remaining = count - 1;
    if (count != 0) {
        do {
            *p = value;
            remaining -= 1;
            p += 1;
        } while (remaining != -1);
    }
}
