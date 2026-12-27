typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
/* Calls vtable slot k of object o, passing o plus that slot's offset as the first argument. */
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { s32 x0, y0, x1, y1; } R;
typedef struct { u8 p[8]; s32 w, h; } Z;
typedef struct { u8 p[0x30]; Z z; u8 q[0x14]; VE *vt; } O;
typedef struct {
    u8 a[0xd8];
    u8 dataBlock[0x1d0];   /* 0xD8: passed to func_8012300C */
    f32 yOffset;           /* 0x2A8: running vertical offset, grows by half the object height */
    u8 b[0x1c];
    s32 showExtra;         /* 0x2C8 */
    u8 subBlock[0x438];    /* 0x2CC: passed to vtable slot 4 */
    s32 baseY;             /* 0x704 */
    u8 c[0x3c];
    O *o;
} S;
void func_8012300C_code_800D4070(O *, void *);

/* Attaches the widget's object, sets its layout offset, positions its rectangle below the base line and forwards the layout to the object's slots. */
void layoutWidgetParts(S *widget) {
    R rect;
    Z *size;
    s32 top, left;

    VC(widget->o, 17), widget);
    size = &widget->o->z;
    widget->yOffset += (size->h + 0x14) * 0.5f;
    top = widget->baseY + 0x14;
    rect.y0 = top;
    rect.y1 = size->h + top;
    left = 0x19;
    rect.x0 = left;
    rect.x1 = size->w + left;
    VC(widget->o, 5), &rect);
    VC(widget->o, 4), widget->subBlock);
    func_8012300C_code_800D4070(widget->o, widget->dataBlock);
    if (widget->showExtra) VC(widget->o, 20), 5);
}
