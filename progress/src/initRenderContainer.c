extern s32 gDerivedObjectVtable;
void func_80046EE0(RenderContainer *);
void initRenderSub(RenderSub *);
void initGolRenderObject(void *);
void *memset(void *, s32, u32);
/* Sets up a render container: initializes the embedded GOL render object, the sub-block and the state fields. */
RenderContainer *initRenderContainer(RenderContainer *container) {
    func_80046EE0(container);
    container->vtable = &gDerivedObjectVtable;
    initRenderSub(&container->subA);
    initGolRenderObject(container->objectData);
    memset(&container->block, 0, sizeof(RenderBlock));
    container->sub = &container->subA;
    container->object = container->objectData;
    container->stateA = 0;
    container->stateB = 0;
    return container;
}
