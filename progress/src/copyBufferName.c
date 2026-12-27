typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[40]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
typedef struct { u16 *data; u16 cap, unk6, len; } G;
void * memset(void *, int, unsigned);
/* Zero-fills the 8-byte name, then copies its characters from the wide buffer, using length len - unk6 (8 if that is negative or 9 or more). */ /* Zero-fills the 8-byte name, then copies its characters from the wide buffer, using length len - unk6 (8 if that is negative or 9 or more). */ void copyBufferName(G *t, u8 *name) { s32 length; u8 *s = name; length = (u16)(t->len - t->unk6); memset(name, 0, 8); if (length < 0 || length >= 9) length = 8; for (length--; length >= 0; length--) s[length] = t->data[length]; }
