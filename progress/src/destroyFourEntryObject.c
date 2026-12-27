typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[2]; } VT;
typedef struct { s32 z; VT *vt; u8 p[0x70]; } E;
typedef struct { void *vt; u8 p[0xC]; E arr[4]; } O;
extern u8 initViewSet[];
void resetFourEntryObject(O *, s32);
void freeHeapBlock(void *);
/* Shuts down an object, destroys its four entries through their vtable slot 1 in reverse order, and frees the object when flags bit 0 is set. */
void destroyFourEntryObject(O *obj, s32 flags) {
    E *entries, *end;
    obj->vt = initViewSet + 0xF8;
    resetFourEntryObject(obj, flags);
    entries = obj->arr;
    if (entries != 0) {
        end = entries + 4;
        if (entries != end) {
            E *first = entries;
            do { end--; end->vt->e[1].f((char *)end + end->vt->e[1].d, 2); } while (first != end);
        }
    }
    if (flags & 1) freeHeapBlock(obj);
}
