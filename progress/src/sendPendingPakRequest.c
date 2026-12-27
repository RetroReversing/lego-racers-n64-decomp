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

s32 sendPakRequest(s32, void *, s32);                /* extern */
s32 setPakStatus(void *, s32);                     /* extern */

/* Sends the pak's pending request if one is queued (requestId at 0xE4) and records the result; returns 1 when nothing is pending. */ s32 sendPendingPakRequest(void *pak) {
    s32 requestId;
    s32 status;

    requestId = M2C_FIELD(pak, s32 *, 0xE4);
    status = 1;
    if (requestId != 0) {
        status = setPakStatus(pak, sendPakRequest(requestId, pak + 0xE8, M2C_FIELD(pak, s32 *, 0x88)));
    }
    return status;
}
