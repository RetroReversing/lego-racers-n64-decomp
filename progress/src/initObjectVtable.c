void destroyPrimaryBase(void *, s32);
void destroyLookupTableObject(void *, s32);
void releasePaletteState(void);
extern void *D_8003FB48;

/* Installs the object's table at offset 0x2C, runs the setup step, then initialises the sub-object at 0x40 and the object itself. */
void initObjectVtable(void *object, s32 arg1) {
    *(void **)((char *)object + 0x2C) = &D_8003FB48;
    releasePaletteState();
    destroyLookupTableObject((char *)object + 0x40, 2);
    destroyPrimaryBase(object, arg1);
}
