typedef struct { s16 d; s16 i; void *(*f)(); } VTEntry;
typedef struct { VTEntry *vt; } Factory;
typedef struct { s32 a, b; VTEntry *vt; } PanelChild;
typedef struct { char p[0x18]; s32 resourceId; Factory *owner; char p1[0x28-0x20]; s32 field28; PanelChild *secondary; PanelChild *primary; } Panel;
extern char D_800CA8B0[], D_800CA8C8[], D_800CA8D8[];
void fatalError(char *, s32, s32, s32); void setSavedParam(s32);
/* Creates the panel's primary and secondary children through its factory, then sets each one up with its resource name. */
void createPanelChildren(Panel *panel, s32 a) {
    panel->primary = panel->owner->vt[4].f((char *)panel->owner + panel->owner->vt[4].d);
    panel->secondary = panel->owner->vt[5].f((char *)panel->owner + panel->owner->vt[5].d);
    if (!panel->primary) fatalError(D_800CA8B0, 0, 0, 0);
    setSavedParam(panel->field28);
    panel->primary->vt[8].f((char *)panel->primary + panel->primary->vt[8].d, panel->resourceId, D_800CA8C8, a);
    setSavedParam(1);
    panel->secondary->vt[8].f((char *)panel->secondary + panel->secondary->vt[8].d, panel->resourceId, D_800CA8D8, a);
}
