typedef struct { s16 d; s16 i; void* (*f)(void*, ...); } VE;
typedef struct { VE e[38]; } VT;
typedef struct { char pad[0x12C]; VT* vt; char p2[0x19F0-0x130]; s32 unk19F0; } S;
/* Sets the object's flag at 0x19F0 and passes the event to its sub-object through vtable slot 37. */ void notifySubObject(S* self, void* event) {
    self->unk19F0 = 1;
    self->vt->e[37].f((char*)self + self->vt->e[37].d, event);
}
