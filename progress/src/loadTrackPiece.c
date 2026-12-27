#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { s16 x, y, z; s8 q[4]; } RE; typedef struct { s32 h[3]; RE e[0x3c1]; u32 n; s32 x259c; f32 p[3]; f32 q[4]; s32 x25bc; } RP;
extern char D_800CCD10[], D_800CCD48[], D_800CCD68[]; void *allocInMemRegion(s32); char *initDerivedObject(void*), *initBaseObject(void*);
void fatalError(void*,s32,s32,s32), setExtension(void*,void*), appendFixedString(void*,s32,s32), expectToken(void*,s32);
s32 findFile__9GolStreamPCc(void*), readInt(void*); u32 readArrayCount(void*); f32 readFloat(void*);
int copyFixedString(void*,void*,int);
#define FL F(u8,s,0x3b0)
#define VX(n) VCO(x,0x28,n)

/* Loads one track piece from its named file: header ints, position, orientation and the piece's
   sub-records. Mirrored pieces (flag 0x20) negate the Y components. Missing files leave the piece empty. */
void loadTrackPiece(char *s, RP *piece, char *pieceName) { char fileName[16]; char *x; u32 i; s32 tag; if (FL & 4) { x = initDerivedObject(allocInMemRegion(0x654)); if (!x) fatalError(D_800CCD10, 0, 0, 0); setExtension(x, D_800CCD48); } else { char *y = allocInMemRegion(0x658); initBaseObject(y); F(char*,y,0x28) = D_800CCD68; x = y; if (!x) fatalError(D_800CCD10, 0, 0, 0); } copyFixedString(fileName, pieceName, 8); appendFixedString(fileName, VX(18)), 4); fileName[12] = 0; if (findFile__9GolStreamPCc(fileName) == 8) { if (x) VX(7), 3); piece->n = 0; return; } VX(17), pieceName); expectToken(x, 0x2c); expectToken(x, 5); while (1) { tag = VX(20)); if (tag == 6) break; switch (tag) { case 0x2a: for (i = 0; i < 3; i++) piece->h[i] = readInt(x); break; case 0x28: piece->p[0] = readFloat(x); piece->p[1] = readFloat(x); piece->p[2] = readFloat(x); if (FL & 0x20) piece->p[1] = -piece->p[1]; break; case 0x29: piece->q[0] = readFloat(x); piece->q[1] = readFloat(x); piece->q[2] = readFloat(x); piece->q[3] = readFloat(x); if (FL & 0x20) { piece->q[1] = -piece->q[1]; piece->q[3] = -piece->q[3]; } break; case 0x2b: piece->x259c = readInt(x); break; case 0x27: piece->n = readArrayCount(x); for (i = 0; i < piece->n; i++) { piece->e[i].x = readInt(x); piece->e[i].y = readInt(x); piece->e[i].z = readInt(x); piece->e[i].q[0] = readInt(x); piece->e[i].q[1] = readInt(x); piece->e[i].q[2] = readInt(x); piece->e[i].q[3] = readInt(x); if (FL & 0x20) { piece->e[i].y = -piece->e[i].y; piece->e[i].q[1] = -piece->e[i].q[1]; piece->e[i].q[3] = -piece->e[i].q[3]; } } expectToken(x, 6); break; default: VX(19), 0); break; } } piece->x25bc = 0; VX(9)); if (x) VX(7), 3); }
