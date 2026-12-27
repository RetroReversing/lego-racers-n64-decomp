typedef struct { s16 d, i; s32 (*f)(); } VTEntry;
typedef struct { char p[0x2c]; VTEntry *vt; } Child;
typedef struct { s32 a[2]; Child *child; s32 childArg, x10; u32 flags; f32 originX, originY, scaleX, scaleY, refWidth, refHeight; s32 outX, outY; } Sprite;
extern u32 D_80132100;
/* Sets a sprite's flags and size. Recomputes its origin from the half size and its scale from the reference size. */
void setSpriteSize(Sprite *sprite, f32 *v, f32 w, f32 h, u32 fl) {
    Child *child;
    sprite->flags = fl;
    if (fl & D_80132100) {
        child = sprite->child;
        child->vt[9].f((char *)child + child->vt[9].d, sprite->childArg);
    }
    sprite->child->vt[2].f((char *)sprite->child + sprite->child->vt[2].d, &sprite->outX, &sprite->outY, 3);
    sprite->originX = -v[0] + w * 0.5f;
    sprite->originY = -v[1] - h * 0.5f;
    sprite->scaleX = sprite->refWidth / w;
    sprite->scaleY = -(sprite->refHeight / h);
}
