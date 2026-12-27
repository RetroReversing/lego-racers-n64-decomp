/* identical to func_80039FCC in PAPERBOY (matched), with its names changed by decompdecomp */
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

M2C_UNK setClippingOff(void *);                      /* extern */
M2C_UNK drawModelPart(void *, M2C_UNK, void *, M2C_UNK); /* extern */

/* Takes the next clip slot in the render state, turns clipping off for it, and draws the object through it. */ void drawClippedObject(void *renderer, M2C_UNK object) {
    void *renderState;
    void *clipSlot;

    renderState = M2C_FIELD(renderer, M2C_UNK **, 0x138);
    clipSlot = renderState + ((M2C_FIELD(renderState, s32 *, 0x308) * 0x18) + 0x204);
    setClippingOff(clipSlot);
    drawModelPart(M2C_FIELD(renderer, M2C_UNK **, 0x138), object, clipSlot, 0);
}
