/* identical to updateActiveTrails (matched), with its names changed by decompdecomp */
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

M2C_UNK updateTrailSlot(void *, M2C_UNK);             /* extern */

/* Refreshes the mesh of every flagged trail entry (flag 2 at +0xC0) in the system's array, passing the model through. */ void updateActiveTrailMeshes(void *trailSystem, M2C_UNK model) {
    s32 byteOffset;
    u32 slotIndex;
    void *trail;

    slotIndex = 0;
    byteOffset = 0;
loop_1:
    if (slotIndex < (u32) M2C_FIELD(trailSystem, u32 *, 0x338)) {
        trail = byteOffset + M2C_FIELD(trailSystem, s32 *, 0xC);
        if (M2C_FIELD(trail, s32 *, 0xC0) & 2) {
            updateTrailSlot(trail, model);
        }
        byteOffset += 0x194;
        slotIndex += 1;
        goto loop_1;
    }
}
