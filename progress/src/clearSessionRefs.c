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

M2C_UNK releaseSessionPart(void *);                 /* extern */

/* Clears the session's stored handles and counters and its two string buffers, then releases the part at 0x47C4. */
void clearSessionRefs(void *session) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = session + 0x47A0;
    M2C_FIELD(session, s32 *, 4) = 0;
    M2C_FIELD(session, s32 *, 0x2CA4) = 0;
    M2C_FIELD(session, s32 *, 0x4618) = 0;
    M2C_FIELD(session, s32 *, 0x4620) = 0;
    M2C_FIELD(session, s32 *, 0x473C) = 0;
    M2C_FIELD(session, s32 *, 0x4740) = 0;
    M2C_FIELD(session, s32 *, 0x479C) = 0;
    M2C_FIELD(session, s32 *, 0x4844) = 0;
    M2C_FIELD(session, s32 *, 0x4744) = 0;
    M2C_FIELD(session, s32 *, 0x4748) = 0;
    M2C_FIELD(session, s32 *, 0x484C) = 0;
    M2C_FIELD(session, s32 *, 0x47A0) = 0;
    M2C_FIELD(temp_v0, s16 *, 8) = 0;
    M2C_FIELD(temp_v0, s16 *, 6) = 0;
    M2C_FIELD(temp_v0, s16 *, 4) = 0;
    temp_v0_2 = session + 0x47AC;
    M2C_FIELD(session, s32 *, 0x47AC) = 0;
    M2C_FIELD(temp_v0_2, s16 *, 8) = 0;
    M2C_FIELD(temp_v0_2, s16 *, 6) = 0;
    M2C_FIELD(temp_v0_2, s16 *, 4) = 0;
    releaseSessionPart(session + 0x47C4);
}
