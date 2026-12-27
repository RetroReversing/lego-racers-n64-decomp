typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[23]; } VTable;
typedef struct { u8 p0[0xC]; f32 c; u8 p1[0x14]; VTable *vt; u8 p2[0x30]; f32 s; u32 fl; s16 h60, h62; s32 a64, a68; u8 p3[0xC]; s32 a78; u8 p4[8]; f32 f84; } ViewState;

/* Resets a view state: runs its slot-22 reset callback if it is active, stores the new parameters, clears the
 * counters, and marks it active. */
void initViewState(ViewState *view, s32 mode, f32 value) {
    if (view->fl & 1) view->vt->e[22].f((char *)view + view->vt->e[22].d);
    view->a78 = mode;
    view->f84 = value;
    view->h60 = 0;
    view->h62 = 0;
    view->a64 = 0;
    view->a68 = 0;
    view->s = 1.0f;
    view->c = -1.0f;
    view->fl |= 1;
}
