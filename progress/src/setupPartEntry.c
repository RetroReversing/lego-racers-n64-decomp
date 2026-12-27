#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
extern char D_800CCEC4[]; void fatalError(void*,s32,s32,s32), packPartKey(void*,void*), bindNamedPartSlot(void*,s32,void*), setViewParams(void*,s32,s32,s32,f32); s32 lookupPartList(void*,void*,s32,s32), refreshIndexedPart(void*,void*), refreshIndexedPartAlt(void*,void*);
#define PARTS(obj) F(char*,obj,0x354)
#define FATAL fatalError(D_800CCEC4,0,0,0)

/* Looks up this object's part list by key, binds the part entries at 0x3620 and 0x3624, then sets up the part at 0x3528. */
void setupPartEntry(char *obj) {
    char key[8];
    I(PARTS(obj),0x45ac) = 0xffff;
    packPartKey(PARTS(obj)+0x2a5c, key);
    if (!(I(obj,0x361c) = lookupPartList(PARTS(obj)+0x459c, key, 0, 0))) FATAL;
    bindNamedPartSlot(PARTS(obj)+0x459c, I(obj,0x361c), key);
    I(obj,0x3620) = VCO(F(void*,obj,0xb4),0,7));
    VCO(F(void*,obj,0x3620),8,6), refreshIndexedPart(PARTS(obj)+0x459c, key));
    if (!I(obj,0x3620)) FATAL;
    I(obj,0x3624) = refreshIndexedPartAlt(PARTS(obj)+0x459c, key);
    setViewParams((char*)obj+0x3528, I(obj,0x361c), I(obj,0x3620), I(obj,0x3624), 9.99999993e+36f);
}
