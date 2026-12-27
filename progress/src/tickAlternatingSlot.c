/* identical to func_80140A14 in PAPERBOY (matched), with its names changed by decompdecomp */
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

void clearActiveIdIfMatch(void *, s32); /* matched callee */
void setObjWord80(void *, s32); /* matched callee */
M2C_UNK noopTimerTick(void *, u32);                 /* extern */

/* Advances an alternating two-half slot timer by deltaTime; when it expires, swaps to the other half and reloads the timer. */ void tickAlternatingSlot(void *slot, u32 deltaTime) {
    u32 remaining;
    u8 flags;
    void *halfBuffer;

    flags = M2C_FIELD(slot, u8 *, 0x30);
    if (flags & 1) {
        remaining = M2C_FIELD(slot, u32 *, 0x2C);
        if (remaining < deltaTime) {
            halfBuffer = slot + 0x20;
            if (flags & 2) {
                M2C_FIELD(slot, u8 *, 0x30) = (u8) (flags & 0xFD);
                M2C_FIELD(slot, u32 *, 0x2C) = (u32) M2C_FIELD(slot, u32 *, 0x28);
                clearActiveIdIfMatch(M2C_FIELD(slot, M2C_UNK **, 0x34), (s32) halfBuffer);
            } else {
                M2C_FIELD(slot, u8 *, 0x30) = (u8) (flags | 2);
                M2C_FIELD(slot, u32 *, 0x2C) = (u32) M2C_FIELD(slot, u32 *, 0x24);
                setObjWord80(M2C_FIELD(slot, M2C_UNK **, 0x34), (s32) halfBuffer);
            }
        } else {
            M2C_FIELD(slot, u32 *, 0x2C) = (u32) (remaining - deltaTime);
        }
    }
    noopTimerTick(slot, deltaTime);
}
