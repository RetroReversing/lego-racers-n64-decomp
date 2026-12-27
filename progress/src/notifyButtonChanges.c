/* identical to func_8004869C in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK notifyAnalogChanges(void *);                      /* extern */

/* Sends a button event for each bit that changed since the last poll, then forwards analog stick changes if enabled. */ void notifyButtonChanges(void *pad) {
    s32 bitValue;
    s32 bitMask;
    s32 bitIndex;
    void *sink;

    if (M2C_FIELD(pad, s32 *, 0x8C) != 0) {
        bitIndex = 0;
        if (*M2C_FIELD(pad, u16 **, 0xA4) != M2C_FIELD(pad, u16 *, 0x9C)) {
            bitMask = 1;
            do {
                bitValue = *M2C_FIELD(pad, u16 **, 0xA4) & bitMask;
                if (bitValue != (M2C_FIELD(pad, u16 *, 0x9C) & bitMask)) {
                    sink = M2C_FIELD(pad, M2C_UNK **, 0x98);
                    M2C_FIELD(sink, M2C_UNK (**)(void *, s32, s32, M2C_UNK), 0x14)(pad + M2C_FIELD(sink, s16 *, 0x10), bitIndex | 0x30000000, bitValue != 0, 1);
                }
                bitIndex += 1;
                bitMask *= 2;
            } while (bitIndex < 0x10);
        }
        if (M2C_FIELD(pad, s32 *, 0x20) != 0) {
            notifyAnalogChanges(pad);
        }
    }
}
