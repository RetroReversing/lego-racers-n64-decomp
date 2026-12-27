typedef struct { s16 d, i; s32 (*f)(void *, ...); } VE; typedef struct { VE n[32]; } VT;
typedef struct { char s[8]; } N8; typedef struct { u8 b[5]; } K5; typedef struct { s32 x[4]; } STR;
typedef struct { s32 x0, x4; } X8; typedef struct { s32 x0, x4; X8 *x8; } TEX;
typedef struct { s32 x0[3]; s32 xc; char p0[0x14]; VT *vt; char p[0x44]; TEX *x6c; char p1[8]; TEX *x78; char p2[8]; f32 x84; char p3[0x20]; s32 xa8; } N;
typedef struct { char p[0x14]; N8 nm; } M0; typedef struct { M0 *x0; s32 x4; } MAT; typedef struct { char p[6]; u16 x6, x8; } RNG;
typedef struct { MAT **x0; RNG *x4; char p[0x14]; } G; typedef struct { char p[0x24]; N *x24; char p1[0x34]; u32 x5c; G *x60; char p2[4]; } E;
typedef struct { s32 x0; char p[8]; } TAB; typedef struct { char p[0xb0]; TAB xb0, xbc; } OB; typedef struct { char p[0x18]; u32 x18; OB **x1c; } HD;
typedef struct { HD *x0; char p[8]; u32 xc; E *x10; } TB; typedef struct { char p[0x2b0]; TB *x2b0; char p2[0x18]; s32 x2cc; } ENT;
typedef struct { u8 nm[16]; s32 x10; char p[0x40]; K5 key; char p2[3]; } RC; typedef struct { char p[0x108]; RC r[6]; u32 x330; } B; typedef struct { char p[0x34]; void *x34; } Q34;
typedef struct { B *b; char p1[0x2ca0]; void *x2ca4; char p2[0x50]; s32 x2cf8; char p3[0xfc0]; char x3cbc[0x28]; s32 x3ce4; char p4[0x54]; char x3d3c[0x14]; s32 x3d50; char p5[0x24]; char x3d78[0x14]; s32 x3d8c; char p6[0x80c]; s32 x459c; char p7[0xc]; s32 x45ac; char p8[0x24]; Q34 *x45d4; } W;
typedef struct { char p[0xd0]; void *xd0; char p1[0x1b8]; u16 x28c; char p2[0xc6]; W *x354; char p3[0x10]; ENT x368; char p4[0x14]; void *x64c; char p5[8]; N x658v[1]; } T0;
#define FT(t, ty, o) (*(ty *)((char *)(t) + (o)))
typedef T0 T;
extern char D_800CC250[], D_800CC25C[], D_800CC264[], D_800CC26C[], D_800CC274[], D_800CC27C[], D_800CC284[], D_800CC28C[], D_800CC294[], D_800CC29C[], D_800CC2A0[]; extern char displayNameBuffer[];
void *initItemB(STR *); void releaseStringBuffer(STR *, s32); void setupNamedPanel(T *, W *, s32); void showNameTableStatus(T *); void initLevelNameTables(T *, s32); void copyNameToTable(void *, STR *, u16); void copyStringToBuffer(STR *, char *); int sprintf(char *, const char *, ...);
char *copyFixedString(char *, char *, u32); void setupEntryFromState(T *, ENT *, u16); void packPartKey(void *, K5 *); N *findNameTableEntry(TAB *, char *); void copyNameEntryBytes(void *, u8 *, K5 *); s32 lookupPartList(s32 *, K5 *, s32, s32); void setViewParams(void *, s32, s32, s32, f32); s32 isWordSet(s32 *); char *strcpy(char *, const char *);
void loadCourseAssets(T *, W *, s32); s32 applyRacerSelection(T *, u32); void releasePageRecords(T *); void releaseHeaderBuffer(void *); void freeTableAndBuffer(void *); void setS32ByIndex(TEX *, s32, s32); int strncmp(const char *, const char *, unsigned); void copyPairedNames(void *, u8, s32, N8 *); M0 *findListEntryByName(void *, N8 *); void updateNamedPanelClaim(T *);
static __inline__ TEX *t6(N *n) { return n->x6c; }
static __inline__ TEX *t7(N *n) { return n->x78; }
static __inline__ TEX *tex(N *n) { if (t6(n)) return t6(n); else return t7(n); }
static __inline__ s32 o1(W *w) { return w->x3d50 != 0; }
static __inline__ s32 o2(W *w) { return w->x3d8c != 0; }
static __inline__ s32 loaded(W *w) { return o1(w) && o2(w); }
#define LK(v, o, f, s) { char *z = s; { TAB *y = &(o)->f; if (y->x0) v = fnu(y, z); } }


