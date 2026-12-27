typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[3]; } VT;
typedef struct { VT *vt; u8 b[0x3C - 4]; } Element;
typedef struct { s32 a, b; Element *p8; Element *elements; } ElementArray;
void freeMemBlock(void *);

/* Destroys the elements of a counted array back to front, frees the block (the count sits in its header), and clears the array fields. */
void destroyObjectArray(ElementArray *o) {
    Element *e;
    if (o->elements != 0) {
        e = o->elements + ((s32 *)o->elements)[-2];
        while (o->elements != e) {
            e--;
            e->vt->e[2].f((char *)e + e->vt->e[2].d, 2);
        }
        freeMemBlock((u8 *)o->elements - 8);
        o->elements = 0;
    }
    o->a = 0;
    o->b = 0;
    *(s32 *)&o->p8 = 0;
}
