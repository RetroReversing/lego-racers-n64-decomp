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

M2C_UNK broadcastStateChange(void *, s32, M2C_UNK); /* extern */
M2C_UNK func_80115B54(s32);                         /* extern */

/* Ends an object's state: runs its child's exit hook (or the parent's, if there is no child), broadcasts state 3, and sets state 4. */ void finishObjectState(void *obj, s32 parent) {
    void *vt;
    void *child;

    if (!(M2C_FIELD(obj, s32 *, 0x20) & 2)) {
        child = M2C_FIELD(obj, M2C_UNK **, 0x44);
        if (child != NULL) {
            vt = M2C_FIELD(child, M2C_UNK **, 0x24);
            M2C_FIELD(vt, M2C_UNK (**)(void *), 0x5C)(child + M2C_FIELD(vt, s16 *, 0x58));
        } else if (parent != 0) {
            func_80115B54(parent + 0x18);
        }
    }
    broadcastStateChange(obj, M2C_FIELD(obj, s32 *, 0x14), 3);
    M2C_FIELD(obj, s32 *, 0x14) = 4;
}
