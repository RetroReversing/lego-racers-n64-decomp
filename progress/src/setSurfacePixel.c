typedef struct { short d; short i; void *(*f)(); } VE;
typedef struct { char pad[0x10]; VE e; } VT2;
typedef struct { VT2 *vt; } R;
typedef struct { char pad[0x40]; VE e; } VT;
typedef struct { char pad[0x14]; unsigned short k; char p2[0x16]; VT *vt; } O;
typedef struct { int pos, colour; O *o; } S;
int packPixelColor(O *, int);
/* Writes a pixel. A surface with no child packs the colour into its pixel format. Otherwise the pixel is forwarded to the child surface, and pos is returned. */
int setSurfacePixel(S *p, int pos, int colour) {
    O *o = p->o; R *r; int ret;
    if (o->k == 0) ret = packPixelColor(o, colour);
    else { r = o->vt->e.f((char *)o + o->vt->e.d); r->vt->e.f((char *)r + r->vt->e.d, colour, pos, 1); ret = pos; }
    return ret;
}
