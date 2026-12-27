typedef struct { u8 r, g, b, a; } C4; typedef struct { f32 x, y, z; } V; typedef struct { char c[8]; } N8; typedef struct { u8 b[0x22D]; } R2; typedef struct { u8 b[0x42C]; } R4;
typedef struct { N8 nm; u8 x8; u8 p9[7]; s32 x10; u8 p14[0x1C]; u8 x30[0x24]; u8 x54, x55, x56, x57, x58, x59, x5a, x5b; } E;
typedef struct { u8 b[0x28]; } Gs;
typedef struct { u8 p0[0x1C]; s32 x1c; u8 p20[2]; u16 fl; u32 x24; s32 x28; u8 p2c[5]; char x31[8]; u8 p39[3]; s32 x3c, x40; N8 x44, x4c; u8 p54[0x48]; s32 x9c[4], xac[4], xbc[4], xcc[4]; u8 pdc[0x28]; u32 n; E e[6]; u32 x330; struct { s32 x, y, z; } x334[2]; Gs x34c[2]; u8 p39c[4]; u32 x3a0; R2 x3a4[5]; R4 xe85; } P;
typedef struct { u32 n; u8 p[0x20]; R4 x24; } L; typedef struct { u8 p[0x14]; R2 x14; } Ln;
typedef struct { u8 p[4]; N8 x4, xc; u8 q[0x18]; s32 x2c; } Pc; typedef struct { u8 p[0x48]; Pc *x48[4]; } Q; typedef struct { u8 p[0x14]; u32 n; N8 nm[6]; } T;
typedef struct { u8 p[8]; struct { s32 x, y, z; } x8; } O; typedef struct { u8 p[0x34]; u32 x34; } X14; typedef struct { u8 p[0x368]; struct { u8 a, b, c, d; } r[4]; } B;
typedef struct { s32 x0; P *p; u8 p8[0xC]; X14 *x14; u8 p18[0x290]; L l; u8 p6f8[0x2628 - 0x2A8 - 0x450]; B b; u8 p29a0[0x2CA4 - 0x2628 - 0x378]; u32 cnt; O *o[2]; u8 x2cb0[0x14]; u8 x2cc4[0x38]; struct { u8 p[0xD8]; u8 xd8; } x2cfc; u8 p2dd5[0x3C88 - 0x2DD5]; u8 x3c88[0x128]; u8 x3db0[0xC]; Q *x3dbc; u8 p3dc0[0x473C - 0x3DC0]; s32 x473c, x4740; } G;
void *initItemB(void *); void *markIdInvalid(void *); void *resetTimedValue(void *); void initDefaultStateObject(void *); Ln *listNodeAtIndex(L *, u32); void memcpy(void *, void *, s32); void bindPendingToEntry(B *, L *); s32 compareStrings(char *, char *);
T *findNameTableEntry(void *, char *); void *memset(void *, int, u32); void setNameSpan(void *, void *, s32); s32 isWordSet(void *); void freeEntryArray(void *); void shutdownVehicle(void *); void releaseMaterialSlot(void *); void releaseTableBuffers(void *); char *copyFixedString(char *, char *, u32);
void loadPieceModel(void *, char *, s32); void releaseAndSetMaterialSlot(void *, s32, s32); void initPartModel(void *, char *, s32, s32); void loadEntryList(void *, char *, s32); void setupSceneModel(void *, s32, s32, void *, void *); void flushObjectSubsystems(G *); void initPanelObjects(G *, s32);
void resetDefaultStateRelay(void *); void setRecordColor(void *, C4); void setTintColor(void *, void *); void normalizeVecAt4(void *, V *); void setTintSource(void *, void *); void copyNameToEntry(O *, void *); void copyStringToBuffer(void *, u8 *); void setupVehicleSelectModel(G *, O *, E *, void *); void buildVehicleParts(G *, O *, E *, void *); void packPartKey(O *, u8 *);
void summarizeGridRow(B *, s32, u8, Gs *); void releaseStringBuffer(void *, s32);
extern s32 randomTableIndex; extern u16 randomTable[]; extern char displayNameBuffer[]; extern char D_800CBD70[], D_800CBDF4[], D_800CBDF8[], D_800CBE0C[], D_800CBE1C[], D_800CBE2C[]; extern f32 D_800CBE3C;
static __inline__ void sn(char *s) { if (s) { copyFixedString(displayNameBuffer, s, 0x100); displayNameBuffer[0xFF] = 0; } else displayNameBuffer[0] = 0; }
static __inline__ s32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
static __inline__ C4 mk(u8 r, u8 g, u8 b, u8 a) { C4 c; c.r = r; c.g = g; c.b = b; c.a = a; return c; }
static __inline__ void clr(E *e) { e->x54 = 0; e->x55 = 0; e->x56 = 0; e->x57 = 0; e->x58 = 0; e->x59 = 0; }
static __inline__ void vs(V *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; } static __inline__ V vm(f32 x, f32 y, f32 z) { V v; v.x = x; v.y = y; v.z = z; return v; } static __inline__ void nv(void *o, f32 x, f32 y, f32 z) { V v; v.x = x; v.y = y; v.z = z; normalizeVecAt4(o, &v); }
/* Sets up the vehicle select panel: loads the entry list, picks default names when none are saved, then fills each slot's colour, name and parts. */ void setupVehicleSelectPanel(G *g) {
    u8 a18[0x10]; u8 a28[0x20]; u8 a48[8]; u8 a50[0x10]; C4 c; V v; f32 k; u8 a78[0x48];
    P *p; L *l; E *e; u32 i, j;
    initItemB(a18); markIdInvalid(a48); resetTimedValue(a50); initDefaultStateObject(a78);
    p = g->p; if (p->x28 == 0 || p->x28 == 2) p->x24 = 0;
    l = &g->l; i = 0; while (1) { if (i >= l->n) break; memcpy((u8 *)p + i * 0x22D + 0x3A4, &listNodeAtIndex(l, i)->x14, 0x22D); i++; }
    p->x3a0 = l->n; bindPendingToEntry(&g->b, l); p->xe85 = l->x24; p->fl |= 4;
    if (g->cnt == 0) { Pc *q; p->fl |= 0x200; p->n = 6; p->x28 = 1; q = g->x3dbc->x48[rnd() & 3];
        if (q) { p->x44 = q->x4; p->x4c = q->xc; p->x3c = 1; p->x40 = q->x2c; } p->x31[0] = 'c'; p->x31[1] = '0'; p->x31[2] = 0; }
    if ((p->x24 & 0x20) && compareStrings(p->x31, D_800CBDF4) == 0) p->x40 = 1;
    if (p->n > g->cnt) { T *t = findNameTableEntry(g->x3db0, p->x31); if (t->n < p->n) p->n = t->n;
        e = p->e; i = 0; while (1) { if (i >= p->n) break; e->nm = t->nm[i]; e->x8 = 0; e->x10 = 2; clr(e); e++; i++; } }
    memset(a28, 0, 0x1E); setNameSpan(a18, a28, 0xE); e = p->e; { u32 k = g->cnt; p->x330 = k; if (p->n < k) p->n = k; }
    if (isWordSet(&g->x2cfc)) { freeEntryArray(g->x2cb0); shutdownVehicle(&g->x2cfc); releaseMaterialSlot(g->x3c88); releaseTableBuffers(g->x2cc4); }
    sn(D_800CBDF8); loadPieceModel(g->x2cc4, D_800CBE0C, g->p->x1c); releaseAndSetMaterialSlot(g->x3c88, g->x473c, g->x4740); initPartModel(g->x3c88, D_800CBE1C, g->p->x1c, 0); loadEntryList(g->x3c88, D_800CBE2C, g->p->x1c);
    { void *m = &g->x2cfc; setupSceneModel(m, g->x473c, g->x4740, g->x2cc4, g->x3c88); ((u8 *)m)[0xD8] = 0; } sn(D_800CBD70); flushObjectSubsystems(g); initPanelObjects(g, 1);
    i = 0; k = -1.0f; while (1) { O *o; if (i >= g->cnt) break; o = g->o[i]; resetDefaultStateRelay(a78);
        c.r = 0x80; c.g = 0x80; c.b = 0x80; c.a = 0xFF; { C4 d = c; setRecordColor(a48, d); } setTintColor(a78, a48); c.r = 0xFF; c.g = 0xFF; c.b = 0xFF; c.a = 0xFF; { C4 d = c; setRecordColor(a50, d); } v.x = k; v.y = 0; v.z = k; normalizeVecAt4(a50, &v); setTintSource(a78, a50);
        copyNameToEntry(o, a18); copyStringToBuffer(a18, e->x30); setupVehicleSelectModel(g, o, e, a78); buildVehicleParts(g, o, e, a78);
        p->x334[i].x = o->x8.x; p->x334[i].y = o->x8.y; p->x334[i].z = o->x8.z; packPartKey(o, &e->x54); e->x10 = 0; e++; i++; }
    for (j = 0; j < 4; j++) { p->x9c[j] = 0; p->xac[j] = 0; p->xbc[j] = 0; p->xcc[j] = 0; }
    if (g->cnt == 0) { p->x330 = g->x14->x34; if (p->x330 >= 3) p->x330 = 2; }
    { B *b = &g->b; i = 0; while (1) { if (i >= p->x330) break; summarizeGridRow(b, i, b->r[i].d, &p->x34c[i]); i++; } }
    if (g->cnt == 0) p->x330 = 0;
    releaseStringBuffer(a18, 2);
}
