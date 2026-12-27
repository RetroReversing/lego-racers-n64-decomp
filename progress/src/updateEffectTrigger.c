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

void releaseEffectSlot(s32, void *); /* matched callee */
void updateZoneHookIfMode3(void *); /* matched callee */
void *spawnNamedEffect(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_800CC8C0;

/* Advances an effect trigger by deltaTime. After 1001 units without a respawn it releases the
 * old effect slot, and when looping it respawns the named effect once none is active. */
void updateEffectTrigger(EffectTrigger *trigger, s32 deltaTime) {
    u32 elapsed;
    void *slot;
    void *newSlot;

    if (trigger->state != 1) {
        updateZoneHookIfMode3(trigger);
        elapsed = trigger->timer + deltaTime;
        trigger->timer = elapsed;
        if (elapsed >= 0x3E9U) {
            slot = trigger->slot;
            if (slot != NULL) {
                releaseEffectSlot(trigger->effects, slot);
                trigger->slot = NULL;
            }
        }
        if ((trigger->looping != 0) && (trigger->slot == NULL)) {
            newSlot = spawnNamedEffect(trigger->effects, &D_800CC8C0, 0, 0, 0);
            trigger->slot = newSlot;
            if (newSlot != NULL) {
                trigger->timer = 0U;
            }
        }
    }
}
