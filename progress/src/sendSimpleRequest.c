/* identical to func_8004767C in PAPERBOY (matched), with its names changed by decompdecomp */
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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80087450;
extern M2C_UNK gRequestQueue;
extern M2C_UNK gReplyQueue;

/* Posts cmd as a request record to gRequestQueue, publishes it in owner's pending-message slot (+0x47A8), waits on gReplyQueue, and returns the reply word. */ s32 sendSimpleRequest(void *owner, s32 cmd) {
    s32 request[2];

    request[0] = cmd;
    M2C_FIELD(owner, s32 **, 0x47A8) = request;
    osSendMesg(&gRequestQueue, &D_80087450, 1);
    osRecvMesg(&gReplyQueue, NULL, 1);
    M2C_FIELD(owner, s32 **, 0x47A8) = NULL;
    return request[1];
}
