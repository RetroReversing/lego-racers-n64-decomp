typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { VE e[60]; } VT;
typedef struct { char p[0x98]; VT *vt; } Pad;
f32 approxArctan(f32);
static __inline__ f32 readAxis(Pad *pad, s32 axis) { return ((f32 (*)(void *, ...))pad->vt->e[13].f)((char *)pad + pad->vt->e[13].d, axis); }
/* Returns 0 when the stick is centred, else 1-8 for its direction counterclockwise from east (1 = east, 3 = north, 5 = west, 7 = south). Axis 2 is inverted. */
s32 getStickDirection(Pad *pad, s32 xAxis, s32 yAxis) {
    f32 x = readAxis(pad, xAxis);
    f32 y = readAxis(pad, yAxis), angle;
    if (xAxis == 2) x = -x;
    else if (yAxis == 2) y = -y;
    if (x == 0.0f) { if (y == 0.0f) return 0; if (y > 0.0f) return 3; return 7; }
    if (y == 0.0f) { if (x > 0.0f) return 1; return 5; }
    angle = approxArctan(y / x);
    if (x < 0.0f) angle = angle + 3.14159265f;
    if (angle < 0.0f) angle = angle + 6.28318530f;
    angle = angle + 0.3926999867f;
    angle = angle / 0.78539816f;
    return (s32)angle + 1;
}
