typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x1c]; s32 x1c, active; char q[0x8c-0x24]; void *colorTable; s32 param, y; VE *vt; } SceneNode;
typedef struct { char p[0x34]; s32 n; SceneNode *x38, *x3c; SceneNode *x40[1]; } SceneGroup;
typedef struct { char p[0x24]; } NodeSlot;
typedef struct { SceneGroup *a; char p[0x200]; SceneNode *secondaryNode; char colors[0x1c]; NodeSlot m[3]; s32 mode; } SceneSetup;
extern void clearActiveSceneGroup(SceneSetup *), resetAndAllocEntries(void *, s32), activateNodeAt(SceneNode *, s32, s32), initParamBlock(NodeSlot *, s32, s32, s32, s32, s32), applyGroupColors(SceneSetup *); extern s32 appendListValue(SceneNode *, NodeSlot *);
/* Makes group a the active scene group: clears the previous group, sets up each node's colors and timing, and stores the mode. */
void setActiveSceneGroup(SceneSetup *o, SceneGroup *a, s32 mode) { SceneNode *b; s32 i; if (o->a) clearActiveSceneGroup(o); o->a = a; resetAndAllocEntries(o->colors, 0x20); o->mode = mode; b = o->a->x38; if (b) { b->colorTable = o->colors; activateNodeAt(b, 0xFA, 0x1F4); b->vt[21].f((char *)b + b->vt[21].d); }
 b = o->a->x3c; o->secondaryNode = b; if (b) { b->colorTable = o->colors; activateNodeAt(b, 0xFA, 0x1F4); b->vt[17].f((char *)b + b->vt[17].d); b->vt[21].f((char *)b + b->vt[21].d); }
 i = 0; while (1) { if (i >= o->a->n) break; b = o->a->x40[i]; if (b) { b->colorTable = o->colors; b->active = 1; b->vt[21].f((char *)b + b->vt[21].d); activateNodeAt(b, 0xFA, 0x1F4); b->param = mode; b->vt[11].f((char *)b + b->vt[11].d, 0x3C); if ((u32)i < 3) { NodeSlot *m = &o->m[i]; initParamBlock(m, appendListValue(b, m), 0x40000003, 0x40000000, 0x40000002, 0x40000001); } } i++; } applyGroupColors(o); }
