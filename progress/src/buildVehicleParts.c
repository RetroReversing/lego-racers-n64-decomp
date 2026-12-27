typedef struct { s16 thisOff; s16 unk2; s32 (*fn)(); } VEntry;
typedef struct { char b[8]; } Name8;
typedef struct { u8 b[4]; } Bytes4;
typedef struct { char pad[0x30]; Bytes4 color; u16 unk34, flags; Name8 name; } PartInfo;
typedef struct { u32 flags; PartInfo *part; s32 extra[4]; } PartRef;
typedef struct { s32 unk0, unk1; VEntry *vt; } RenderObj;
typedef struct { s32 unk0; u32 flags; } PartEntry;
typedef struct { s32 unk0; u32 count; PartEntry **entries; char pad[0x30]; VEntry *vt; } PartList;
typedef struct { char pad[0x12c]; VEntry *vt; } Factory;
typedef struct { char pad[0x1c]; Factory *factory; } Component;
typedef struct { VEntry *vt; } Root;
typedef struct { char pad[0x6c]; Root *root; } Node2;
typedef struct { s32 unk0; Node2 *node; } Node1;
typedef struct { s32 unk0; Node1 *node; char pad[0x4598]; char partTable[4]; } Vehicle;
typedef struct { char pad[0x48]; PartList *partList; RenderObj *renderList, *childList; char pad2[5]; u8 keyByte; } VehicleParts;
extern void constructRangeObject(void *), initStateSubobject(void *), packPartKey(s32, Name8 *), copyPartInfo(PartEntry *, PartRef *), applyPartStyle(s32, Factory *, PartRef *), setS32ByIndex(PartList *, u32, s32), setViewParams(void *, PartList *, s32, void *, f32), resetViewAndRangeState(void *), destroyRecordEntry(void *, s32);
extern PartList *lookupPartList(void *, Name8 *, s32, s32);
extern s32 refreshIndexedPart(void *, Name8 *);
#define VCALL(p, k) (p)->vt[k].fn((char *)(p) + (p)->vt[k].thisOff
void buildVehicleParts(Vehicle *vehicle, s32 racerId, VehicleParts *parts, s32 drawFlags) {
    Name8 key; PartRef info; Name8 tmpName; Bytes4 tmpColor;
    char drawCtx[0xF8]; char auxCtx[0x38];
    RenderObj *handle; PartList *partList; Factory *factory;
    u32 i, visibleCount, childIdx, partCount;
    PartEntry *part; Root *root;
    constructRangeObject(drawCtx);
    initStateSubobject(auxCtx);
    packPartKey(racerId, &key);
    parts->partList = lookupPartList(vehicle->partTable, &key, 0, 3);
    parts->keyByte = key.b[1];
    partList = parts->partList;
    visibleCount = 0;
    partCount = partList->count;
    i = 0;
    while (1) {
        if (i >= partCount) break;
        part = partList->entries[i];
        if (part == 0) break;
        if (part->flags & 8) visibleCount++;
        i++;
    }
    root = vehicle->node->node->root;
    factory = ((Component *)VCALL(root, 2)))->factory;
    partCount = i;
    parts->renderList = (RenderObj *)VCALL(root, 5));
    VCALL(parts->renderList, 10), factory, partCount);
    parts->childList = (RenderObj *)VCALL(root, 4));
    VCALL(parts->childList, 10), factory, visibleCount);
    childIdx = 0;
    i = 0;
    while (1) {
        s32 v;
        if (i >= partCount) break;
        part = partList->entries[i];
        copyPartInfo(part, &info);
        if (part->flags & 8) {
            PartInfo *t = (PartInfo *)VCALL(parts->childList, 11), childIdx);
            tmpName = info.part->name;
            t->name = tmpName;
            t->flags = info.part->flags;
            t->unk34 = info.part->unk34;
            tmpColor = info.part->color;
            t->color = tmpColor;
            childIdx++;
            t->color.b[3] = 0;
            t->flags |= 0x800;
            info.part = t;
        } else {
            info.part = 0;
        }
        info.flags &= ~1;
        v = VCALL(parts->renderList, 11), i);
        applyPartStyle(v, factory, &info);
        setS32ByIndex(partList, i, v);
        i++;
    }
    setViewParams(drawCtx, parts->partList, refreshIndexedPart(vehicle->partTable, &key), auxCtx, 1e37f);
    { Factory *pp = factory; VCALL(pp, 39), drawCtx, drawFlags, 0); }
    resetViewAndRangeState(drawCtx);
    VCALL(parts->partList, 11), &handle);
    VCALL(handle, 5));
    VCALL(parts->partList, 12), 1, 0);
    destroyRecordEntry(auxCtx, 2);
}
