typedef struct { short d; short i; void *(*f)(); } VE;
typedef struct { char pad[0x10]; VE e; } VT2;
typedef struct { VT2 *vt; } R;
typedef struct { char pad[0x40]; VE e; } VT;
typedef struct { char pad[0x14]; unsigned short k; char p2[0x16]; VT *vt; } O;
typedef struct { char pad[8]; O *o; char p2[0xC - 0xC]; int v; } S;
int packPixelColor(O *, int);
/* If the object's flag is set, clears the state's pixel value and forwards the colour through the object's sub-object; otherwise stores the colour packed by packPixelColor into the pixel value. */ void forwardColorToState(S *state, int color) {
    R *r;
    if (state->o->k != 0) { O *o; state->v = 0; o = state->o; r = o->vt->e.f((char *)o + o->vt->e.d); r->vt->e.f((char *)r + r->vt->e.d, color,0,1); return; }
    state->v = packPixelColor(state->o, color);
}
