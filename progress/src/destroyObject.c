typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[2]; } VT;
typedef struct { u8 b[0xC]; } E;
typedef struct { u8 pad[8]; VT *vt; } C;
typedef struct { u8 pad[0xC]; C *c; u8 p2[4]; E *p; } O;
void freeMemBlock(void *);
void freeMeshPartsAndBlock(E *, s32);
void freeAndClearBlock(O *);
void clearObjectCounters(O *);

/* Frees an object: destroys each element of its array, frees the array block, then releases
 * its component and the object's own base data. */
void destroyObject(O *object) {
    E *element;
    if (object->p != 0) {
        element = object->p + ((s32 *)object->p)[-2];
        while (object->p != element) {
            element--;
            freeMeshPartsAndBlock(element, 2);
        }
        freeMemBlock((u8 *)object->p - 8);
    }
    if (object->c != 0) object->c->vt->e[1].f((char *)object->c + object->c->vt->e[1].d, 3);
    freeAndClearBlock(object);
    clearObjectCounters(object);
}
