void *initLinkObject(void *obj);
void initLinkedObjectFields(void *obj);
extern s32 buildRingArc;

/* Initialises a linked node object: runs initLinkObject, points its table pointer (+0x08) at a second buildRingArc entry, then sets up its linked fields. */
void *initLinkedNodeObject(void *obj) {
    initLinkObject(obj);
    *(void **)((u8 *)obj + 8) = (void *)(&buildRingArc + 0x2c);
    initLinkedObjectFields(obj);
    return obj;
}
