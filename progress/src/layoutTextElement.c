typedef struct { s16 d, i; s32 (*f)(void *, ...); } VE; typedef struct { VE n[20]; } VT;
typedef struct { char p[0x34]; s32 x34; } Fo; typedef struct { char p[8]; VT *vt; } O8;
typedef struct { char p0[8]; O8 *x8; void *xc; void *x10; u8 name[12]; void *x20; char p1[0x14]; u8 mode; char p2[4]; u8 tm[0x57]; s32 x94, x98, x9c, xa0, xa4, xa8, xac, xb0, xb4, xb8, xbc, xc0, xc4, xc8, xcc, xd0, xd4, xd8, xdc, xe0, xe4, xe8; f32 xec, xf0, xf4, xf8; s32 xfc, x100; char p3[8]; f32 x10c, x110, x114; } T;
s32 copyNameToTable(void *, void *, u16); void measureTextWidth(void *, void *, s32 *, s32 *); void setTextFromString(u8 *, void *); void writeTimeString(void *, u8 *, u32);
static __inline__ void meas(T *t, void *s, s32 *w, s32 *h) { measureTextWidth(t->x20, s, w, h); }
static __inline__ void tw(T *t, u32 ms, s32 *w, s32 *h) { writeTimeString(t, t->tm, ms); setTextFromString(t->tm, t->x10); measureTextWidth(t->x20, t->x10, w, h); }
static __inline__ Fo *fo(T *t, s32 k) { return (Fo *)t->x8->vt->n[9].f((char *)t->x8 + t->x8->vt->n[9].d, k); }

/* Positions the on-screen text elements for screenMode, sizing them from the screen width.
   Mode 0 leaves the layout untouched. */
void layoutTextElement(T *t, s32 screenMode) { s32 textW, textH, lineGap, spare; u32 usableW; t->mode = screenMode; t->xec = 0.9f; t->xf8 = t->xf4 = t->xf0 = 0.75f;
t->x94 = t->xfc * 0.07f; t->x9c = t->xfc - t->x94;
switch (t->mode) { case 0: return;
case 2: t->xa0 = t->x100 >> 1; t->x98 = t->x100 * 0.04f; break;
case 3: t->x98 = t->x100 >> 1; t->xa0 = t->x100 - (s32)(t->x100 * 0.04f); break;
case 1: t->xec = t->xf0 = t->xf4 = t->xf8 = 1.0f; t->x98 = t->x100 * 0.04f; t->xa0 = t->x100 - t->x98; break; }
usableW = t->x9c - t->x94; tw(t, 0, &textW, &textH); textW = t->xec * textW; t->xe4 = t->x10c * textW; tw(t, 3599880, &textW, &textH);
textW = t->xec * textW; textH = t->xec * textH; t->xe8 = t->x10c * textW; lineGap = t->x114 * 7.0f; t->xac = t->x9c - (t->xe8 * 9 >> 3); t->xcc = t->x98 + lineGap; t->xa8 = t->x94 + usableW / 10; t->xc8 = t->xcc; t->xb0 = t->xac; t->xbc = t->xac; t->xb4 = t->xac; t->xd0 = t->xcc + (s32)(t->x114 * (s32)((u32)(textH * 7) >> 3)); t->xdc = t->xcc + (s32)(t->x114 * (s32)((u32)(textH * 14) >> 3)); t->xd4 = t->xcc + (s32)(t->x114 * (s32)((u32)(textH * 21) >> 3)); t->xa4 = (t->x94 + t->x9c) >> 1; t->xc4 = t->xd4 + (s32)(t->x114 * 20.0f);
copyNameToTable(t->xc, t->name, 0x24); meas(t, t->name, &textW, &textH); t->xb8 = t->xa4 - ((s32)(t->x10c * textW) >> 1);
t->xd8 = t->x98 + (t->xa0 - t->x98) / 5 + (s32)(t->x114 * 20.0f);
{ Fo *f = fo(t, 11); t->xc0 = t->x94 + (usableW >> 5); t->xe0 = t->xa0 - (s32)(t->x114 * (t->xf0 * f->x34 + 10.0f)); } }
