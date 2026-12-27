#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char *)(o) + F(VT*,o,off)->e[k].d
typedef struct { s32 x, y, w, h; } Rect;
typedef struct { char p[0x26]; u16 maxW; u16 maxH; } SizeLimits;
Rect *computeChainBounds(void *);
/* Clamps the object's chain bounds to be non-negative and to the size limits from its child at 0x12c, then stores them at 0x2b4. */
void updateChainBounds(void *obj) {
    Rect r;
    void *limits = (void *)VCO(F(void *, obj, 0x20), 0x12c, 6));
    r = *computeChainBounds(obj);
    if (r.x < 0) r.x = 0;
    if (((SizeLimits *)limits)->maxW < r.w) r.w = ((SizeLimits *)limits)->maxW;
    if (r.y < 0) r.y = 0;
    if (((SizeLimits *)limits)->maxH < r.h) r.h = ((SizeLimits *)limits)->maxH;
    F(Rect, obj, 0x2b4) = r;
}