static __inline__ s32 kind(char *s) { if (strncmp(s, D_800CC27C, 8) == 0) return 0; if (strncmp(s, D_800CC284, 8) == 0) return 1; if (strncmp(s, D_800CC28C, 8) == 0) return 2; if (strncmp(s, D_800CC294, 8) == 0) return 3; if (strncmp(s, D_800CC29C, 8) == 0) return 4; if (strncmp(s, D_800CC2A0, 8) == 0) return 5; return 0; }
static __inline__ void setupE(T *t, ENT *e, u16 k) { setupEntryFromState(t, e, k); }
static __inline__ void setupF(T *t, ENT *e, u16 k) { setupEntryFromState(t, e, k); e->x2cc = 0; }
static __inline__ TB *setupG(T *t, ENT *e, u16 k) { setupEntryFromState(t, e, k); e->x2cc = 0; return e->x2b0; }
static __inline__ s32 has(TAB *y) { return y->x0 != 0; }
static __inline__ N *fnt(TAB *y, char *z) { return findNameTableEntry(y, z); }
static __inline__ N *fnu(TAB *y, char *z) { return fnt(y, z); }
static __inline__ OB *item(HD *h, u32 i) { return h->x1c[i]; }
static __inline__ u32 cnt(HD *h) { return h->x18; }
#define V6A8 ((N *)((char *)t + 0x6a8))
#define CK(c1, c2) buf[4] = c1; buf[5] = c2; r = findNameTableEntry((TAB *)(q + 0x10c), buf); if (t->x354->b->r[1].nm[0] != buf[4] || t->x354->b->r[1].nm[1] != buf[5]) r->xc = 1;
/* Refreshes the name panel for the current page: rebuilds the display name from the page's name table, sets up the panel and its part lists, and attaches or clears the racer-selection entries. */ void refreshNamePanel(T *const t) { char s18[0x18]; char s30[0x10]; STR str; N8 nm; K5 key; u8 buf[16]; TB *tb; N *a, *d, *c, *b; s32 flag; u32 i, j; N *vw; char *z; HD *hd; ENT *en;
initItemB(&str); a = 0; d = 0; c = 0; b = 0; flag = 0;
if (t->x28c != 0x1C) { if (!t->x354->x459c) setupNamedPanel(t, t->x354, 0); if (!t->x354->x3ce4) showNameTableStatus(t); }
if (t->x28c == 0x1A && !loaded(t->x354)) initLevelNameTables(t, 1);
copyNameToTable(t->xd0, &str, t->x28c); copyStringToBuffer(&str, s30); sprintf(s18, D_800CC250, s30); copyFixedString(displayNameBuffer, s18, 0x100); displayNameBuffer[0xFF] = 0;
setupE(t, en = &t->x368, t->x28c); en->x2cc = 0; tb = en->x2b0; hd = tb->x0;
if (t->x28c == 0x25) { W *w = t->x354; void *pk = w->x2ca4; if (pk) { w->b->r[0].x10 = 0; packPartKey(pk, &t->x354->b->r[0].key); t->x354->b->r[0].nm[0] = 0; } }
i = 0; while (1) { OB *o; if (!(i < hd->x18)) break; o = hd->x1c[i]; if (!a) LK(a, o, xbc, D_800CC25C) if (!b) { LK(b, o, xb0, D_800CC264) do { } while (0); if (!b) LK(b, o, xbc, D_800CC264) } if (!c) LK(c, o, xbc, D_800CC26C) if (!d) LK(d, o, xbc, D_800CC274) i++; }
if (t->x28c != 0x1C) { for (i = 0; t->x354->b->r[i].x10; i++) if (!(i < t->x354->b->x330)) break; if (t->x28c == 0x1A) i = 1;
 if (t->x354->b->r[i].nm[0]) copyNameEntryBytes(t->x354->x3cbc, t->x354->b->r[i].nm, &key); else key = t->x354->b->r[i].key;
 t->x354->x45ac = 0xFFFF; FT(t, s32, 0x79c) = lookupPartList(&t->x354->x459c, &key, 0, 0);
 { s32 v = a->vt->n[23].f((char *)a + a->vt->n[23].d, 0); s32 y = a->xa8; f32 z = a->x84; setViewParams(V6A8, FT(t, s32, 0x79c), v, y, z); }
 if (b) { if (!isWordSet(&t->x354->x2cf8)) { strcpy(buf, displayNameBuffer); loadCourseAssets(t, t->x354, 1); copyFixedString(displayNameBuffer, buf, 0x100); displayNameBuffer[0xFF] = 0; } flag = applyRacerSelection(t, i); }
 releasePageRecords(t); releaseHeaderBuffer(t->x354->x3d3c); freeTableAndBuffer(t->x354->x3d78);
 if (c || d) { TEX *x = tex(V6A8); if (c) setS32ByIndex(tex(c), 0, x->x8->x4); if (d) setS32ByIndex(tex(d), 0, x->x8->x4); }
 i = 0; vw = V6A8; while (1) { E *e; if (!(i < tb->xc)) break; e = &tb->x10[i];
  if (e->x24 == a) { j = 0; e->x24 = vw; while (1) { G *g; MAT *m; u16 k; if (!(j < e->x5c)) break; g = &e->x60[j]; m = *g->x0; k = g->x4->x6; while (1) { s32 w; if (!(k < g->x4->x6 + g->x4->x8)) break; nm = m[k].x0->nm;
    w = kind(nm.s); copyPairedNames(t->x354->x45d4->x34, key.b[1], w, &nm); { s32 q = k; k++; m[q].x0 = findListEntryByName(t->x64c, &nm); } } j++; } }
  else if (e->x24 == b) { if (flag) e->x24 = t->x658v; else e->x24 = 0; }
  else if (e->x24 == c && key.b[3] == 10) e->x24 = 0; else if (e->x24 == d && key.b[3] != 10) e->x24 = 0;
  i++; } }
if (t->x28c == 0x1A) { char *q = (char *)t + 0x3ec; N *r; buf[0] = 't'; buf[1] = 'e'; buf[2] = 'x'; buf[3] = 't'; buf[6] = 0; CK('C', 'R') CK('K', 'K') CK('B', 'B') CK('J', 'T') CK('G', 'M')
 buf[4] = 'B'; buf[5] = 'V'; buf[6] = 'B'; buf[7] = 0; r = findNameTableEntry((TAB *)(q + 0x10c), buf); if (t->x354->b->r[1].nm[0] != buf[4] || t->x354->b->r[1].nm[1] != buf[5] || t->x354->b->r[1].nm[2] != buf[6]) r->xc = 1; }
updateNamedPanelClaim(t); releaseStringBuffer(&str, 2); }
