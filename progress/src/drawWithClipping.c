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

M2C_UNK setClippingOn(void *);                      /* extern */
M2C_UNK setClippingOff(void *);                      /* extern */
M2C_UNK drawModelPart(void *, void *, void *, s32); /* extern */

/* Asks the object for its clip mode and, if it reports one, sets clipping on or off for the view's current clip slot before drawing the object. */ void drawWithClipping(void *view, void *obj) {
    s32 sp10[2];
    void *vtbl;

    vtbl = M2C_FIELD(obj, M2C_UNK **, 0x24);
    M2C_FIELD(vtbl, M2C_UNK (**)(void *, s32, s32 *), 0x34)(obj + M2C_FIELD(vtbl, s16 *, 0x30), view + 0x48, sp10);
    if (sp10[0] != 0) {
        if (sp10[0] == 2) {
            setClippingOff(view + ((M2C_FIELD(view, s32 *, 0x308) * 0x18) + 0x204));
        } else {
            setClippingOn(view + ((M2C_FIELD(view, s32 *, 0x308) * 0x18) + 0x204));
        }
        drawModelPart(view, obj, view + ((M2C_FIELD(view, s32 *, 0x308) * 0x18) + 0x204), sp10[1]);
    }
}
