typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[7]; } VT;
typedef struct { u8 pad[0x4C]; VT *vt; u8 b[0x54 - 0x4C - 4]; } Element;
typedef struct { u8 pad[0x18]; Element *elements; } ObjectArray;
void freeMemBlock(void *);
void resetObjectBaseFields(ObjectArray *);

/* Destroys the object's element array (last to first, through each element's vtable slot 6), frees the array block and resets the base fields. */
void freeObjectArray(ObjectArray *object) {
    Element *element;
    if (object->elements != 0) {
        element = object->elements + ((s32 *)object->elements)[-2];
        while (object->elements != element) {
            element--;
            element->vt->e[6].f((char *)element + element->vt->e[6].d, 2);
        }
        freeMemBlock((u8 *)object->elements - 8);
        object->elements = 0;
    }
    resetObjectBaseFields(object);
}
