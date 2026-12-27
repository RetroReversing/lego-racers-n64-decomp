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

M2C_UNK broadcastStateChange(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80115AE4(s32, void *);                 /* extern */
M2C_UNK func_80115B54(s32);                         /* extern */

/* Runs the attached handler's show or hide method (chosen by flag bit 2), else the parent's fallback, then broadcasts a state change. */ void syncHandlerState(void *obj, s32 parent) {
    void *vtbl;
    void *vtblAlt;
    void *handler;
    void *handlerAlt;

    if (M2C_FIELD(obj, s32 *, 0x20) & 2) {
        handler = M2C_FIELD(obj, M2C_UNK **, 0x44);
        if (handler != NULL) {
            vtbl = M2C_FIELD(handler, M2C_UNK **, 0x24);
            M2C_FIELD(vtbl, M2C_UNK (**)(void *), 0x5C)(handler + M2C_FIELD(vtbl, s16 *, 0x58));
        } else if (parent != 0) {
            func_80115B54(parent + 0x18);
        }
    } else {
        handlerAlt = M2C_FIELD(obj, M2C_UNK **, 0x44);
        if (handlerAlt != NULL) {
            vtblAlt = M2C_FIELD(handlerAlt, M2C_UNK **, 0x24);
            M2C_FIELD(vtblAlt, M2C_UNK (**)(void *, void *), 0x54)(handlerAlt + M2C_FIELD(vtblAlt, s16 *, 0x50), obj + 0x24);
        } else if (parent != 0) {
            func_80115AE4(parent + 0x18, obj + 0x24);
        }
    }
    broadcastStateChange(obj, 1, 1);
}
