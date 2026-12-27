typedef struct { s16 d; s16 i; s32 *(*f)(void *, ...); } VE;
typedef struct { VE e[25]; } VT;
typedef struct { VT *vt; u8 pad[0x50]; s32 *p; } O;
/* Calls the object's slot-24 method; returns its result when that result's first word is set, else the object's fallback pointer. */ s32 *getResultOrFallback(O *obj) {
    s32 *result = obj->vt->e[24].f((char *)obj + obj->vt->e[24].d);
    if (*result != 0) return result;
    return obj->p;
}
