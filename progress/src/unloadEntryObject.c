typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[27]; } VT;
typedef struct { VT *vt; } C;
typedef struct { VT *vt; u8 pad[0x110]; s32 h; C *c; } O;
void resetSlotState(void *);
void clearEntryFields(void *);

/* Unloads an entry object: resets its vtable state, releases the child handle if one is held, then clears the entry fields. */
void unloadEntryObject(O *o) {
    o->vt->e[3].f((char *)o + o->vt->e[3].d, 0);
    if (o->h != 0) {
        o->c->vt->e[26].f((char *)o->c + o->c->vt->e[26].d, o->h);
        o->h = 0;
    }
    resetSlotState(o);
    clearEntryFields(o);
}
