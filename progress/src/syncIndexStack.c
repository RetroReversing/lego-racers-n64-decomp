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

M2C_UNK pushIndex(void *, u16);   /* extern */
M2C_UNK popIndex(s32);           /* extern */

typedef struct {
    char pad0[0x354];
    void *indexOwner;
    char pad358[0x8];
    u16 state;
    char pad362[0x232E];
    s32 hasPending;
} SceneObj;
typedef struct {
    char pad0[0x2CA4];
    void *record;
    char pad2CA8[0x1978];
    s32 result;
} OwnerState;
typedef struct {
    char pad0[0x8];
    s32 type;
    s32 value;
} Record;

/* Keeps the object's index stack in step with its state, and records a pending type-2 result. */
void syncIndexStack(void *obj) {
    u16 state;
    void *owner;
    void *record;

    popIndex((char *)((SceneObj *)obj)->indexOwner + 4);
    state = ((SceneObj *)obj)->state;
    if (state == 0xF || state == 0x11) {
        pushIndex((char *)((SceneObj *)obj)->indexOwner + 4, state);
    }
    if (((SceneObj *)obj)->hasPending != 0) {
        owner = ((SceneObj *)obj)->indexOwner;
        record = ((OwnerState *)owner)->record;
        if (((Record *)record)->type == 2) {
            ((OwnerState *)owner)->result = (s32)((Record *)record)->value;
            pushIndex((char *)((SceneObj *)obj)->indexOwner + 4, 0x32U);
        }
    }
}
