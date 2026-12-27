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

M2C_UNK setWidgetTextById(s32, s32, M2C_UNK); /* extern */
M2C_UNK setElementRect(s32, s32 *);    /* extern */

/* Sets the status label text from a text id, places its highlight rect inside the bounds when a span is set, then refreshes the child element */ void setStatusLabel(void *widget, s32 textId) {
    s32 rect[4];
    s32 span;
    s32 label;
    s32 boundsStart;
    void *bounds;
    void *child;

    label = widget + 0x264;
    setWidgetTextById(label, textId & 0xFFFF, 1);
    span = M2C_FIELD(widget, s32 *, 0x2DC);
    if (span != 0) {
        bounds = widget + 0x294;
        if (span < (M2C_FIELD(bounds, s32 *, 8) - M2C_FIELD(widget, s32 *, 0x294))) {
            rect[1] = M2C_FIELD(bounds, s32 *, 4);
            rect[3] = M2C_FIELD(bounds, s32 *, 0xC);
            boundsStart = M2C_FIELD(widget, s32 *, 0x294);
            rect[0] = boundsStart;
            rect[2] = boundsStart + M2C_FIELD(widget, s32 *, 0x2DC);
            setElementRect(label, rect);
        }
    }
    child = M2C_FIELD(widget, M2C_UNK **, 0x54);
    M2C_FIELD(child, M2C_UNK (**)(void *, void *), 0x2C)(widget + M2C_FIELD(child, s16 *, 0x28), widget + 0x30);
}
