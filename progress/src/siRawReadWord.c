/* identical to func_8017D950 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80193970 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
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

s32 siIsBusy(void); /* matched callee */
extern M2C_UNK D_A0000000;

/* Reads a word at physAddr (via KSEG1) into *out if the serial interface is idle; returns -1 instead if it is busy. */ /* Waits for the serial interface to be idle, then reads a word at physAddr (via KSEG1) into *out. Returns -1 if the SI is busy. */ s32 siRawReadWord(s32 physAddr, s32 *out) {
    

    if (siIsBusy() != 0) {
        return -1;
    }
    *out = *(s32 *)(physAddr | 0xA0000000);
    return 0;
}
