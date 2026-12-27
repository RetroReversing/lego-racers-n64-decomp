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

void copyVec3(void *, void *); /* matched callee */
M2C_UNK dispatchTableEvent(s32, s32, M2C_UNK *); /* extern */

/* Fires the record's event once (flag bit 2) with its position, then marks the record done (flag bit 1). */ void fireEventRecord(void *arg0) {
    u8 pos[0x10];
    s32 eventId;
    s32 flags;

    flags = M2C_FIELD(arg0, s32 *, 0x38);
    if (!(flags & 2)) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (flags | 2);
        copyVec3(arg0 + 4, pos);
        eventId = M2C_FIELD(arg0, s32 *, 0x34);
        if (eventId != -1) {
            dispatchTableEvent(M2C_FIELD(arg0, s32 *, 0x30), eventId, pos);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) | 1);
}
