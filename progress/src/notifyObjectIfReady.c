typedef struct { s16 d; s16 i; void (*f)(void*, ...); } VE;
typedef struct { VE e[9]; } VT;
typedef struct { char pad[0x24]; VT* vt; } O;
typedef struct { char pad[0x10]; s32 unk10; char p2[0x24-0x14]; O* obj; char p3[0x64-0x28]; s32 unk64; } S;

/* If both flags at +0x10 and +0x64 are set, forwards the argument to the object's vtable slot 8. */
void notifyObjectIfReady(S* self, void* arg) {
    if (self->unk10 && self->unk64) {
        O* obj = self->obj;
        obj->vt->e[8].f((char*)obj + obj->vt->e[8].d, arg);
    }
}
