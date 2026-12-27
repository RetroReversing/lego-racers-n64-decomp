#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define B(p,o) F(u8,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
/* Virtual call: the vtable pointer stored at obj+off, entry k; passes obj+d as this. */
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[0x90]; } ViewBuf;

extern char D_800CBD84[];
void initRangeObject(void *), copyTrackRecordPair(void *, void *), fatalError(void *, s32, s32, s32), updateGroundContact(void *, s32), updateObjectDrawList(void *, s32, s32), copyModelParts(void *, s32, s32, s32), initViewState(void *, s32, f32), resetViewState(void *);
s32 loadObjectPiecePlacements(void *, void *), getEntryCentroid(void *, void *, void *, void *);

/* Releases model part `handle` in slot k of the model's vtable. */
static __inline__ void releaseModelPart(u8 *model, s32 k, s32 handle) { if (handle) VCO(model,0,k), handle); }
static __inline__ void storePair(s32 *a, s32 *b, s32 x, s32 y) { *a = x; *b = y; }
static __inline__ void storeTriple(s32 *a, s32 *b, s32 *c, s32 x, s32 y, s32 z) { *a = x; *b = y; *c = z; }

/* Sets up a vehicle's model for the select screen: copies its track record, loads its
 * piece placements, rebuilds its draw list, copies the model parts, and initialises the
 * view used to draw it. */
void setupVehicleSelectModel(u8 *car, u8 *track, u8 *record, s32 drawParam) {
    ViewBuf view;
    s32 slotX, slotY, posX, posY, posZ, partObj;
    u8 *model, *root, *model2, *root2, *placement;

    initRangeObject(&view);
    B(record,0) = 0;
    copyTrackRecordPair(track, record + 8);
    model = PP(PP(PP(car,4),4),0x6C);
    root = (u8 *)VCO(model,0,2));
    root = PP(root,0x1C);
    placement = car + 0x2CFC;
    model2 = model;
    root2 = root;
    if (!loadObjectPiecePlacements(placement, track + 0x3D)) {
        if (placement) { fatalError(D_800CBD84, 0, 0, 0); } else { fatalError(D_800CBD84, 0, 0, 0); }
    }
    updateGroundContact(placement, 0);
    updateObjectDrawList(placement, 0, 0xFF);
    {
        s32 a = I(placement,0xE44), b = I(placement,0xE48);
        s32 c = I(record,0x28);
        storePair(&slotX, &slotY, a, b);
        if (c) { releaseModelPart(model, 18, c); I(record,0x28) = 0; }
    }
    I(record,0x28) = VCO(model,0,5));
    VCO(I(record,0x28),8,10), root, slotX);
    if (I(record,0x2C)) { releaseModelPart(model, 17, I(record,0x2C)); I(record,0x2C) = 0; }
    I(record,0x2C) = VCO(model,0,4));
    VCO(I(record,0x2C),8,10), root, slotY);
    if (I(record,0x24)) { releaseModelPart(model, 19, I(record,0x24)); I(record,0x24) = 0; }
    {
        s32 a, b, c, k;
        u8 *part, *partVt, *entry = (u8 *)VCO(model2,0,6));
        if (placement) { do { } while (0); PP(record,0x24) = entry; part = entry; }
        else { do { } while (0); PP(record,0x24) = entry; part = entry; }
        a = I(placement,0xE4C);
        b = I(placement,0xE50);
        partVt = PP(part,0x3C);
        c = I(placement,0xE54);
        if (placement) {
            k = F(s16,partVt,0x48);
            storeTriple(&posX, &posY, &posZ, a, b, c);
            ((s32 (*)())PP(partVt,0x4C))(part + k, root2, 3, posZ, posY, posX, slotX);
        } else {
            k = F(s16,partVt,0x48);
            storeTriple(&posX, &posY, &posZ, a, b, c);
            ((s32 (*)())PP(partVt,0x4C))(part + k, root2, 3, posZ, posY, posX, slotX);
        }
    }
    copyModelParts(placement, I(record,0x24), I(record,0x28), I(record,0x2C));
    FF(record,0x14) = getEntryCentroid(placement, record + 0x18, record + 0x1C, record + 0x20);
    initViewState(&view, I(record,0x24), 1e37f);
    VCO(root2,0x12C,39), &view, drawParam, 0);
    resetViewState(&view);
    VCO(I(record,0x24),0x3C,11), &partObj);
    VCO(partObj,8,5));
    VCO(I(record,0x24),0x3C,12), 1, 0);
}
