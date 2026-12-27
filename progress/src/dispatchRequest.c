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

s32 func_80118B80_code_800D4070(void *); /* matched callee */
M2C_UNK drainEventQueue(void *);        /* extern */

/* Forwards a request to the owner and the child, runs the state update, drains the event queue,
 * and sends the child a command 3 when it has one. */
void dispatchRequest(void *self, void *req) {
    void *owner;
    void *child;
    void *childVt;
    void *child2;
    void *child3;
    void *child4;

    owner = M2C_FIELD(self, M2C_UNK **, 8);
    M2C_FIELD(owner, M2C_UNK (**)(void *, s32), 0x2C)(self + M2C_FIELD(owner, s16 *, 0x28), M2C_FIELD(req, s32 *, 0xC));
    child = M2C_FIELD(self, M2C_UNK **, 0x10);
    childVt = M2C_FIELD(child, M2C_UNK **, 0x28);
    M2C_FIELD(childVt, M2C_UNK (**)(void *, s32), 0x8C)(child + M2C_FIELD(childVt, s16 *, 0x88), M2C_FIELD(req, s32 *, 8));
    func_80118B80_code_800D4070(self);
    drainEventQueue(self);
    child2 = M2C_FIELD(self, M2C_UNK **, 0x10);
    child3 = M2C_FIELD(child2, M2C_UNK **, 0x28);
    M2C_FIELD(child3, M2C_UNK (**)(void *), 0x4C)(child2 + M2C_FIELD(child3, s16 *, 0x48));
    child4 = M2C_FIELD(self, M2C_UNK **, 0x10);
    if (child4 != NULL) {
        childVt = M2C_FIELD(child4, M2C_UNK **, 0x28);
        M2C_FIELD(childVt, M2C_UNK (**)(void *, M2C_UNK), 0x3C)(child4 + M2C_FIELD(childVt, s16 *, 0x38), 3);
    }
}
