#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void *memset(void*,int,unsigned); void beginLabelLayout(void*,void*); typedef struct { s32 v[14]; } A; typedef struct { A a; s32 v[3]; } T;

/* Submits a label's text record for layout: the request is built from the record and given default size and timing values, then passed to the layout code. */
void submitLabelRequest(char *label, A *record) {
    T request;
    memset(&request, 0, 0x44);
    request.a = *record;
    F(u16,&request,0x20) = 0x400;
    request.a.v[10] = I(label,0);
    request.v[0] = 1;
    request.v[1] = 0x3e8;
    request.v[2] = 0x3e8;
    request.a.v[11] |= 0x80000000;
    memset((char*)&request + 0x22, 0xff, 4);
    beginLabelLayout(label + 0x23c, &request);
}
