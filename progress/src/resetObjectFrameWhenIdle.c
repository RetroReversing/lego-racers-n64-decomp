typedef struct { f32 x, y, z; } V;
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[4]; } VT;
typedef struct { u8 pad[0x10]; VT *vt; u8 p2[4]; s32 st; } O;
extern f32 D_800CB1A8;
/* While the object is idle (st == 0), passes a zero origin and X and Z axes built from D_800CB1A8 to its slot-3 method. */ void resetObjectFrameWhenIdle(O *object) {
    V a, b, c;
    f32 axisScale;
    if (object->st == 0) {
        axisScale = D_800CB1A8;
        a.x = 0; a.y = 0; a.z = 0;
        b.y = 0; b.z = 0;
        c.x = 0; c.y = 0;
        b.x = axisScale; c.z = axisScale;
        object->vt->e[3].f((char *)object + object->vt->e[3].d, &a, &b, &c);
    }
}
