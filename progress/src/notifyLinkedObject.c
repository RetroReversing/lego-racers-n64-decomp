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

/* If this object has a linked object and its state is 1, calls the linked object's vtable hook with the linked object. */
void notifyLinkedObject(void *obj) {
    void *linked;
    void *linkedVt;

    linked = M2C_FIELD(obj, M2C_UNK **, 0);
    if ((linked != NULL) && (M2C_FIELD(obj, s32 *, 0x18) == 1)) {
        linkedVt = M2C_FIELD(linked, M2C_UNK **, 0x98);
        M2C_FIELD(linkedVt, M2C_UNK (**)(void *, void *), 0xC4)(linked + M2C_FIELD(linkedVt, s16 *, 0xC0), linked);
    }
}
