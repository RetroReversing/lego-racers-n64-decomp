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

M2C_UNK noopTimerTick(void *, u32);                 /* extern */
M2C_UNK removeListEntry(s32, void *);             /* extern */
M2C_UNK addRecentValue(s32, void *, u8);             /* extern */

/* Counts down the timer by the elapsed time. When it runs out, the timer flips between its two
 * phases (flag 2): each phase has its own duration and calls its handler. Then runs the common
 * update. */
void tickPhaseTimer(void *timer, u32 elapsed) {
    u32 remaining;
    u8 flags;
    void *subState;

    flags = M2C_FIELD(timer, u8 *, 0x3C);
    if (flags & 1) {
        remaining = M2C_FIELD(timer, u32 *, 0x38);
        if (remaining < elapsed) {
            subState = timer + 0x20;
            if (flags & 2) {
                M2C_FIELD(timer, u8 *, 0x3C) = (u8) (flags & 0xFD);
                M2C_FIELD(timer, u32 *, 0x38) = (u32) M2C_FIELD(timer, u32 *, 0x34);
                removeListEntry(M2C_FIELD(timer, s32 *, 0x40), subState);
            } else {
                M2C_FIELD(timer, u8 *, 0x3C) = (u8) (flags | 2);
                M2C_FIELD(timer, u32 *, 0x38) = (u32) M2C_FIELD(timer, u32 *, 0x30);
                addRecentValue(M2C_FIELD(timer, s32 *, 0x40), subState, flags);
            }
        } else {
            M2C_FIELD(timer, u32 *, 0x38) = (u32) (remaining - elapsed);
        }
    }
    noopTimerTick(timer, elapsed);
}
