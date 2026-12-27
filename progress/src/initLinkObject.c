void *initBasicObject(void *obj);
void clearLinkFields(void *obj);
extern s32 buildRingArc;

/* Initialises a link object: runs the base init, points its table pointer (+0x08) into buildRingArc, then clears its link fields. */
void *initLinkObject(void *obj) {
    initBasicObject(obj);
    *(void **)((u8 *)obj + 8) = (void *)(&buildRingArc + 0x66);
    clearLinkFields(obj);
    return obj;
}
