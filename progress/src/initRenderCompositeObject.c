typedef struct { void *vt; s32 pad; s32 x; } G;
extern G gCompositeObject;
extern s32 D_8003F618;
void initRenderContainer(void *);
/* Points the composite object at its vtable and initializes the render container embedded at offset 8. */
void initRenderCompositeObject(void) {
    gCompositeObject.vt = &D_8003F618;
    initRenderContainer(&gCompositeObject.x);
}
