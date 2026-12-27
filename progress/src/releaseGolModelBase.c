typedef struct { s16 delta; s16 index; void (*fn)(); } VEnt;
void freeMemBlock(void *);
void clearMaterialState(void *);

/* Releases the two model-side objects and the two memory blocks a GolModelBase owns, then clears its material state. */
void releaseGolModelBase(u8 *this) {
    if (*(u8 **)(this + 0x10) != NULL) {
        u8 *o = *(u8 **)(this + 0x10);
        VEnt *e = (VEnt *)(*(u8 **)(o + 8) + 0x20);
        ((void (*)(void *))e->fn)(o + e->delta);
        o = *(u8 **)(this + 0x10);
        if (o != NULL) {
            e = (VEnt *)(*(u8 **)(o + 8) + 0x8);
            ((void (*)(void *, s32))e->fn)(o + e->delta, 3);
        }
        *(void **)(this + 0x10) = NULL;
        *(void **)(this + 0xC) = NULL;
    }
    if (*(void **)(this + 0x18) != NULL) {
        freeMemBlock(*(void **)(this + 0x18));
        *(void **)(this + 0x18) = NULL;
    }
    if (*(u8 **)(this + 0x14) != NULL) {
        u8 *o = *(u8 **)(this + 0x14);
        VEnt *e = (VEnt *)(*(u8 **)(o + 4) + 0x18);
        ((void (*)(void *))e->fn)(o + e->delta);
        o = *(u8 **)(this + 0x14);
        if (o != NULL) {
            e = (VEnt *)(*(u8 **)(o + 4) + 0x8);
            ((void (*)(void *, s32))e->fn)(o + e->delta, 3);
        }
        *(void **)(this + 0x14) = NULL;
    }
    if (*(void **)(this + 0x20) != NULL) {
        freeMemBlock(*(void **)(this + 0x20));
        *(void **)(this + 0x20) = NULL;
    }
    clearMaterialState(this);
    *(s32 *)(this + 0x1C) = 0;
}
