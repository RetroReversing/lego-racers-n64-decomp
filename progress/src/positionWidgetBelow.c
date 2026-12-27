typedef struct { s16 d, i; void (*f)(); } VE; typedef struct { s32 l, t, r, b; } RC;
typedef struct { u8 p[0x30]; RC rc; u8 q[0x54-0x40]; VE *vt; } W;
typedef struct { u8 p[0xD8]; s32 d8[(0x2A8-0xD8)/4]; f32 x2A8; s32 y[7]; s32 x2C8; s32 x2CC[(0x744-0x2CC)/4]; W *w2; W *w; } O;
static __inline__ s32 rw(RC *q) { return q->r; }
static __inline__ void sx(RC *r, s32 *x) { r->l = *x; }
static __inline__ s32 K4(s32 x) { if (x < 0) x = 0; if (x > 100) x = 100; return x; }
static __inline__ s32 K5(s32 x) { if (x < 0) x = 0; else if (x > 100) x = 100; return x; }
void attachToParent(void *, void *);
#define VC(o,k) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d
/* Places the panel's widget below the header widget (w2) with a fixed gap and a left inset, sets its style and attaches it to the parent. */
void positionWidgetBelow(O *panel) { RC rect; RC *widgetRect; s32 top;
 VC(panel->w, 17), panel); widgetRect = &panel->w->rc;
 panel->x2A8 += (widgetRect->b + 0x14) * 0.5f; top = panel->w2->rc.b + 0x14;
 rect.t = top;
 { s32 left = K5(0x19); rect.b = widgetRect->b + top; rect.l = left; rect.r = widgetRect->r + left; }
 VC(panel->w, 5), &rect); VC(panel->w, 4), panel->x2CC); attachToParent(panel->w, panel->d8); if (panel->x2C8 == 0) VC(panel->w, 20), 5);
}
