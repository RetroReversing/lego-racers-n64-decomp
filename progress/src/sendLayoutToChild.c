typedef struct { unsigned char b[4]; } B4;
typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0xE8]; VE e; } VT;
typedef struct { char pad[0x12C]; VT *vt; } O;
typedef struct { char pad[0x20]; O *o; char p2[4]; B4 c; } S;
/* Copies this object's 4-byte colour into the child at +0x46, then calls the child's vtable handler. */ void sendLayoutToChild(S *self, int a1, int a2, char *child) { O *o; *(B4 *)(child + 0x46) = self->c; o = self->o; o->vt->e.f((char *)o + o->vt->e.d, child, 0, a1, a2, 0); }
