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

void updateZoneHookIfMode3(void *); /* matched callee */
s32 isPartReady(s32);                             /* extern */

/* Per-frame update for a trigger: runs its base update unless it is finished, flags its linked object, and fires the vtable's update slot once the part is ready. */ void updateTriggerWhenReady(void *trigger) {
    void *linkedObj;
    void *linkedObjAgain;
    void *ownerVtbl;

    if (M2C_FIELD(trigger, s32 *, 0xC) != 1) {
        updateZoneHookIfMode3(trigger);
        linkedObj = M2C_FIELD(trigger, M2C_UNK **, 0x20);
        if (linkedObj != NULL) {
            M2C_FIELD(linkedObj, s32 *, 8) = (s32) (M2C_FIELD(linkedObj, s32 *, 8) | 0x10000);
            linkedObjAgain = M2C_FIELD(trigger, M2C_UNK **, 0x20);
            M2C_FIELD(linkedObjAgain, s32 *, 8) = (s32) (M2C_FIELD(linkedObjAgain, s32 *, 8) | 0x20000);
        }
        if (isPartReady(M2C_FIELD(trigger, s32 *, 0x10)) != 0) {
            ownerVtbl = M2C_FIELD(trigger, M2C_UNK **, 0);
            M2C_FIELD(ownerVtbl, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(trigger + M2C_FIELD(ownerVtbl, s16 *, 0x18), 0);
        }
    }
}
