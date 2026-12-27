#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
#define TAGS while (({ s32 t = VC(p->o,20)); t; }) != 6)
#define OPEN if (VC(p->o,20)) != 5) VC(p->o,19), 5);
#define NAME(c) O *o = p->o; VC(o,20)); c;
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }

void loadCompactRecords(),readNamedTable20(),loadNamedNameTable(),loadMediumEntityRecords(),buildEntryTable(),loadEntityRecords(),readNameEntryArray(),readSlotTable(),loadNamedEntryTable(),loadEntityBlocks();

/* Loads the entry chunk whose kind tag is k, or reports error 0x13 for an unknown kind. */
void dispatchEntryChunk(S *ctx, s32 kind) {
    switch (kind) {
    case 0x32: loadCompactRecords(ctx); break;
    case 0x33: readNamedTable20(ctx); break;
    case 0x34: loadNamedNameTable(ctx); break;
    case 0x35: loadMediumEntityRecords(ctx); break;
    case 0x36: buildEntryTable(ctx); break;
    case 0x37: loadEntityRecords(ctx); break;
    case 0x38: readNameEntryArray(ctx); break;
    case 0x39: readSlotTable(ctx); break;
    case 0x3b: loadNamedEntryTable(ctx); break;
    case 0x3d: loadEntityBlocks(ctx); break;
    default: VC(ctx->o,19), 0x13); break;
    }
}
