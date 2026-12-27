typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { u8 p[0x1C8]; VE e57; VE e58; } VT;
typedef struct { u8 pad[0x12C]; VT *vt; } W;
typedef struct { u8 b[0x64]; } A;
typedef struct { u8 b[0x70]; } B;
typedef struct { u8 p0[4]; s32 on; u8 p1[0x5C]; void *x; u8 p2[0xB0]; u32 nb; B *b; u8 p3[0xC]; u32 na; A *a; } O;
void drawWidgetRect(void *, W *);
void drawFadeQuadList(void *, W *);
/* Draws a widget group when it is enabled: its rectangles from both lists, then the optional extra element, between the group's begin and end calls. */
void drawWidgetGroup(O *group, W *w) {
    u32 i;
    if (group->on != 0) {
        w->vt->e58.f((char *)w + w->vt->e58.d, 0);
        for (i = 0; i < group->na; i++) drawWidgetRect(&group->a[i], w);
        for (i = 0; i < group->nb; i++) drawWidgetRect(&group->b[i], w);
        if (group->x != 0) drawFadeQuadList(group->x, w);
        w->vt->e57.f((char *)w + w->vt->e57.d);
    }
}
