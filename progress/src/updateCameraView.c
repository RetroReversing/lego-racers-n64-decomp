#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define WORD_AT(p, o) FIELD(s32, p, o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtableEntry;
typedef struct { VtableEntry e[90]; } VTable;
#define CALL_SUB_VTABLE(o, off, k) FIELD(VTable *, o, off)->e[k].f((char *)(o) + FIELD(VTable *, o, off)->e[k].d
typedef struct { s32 a, b, c, d; } Rect;
extern char buildRingLoop[];
void fatalError(void *, s32, s32, s32), updateCameraTrack(void *, void *, void *), clipViewRect(void *, Rect *), setCameraAspect(void *, f32);
Rect *computeChainBounds(void *);
#define CAMERA(view) FIELD(char *, view, 0x64)
static __inline__ void setCameraFloat(char *cam, s32 off, f32 v) { FIELD(f32, cam, off) = v; WORD_AT(cam, 0x2c) |= 2; }
/* Updates a view's camera from its track: takes the camera position from the node or the view's vtable, moves the camera, then sets its aspect from the view's bounds. */
void updateCameraView(char *view, char *node) {
    Rect bounds;
    char *track = FIELD(char *, view, 0x5c);
    if (WORD_AT(track, 0x78)) {
        WORD_AT(view, 0x64) = CALL_SUB_VTABLE(track, 0xec, 21), 0);
    } else {
        char *src = node + 0x38;
        if (!(WORD_AT(view, 0x64) = CALL_SUB_VTABLE(FIELD(void *, view, 0x1c), 0, 9)))) fatalError(buildRingLoop + 0x20c, 0, 0, 0);
        setCameraFloat(CAMERA(view), 4, FIELD(f32, src, 0x18));
        setCameraFloat(CAMERA(view), 0xc, FIELD(f32, src, 0x1c));
        setCameraFloat(CAMERA(view), 0x10, FIELD(f32, src, 0x20));
        updateCameraTrack(view, src, node + 0x44);
    }
    bounds = *computeChainBounds(view);
    clipViewRect(view, &bounds);
    setCameraAspect(CAMERA(view), (f32)(bounds.c - bounds.a) / (f32)(bounds.d - bounds.b) * FIELD(f32, node, 0x80));
}
