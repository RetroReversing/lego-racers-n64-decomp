typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->fl & 1; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
typedef struct { VE *vt; } V0; typedef struct { u8 p[0x3C]; VE *vt; } V3C;
typedef struct { s32 p[6]; s32 x18; V0 *x1c; s32 x20; V3C *x24; s32 x28; s32 q[2]; s32 x34; s32 r[8]; s32 x58; } S;
typedef struct { s32 x0; V0 *x4; s32 x8, xc, x10, x14; } P;
void flushPendingValues(S *); void createPanelChildren(S *, s32); void loadEntryGcFile(S *, s32); void promoteMatchingEntries(S *);
void updateEntryMaxima(S *); void updateEntryMaximaFromFields(S *); void updateChildMaxima(S *); void computePanelColumnWidths(S *);

/* Sets up a panel object from its init block: binds the GC file and the render object, then computes the maxima and layout.
   Returns the object's x20 field. */
s32 initPanelObject(S *panel, P *init, s32 kind) {
    s32 extra;
    flushPendingValues(panel);
    panel->x1c = init->x4; panel->x18 = init->x8; extra = init->xc; panel->x58 = kind; panel->x34 = extra; panel->x28 = init->x14;
    createPanelChildren(panel, init->x10);
    loadEntryGcFile(panel, init->x10);
    promoteMatchingEntries(panel);
    panel->x24 = panel->x1c->vt[6].f((u8 *)panel->x1c + panel->x1c->vt[6].d);
    panel->x24->vt[9].f((u8 *)panel->x24 + panel->x24->vt[9].d, panel->x18, 2, 0x258, 0x12C, 0x64, 3);
    updateEntryMaxima(panel); updateEntryMaximaFromFields(panel); updateChildMaxima(panel); computePanelColumnWidths(panel);
    return panel->x20;
}
