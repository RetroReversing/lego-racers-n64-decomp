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

M2C_UNK measureTextWidth(M2C_UNK, M2C_UNK, s32 *, s32 *); /* extern */
M2C_UNK measureTextBlock(M2C_UNK, M2C_UNK, s32, M2C_UNK, f32, f32, s32 *, s32 *); /* extern */
M2C_UNK centerRectWithin(void *, M2C_UNK, void *); /* extern */

typedef struct {
    char pad0[0x40];
    f32 scaleX;
    f32 scaleY;
} TextStyle;
typedef struct {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
} Rect;

/* Centers a text block inside bounds. Its size is measured with the style's scale,
 * wrapped at wrapWidth when that is nonzero, and the rect is written to outRect. */
void centerTextInRect(TextStyle *style, M2C_UNK font, M2C_UNK text, void *bounds, Rect *outRect, s32 wrapWidth) {
    s32 width;
    s32 height;

    if (wrapWidth != 0) {
        measureTextBlock(font, text, wrapWidth, 0, style->scaleX, style->scaleY, &width, &height);
    } else {
        measureTextWidth(font, text, &width, &height);
    }
    outRect->x0 = 0;
    outRect->y0 = 0;
    outRect->x1 = width;
    outRect->y1 = height;
    centerRectWithin(style, bounds, outRect);
}
