typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[36]; } VT;
typedef struct { u8 pad[0x12C]; VT *vt; } C;
typedef struct { u8 b[0x90]; } E;
typedef struct { u8 pad[0x10]; C *c; u8 p2[0x10]; E *arr; u8 p3[4]; u32 n; } O;
/* Calls the child's vtable hook slot 35 once per owner entry count, passing the entries array as the argument (the matched code uses entry index n, not the loop index). */ void notifyChildEntries(O *owner) {
    u32 i;
    for (i = 0; i < owner->n; i++) owner->c->vt->e[35].f((char *)owner->c + owner->c->vt->e[35].d, &owner->arr[owner->n]);
}
