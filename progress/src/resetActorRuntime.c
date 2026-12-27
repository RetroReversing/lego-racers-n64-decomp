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
M2C_UNK resetActorState(void *);        /* extern */

/* Clears the actor's two slot records and its scratch buffers, sets its default mode, then resets the base actor state. */ void resetActorRuntime(void *actor) {
    void *slotA;
    void *slotB;

    slotA = actor + 0x208;
    M2C_FIELD(actor, s32 *, 0x208) = 0;
    M2C_FIELD(slotA, s16 *, 8) = 0;
    M2C_FIELD(slotA, s16 *, 6) = 0;
    M2C_FIELD(slotA, s16 *, 4) = 0;
    slotB = actor + 0x1FC;
    M2C_FIELD(actor, s32 *, 0x1FC) = 0;
    M2C_FIELD(slotB, s16 *, 8) = 0;
    M2C_FIELD(slotB, s16 *, 6) = 0;
    M2C_FIELD(slotB, s16 *, 4) = 0;
    memset(actor + 0x1B4, 0, 0x40U);
    memset(actor + 0x1A8, 0, 8U);
    M2C_FIELD(actor, s32 *, 0x1F8) = 3;
    M2C_FIELD(actor, s32 *, 0x214) = 0;
    M2C_FIELD(actor, s16 *, 0x238) = 0x1F;
    M2C_FIELD(actor, s16 *, 0x23A) = 0;
    M2C_FIELD(actor, s16 *, 0x1F4) = 0;
    resetActorState(actor);
}
