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
M2C_UNK broadcastIdEvent(s32, M2C_UNK, M2C_UNK *); /* extern */

/* Updates a trigger: runs the base update, then unless it is in state 1 it broadcasts an event carrying its id and the source's data (skipped if the target is flagged 2), and finally runs the trigger's update slot. */ void updateTriggerWithEvent(void *trigger) {
    u8 eventData[0x10];
    void *target;
    void *sourceVtbl;
    void *vtbl;
    void *source;

    if (M2C_FIELD(trigger, s32 *, 0xC) != 1) {
        updateZoneHookIfMode3(trigger);
        target = M2C_FIELD(trigger, M2C_UNK **, 0x18);
        if (target != NULL) {
            if (!(M2C_FIELD(target, s32 *, 0x14) & 2)) {
                source = M2C_FIELD(trigger, M2C_UNK **, 0x1C);
                sourceVtbl = M2C_FIELD(source, M2C_UNK **, 0x24);
                M2C_FIELD(sourceVtbl, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(source + M2C_FIELD(sourceVtbl, s16 *, 0x10), eventData);
                broadcastIdEvent(M2C_FIELD(trigger, s32 *, 4), 0x10, eventData);
                goto block_4;
            }
        } else {
block_4:
            vtbl = M2C_FIELD(trigger, M2C_UNK **, 0);
            M2C_FIELD(vtbl, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(trigger + M2C_FIELD(vtbl, s16 *, 0x18), 0);
        }
    }
}
