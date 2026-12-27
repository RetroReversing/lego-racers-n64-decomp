typedef struct { u8 b[4]; } Blob4;
typedef struct { char pad[0x24]; Blob4 unk24; char p2[0x3C-0x28]; u16 unk3C; } R;
typedef struct { s16 d; s16 i; R* (*f)(void*, ...); } VE;
typedef struct { VE e[10]; } VT;
typedef struct { char pad[8]; VT* vt; } S;

/* Looks up an entry through vtable slot 9, stores the 4-byte value in it and sets its dirty flag (0x800). */
void setEntryValueAndMarkDirty(S* self, void* a1, Blob4* a2) {
    R* r = self->vt->e[9].f((char*)self + self->vt->e[9].d, a1);
    r->unk24 = *a2;
    r->unk3C |= 0x800;
}
