typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { f32 x, y, z; } V; typedef struct { u8 r, g, b, a; } Color;
typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[8]; } Reader;
extern void expectToken(Reader *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(Reader *); extern f32 readFloat(Reader *);
extern void func_800ECEEC_code_800D4070(s32 *, u32), func_800ECEAC_code_800D4070(s32 *, V *); extern s32 findNameTableEntry(void *, char *);
#define NT(r) (r)->vt[20].f((char *)(r) + (r)->vt[20].d)
typedef struct { char p[0xbc]; s32 xbc; } N; typedef struct { char p[0x10]; N *x10; char q[0x24]; s32 x38; s32 x3c; s32 x40; } A; typedef struct { s32 a[2]; s32 x8, xc; f32 x10, x14, x18; s32 b[6]; s32 x34, x38; f32 x3c, x40, x44; s32 c[2]; s32 x50, x54; } S; void stopAndClearChildEntry(S *);
static __inline__ s32 fnd(N *n, char *k) { if (n->xbc == 0) return 0; return findNameTableEntry(&n->xbc, k); }

/* Reads one child entry from a GolFileParser section: a name reference, a position (its x negated when the parent is mirrored), a count, a lighting or flag word and a range of floats, up to the end token. Clears any previous child first. */
/* Reads one child entry from a parser section, up to the end token: a name reference, a position (y negated when the parent is mirrored), two integer fields, and a float triple. Clears any previous child first. */ void readChildEntry(S *child, A *parent, Reader *reader) { char nameBuf[8]; u32 token; if (child->xc) stopAndClearChildEntry(child); nameBuf[0] = 0; child->x54 = parent->x40; expectToken(reader, 5);
 while (1) { token = NT(reader); if (token == 6) break; switch (token) {
 case 0x42: NT(reader); copyFixedString(nameBuf, reader->x44, 8); break;
 case 0x37: child->x10 = readFloat(reader); child->x14 = readFloat(reader); child->x18 = readFloat(reader); if (child->x54) child->x14 = -child->x14; break;
 case 0x46: child->x50 = readInt(reader); break; case 0x3B: child->x8 = readInt(reader); break;
 case 0x47: child->x3c = readFloat(reader); child->x40 = readFloat(reader); child->x44 = readFloat(reader); break;
 default: reader->vt[19].f((char *)reader + reader->vt[19].d, 0); break; } }
 child->x34 = parent->x38; if (nameBuf[0]) { char *k = nameBuf; s32 *q = &parent->x10->xbc; s32 e; if (*q == 0) e = 0; else e = findNameTableEntry(q, k); child->x38 = e; } child->xc = 1; }
