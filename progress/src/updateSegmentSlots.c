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

/* Unless obj->0xC is 1, walks the three 0x90-byte segments at obj+0x70..0x190 from last to first, giving each a slot index on renderer and then running its update method; finishes by setting the trailing slot. */ void updateSegmentSlots(void *obj, void *renderer) {
    s32 slot;
    s32 segOffset;
    s32 remaining;
    s32 nextSlot;
    void *segment;
    void *setSlotVtbl;
    void *updateVtbl;
    void *finishVtbl;

    if (M2C_FIELD(obj, s32 *, 0xC) != 1) {
        nextSlot = 0x2A;
        remaining = 2;
        segOffset = 0x190;
        slot = 0x2A;
        do {
            nextSlot += 0x2A;
            remaining -= 1;
            setSlotVtbl = M2C_FIELD(renderer, M2C_UNK **, 0x12C);
            M2C_FIELD(setSlotVtbl, M2C_UNK (**)(void *, s32, M2C_UNK), 0x174)(renderer + M2C_FIELD(setSlotVtbl, s16 *, 0x170), slot, 1);
            segment = obj + segOffset;
            updateVtbl = M2C_FIELD(renderer, M2C_UNK **, 0x12C);
            segOffset -= 0x90;
            M2C_FIELD(updateVtbl, M2C_UNK (**)(void *, void *), 0x11C)(renderer + M2C_FIELD(updateVtbl, s16 *, 0x118), segment);
            slot = nextSlot;
        } while (remaining >= 0);
        finishVtbl = M2C_FIELD(renderer, M2C_UNK **, 0x12C);
        M2C_FIELD(finishVtbl, M2C_UNK (**)(void *, s32), 0x17C)(renderer + M2C_FIELD(finishVtbl, s16 *, 0x178), slot);
    }
}
