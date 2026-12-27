typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[44]; } VT;
typedef struct { u8 pad[0x12C]; VT *vt; } R;
typedef struct { u8 pad[0x5C]; u32 fl; s32 a60; } O;
f32 getYawRate(O *);
f32 getPitchRate(O *);

/* Updates an object's control: a stick-driven update when it has input and a flag is set, otherwise the flagged or default handler. */
void updateObjectControl(O *obj, R *renderer) {
    u32 flags = obj->fl;
    if (flags & 0xC) {
        if (obj->a60 != 0) {
            f32 yawRate = getYawRate(obj);
            f32 pitchRate = getPitchRate(obj);
            ((void (*)(void *, O *, f32, f32))renderer->vt->e[43].f)((char *)renderer + renderer->vt->e[43].d, obj, yawRate, pitchRate);
            return;
        }
        if (flags & 4) {
            renderer->vt->e[41].f((char *)renderer + renderer->vt->e[41].d, obj);
            return;
        }
    }
    renderer->vt->e[35].f((char *)renderer + renderer->vt->e[35].d, obj);
}
