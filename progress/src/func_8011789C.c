/* identical to func_80103BF8 (matched), with its names changed by decompdecomp */
/* fitted from the matched look-alike func_80103BD8 (100% similar) by autopilot */
/* fitted from the matched look-alike func_80103BB8 (100% similar) by autopilot */
/* identical to func_800B7510 in Knockout Kings 2000 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800CECE0 in THPS2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800D3950 in THPS3 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800EB39C_code_800D4070 in LEGORacers (matched), with its names changed by decompdecomp */
/* identical to func_801431D0 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_80044058 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { s32 w[3]; } __repair_words3;
void func_8011789C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, __repair_words3 *, 0x0) = *(__repair_words3 *) ((s8 *) arg0 + 0x1C);
}
