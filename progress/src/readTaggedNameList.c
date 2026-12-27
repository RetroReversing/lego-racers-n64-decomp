#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; typedef struct { s32 v[8]; char x20[4]; char x24[4]; s32 x28; } E; static __inline__ u32 getTag(O *o) { return o->tag; } void *memset(void*,int,unsigned); s32 findNamedEntry(void*,char*); void readFourBytes(S*,char*);
/* Reads the tagged fields of one name-list entry: up to 8 names into names[], or two 4-byte values, until end token 6. */
void readTaggedNameList(S *ctx, E *entry) {
    memset(entry->x24, 0xff, 4);
    if (VC(ctx->o,20)) != 5) VC(ctx->o,19), 5);
    while (({ s32 tok = VC(ctx->o,20)); tok; }) != 6) {
        switch (getTag(ctx->o)) {
        case 0x28: {
            s32 i = 0;
            while (1) {
                O *nameObj;
                if (i >= 8) break;
                nameObj = ctx->o;
                VC(nameObj,20));
                entry->v[i] = findNamedEntry(ctx->x14, nameObj->name);
                i++;
            }
            break;
        }
        case 0x2a:
            readFourBytes(ctx, entry->x20);
            readFourBytes(ctx, entry->x24);
            entry->x28 = 1;
            break;
        default:
            VC(ctx->o,19), 0x13);
            break;
        }
    }
}
