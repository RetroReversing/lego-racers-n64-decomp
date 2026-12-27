typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[2]; } VT;
typedef struct { s32 a; u8 pad[8]; u8 sub[0x50]; VT *vt; } O;
s32 finishCurrentSegment(void *);
/* Finishes the object's current segment if it has one. When that succeeds, runs the object's second hook and returns 1 once the object has no pending segment. */ s32 tryFinishSegmentObject(O *obj) {
    if (obj->a == 0) return 1;
    if (finishCurrentSegment(obj->sub)) {
        obj->vt->e[1].f((char *)obj + obj->vt->e[1].d);
        return obj->a == 0;
    }
    return 0;
}
