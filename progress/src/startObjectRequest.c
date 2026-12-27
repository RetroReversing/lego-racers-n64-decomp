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

s32 markObjectDirty(void *); /* matched callee */
M2C_UNK dispatchRequest(void *, void *); /* extern */

/* Copies the request's two fields into the object, marks it dirty and dispatches the request if the mark succeeds; returns whether the object is active. */ s32 startObjectRequest(void *self, void *req) {
    void *owner;

    owner = M2C_FIELD(self, M2C_UNK **, 8);
    M2C_FIELD(owner, M2C_UNK (**)(void *), 0x1C)(self + M2C_FIELD(owner, s16 *, 0x18));
    M2C_FIELD(self, s32 *, 0x14) = (s32) M2C_FIELD(req, s32 *, 0);
    M2C_FIELD(self, s32 *, 0x20) = (s32) M2C_FIELD(req, s32 *, 4);
    if (markObjectDirty(self) != 0) {
        dispatchRequest(self, req);
    }
    return M2C_FIELD(self, s32 *, 0) != 0;
}
