typedef struct { char *name; char p[0x2620]; char sub[0x3DAC-0x2624]; char tbl[4]; } G;
typedef struct { char p0[0x28C]; u16 k; char p1[0x354-0x28E]; G *g; char p2[0x7A4-0x358]; s32 a, b, c; } S;
s32 findNameTableEntry(void *, char *); s32 setupPanelRecord(S *, s32); s32 claimPanelClassSlot(S *, void *, s32); s32 claimNamedPanelFlag(S *, void *, s32);

/* Looks up the requested name in the panel's name table, sets up the panel record, and claims a panel flag when the panel state is in range. */
s32 updateNamedPanelClaim(S *panel) {
    G *info = panel->g;
    void *subBuf = info->sub;
    s32 entryIndex;
    if ((u16)(panel->k - 0x16) < 3) {
        entryIndex = findNameTableEntry(info->tbl, info->name + 0x31);
        panel->a = setupPanelRecord(panel, entryIndex);
        if ((u16)(panel->k - 0x16) < 2) {
            panel->b = claimPanelClassSlot(panel, subBuf, entryIndex);
            return panel->c = claimNamedPanelFlag(panel, subBuf, entryIndex);
        }
    }
    return 0;
}
