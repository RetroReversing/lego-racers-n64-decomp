#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *names; } S; void *memset(void*,int,unsigned); s32 findNodeByName(void*,char*), readInt(O*); void readFourBytes(S*,void*); static __inline__ u32 getTag(O *o) { return o->tag; }
/* Reads the tagged fields of one entry into entry[] until token 6: entry[0] is the named node,
 * entry[1] a 4-byte value (default -1), entry[2] and entry[4] ints, entry[3] a has-value flag. */
void readTaggedEntry(S *ctx, s32 *entry) {
    memset(entry + 1, 0xff, 4);
    if (VC(ctx->o,20)) != 5) VC(ctx->o,19), 5);
    while (({ s32 tok = VC(ctx->o,20)); tok; }) != 6) {
        O *obj = ctx->o;
        switch (getTag(obj)) {
        case 0x29:
            VC(obj,20));
            entry[0] = findNodeByName(ctx->names, obj->name);
            break;
        case 0x2f:
            entry[4] = readInt(obj);
            break;
        case 0x2a:
            readFourBytes(ctx, entry + 1);
            entry[3] = 1;
            break;
        case 0x2e:
            entry[2] = readInt(obj);
            break;
        default:
            VC(ctx->o,19), 0x13);
            break;
        }
    }
}
