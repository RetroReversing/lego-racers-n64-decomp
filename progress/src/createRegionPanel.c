typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV; typedef struct { u8 p[0x3C]; VV *vt; } Ob; typedef struct { VE *vt; } Fac; typedef struct { u16 a, id; } Ent; typedef struct { s32 x, y, w, h; } Rc;
typedef struct { u8 p[0x14]; Fac *fac; s32 x18; u8 p1[0x20]; Rc r; Ob *m; Rc q; } O;
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
extern s32 D_80083D40, D_801269B0; extern char D_800CAB50[]; void setSceneRegion(s32), fatalError(void *, s32, s32, s32);
static __inline__ s32 pk(u16 a, s32 b, s32 c) { if (a) return b; return c; }
/* Creates a child panel from the owner's factory and places it inside the owner's rectangles, padded by a margin, then configures it with the entry's id. Restores the scene region before returning. */
Ob *createRegionPanel(O *const owner, s32 id) { u16 key = id; s32 savedRegion = D_80083D40; Ob *panel; Ent *entry; s32 left, top, width, height; if (D_801269B0 != -1) setSceneRegion(D_801269B0); panel = (Ob *)VC(owner->fac, 6)); if (!panel) fatalError(D_800CAB50, 0, 0, 0); top = owner->r.y + owner->q.y + 9; left = owner->r.x + owner->q.x + 9; width = owner->r.w + owner->q.w + 9; height = owner->r.h + owner->q.h + 2;  VC(owner->m, 11), &entry); { s32 slotId; slotId = id; do { do { if (!key) slotId = entry->id; } while (0); } while (0); VC(panel, 9), owner->x18, (u16)slotId, left, top, width, height); } VC(owner->m, 12), 0, 0); setSceneRegion(savedRegion); return panel; }
