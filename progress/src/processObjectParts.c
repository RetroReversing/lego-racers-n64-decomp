typedef struct { short dataOffset; short index; void (*fn)(); } ObjectHook;
typedef struct { char pad[0x118]; ObjectHook partHook; char p[0x50]; ObjectHook setupHook; ObjectHook finishHook; } ObjectHookTable;
typedef struct { char pad[0x12C]; ObjectHookTable *hooks; } PartObject;
typedef struct { int a; char b[0x98]; } PartEntry;
typedef struct { char pad[0x134]; PartEntry parts[3]; char p[0x334 - 0x134 - 3 * 0x9C]; unsigned int partCount; char p2[4]; unsigned char flags; char p3[3]; unsigned int activeId; } VehicleParts;
void runObjectPartHook(VehicleParts *, PartObject *);
/* Runs the part hooks for a vehicle's object: setup and finish hooks when activeId is valid, and the per-part hook for each part. */
void processObjectParts(VehicleParts *p, PartObject *o) {
    unsigned int i, n;
    if (!(p->flags & 1)) return;
    if (p->activeId < 0xFF) o->hooks->setupHook.fn((char *)o + o->hooks->setupHook.dataOffset, p->activeId, 2);
    if (p->flags & 8) runObjectPartHook(p, o);
    if (p->flags & 4) n = 3; else n = p->partCount;
    for (i = 0; i < n; i++) o->hooks->partHook.fn((char *)o + o->hooks->partHook.dataOffset, p->parts[i].b);
    if (p->activeId < 0xFF) o->hooks->finishHook.fn((char *)o + o->hooks->finishHook.dataOffset);
}
