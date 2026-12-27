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

/* Clamps the view rectangle {left, top, right, bottom} to the surface size, then passes it to the child's handler. */
void clipViewRect(void *owner, void *viewRect) {
    u16 surfaceWidth;
    u16 surfaceHeight;
    void *surface;
    void *parent;
    void *parentVtbl;
    void *child;
    void *childVtbl;

    parent = M2C_FIELD(owner, M2C_UNK **, 0x20);
    parentVtbl = M2C_FIELD(parent, M2C_UNK **, 0x12C);
    surface = M2C_FIELD(parentVtbl, void *(**)(void *), 0x34)(parent + M2C_FIELD(parentVtbl, s16 *, 0x30));
    if (M2C_FIELD(viewRect, s32 *, 0) < 0) {
        M2C_FIELD(viewRect, s32 *, 0) = 0;
    }
    surfaceWidth = M2C_FIELD(surface, u16 *, 0x26);
    if ((s32) surfaceWidth < M2C_FIELD(viewRect, s32 *, 8)) {
        M2C_FIELD(viewRect, s32 *, 8) = (s32) surfaceWidth;
    }
    if (M2C_FIELD(viewRect, s32 *, 4) < 0) {
        M2C_FIELD(viewRect, s32 *, 4) = 0;
    }
    surfaceHeight = M2C_FIELD(surface, u16 *, 0x28);
    if ((s32) surfaceHeight < M2C_FIELD(viewRect, s32 *, 0xC)) {
        M2C_FIELD(viewRect, s32 *, 0xC) = (s32) surfaceHeight;
    }
    child = M2C_FIELD(owner, M2C_UNK **, 0x64);
    childVtbl = M2C_FIELD(child, M2C_UNK **, 0x11C);
    M2C_FIELD(childVtbl, M2C_UNK (**)(void *, void *), 0x24)(child + M2C_FIELD(childVtbl, s16 *, 0x20), viewRect);
}
