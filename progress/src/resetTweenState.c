typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { char pad[0x24]; VEnt *vt; } C;
typedef struct { VEnt *vt; } P;
typedef struct { s32 f0; s32 f4; char p0[0x34-8]; char o34[0x30-0x34+0x30]; } Dummy;
typedef struct T {
    s32 f0; s32 f4; char p0[0x28]; P *p30; char o34[0xc4-0x34]; C *c; char oc8[0xe4-0xc8]; char oe4[0x21c-0xe4]; char o21c[4];
} T;
void endTween(T *); void clearBoundHandle(void *); void clearMaterialState(void *); void resetViewState(void *); void clearStateBlock(void *);

/* Ends the tween, clears the material, view and state blocks, and detaches the bound object from its owner before resetting the tween's fields. */
void resetTweenState(T *tween) {
    endTween(tween);
    clearBoundHandle(tween->oe4);
    clearMaterialState(tween->o21c);
    resetViewState(tween->o34);
    if (tween->p30 != 0 && tween->c != 0) {
        ((void (*)(void *))tween->c->vt[21].fn)((char *)tween->c + tween->c->vt[21].d);
        ((void (*)(void *, C *))tween->p30->vt[26].fn)((char *)tween->p30 + tween->p30->vt[26].d, tween->c);
        tween->c = 0;
    }
    clearStateBlock(tween->oc8);
    tween->f4 = 0;
}
