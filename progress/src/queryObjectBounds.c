typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { char p[0x11C]; VE *vt; } O;
typedef struct { char p[0x64]; O *o; } S;
typedef struct { f32 a, b, c, d; } V;
void getObjectPosition(void *, V *);
f32 getObjectRadius(void *);
void *memset(void *, int, unsigned);

/* Asks the owner's query handler (vtable slot 10) for the bounds of obj, given its position and radius.
 * Writes the four bounds to out, or zeroes out if the handler reports failure. */
void queryObjectBounds(S *owner, void *obj, s32 *out) {
    V center;
    V bounds;

    getObjectPosition(obj, &center);
    if (((s32 (*)(void *, V *, f32, V *))owner->o->vt[10].f)((char *)owner->o + owner->o->vt[10].d, &center, getObjectRadius(obj), &bounds)) {
        out[1] = bounds.b;
        out[0] = bounds.a;
        out[2] = bounds.c;
        out[3] = bounds.d;
    } else {
        memset(out, 0, 0x10);
    }
}
