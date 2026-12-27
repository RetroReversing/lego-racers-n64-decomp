#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define INT_AT(p, o) FIELD(s32, p, o)
typedef struct { s16 offset; s16 id; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } ObjVtbl;
#define VCO(o, off, k) FIELD(ObjVtbl *, o, off)->e[k].fn((char *)(o) + FIELD(ObjVtbl *, o, off)->e[k].offset
void closeMenuPanel(void *, s32), closeMenuState(void *, s32), dismissMenuItem(void *, s32);

/* Handles a child event: forwards it to the handler for the child slot unless the child is busy, then notifies the child through vtable slot 22. */
#define HANDLE_CHILD(childOff, handler) { char *child = obj + childOff; if (INT_AT(child, 0x50) < 0) return 1; if (FIELD(u8, arg, 0xd) && (FIELD(u8, child, 0x12c) & 4)) { handler(obj, 0); return 1; } if (FIELD(u8, obj, 0x12c) & 4) return 1; dismissMenuItem(obj + childOff, 2); handler(obj, 0); handled = 1; break; }
s32 dispatchChildEvent(char *obj, void *arg, u32 eventId) {
    s32 handled = 0;
    switch (eventId) {
    case 0x3000000B: HANDLE_CHILD(0x1ac, closeMenuPanel)
    case 0x3000000A: HANDLE_CHILD(0x3c8, closeMenuState)
    }
    if (handled) { VCO(obj, 0x54, 22), 0); return 1; }
    return 0;
}
