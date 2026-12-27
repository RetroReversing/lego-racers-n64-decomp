typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { VE e[8]; } VT;
typedef struct { VT* vt; } O;
typedef struct { char pad[0x10]; VT* vt; char p2[4]; O* obj; } S;

/* If an attached object exists and its slot 3 reports it is not done, runs this object's slot 7 update. */
void updateAttachedObject(S* self) {
    O* o = self->obj;
    if (o) {
        if (!o->vt->e[3].f((char*)o + o->vt->e[3].d)) {
            self->vt->e[7].f((char*)self + self->vt->e[7].d);
        }
    }
}
