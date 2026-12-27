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

s32 getObjectPosition();
f32 getObjectRadius();

/* Gets an object's bounding sphere: its position and radius. When forceUpdate is set, the object's
 * update slot runs first; otherwise the cached position and radius are read. */
void getObjectBoundingSphere(void *obj, s32 forceUpdate, void *outPos, f32 *outRadius) {
    void *vtable;

    if (forceUpdate == 0) {
        getObjectPosition(obj, outPos);
        *outRadius = getObjectRadius(obj);
        return;
    }
    vtable = M2C_FIELD(obj, s32 **, 0x24);
    M2C_FIELD(vtable, s32 (**)(void *), 0xA4)(obj + M2C_FIELD(vtable, s16 *, 0xA0));
    M2C_FIELD(outPos, f32 *, 0) = (f32) M2C_FIELD(obj, f32 *, 0);
    M2C_FIELD(outPos, f32 *, 4) = (f32) M2C_FIELD(obj, f32 *, 4);
    M2C_FIELD(outPos, f32 *, 8) = (f32) M2C_FIELD(obj, f32 *, 8);
    *outRadius = M2C_FIELD(obj, f32 *, 0xC);
}
