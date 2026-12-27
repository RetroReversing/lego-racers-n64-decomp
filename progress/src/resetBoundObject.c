typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
void clearBoundState(O *);
void clearEntryFields(O *);
/* Resets a bound object: runs the stop method of its child through vtable slot 3, clears its bound state, then clears its entry fields. */ void resetBoundObject(O *object) {
    object->vt[3].f((u8 *)object + object->vt[3].d, 0);
    clearBoundState(object);
    clearEntryFields(object);
}
