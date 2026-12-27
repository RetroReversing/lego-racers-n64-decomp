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

M2C_UNK updateStateMachine(void *);        /* extern */
M2C_UNK updatePendingObject(void *, M2C_UNK); /* extern */

/* When the queue at 0x2A94 differs from 0x2A98 and the current item is idle or ready (0x50 >= 0), runs the state machine; then passes event to the dispatcher. */ void pollAndDispatch(void *self, M2C_UNK event) {
    void *current;

    if (M2C_FIELD(self, s32 *, 0x2A94) != M2C_FIELD(self, s32 *, 0x2A98)) {
        current = M2C_FIELD(self, M2C_UNK **, 0x35C);
        if ((current == NULL) || (M2C_FIELD(current, s32 *, 0x50) >= 0)) {
            updateStateMachine(self);
        }
    }
    updatePendingObject(self, event);
}
