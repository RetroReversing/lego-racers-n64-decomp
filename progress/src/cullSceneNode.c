#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { s32 a,b,c,d; } R4;
s32 clipRectToBounds(void*,R4*,R4*); void offsetRectToNode(void*,R4*);

/* Culls a scene node against a rect: clips the rect to the node, calls the node's draw hook (vtable slot 15) when its flags allow, and otherwise walks the child list at +4, calling slot 8 on each child. */
s32 cullSceneNode(char *node, R4 *rect, R4 *offset) {
    char *child = F(char*, node, 4);
    s32 stop;
    R4 localRect, localOffset;

    localRect = *rect;
    localOffset = *offset;
    if (!clipRectToBounds(node, &localRect, &localOffset)) return 0;
    offsetRectToNode(node, &localRect);

    stop = 0;
    if (!((F(u32, node, 0x18) >> 30) & 1) || (((F(u32, node, 0x18) >> 27) & 1) && VCO(node, 0x54, 15), &localRect, &localOffset))) stop = 1;
    if (stop) return 0;

    while (child) {
        if (VCO(child, 0x54, 8), &localRect, &localOffset)) return 0;
        child = F(char*, child, 0x10);
    }
    return 0;
}
