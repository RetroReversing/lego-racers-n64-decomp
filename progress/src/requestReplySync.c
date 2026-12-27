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

typedef struct { char pad[0x47A8]; s32 *pendingRequest; } RequestOwner;

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80087510;
extern M2C_UNK gRequestQueue;
extern M2C_UNK gReplyQueue;

/* Posts cmd, arg1 and arg2 to the request queue, waits for the reply and returns its fourth word. */
s32 requestReplySync(RequestOwner *owner, s32 cmd, s32 arg1, s32 arg2) {
    s32 msg[4];

    msg[0] = cmd;
    msg[1] = arg1;
    msg[2] = arg2;
    owner->pendingRequest = msg;
    osSendMesg(&gRequestQueue, &D_80087510, 1);
    osRecvMesg(&gReplyQueue, NULL, 1);
    owner->pendingRequest = NULL;
    return msg[3];
}
