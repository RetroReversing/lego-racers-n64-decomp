typedef struct { u8 r, g, b, a; } Color4;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 d, i; void (*f)(void *, ...); } VtEntry;
typedef struct { char p[0x12c]; VtEntry *vt; } PanelObj;
typedef struct { char p[0x10]; } Record;
typedef struct {
    char p[0xb8];
    PanelObj *panel;    /* 0xB8 */
    char q[0x340 - 0xbc];
    Record recordA;     /* 0x340 */
    Record recordB;     /* 0x350 */
} PanelState;

void setRecordColor(void *, u32);
void normalizeVecAt4(void *, Vec3 *);

static __inline__ u32 packColor(Color4 *c) { u32 w; w = c->r << 24; w |= c->g << 16; w &= 0xffff00ff; w |= c->b << 8; w &= 0xffffff00; w |= c->a; return w; }

/* Sets the panel's two record colours (colorA goes to recordB, colorB to recordA), normalizes the (-1, -1, -1) vector into recordA, and refreshes the panel. */
void setPanelColorPair(PanelState *s, Color4 *colorA, Color4 *colorB) {
    Vec3 v;
    Color4 c;
    v.x = -1.0f;
    v.y = -1.0f;
    v.z = -1.0f;
    c = *colorA;
    setRecordColor(&s->recordB, packColor(&c));
    c = *colorB;
    setRecordColor(&s->recordA, packColor(&c));
    normalizeVecAt4(&s->recordA, &v);
    s->panel->vt[11].f((char *)s->panel + s->panel->vt[11].d);
    s->panel->vt[12].f((char *)s->panel + s->panel->vt[12].d, &s->recordB);
    s->panel->vt[13].f((char *)s->panel + s->panel->vt[13].d, &s->recordA);
    s->panel->vt[25].f((char *)s->panel + s->panel->vt[25].d);
}
