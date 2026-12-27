extern s32 tweenVtable;
void resetTweenState(void *);
void destroyElem(void *, s32);
void destroyBoundHandle(void *, s32);
void freeHeapBlock(void *);
/* Destroys a tween: installs the tween vtable, resets its tween state, destroys its bound handle and material sub-objects, and frees the tween if flags bit 0 is set. */ void destroyTween(void **tween, s32 flags) {
    *tween = &tweenVtable;
    resetTweenState(tween);
    destroyElem((u8 *)tween + 0x21C, 2);
    destroyBoundHandle((u8 *)tween + 0xE4, 2);
    if (flags & 1) freeHeapBlock(tween);
}
