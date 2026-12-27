typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { u8 a, r, g, b; } Color;
typedef struct { s32 count; s32 x4; Color *colors; } ColorTable;
typedef struct { char p[0x3C]; VE *vt; } Palette;
/* Copies the RGB values of src's colour table into dst's table, starting at index off in dst. Alpha is kept.
 * Both objects are then notified through their vtable slots 14. */
void copyPaletteRange(void *unused, Palette *src, Palette *dst, s32 off) {
    ColorTable *srcTable;
    ColorTable *dstTable;
    s32 i;
    s32 n;

    src->vt[13].f((char *)src + src->vt[13].d, &srcTable);
    dst->vt[13].f((char *)dst + dst->vt[13].d, &dstTable);
    n = srcTable->count;
    i = 0;
loop:
    if (i < n) {
        Color *srcColor = &srcTable->colors[i];
        if (srcColor) {
            ColorTable *t = dstTable;
            t->colors[i + off].r = srcColor->r;
            t->colors[i + off].g = srcColor->g;
            t->colors[i + off].b = srcColor->b;
        }
        i++;
        goto loop;
    }
    src->vt[14].f((char *)src + src->vt[14].d, 0);
    dst->vt[14].f((char *)dst + dst->vt[14].d, 0);
}
