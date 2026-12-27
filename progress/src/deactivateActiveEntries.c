typedef struct { s16 delta; s16 index; s32 (*fn)(); } VEnt;
#define VC(o, off) (*(VEnt *)(*(u8 **)((o) + 0x98) + (off)))
#define ENTRY_IS_ACTIVE(o) ((s32 (*)(void *))VC(o, 0x38).fn)((o) + VC(o, 0x38).delta)
#define ENTRY_DISABLE(o) ((void (*)(void *))VC(o, 0xB0).fn)((o) + VC(o, 0xB0).delta)
typedef struct { s32 entryActive[4]; s32 extraActive0; s32 extraActive1; s32 pad[8]; u8 *extra0; u8 *extra1; u8 *entries[4]; } IM;
/* Disables every active entry (four slots plus two extras), recording which ones were active. */
void deactivateActiveEntries(IM *mgr) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (mgr->entries[i] && ENTRY_IS_ACTIVE(mgr->entries[i])) {
            mgr->entryActive[i] = 1;
            ENTRY_DISABLE(mgr->entries[i]);
        }
    }
    if (mgr->extra0 && ENTRY_IS_ACTIVE(mgr->extra0)) {
        mgr->extraActive0 = 1;
        ENTRY_DISABLE(mgr->extra0);
    }
    if (mgr->extra1 && ENTRY_IS_ACTIVE(mgr->extra1)) {
        mgr->extraActive1 = 1;
        ENTRY_DISABLE(mgr->extra1);
    }
}
