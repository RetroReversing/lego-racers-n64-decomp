typedef struct { int b[0x33]; } M;
typedef struct { char pad[0x30]; M m; } T;
typedef struct { char pad[8]; T *t; char p[0x3C]; M m; char p2[0x154 - 0x48 - 0xCC]; unsigned int fl; char p3[0x200 - 0x158]; char x200[0x108]; int x308, x30c; } S;
void callChildSlot23(T *, int); void buildFrameDisplayList(S *, int, int, T *, char *); void startFrameRender(S *, int, int, T *, char *);
/* Refreshes an item from its source, copies its transform, then emits its display list for the given layer. */
void renderItemFrame(S *item, int layer) {
    callChildSlot23(item->t, item->x308);
    item->m = item->t->m;
    if (item->fl & 1) buildFrameDisplayList(item, layer, item->x30c, item->t, item->x200);
    else startFrameRender(item, layer, item->x30c, item->t, item->x200);
}
