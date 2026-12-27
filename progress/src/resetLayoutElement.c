#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char v[9]; } N; void writeTimeString(void*,void*,s32);

/* Resets a layout element to its defaults with the given value, and clears its time text and the three label slots to the text at offset 0x3d. */
void resetLayoutElement(char *element, s32 value) {
    I(element,0x7c) = -1;
    I(element,0x8c) = -1;
    I(element,0x90) = 8;
    I(element,0x80) = value;
    I(element,0x74) = 0;
    I(element,0x70) = 0;
    I(element,0x88) = 0;
    F(u8,element,0x61) = 0;
    writeTimeString(element, element + 0x3d, 0);
    F(N,element,0x46) = F(N,element,0x3d);
    F(N,element,0x4f) = F(N,element,0x3d);
    F(N,element,0x58) = F(N,element,0x3d);
}
