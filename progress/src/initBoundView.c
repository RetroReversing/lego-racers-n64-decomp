typedef struct ViewSlot { s16 d; s16 i; s32 (*f)(); } ViewSlot;
typedef struct Vec3f { f32 x, y, z; } Vec3f;

/* Reads or writes a field of type t at byte offset off from p. */
#define FIELD(t, p, off) (*(t *)((s8 *)(p) + (off)))
/* Vtable slot k of the object whose vtable pointer is stored at offset off of o. */
#define VTABLE_SLOT(o, off, k) (FIELD(ViewSlot *, o, off)[k])
/* The child object that initBoundView keeps at offset 4. */
#define CHILD(o) FIELD(u8 *, o, 4)

void clearBoundHandle(void *);
void initViewState(void *, s32, f32);
void setObjectPosition(void *, Vec3f *);

/* Sets the view bounds: upper goes to offset 0x58 and lower to 0xC. */
static __inline__ void setViewBounds(u8 *view, f32 upper, f32 lower) {
    FIELD(f32, view, 0xC) = lower;
    FIELD(f32, view, 0x58) = upper;
}

/* Sets up a bound view object. It clears any old bound handle, creates its child
 * through the parent's slot 6, configures the child by slot 9, and resets the view state. */
void initBoundView(u8 *o, u8 *parent, s32 a, s32 n) {
    u8 *view;
    if (FIELD(s32, o, 0x118) & 1) clearBoundHandle(o);
    FIELD(u8 *, o, 0) = parent;
    CHILD(o) = (u8 *)VTABLE_SLOT(parent, 0, 6).f((char *)(parent) + VTABLE_SLOT(parent, 0, 6).d);
    FIELD(s32, o, 0xA4) = n;
    FIELD(s32, o, 0xA0) = n * 3;
    VTABLE_SLOT(CHILD(o), 0x3C, 9).f((char *)(CHILD(o)) + VTABLE_SLOT(CHILD(o), 0x3C, 9).d,
        a, 1, FIELD(s32, o, 0xA0) << 1, n, (FIELD(s32, o, 0xA4) << 1) + 2, 1);
    view = o + 0x10;
    initViewState(view, FIELD(s32, o, 4), 1e37f);
    FIELD(f32, o, 0x10C) = 0.0f;
    FIELD(f32, o, 0x110) = 0.0f;
    FIELD(f32, o, 0x114) = 0.6f;
    setObjectPosition(view, (Vec3f *)(o + 0x10C));
    FIELD(f32, CHILD(o), 0x34) = 0.03125f;
    setViewBounds(view, 1.0f, -1.0f);
    FIELD(s32, o, 0x118) = 1;
}
