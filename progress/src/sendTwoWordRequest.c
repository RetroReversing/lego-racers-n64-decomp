/* identical to func_800473C4 in PAPERBOY (matched), with its names changed by decompdecomp */
/* Posts p0 and p1 as a request on gRequestQueue, waits for the reply on gReplyQueue, and returns the third word of the message. */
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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_800873B0;
extern M2C_UNK gRequestQueue;
extern M2C_UNK gReplyQueue;

s32 sendTwoWordRequest(void *owner, s32 p0, s32 p1) {
    s32 msg[3];

    msg[0] = p0;
    msg[1] = p1;
    M2C_FIELD(owner, s32 **, 0x47A8) = msg;
    osSendMesg(&gRequestQueue, &D_800873B0, 1);
    osRecvMesg(&gReplyQueue, NULL, 1);
    M2C_FIELD(owner, s32 **, 0x47A8) = NULL;
    return msg[2];
}
