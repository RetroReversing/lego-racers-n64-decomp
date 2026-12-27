typedef struct { u8 r, g, b, a; } Color;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 unk0[2]; Color elemColor; Color parentTint; } ColorParent;
typedef struct {
    s32 unk0; u32 count; s32 unk8; Color tint; s32 unk10; ColorParent *parent;
    Color tintResult; s32 unk1c[2]; Color elemTint[1]; Vec3 elemPos[1];
} TintObject;

#define MUL_COLOR(a, b) ((u32)((a) * (b)) >> 8)

/* Computes the object's tint from its parent's tint (or resets it with no parent) and the
 * per-element positions from the parent's element colour. */
void updateTintColors(TintObject *o) {
    u32 i;
    if (o->parent == 0) {
        o->tintResult.r = 0;
        o->tintResult.g = 0;
        o->tintResult.b = 0;
        o->tintResult.a = 0xFF;
        for (i = 0; i < o->count; i++) {
            o->elemPos[i].x = 0.0f;
            o->elemPos[i].y = 0.0f;
            o->elemPos[i].z = 0.0f;
        }
    } else {
        Color c = o->parent->parentTint;
        Color e;
        o->tintResult.r = MUL_COLOR(c.r, o->tint.r);
        o->tintResult.g = MUL_COLOR(c.g, o->tint.g);
        o->tintResult.b = MUL_COLOR(c.b, o->tint.b);
        o->tintResult.a = c.a;
        e = o->parent->elemColor;
        for (i = 0; i < o->count; i++) {
            o->elemPos[i].x = (s32)MUL_COLOR(e.r, o->elemTint[i].r);
            o->elemPos[i].y = (s32)MUL_COLOR(e.g, o->elemTint[i].g);
            o->elemPos[i].z = (s32)MUL_COLOR(e.b, o->elemTint[i].b);
        }
    }
}
