typedef struct { u8 pad[0x28]; void *vt; u8 pad2C[4]; s32 a; s32 b; } ElemObject;
extern u8 clearElemLowFlags[];
void *initStreamObject(void *);

/* Sets up an element object: runs the base setup, sets its vtable, and sets the two trailing values to 0 and -1. */
ElemObject *setupElemObject(ElemObject *obj) {
    initStreamObject(obj);
    obj->vt = clearElemLowFlags + 8;
    obj->b = -1;
    obj->a = 0;
    return obj;
}
