typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[5]; } VT;
typedef struct { VT *vt; u8 p[0x20]; } E;
typedef struct { u8 pad[0x208]; u8 m[0x1C]; E arr[3]; } O;
void clearActiveSceneGroup(O *, s32);
void destroyObjectAtRoot(void *, s32);
void freeHeapBlock(void *);
/* Releases an object's scene group, its three sub-entries (each via vtable entry 4) and its heap block when flag bit 0 is set. */ void freeObjectParts(O *obj, s32 flags) {
    E *b, *e;
    clearActiveSceneGroup(obj, flags);
    b = obj->arr;
    if (b != 0) {
        e = b + 3;
        if (b != e) {
            E *base = b;
            do { e--; e->vt->e[4].f((char *)e + e->vt->e[4].d, 2); } while (base != e);
        }
    }
    destroyObjectAtRoot(obj->m, 2);
    if (flags & 1) freeHeapBlock(obj);
}
