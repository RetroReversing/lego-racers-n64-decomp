#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

typedef struct { u8 p[0x20]; u32 *c; u8 p2[0x14]; s32 x38; } O; extern O *gCmdState; extern s32 lookupBase, gPendingLookupIdCount, entryBase, pendingEntryCount, gCmdCount;
/* If there are pending entries, appends two command words: one for the pending lookup range and one for the pending entry range, then clears both pending counts. */
void flushPendingRanges(void) {
    s32 entries = pendingEntryCount;
    if (entries) {
        s32 cmdLookup, cmdEntry, lookupStart, entryStart, lookups = gPendingLookupIdCount;
        O *cmd = gCmdState;
        gPendingLookupIdCount = 0;
        pendingEntryCount = 0;
        cmdLookup = gCmdCount++;
        cmd->c[cmdLookup] = 0;
        cmd->c[cmdLookup] |= 0;
        cmdEntry = gCmdCount++;
        cmd->c[cmdLookup] |= ((lookups - 1) & 0x3F) << 16;
        lookupStart = lookupBase;
        lookupBase += lookups;
        cmd->c[cmdLookup] |= lookupStart & 0xFFFF;
        cmd->x38 = 1;
        cmd->c[cmdEntry] = 0x10000000;
        cmd->c[cmdEntry] |= (entries & 0xFFF) << 16;
        entryStart = entryBase;
        entryBase += entries;
        cmd->c[cmdEntry] |= entryStart & 0xFFFF;
        cmd->x38 = 1;
    }
}
