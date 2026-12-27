typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[8]; VE *vt; } X;
typedef struct { u8 p[0xC]; X *xc; u8 q[0x10]; s32 x20; u8 r[0x18]; VE *vt; X *x40; s32 x44, x48; } S;
extern s32 D_80083D40; extern char D_8003EFE0[];
void pushMemRegion(s32); void popMemRegion(void); void fatalError(char *, s32, s32, s32);
void *allocInMemRegion(u32); X *constructAltSubObject(void *); X *initRegionObject(void *); X *initFlaggedChildObject(void *);
void initMaterialTable(S *, void *, void *); void initChildObject(S *, s32, s32);

/* Creates the child object for the given kind (1, 2 or 3) and initializes it from the parent state. */
void createChildByKind(S *obj, void *ctx, u16 kind, void *init, s32 slotA, s32 slotB, void *extra) {
    if (obj->x20) obj->vt[10].f((u8 *)obj + obj->vt[10].d);
    if (extra) initMaterialTable(obj, ctx, extra);
    pushMemRegion(D_80083D40);
    switch (kind) {
    case 1: obj->x40 = constructAltSubObject(allocInMemRegion(0x18)); break;
    case 2: obj->x40 = initRegionObject(allocInMemRegion(0x18)); break;
    case 3: obj->x40 = initFlaggedChildObject(allocInMemRegion(0x1C)); break;
    default: fatalError(D_8003EFE0, 0, 0, 0); break;
    }
    obj->xc = obj->x40;
    popMemRegion();
    if (!obj->x40) fatalError(D_8003EFE0, 0, 0, 0);
    initChildObject(obj, slotA, slotB);
    obj->x40->vt[3].f((u8 *)obj->x40 + obj->x40->vt[3].d, init);
    obj->x48 = 0;
}
