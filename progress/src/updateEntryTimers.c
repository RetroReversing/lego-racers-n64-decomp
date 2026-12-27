/* identical to func_801343A8 in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK updateEntryTimer(void *, M2C_UNK);             /* extern */

/* Walks the entry list and ticks the timer of each active entry by the elapsed amount. */ void updateEntryTimers(void *list, M2C_UNK elapsed) {
    s32 byteOffset;
    u32 i;
    void *entry;

    i = 0;
    byteOffset = 0;
loop_1:
    if (i < (u32) M2C_FIELD(list, u32 *, 4)) {
        entry = byteOffset + M2C_FIELD(list, s32 *, 0);
        if (M2C_FIELD(entry, u8 *, 0x14) & 1) {
            updateEntryTimer(entry, elapsed);
        }
        byteOffset += 0x18;
        i += 1;
        goto loop_1;
    }
}
