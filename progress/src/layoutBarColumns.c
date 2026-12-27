typedef struct { s32 x0, y0, x1, y1; } Rect;
typedef struct VtEntry { s16 d; s16 i; void (*f)(void *, ...); } VtEntry;
typedef struct VtObj { VtEntry e[6]; } VtObj;
/* Column child: its vtable at 0x54 (slot 5 sets its rect) and a value at 0x58 set per mode. 0x5c bytes each. */
typedef struct Column { char pad[0x54]; VtObj *vt; s32 value; } Column;
/* Element whose value sits at 0x60. */
typedef struct ValueElement { char pad[0x60]; s32 value; } ValueElement;
/* Bar: its rect at 0x30, a mode byte at 0x19c, fractional rect fields for the fourth element, per-mode values, three columns at 0x22c and the fourth element at 0x340. */
typedef struct Bar {
    char pad0[0x30];
    Rect rect;
    char pad1[0x19c - 0x40];
    u8 mode;
    char pad2[0x1a8 - 0x19d];
    f32 fracX0, fracY0, fracX1, fracY1;
    char pad3[0x1cc - 0x1b8];
    s32 fourthValues[6];
    s32 colValues[4][3];
    char pad4[0x22c - 0x214];
    Column cols[3];
    ValueElement fourth;
} Bar;

void setElementRect(void *, Rect *);

/* Lays out a bar: its three columns take the left 20%, middle 60% and right 20% of its width, at full height. The fourth element is placed by fractions of the bar's width and height. Each column's value, and the fourth element's, come from the bar's mode. */
s32 layoutBarColumns(Bar *bar) {
    Rect r;
    s32 w = bar->rect.x1 - bar->rect.x0;
    s32 k;
    f32 q;

    q = w * 0.200000003f;
    k = q;
    {
        s32 h = bar->rect.y1 - bar->rect.y0;
        r.y0 = 0;
        r.x0 = 0;
        r.x1 = k;
        r.y1 = h;
    }
    {
        Column *o = &bar->cols[0];
        {
            VtObj *v = bar->cols[0].vt;
            v->e[5].f((char *)o + v->e[5].d, &r);
        }
        o->value = bar->colValues[bar->mode][0];
    }

    r.x0 = r.x1;
    r.x1 = w - k;
    {
        Column *o = &bar->cols[1];
        {
            VtObj *v = bar->cols[1].vt;
            v->e[5].f((char *)o + v->e[5].d, &r);
        }
        o->value = bar->colValues[bar->mode][1];
    }

    r.x0 = r.x1;
    r.x1 = w;
    {
        Column *o = &bar->cols[2];
        {
            VtObj *v = bar->cols[2].vt;
            v->e[5].f((char *)o + v->e[5].d, &r);
        }
        o->value = bar->colValues[bar->mode][2];
    }

    r.y0 = (s32)(bar->fracY0 * (f32)(bar->rect.y1 - bar->rect.y0));
    r.y1 = (s32)(bar->fracY1 * (f32)(bar->rect.y1 - bar->rect.y0));
    r.x0 = (s32)(bar->fracX0 * (f32)(bar->rect.x1 - bar->rect.x0));
    q = bar->fracX1 * (f32)(bar->rect.x1 - bar->rect.x0);
    r.x1 = (s32)q;
    {
        ValueElement *o = &bar->fourth;
        setElementRect(o, &r);
        o->value = bar->fourthValues[bar->mode];
    }
    return 0;
}
