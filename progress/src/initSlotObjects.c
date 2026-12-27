#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
extern char D_800CE5B4[];
typedef struct { s32 values[6]; } Layout;
typedef struct { char p[0x43c]; s32 a[2]; s32 b[2]; } S;
void fatalError(void*,s32,s32,s32), getPartLayoutRect(void*,void*);
#define FATAL_MISSING_CHILD fatalError(D_800CE5B4,0,0,0)
#define BASE_OBJECT F(void*,s,0xb4)

/* Computes the layout block from the sub-object, then for each slot takes two child objects from the base object's vtable and configures the first child. */
void initSlotObjects(S *s) {
    s32 i;
    Layout layout;
    getPartLayoutRect(F(char*,s,0x354) + 0x459c, &layout);
    for (i = 0; i < I(s,0x5a4); i++) {
        if (!(s->b[i] = VCO(BASE_OBJECT,0,6)))) FATAL_MISSING_CHILD;
        if (!(s->a[i] = VCO(BASE_OBJECT,0,7)))) FATAL_MISSING_CHILD;
        VCO((void*)s->b[i],0x3c,9), I(s,0xb8), 2, layout.values[0], layout.values[1], layout.values[2], layout.values[3]);
    }
}
