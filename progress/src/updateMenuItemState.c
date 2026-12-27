typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x30]; VE e; } VT;
typedef struct { char pad[0x54]; VT *vt; char p2[0x12C - 0x58]; unsigned char fl; char p3[0x174 - 0x12D]; int a[10]; unsigned char k; } S;
void beginRectTween(S *);
/* Recomputes a menu item's state from its flags (enabled, highlighted, and an extra step), restarts the transition when the state changed, and sends the item's current value to its handler. */ void updateMenuItemState(S *item) {
    int prevState = item->k;
    if (item->fl & 1) { if (item->fl & 2) item->k = 4; else item->k = 2; } else item->k = 0;
    if (item->fl & 4) item->k++;
    if (prevState != item->k) beginRectTween(item);
    item->vt->e.f((char *)item + item->vt->e.d, &item->a[item->k]);
}
