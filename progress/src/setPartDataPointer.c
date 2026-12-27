typedef struct { s16 d; s16 i; char* (*f)(void*, ...); } VE;
typedef struct { VE e[8]; } VT;
typedef struct { char pad[8]; VT* vt; } O;
typedef struct { char pad[0x19E4]; O* obj; char p2[4]; char* unk19EC; } S;
/* Looks up the data block for an index through the object's vtable and stores it in the state, past its 0x50-byte header. */
void setPartDataPointer(S* state, void* index) {
    O* obj = state->obj;
    state->unk19EC = obj->vt->e[7].f((char*)obj + obj->vt->e[7].d, index) + 0x50;
}
