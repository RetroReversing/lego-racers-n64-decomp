typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[2]; } VTable;
typedef struct { u8 pad[0x2C]; VTable *vt; u8 b[0x4C - 0x2C - 4]; } Element;
typedef struct { u8 pad[0x1C]; Element *elements; } Owner;
void freeMemBlock(void *);
void unlinkListEntry(Owner *);

/* Destroys the element array owned by o: each element is destroyed back to front, the array block is freed, then the base destructor runs. */
void destroyElementArray(Owner *o) {
    Element *cur;
    if (o->elements != 0) {
        cur = o->elements + ((s32 *)o->elements)[-2];
        while (o->elements != cur) {
            cur--;
            cur->vt->e[1].f((char *)cur + cur->vt->e[1].d, 2);
        }
        freeMemBlock((u8 *)o->elements - 8);
        o->elements = 0;
    }
    unlinkListEntry(o);
}
