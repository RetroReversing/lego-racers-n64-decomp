typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[3]; } VT;
typedef struct { s32 flags; s32 b; u8 pad[0x10]; s32 c; s32 d; void *buf; u8 p2[4]; VT *vt; } O;
void freeMemBlock(void *);
/* Frees the object's buffer unless flag 0x20 is set, calls its slot 2 method, then clears its counters and flags. */ void releaseObjectState(O *obj) {
    if (!(obj->flags & 0x20) && obj->buf != 0) { freeMemBlock(obj->buf); obj->buf = 0; }
    obj->vt->e[2].f((char *)obj + obj->vt->e[2].d);
    obj->c = 0;
    obj->d = 0;
    obj->flags = 0;
    obj->b = 0;
}
