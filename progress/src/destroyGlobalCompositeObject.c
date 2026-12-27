typedef struct { void *vt; s32 pad; s32 x; } CompositeObject;
extern CompositeObject gCompositeObject;
extern s32 D_8003FF28;
void destroyCompositeSubobjects(void *, s32);

/* Destroys the global composite object, then points its vtable at the base vtable. */
void destroyGlobalCompositeObject(void) {
    CompositeObject *obj = &gCompositeObject;
    destroyCompositeSubobjects(&obj->x, 2);
    obj->vt = &D_8003FF28;
}
