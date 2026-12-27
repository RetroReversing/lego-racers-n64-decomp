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

void * memset(void *, int, unsigned); /* matched callee */
M2C_UNK resetActorBaseState(void *);        /* extern */

/* Clears the actor's runtime fields and scratch buffers, then resets its base state. */ void resetActorState(void *actor) {
    M2C_FIELD(actor, s32 *, 0x16C) = 0;
    M2C_FIELD(actor, s32 *, 0x170) = 0;
    M2C_FIELD(actor, s32 *, 0x198) = 0;
    M2C_FIELD(actor, s8 *, 0x12C) = 0;
    M2C_FIELD(actor, s8 *, 0x19C) = 0;
    M2C_FIELD(actor, s8 *, 0x12D) = 0;
    M2C_FIELD(actor, s32 *, 0x68) = 0;
    M2C_FIELD(actor, s32 *, 0x64) = 0;
    M2C_FIELD(actor, s32 *, 0x60) = 0;
    M2C_FIELD(actor, s32 *, 0x5C) = 0;
    M2C_FIELD(actor, s32 *, 0x58) = 0;
    M2C_FIELD(actor, s32 *, 0x134) = 0;
    M2C_FIELD(actor, s32 *, 0x1A4) = 0;
    M2C_FIELD(actor, s32 *, 0x1A0) = 0;
    M2C_FIELD(actor, s16 *, 0x168) = 0;
    memset(actor + 0x158, 0, 0x10U);
    memset(actor + 0x174, 0xFF, 0x18U);
    memset(actor + 0x18C, 0, 0xAU);
    memset(actor + 0x6C, 0, 0x60U);
    resetActorBaseState(actor);
}
