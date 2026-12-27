typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } P; extern void expectToken(P *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(P *), readArrayCount(P *); extern f32 readFloat(P *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->x44, 8)
typedef struct { s32 x0; } T; typedef struct { char p[0x5c]; u32 x5c; char q[0x24]; f32 x84[3]; } N; typedef struct { char p[0xbc]; T xbc; } M; typedef struct { s32 a[3]; s32 xc; M *x10; s32 b[6]; T *x2c; } G; typedef struct { s32 a, x4, x8, xc; N *x10[4]; N *x20; f32 x24[3]; } O; extern void releasePieceObject(O *); extern N *findNameTableEntry(T *, char *);
static __inline__ N *fa(char *n, T *m) { if (m->x0 == 0) return 0; return findNameTableEntry(m, n); }
/* Reads one object's name references from the text reader: a main name (0x41), up to four part names (0x42) and an int (0x3B). Resolves them in the tables and copies the first part's position. */
void loadObjectRefs(O *entity, G *table, P *reader) { char name[8]; char partNames[4][8]; u32 i, tok, j; char *partPtr; if (entity->xc) releasePieceObject(entity); name[0] = 0; for (i = 0; i < 4; i++) partNames[i][0] = 0; expectToken(reader, 5); partPtr = partNames[0]; while (1) { tok = NEXT(reader); if (tok == 6) break; switch (tok) { case 0x41: NAME(reader, name); break; case 0x42: NAME(reader, partPtr); partPtr += 8; break; case 0x3B: entity->x8 = IN(reader); break; default: ERR(reader, 0); break; } } entity->x4 = table->xc; entity->x20 = fa(name, table->x2c); i = 0; while (1) { if (i >= 4) break; if (partNames[i][0]) { entity->x10[i] = fa(partNames[i], &table->x10->xbc); entity->x10[i]->x5c &= ~0x10000; } i++; } j = 0; while (1) { if (j >= 3) break; entity->x24[j] = entity->x10[0]->x84[j]; j++; } entity->xc = 1; }
