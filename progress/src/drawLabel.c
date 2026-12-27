typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x12C]; VE *vt; } O;
typedef struct { char p[6]; u16 x6, x8; } Sub;
typedef struct { O *o; char p[0xC]; Sub *x10; char p1[0xC]; s32 x20; char p2[0xE4-0x24]; s32 xe4, xe8; f32 xec; char p3[0x10C-0xF0]; f32 x10c; char p4[4]; f32 x114; } S;
static __inline__ u16 textLength(Sub *s) { return s->x8 - s->x6; }
void setTextFromString(s32, Sub *);

/* Sets the label text, shifts x by the width difference when the text is 7 characters long, then draws it through the owner's draw slot 27. Returns the adjusted x. */
s32 drawLabel(S *label, s32 textId, s32 x, s32 y) { setTextFromString(textId, label->x10); if (textLength(label->x10) == 7) x += label->xe8 - label->xe4; ((void (*)(void *, Sub *, s32, s32, s32, f32, f32, s32, s32))label->o->vt[27].f)((char *)label->o + label->o->vt[27].d, label->x10, label->x20, x, y, label->xec * label->x10c, label->xec * label->x114, 0, 0); return x; }
