#define FIELD(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define INT_AT(p,o) FIELD(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define TOKEN_CALL(o,k) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d))
#define NEXT_TOKEN(o) TOKEN_CALL(o,20)
#define SKIP_TOKEN(o,code) ((o)->vt->e[19].f((char *)(o) + (o)->vt->e[19].d, code))
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
static __inline__ u32 getTag(O *o) { return o->tag; }
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
void readIntQuad(S*,void*), readEntityBlock(S*,void*); s32 readInt(O*), findNamedEntry(void*,void*);
/* Reads a tagged entity body into e: sub-blocks, int fields, int/quad arrays and the name, until the closing token. */
void readEntityFields(S *reader, char *e) {
    s32 i;
    if (NEXT_TOKEN(reader->o) != 5) SKIP_TOKEN(reader->o, 5);
    while (({ s32 t = NEXT_TOKEN(reader->o); t; }) != 6) {
        O *o = reader->o;
        switch (getTag(reader->o)) {
        case 0x3a: readEntityBlock(reader, e); break;
        case 0x2f: INT_AT(e,0xac) = readInt(reader->o); break;
        case 0x31: for (i = 0; i < INT_AT(e,0xac); i++) ((s32*)(e+0xb0))[i] = readInt(reader->o); break;
        case 0x30: for (i = 0; i < INT_AT(e,0xac); i++) readIntQuad(reader, &((R4*)(e+0xd0))[i]); break;
        case 0x28: { O *n = reader->o; NEXT_TOKEN(n); INT_AT(e,0xa8) = findNamedEntry(reader->x14, n->name); break; }
        default: SKIP_TOKEN(reader->o, 0x13); break;
        }
    }
}
